#pragma once

/* Included after recomp_funcs.h by the lifted Tork context loader. */
#include <stdatomic.h>
#include <stdio.h>

extern int xbox_guest_range_mapped(uint32_t va, uint32_t bytes);

static int tork_override_warning(const char *reason, uint32_t a, uint32_t b)
{
    static atomic_uint warnings;
    unsigned n = atomic_fetch_add_explicit(&warnings, 1, memory_order_relaxed);
    if (n < 16)
        fprintf(stderr, "[TORK-OVERRIDE] %s (0x%08X, 0x%08X)\n",
                reason, (unsigned)a, (unsigned)b);
    return 0;
}

/* The six temporary schema slots become override lists when 0x0536 loads.
 * A missing request has no callback to perform this conversion. The base
 * objects still hold their schemas at +0x1C for default initialization. */
static void tork_clear_pending_overrides(uint32_t context, unsigned first)
{
    unsigned slots = MEM8(context + 1);
    for (unsigned i = first; i < slots && i < 6; ++i)
        MEM32(context + 0x38 + 4 * i) = 0;
}

/* Five USA records contain a key absent from all shipped field tables.
 * Only these two keys have a verified one-word payload. Never infer the
 * width of another missing key or try to index the 0xFFFF failure value. */
static int tork_consume_absent_field(uint32_t key, uint16_t flags)
{
    if (flags != 1 || (key != 0xCCDED10Bu && key != 0x36E39AFBu))
        return tork_override_warning("unknown field width, stopping request", key, flags);
    uint32_t manager = MEM32(0x22D4C0);
    uint32_t stream = MEM32(manager + 24 * MEM32(manager + 0x281C) + 0xC);
    uint32_t cursor = MEM32(stream + 0x28);
    if (!xbox_guest_range_mapped(cursor, 4))
        return tork_override_warning("unmapped inline field", key, cursor);
    MEM32(stream + 0x28) = cursor + 4;
    tork_override_warning("omitted field with no destination", key, flags);
    return 1;
}

/* Validate the whole group before sub_0001D380 writes any destination bytes.
 * Mapped addresses alone cannot distinguish a schema from an override list. */
static int tork_overrides_valid(uint32_t list, uint32_t schema, uint32_t dest,
                                uint32_t capacity, uint8_t mode)
{
    if (list == schema || !xbox_guest_range_mapped(list, 4))
        return tork_override_warning("invalid list or unconverted schema", list, schema);
    uint32_t count = MEM32(list);
    if (!count)
        return 1;
    if (count > (UINT32_MAX - 4) / 8 || !xbox_guest_range_mapped(list, 4 + 8 * count) ||
        !xbox_guest_range_mapped(schema, 8))
        return tork_override_warning("invalid group", list, schema);
    uint32_t fields = MEM32(schema);
    if (fields > (UINT32_MAX - 8) / 20 ||
        !xbox_guest_range_mapped(schema, 8 + 20 * fields) ||
        !xbox_guest_range_mapped(dest, capacity))
        return tork_override_warning("invalid schema or buffer", schema, dest);
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t row = list + 4 + 8 * i;
        uint32_t index = MEM16(row);
        if (index == UINT16_MAX || index >= fields)
            return tork_override_warning("invalid field index", index, fields);
        uint32_t field = schema + 8 + 20 * index;
        if ((MEM16(field + 12) >> 14) + mode >= 4)
            continue;
        uint32_t length = MEM32(field + 4);
        uint32_t offset = MEM32(field + 8);
        if (!length || offset > capacity || length > capacity - offset)
            return tork_override_warning("field outside destination", offset, length);
        if (length > 4 && (g_df || !xbox_guest_range_mapped(MEM32(row + 4), length)))
            return tork_override_warning("invalid bulk copy", MEM32(row + 4), length);
    }
    return 1;
}
