#!/usr/bin/env python3
"""Trace a conservative selector graph from BGL roots through known formats.

Expanded edge formats: 0x5DF2, 0x1C2F, and 0x1E4F. Other resource types,
including 0x48A3, are marked as unexpanded rather than treated as dead ends.
The result is a static lower-bound graph, not a gameplay execution trace.
"""

from __future__ import annotations

import argparse
import collections
import csv
import pathlib
import struct


Node = tuple[str, int]


def u32(data: bytes, offset: int) -> int:
    return struct.unpack_from("<I", data, offset)[0]


def load_directories(root: pathlib.Path) -> dict[tuple[int, int], dict[str, object]]:
    entries: dict[tuple[int, int], dict[str, object]] = {}
    for path in sorted(root.glob("TORK_*.big")):
        data = path.read_bytes()
        if len(data) < 0x80:
            raise ValueError(f"{path}: shorter than a BIG header")
        archive_id = u32(data, 0x0C)
        slots = u32(data, 4)
        end = 0x80 + slots * 16
        if end > len(data):
            raise ValueError(f"{path}: BIG directory exceeds file length")
        for ordinal in range(1, slots):
            off = 0x80 + ordinal * 16
            relative, type_word, _unknown, key = struct.unpack_from("<4I", data, off)
            entries[(archive_id, ordinal)] = {
                "archive_id": archive_id,
                "archive": path.name,
                "ordinal": ordinal,
                "type_id": type_word & 0xFFFF,
                "catalog_key": key,
            }
    return entries


def target_node(selector: int, entries: dict[tuple[int, int], dict[str, object]]) -> Node | None:
    if selector == 0xFFFFFFFF:
        return None
    archive_id, ordinal = selector >> 23, selector & 0x7FFFFF
    target = entries.get((archive_id, ordinal))
    if target is None:
        return None
    return str(target["archive"]), int(target["ordinal"])


def csv_edges(path: pathlib.Path, source_archive_field: str, source_ordinal_field: str,
              selector_field: str, role: str) -> dict[Node, list[tuple[int, str]]]:
    edges: dict[Node, list[tuple[int, str]]] = collections.defaultdict(list)
    with path.open(newline="", encoding="utf-8-sig") as source:
        for row in csv.DictReader(source):
            source_node = (row[source_archive_field], int(row[source_ordinal_field]))
            tokens = [token for token in row[selector_field].split(",") if token]
            for token in tokens:
                selector = int(token, 16)
                if selector != 0xFFFFFFFF:
                    edges[source_node].append((selector, role))
    return edges


def load_5df2_edges(path: pathlib.Path) -> dict[Node, list[tuple[int, str]]]:
    edges: dict[Node, list[tuple[int, str]]] = collections.defaultdict(list)
    with path.open(newline="", encoding="utf-8-sig") as source:
        for row in csv.DictReader(source):
            role = row["source_role"]
            if not role.startswith("5DF2_"):
                continue
            node = (row["source_archive"], int(row["source_ordinal"]))
            selector = int(row["selector"], 16)
            if selector != 0xFFFFFFFF:
                edges[node].append((selector, role))
    return edges


def load_48a3_edges(root: pathlib.Path,
                    entries: dict[tuple[int, int], dict[str, object]]) -> tuple[
                        dict[Node, list[tuple[int, str]]], int, int
                    ]:
    """Read the 0x48A3 selector list at body+8, bounded by its 64K initial read.

    The callback at 0x10F730 gets the 0x48A3 header buffer as its third
    argument. It reads the selector count at +4 and walks that many dwords
    from +8, issuing a selector request for each nonzero value. 0xFFFFFFFF is
    the on-disk no-reference sentinel and is ignored by target_node().
    """
    edges: dict[Node, list[tuple[int, str]]] = collections.defaultdict(list)
    cache: dict[str, bytes] = {}
    parsed = 0
    invalid = 0
    for (archive_id, ordinal), record in entries.items():
        if int(record["type_id"]) != 0x48A3:
            continue
        archive = str(record["archive"])
        if archive not in cache:
            cache[archive] = (root / archive).read_bytes()
        data = cache[archive]
        slot_count = u32(data, 4)
        directory_end = 0x80 + slot_count * 16
        row_offset = 0x80 + ordinal * 16
        relative = u32(data, row_offset)
        body = directory_end + relative
        if body + 8 > min(len(data), body + 0x10000):
            invalid += 1
            continue
        count = u32(data, body + 4)
        read_end = min(len(data), body + 0x10000)
        if count > (read_end - body - 8) // 4:
            invalid += 1
            continue
        parsed += 1
        node = (archive, ordinal)
        for index in range(count):
            selector = u32(data, body + 8 + index * 4)
            if selector != 0 and selector != 0xFFFFFFFF:
                edges[node].append((selector, f"48A3_selector_{index}"))
    return edges, parsed, invalid


