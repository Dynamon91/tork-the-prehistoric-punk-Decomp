#pragma once

// Portable structural model of Tork's 0x0536 archive callback.
// This models the observed byte streams and lookup behavior; it does not
// perform asynchronous resource loading or assign game-level field names.
// These host-side types are semantic models, not overlays of Xbox memory.

#include <array>
#include <cstddef>
#include <cstdint>
#include <span>
#include <stdexcept>
#include <string>
#include <utility>
#include <variant>
#include <vector>

namespace tork::formats::type0536 {

struct LookupEntry {
    std::uint32_t key{};
    std::uint32_t payloadBytes{};
    std::uint32_t destinationOffset{};
    std::uint32_t flags{};
    std::uint32_t defaultValueOrPointer{};
};

// The target table starts with two dwords: entry count and rolling search
// cursor. `entries` contains the following five-dword records.
struct LookupTable {
    std::uint32_t searchCursor{};
    std::vector<LookupEntry> entries;
};

struct InlineWord {
    std::uint32_t value{};
};

struct SelectorRef {
    std::uint32_t raw{};

    [[nodiscard]] bool isNullSentinel() const noexcept {
        return raw == 0xFFFFFFFFu;
    }
};

using RecordPayload = std::variant<
    std::monostate,
    InlineWord,
    SelectorRef,
    std::vector<SelectorRef>,
    std::vector<std::byte>>;

struct DecodedRecord {
    std::uint16_t lookupIndex{};
    std::uint16_t flags{};
    RecordPayload payload;
};

struct DecodedTable {
    std::vector<DecodedRecord> records;
};

class DecodeError : public std::runtime_error {
public:
    using std::runtime_error::runtime_error;
};

class Reader {
public:
    explicit Reader(std::span<const std::byte> bytes) : bytes_(bytes) {}

    [[nodiscard]] std::uint16_t readU16() {
        require(2);
        const auto value = static_cast<std::uint16_t>(u8(position_)) |
            static_cast<std::uint16_t>(u8(position_ + 1) << 8);
        position_ += 2;
        return value;
    }

    [[nodiscard]] std::uint32_t readU32() {
        require(4);
        const std::uint32_t value =
            static_cast<std::uint32_t>(u8(position_)) |
            (static_cast<std::uint32_t>(u8(position_ + 1)) << 8) |
            (static_cast<std::uint32_t>(u8(position_ + 2)) << 16) |
            (static_cast<std::uint32_t>(u8(position_ + 3)) << 24);
        position_ += 4;
        return value;
    }

    [[nodiscard]] std::vector<std::byte> readBytes(std::size_t count) {
        require(count);
        const auto begin = bytes_.begin() + static_cast<std::ptrdiff_t>(position_);
        std::vector<std::byte> result(begin, begin + static_cast<std::ptrdiff_t>(count));
        position_ += count;
        return result;
    }

    [[nodiscard]] std::size_t remaining() const noexcept {
        return bytes_.size() - position_;
    }

    [[nodiscard]] std::span<const std::byte> remainingBytes() const noexcept {
        return bytes_.subspan(position_);
    }

private:
    [[nodiscard]] std::uint8_t u8(std::size_t offset) const noexcept {
        return std::to_integer<std::uint8_t>(bytes_[offset]);
    }

    void require(std::size_t count) const {
        if (count > bytes_.size() - position_) {
            throw DecodeError("truncated 0x0536 body");
        }
    }

    std::span<const std::byte> bytes_;
    std::size_t position_{};
};

[[nodiscard]] inline std::size_t findEntry(
    LookupTable& table,
    std::uint32_t key) {
    if (table.entries.empty() || table.searchCursor >= table.entries.size()) {
        throw DecodeError("invalid 0x0536 lookup table cursor/count");
    }

    const auto count = table.entries.size();
    for (std::size_t step = 1; step <= count; ++step) {
        const auto index = (table.searchCursor + step) % count;
        if (table.entries[index].key == key) {
            table.searchCursor = static_cast<std::uint32_t>(index);
            return index;
        }
    }

    return table.entries.size();
}

[[nodiscard]] inline DecodedTable decodeTable(
    LookupTable& lookup,
    Reader& selectors,
    Reader& tail) {
    const auto recordCount = tail.readU32();
    if (recordCount > tail.remaining() / 8) {
        throw DecodeError("0x0536 record headers exceed the remaining tail stream");
    }
    DecodedTable result;
    result.records.reserve(recordCount);

    for (std::uint32_t ordinal = 0; ordinal < recordCount; ++ordinal) {
        const auto key = tail.readU32();
        // 0x1D190 advances a full dword and retains its low 16 bits.
        const auto flags = static_cast<std::uint16_t>(tail.readU32());
        const auto index = findEntry(lookup, key);
        if (index == lookup.entries.size()) {
            if (flags == 1 && (key == 0xCCDED10Bu || key == 0x36E39AFBu)) {
                (void)tail.readU32();
                continue;
            }
            throw DecodeError("unknown 0x0536 field width");
        }
        if (index >= 0xFFFFu) {
            throw DecodeError("0x0536 field index cannot be represented");
        }
        const auto payloadBytes = lookup.entries[index].payloadBytes;
        DecodedRecord record{
            static_cast<std::uint16_t>(index),
            flags,
            std::monostate{}};

        const bool selectorBacked = (flags & 0x80u) != 0;
        if (payloadBytes < 5) {
            if (selectorBacked) {
                const SelectorRef selector{selectors.readU32()};
                if (!selector.isNullSentinel()) {
                    record.payload = selector;
                }
            }
            else {
                record.payload = InlineWord{tail.readU32()};
            }
        }
        else if (selectorBacked) {
            std::vector<SelectorRef> references;
            if (payloadBytes / 4 > selectors.remaining() / 4) {
                throw DecodeError("0x0536 field exceeds selector stream");
            }
            references.reserve(payloadBytes / 4);
            for (std::uint32_t i = 0; i < payloadBytes / 4; ++i) {
                references.push_back(SelectorRef{selectors.readU32()});
            }
            record.payload = std::move(references);
        }
        else {
            record.payload = tail.readBytes(payloadBytes);
        }

        result.records.push_back(std::move(record));
    }

    return result;
}

// `body` has already had the outer four-byte disk frame length removed.
// The first dword is the selector count; selector values follow it, and each
// caller-supplied lookup table then consumes one count-prefixed tail stream.
// On Xbox, the 0x1C2F 0x1000 branch builds the table-slot context: 0x1C400
// stores its count at +1 and 0x1C520 resolves table selectors into slots from
// +0x38. Pass the non-null resolved tables here in slot order. Async resource
// loading and slot-to-selector mapping remain outside this reference decoder.
[[nodiscard]] inline std::vector<DecodedTable> decode(
    std::span<const std::byte> body,
    std::span<LookupTable> lookupTables) {
    Reader root(body);
    const auto selectorCount = root.readU32();
    if (selectorCount > root.remaining() / 4) {
        throw DecodeError("0x0536 selector list exceeds its body");
    }

    Reader selectors(root.remainingBytes().first(
        static_cast<std::size_t>(selectorCount) * 4));
    Reader tail(root.remainingBytes().subspan(
        static_cast<std::size_t>(selectorCount) * 4));

    std::vector<DecodedTable> result;
    result.reserve(lookupTables.size());
    for (auto& table : lookupTables) {
        result.push_back(decodeTable(table, selectors, tail));
    }
    if (selectors.remaining() || tail.remaining()) {
        throw DecodeError("unconsumed 0x0536 data");
    }
    return result;
}

} // namespace tork::formats::type0536
