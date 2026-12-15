#pragma once

#include <cstdint>

namespace tork {

using Address = std::uint32_t;
constexpr Address noIndex = 0xffffffffu;
constexpr Address headerSize = 8;

// The compactor publishes parallel arrays of OLD and NEW chunk headers
// while the fixup callback at [0x241214] runs. Read sizes from NEW memory.
// The last two fields retain the x86 scratch results for lifted callers.
struct Result {
    Address value, ecx, edx;
};

struct Relocations {
    Address oldHeaders, newHeaders, count;

    // 0x58910. Upper bound on unsigned addresses, followed by a check that
    // the pointer belongs to the preceding chunk. Gaps are not relocated.
    template <class Read>
    Result lookup(Address pointer, Address incomingEcx, Read word) const {
        if (!count)
            return {noIndex, incomingEcx, 0};

        const Address key = pointer - headerSize;
        Address lo = 0, hi = count;
        while (lo < hi) {
            const Address mid = lo + (hi - lo) / 2;
            if (word(oldHeaders + mid * 4) <= key)
                lo = mid + 1;
            else
                hi = mid;
        }
        if (!lo)
            return {noIndex, 0, 0};

        const Address index = lo - 1;
        const Address old = word(oldHeaders + index * 4);
        if (key == old)
            return {index, old, lo};

        const Address moved = word(newHeaders + index * 4);
        const Address end = old + (word(moved + 4) & 0x3ffffffcu);
        return {key < end ? index : noIndex, old, end};
    }

    // 0x58980. Zero means no replacement. An interior pointer preserves its
    // byte offset only if the caller explicitly permits interior references.
    template <class Read>
    Result remap(Address pointer, bool allowInterior, Read word) const {
        const auto hit = lookup(pointer, 0, word);
        if (hit.value == noIndex)
            return {0, noIndex, hit.edx};
        const Address index = hit.value;
        const Address old = hit.ecx;
        if (!allowInterior && pointer - headerSize != old)
            return {0, index, oldHeaders};
        const Address moved = word(newHeaders + index * 4);
        return {moved + (pointer - old), index, oldHeaders};
    }
};

} // namespace tork