def load_framed_handler_edges(root: pathlib.Path,
                              entries: dict[tuple[int, int], dict[str, object]],
                              type_id: int) -> tuple[
                                  dict[Node, list[tuple[int, str]]], int, int
                              ]:
    """Recover selector edges from the registered 0x1DEC or 0x5DE3 decoder.

    Both handlers receive the frame body after its leading byte-length word.
    Their cursor walks in the focused Ghidra export define their selector and
    per-entry layouts; strict size equations keep this scan bounded.
    """
    edges: dict[Node, list[tuple[int, str]]] = collections.defaultdict(list)
    groups: dict[str, list[int]] = collections.defaultdict(list)
    for (_archive_id, ordinal), record in entries.items():
        if int(record["type_id"]) == type_id:
            groups[str(record["archive"])].append(ordinal)

    parsed = 0
    invalid = 0
    for archive, ordinals in groups.items():
        data = (root / archive).read_bytes()
        slots = u32(data, 4)
        directory_end = 0x80 + slots * 16
        for ordinal in ordinals:
            row_offset = 0x80 + ordinal * 16
            start = directory_end + u32(data, row_offset)
            if start + 8 > len(data):
                invalid += 1
                continue
            body_length = u32(data, start)
            body = start + 4
            end = body + body_length
            if end > len(data) or body_length < 4:
                invalid += 1
                continue
            count = u32(data, body)
            node = (archive, ordinal)

            if type_id == 0x1DEC:
                # body: count, count selectors, 8-byte prefix, count 4-byte records.
                expected_length = 12 + 8 * count
                if expected_length != body_length:
                    invalid += 1
                    continue
                selector_start = body + 4
                record_start = selector_start + 4 * count + 8
                for index in range(count):
                    child_type = struct.unpack_from("<H", data, record_start + index * 4)[0]
                    selector = u32(data, selector_start + index * 4)
                    if child_type == 0x1C2F and selector not in (0, 0xFFFFFFFF):
                        edges[node].append((selector, f"1DEC_type1C2F_{index}"))

            elif type_id == 0x5DE3:
                selector_count = count
                tail = body + 4 + 4 * selector_count
                if tail + 35 > end:
                    invalid += 1
                    continue
                child_count = data[tail + 34]
                expected_count = child_count + 9
                expected_length = 4 + 4 * selector_count + 67 + 4 * child_count
                if selector_count != expected_count or expected_length != body_length:
                    invalid += 1
                    continue
                for index in range(selector_count):
                    selector = u32(data, body + 4 + index * 4)
                    if selector not in (0, 0xFFFFFFFF):
                        edges[node].append((selector, f"5DE3_selector_{index}"))
            else:
                raise ValueError(f"unsupported framed handler type 0x{type_id:04X}")
            parsed += 1
    return edges, parsed, invalid


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("root", type=pathlib.Path, help="directory containing TORK_*.big")
    parser.add_argument("manifest", type=pathlib.Path, help="BGL archive manifest CSV")
    parser.add_argument("edges_5df2", type=pathlib.Path, help="direct 5DF2 edge CSV")
    parser.add_argument("contexts_1c2f", type=pathlib.Path, help="1C2F cursor-layout CSV")
    parser.add_argument("contexts_1e4f", type=pathlib.Path, help="1E4F cursor-layout CSV")
    parser.add_argument("exceptions", type=pathlib.Path, help="exception CSV")
    parser.add_argument("--out", type=pathlib.Path, required=True, help="exception reachability CSV")
    args = parser.parse_args()

    entries = load_directories(args.root)
    entries_by_node = {
        (str(record["archive"]), int(record["ordinal"])): record
        for record in entries.values()
    }
    edge_map: dict[Node, list[tuple[int, str]]] = collections.defaultdict(list)
    edges_48a3, parsed_48a3, invalid_48a3 = load_48a3_edges(args.root, entries)
    edges_1dec, parsed_1dec, invalid_1dec = load_framed_handler_edges(
        args.root, entries, 0x1DEC)
    edges_5de3, parsed_5de3, invalid_5de3 = load_framed_handler_edges(
        args.root, entries, 0x5DE3)
    for source in (
        load_5df2_edges(args.edges_5df2),
        csv_edges(args.contexts_1c2f, "archive", "ordinal", "forward_selector_words", "1C2F"),
        csv_edges(args.contexts_1e4f, "archive", "ordinal", "forward_selector_words", "1E4F"),
        edges_48a3,
        edges_1dec,
        edges_5de3,
    ):
        for node, edges in source.items():
            edge_map[node].extend(edges)

    roots: list[tuple[Node, str]] = []
    with args.manifest.open(newline="", encoding="utf-8-sig") as source:
        for row in csv.DictReader(source):
            node = target_node(int(row["Selector"], 16), entries)
            if node is not None:
                roots.append((node, f"BGL:{row['Archive']}#{row['Subrecord']}"))

    predecessor: dict[Node, tuple[Node, int, str] | None] = {}
    root_label: dict[Node, str] = {}
    queue: collections.deque[Node] = collections.deque()
    for node, label in roots:
        if node not in predecessor:
            predecessor[node] = None
            root_label[node] = label
            queue.append(node)

    scanned_types = {0x48A3, 0x1DEC, 0x5DE3, 0x5DF2, 0x1C2F, 0x1E4F}
    visited_types: collections.Counter[str] = collections.Counter()
    unexpanded_types: collections.Counter[str] = collections.Counter()
    while queue:
        node = queue.popleft()
        record = entries_by_node.get(node)
        if record is None:
            continue
        type_id = int(record["type_id"])
        type_name = f"0x{type_id:04X}"
        visited_types[type_name] += 1
        if type_id not in scanned_types:
            unexpanded_types[type_name] += 1
            continue
        for selector, role in edge_map.get(node, []):
            child = target_node(selector, entries)
            if child is None or child in predecessor:
                continue
            predecessor[child] = (node, selector, role)
            root_label[child] = root_label[node]
            queue.append(child)

    def path_for(node: Node) -> str:
        chain: list[str] = []
        current = node
        while predecessor.get(current) is not None:
            parent, selector, role = predecessor[current]  # type: ignore[misc]
            chain.append(f"{parent[0]}#{parent[1]} -[{role}:{selector:#010x}]-> {current[0]}#{current[1]}")
            current = parent
        return " | ".join(reversed([root_label.get(current, "BGL root")]+chain))

    result: list[dict[str, object]] = []
    with args.exceptions.open(newline="", encoding="utf-8-sig") as source:
        for row in csv.DictReader(source):
            node = (row["parent_archive"], int(row["parent_ordinal"]))
            reached = node in predecessor
            request_selector = int(row["request_selector"], 16)
            request_node = target_node(request_selector, entries)
            request_reached = request_node is not None and request_node in predecessor
            result.append({
                "parent_archive": node[0],
                "parent_ordinal": node[1],
                "parent_selector": f"0x{((int(entries_by_node[node]['archive_id']) << 23) | node[1]):08X}",
                "request_selector": row["request_selector"],
                "request_type_id": row["request_target_type_id"],
                "scanned_reachability": "reached_via_known_edges" if reached else "not_found_in_scanned_edges",
                "path": path_for(node) if reached else "",
                "request_target_archive": request_node[0] if request_node else "",
                "request_target_ordinal": request_node[1] if request_node else "",
                "request_scanned_reachability": "reached_via_known_edges" if request_reached else "not_found_in_scanned_edges",
                "request_path": path_for(request_node) if request_reached and request_node else "",
                "coverage_limit": "BGL roots; expanded edges: 0x48A3, 0x1DEC, 0x5DE3, 0x5DF2, 0x1C2F, 0x1E4F; other formats not expanded",
            })

    args.out.parent.mkdir(parents=True, exist_ok=True)
    with args.out.open("w", newline="", encoding="utf-8") as output:
        writer = csv.DictWriter(output, fieldnames=[
            "parent_archive", "parent_ordinal", "parent_selector", "request_selector",
            "request_type_id", "scanned_reachability", "path", "request_target_archive",
            "request_target_ordinal", "request_scanned_reachability", "request_path",
            "coverage_limit",
        ])
        writer.writeheader()
        writer.writerows(result)
    print(f"bgl_root_references={len(roots)}")
    print(f"visited_nodes={sum(visited_types.values())}")
    print(f"visited_types={visited_types.most_common()}")
    print(f"unexpanded_types={unexpanded_types.most_common()}")
    print(f"48a3_headers_parsed={parsed_48a3}")
    print(f"48a3_headers_invalid_or_truncated={invalid_48a3}")
    print(f"1dec_frames_parsed={parsed_1dec}")
    print(f"1dec_frames_invalid_or_truncated={invalid_1dec}")
    print(f"5de3_frames_parsed={parsed_5de3}")
    print(f"5de3_frames_invalid_or_truncated={invalid_5de3}")
    print(f"exception_statuses={collections.Counter(row['scanned_reachability'] for row in result)}")
    print(f"csv={args.out}")


if __name__ == "__main__":
    main()
