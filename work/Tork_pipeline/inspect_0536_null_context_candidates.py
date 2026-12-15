#!/usr/bin/env python3
"""Join reachable 0x1E4F dependencies to 0x0536 targets.

The 0x1E4F helper submits nested selector requests with a null context. This
scanner marks the 0x0536 rows among those requests, whether their 0x1E4F source
is reachable in the existing bounded BGL-root graph, and whether the same
target row appears in the scanned 0x1C2F context-request set. The latter is
only an overlap signal; it does not prove which request completes first.
"""

from __future__ import annotations

import argparse
import collections
import csv
import pathlib
import sys

PIPELINE_DIR = pathlib.Path(__file__).resolve().parent
sys.path.insert(0, str(PIPELINE_DIR))
import trace_tork_selector_reachability as graph


Node = tuple[str, int]


def build_edge_map(args: argparse.Namespace,
                   entries: dict[tuple[int, int], dict[str, object]]) -> dict[
                       Node, list[tuple[int, str]]
                   ]:
    edge_map: dict[Node, list[tuple[int, str]]] = collections.defaultdict(list)
    edges_48a3, _, _ = graph.load_48a3_edges(args.root, entries)
    edges_1dec, _, _ = graph.load_framed_handler_edges(args.root, entries, 0x1DEC)
    edges_5de3, _, _ = graph.load_framed_handler_edges(args.root, entries, 0x5DE3)
    sources = (
        graph.load_5df2_edges(args.edges_5df2),
        graph.csv_edges(args.contexts_1c2f, "archive", "ordinal",
                        "forward_selector_words", "1C2F"),
        graph.csv_edges(args.contexts_1e4f, "archive", "ordinal",
                        "forward_selector_words", "1E4F"),
        edges_48a3,
        edges_1dec,
        edges_5de3,
    )
    for source in sources:
        for node, edges in source.items():
            edge_map[node].extend(edges)
    return edge_map


def load_roots(path: pathlib.Path,
               entries: dict[tuple[int, int], dict[str, object]]) -> list[tuple[Node, str]]:
    roots: list[tuple[Node, str]] = []
    with path.open(newline="", encoding="utf-8-sig") as source:
        for row in csv.DictReader(source):
            node = graph.target_node(int(row["Selector"], 16), entries)
            if node is not None:
                roots.append((node, f"BGL:{row['Archive']}#{row['Subrecord']}"))
    return roots


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("root", type=pathlib.Path, help="directory containing TORK_*.big")
    parser.add_argument("manifest", type=pathlib.Path, help="BGL archive manifest CSV")
    parser.add_argument("edges_5df2", type=pathlib.Path, help="direct 5DF2 edge CSV")
    parser.add_argument("contexts_1c2f", type=pathlib.Path, help="1C2F cursor-layout CSV")
    parser.add_argument("contexts_1e4f", type=pathlib.Path, help="1E4F cursor-layout CSV")
    parser.add_argument("references_0536", type=pathlib.Path,
                        help="selector references filtered to target type 0x0536")
    parser.add_argument("context_targets_1c2f", type=pathlib.Path,
                        help="1C2F descriptor selector-target CSV")
    parser.add_argument("--out", type=pathlib.Path, required=True, help="candidate report CSV")
    args = parser.parse_args()

    entries = graph.load_directories(args.root)
    entries_by_node: dict[Node, dict[str, object]] = {
        (str(record["archive"]), int(record["ordinal"])): record
        for record in entries.values()
    }
    edge_map = build_edge_map(args, entries)
    predecessor: dict[Node, tuple[Node, int, str] | None] = {}
    root_label: dict[Node, str] = {}
    queue: collections.deque[Node] = collections.deque()
    for node, label in load_roots(args.manifest, entries):
        if node not in predecessor:
            predecessor[node] = None
            root_label[node] = label
            queue.append(node)

    scanned_types = {0x48A3, 0x1DEC, 0x5DE3, 0x5DF2, 0x1C2F, 0x1E4F}
    visited_types: collections.Counter[str] = collections.Counter()
    while queue:
        node = queue.popleft()
        record = entries_by_node.get(node)
        if record is None:
            continue
        type_id = int(record["type_id"])
        visited_types[f"0x{type_id:04X}"] += 1
        if type_id not in scanned_types:
            continue
        for selector, role in edge_map.get(node, []):
            child = graph.target_node(selector, entries)
            if child is not None and child not in predecessor:
                predecessor[child] = (node, selector, role)
                root_label[child] = root_label[node]
                queue.append(child)

    def path_for(node: Node) -> str:
        chain: list[str] = []
        current = node
        while predecessor.get(current) is not None:
            step = predecessor[current]
            assert step is not None
            parent, selector, role = step
            chain.append(f"{parent[0]}#{parent[1]} -[{role}:{selector:#010x}]-> {current[0]}#{current[1]}")
            current = parent
        return " | ".join([root_label.get(current, "BGL root")] + list(reversed(chain)))

    context_targets: set[Node] = set()
    with args.context_targets_1c2f.open(newline="", encoding="utf-8-sig") as source:
        for row in csv.DictReader(source):
            if row["target_type_id"] == "0x0536":
                context_targets.add((row["target_archive"], int(row["target_ordinal"])))

    records: list[dict[str, object]] = []
    reached_sources: set[Node] = set()
    unique_targets: set[Node] = set()
    target_context_overlap: set[Node] = set()
    reachable_references = 0
    with args.references_0536.open(newline="", encoding="utf-8-sig") as source:
        for row in csv.DictReader(source):
            if row["source_type"] != "0x1E4F":
                continue
            source_node = (row["source_archive"], int(row["source_ordinal"]))
            target_node: Node = (row["target_archive"], int(row["target_ordinal"]))
            reached = source_node in predecessor
            overlaps_context = target_node in context_targets
            unique_targets.add(target_node)
            if reached:
                reached_sources.add(source_node)
                reachable_references += 1
            if overlaps_context:
                target_context_overlap.add(target_node)
            records.append({
                **row,
                "source_reachable_from_bgl_roots": str(reached).lower(),
                "source_path": path_for(source_node) if reached else "",
                "target_in_1c2f_context_request_scan": str(overlaps_context).lower(),
                "interpretation_limit": "bounded known-edge graph; overlap does not establish request order or cache warmth",
            })

    args.out.parent.mkdir(parents=True, exist_ok=True)
    fields = list(records[0]) if records else []
    with args.out.open("w", newline="", encoding="utf-8") as output:
        writer = csv.DictWriter(output, fieldnames=fields)
        writer.writeheader()
        writer.writerows(records)

    print(f"1e4f_0536_references={len(records)}")
    print(f"unique_1e4f_source_rows={len({(r['source_archive'], r['source_ordinal']) for r in records})}")
    print(f"reachable_1e4f_source_rows={len(reached_sources)}")
    print(f"references_from_reachable_sources={reachable_references}")
    print(f"visited_nodes={sum(visited_types.values())}")
    print(f"visited_types={visited_types.most_common()}")
    print(f"unique_0536_targets={len(unique_targets)}")
    print(f"unique_targets_in_1c2f_context_request_scan={len(target_context_overlap)}")
    print(f"unique_targets_not_in_1c2f_context_request_scan={len(unique_targets - target_context_overlap)}")
    print(f"csv={args.out}")


if __name__ == "__main__":
    main()
