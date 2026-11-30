#include "entity_state.h"
#include <stdint.h>
#include <stdio.h>

#define CHECK(x) do { if (!(x)) { \
    fprintf(stderr, "entity-link test failed at line %d: %s\\n", __LINE__, #x); \
    return __LINE__; \
} } while (0)

static int test_standard_variant_growth(void) {
    uint32_t storage[511] = {0};
    TorkEntityLinks links;
    CHECK(tork_entity_links_init_bounded(&links, storage, 0, 255, 0));
    for (unsigned i = 0; i < 255; ++i) {
        unsigned expected = ((i / 8u) + 1u) * 8u;
        if (expected > 255u) expected = 255u;
        CHECK(tork_entity_link_add(&links, 0x1000u + i) == 1);
        CHECK(links.count == i + 1u);
        CHECK(links.capacity == expected);
    }
    CHECK(links.count == 255u && links.capacity == 255u);
    CHECK(tork_entity_link_add(&links, 0xdeadbeefu) == 0);
    CHECK(links.count == 255u);
    return 0;
}

static int test_extended_variant_growth(void) {
    uint32_t storage[511] = {0};
    TorkEntityLinks links;
    CHECK(tork_entity_links_init_bounded(&links, storage, 0, 511, 4));
    for (unsigned i = 0; i < 511; ++i) {
        unsigned expected = ((i / 32u) + 1u) * 32u;
        if (expected > 511u) expected = 511u;
        CHECK(tork_entity_link_add(&links, i * 3u) == 1);
        CHECK(links.count == i + 1u);
        CHECK(links.capacity == expected);
    }
    CHECK(links.count == 511u && links.capacity == 511u);
    CHECK(tork_entity_link_add(&links, 0xffffffffu) == 0);
    return 0;
}

static int test_backing_limit_is_transactional(void) {
    uint32_t short_storage[7] = {0};
    uint32_t storage[16] = {0};
    TorkEntityLinks links;
    CHECK(tork_entity_links_init_bounded(&links, short_storage, 0, 7, 0));
    CHECK(tork_entity_link_add(&links, 1u) == -1);
    CHECK(links.count == 0 && links.capacity == 0 && links.storage == 7);
    CHECK(tork_entity_links_init_bounded(&links, storage, 0, 16, 0));
    for (unsigned i = 0; i < 16; ++i)
        CHECK(tork_entity_link_add(&links, i) == 1);
    CHECK(links.count == 16 && links.capacity == 16);
    CHECK(tork_entity_link_add(&links, 16u) == -1);
    CHECK(links.count == 16 && links.capacity == 16);
    return 0;
}

static int test_init_validation_and_legacy_api(void) {
    uint32_t storage[16] = {0};
    TorkEntityLinks links = {0};
    CHECK(!tork_entity_links_init_bounded(&links, storage, 9, 8, 0));
    CHECK(!tork_entity_links_init_bounded(&links, 0, 0, 8, 0));
    CHECK(!tork_entity_links_init_bounded(&links, storage, 256, 256, 0));
    CHECK(tork_entity_links_init(&links, storage, 4, 0));
    for (unsigned i = 0; i < 4; ++i)
        CHECK(tork_entity_link_add(&links, i + 1u) == 1);
    CHECK(links.count == 4 && links.capacity == 4 && links.storage == 4);
    CHECK(tork_entity_link_add(&links, 5u) == -1);
    CHECK(links.count == 4 && links.capacity == 4);
    return 0;
}

static int test_remove_preserves_original_swap_tail_rule(void) {
    uint32_t storage[8] = {0};
    TorkEntityLinks links;
    CHECK(tork_entity_links_init_bounded(&links, storage, 8, 8, 0));
    CHECK(tork_entity_link_add(&links, 10u) == 1);
    CHECK(tork_entity_link_add(&links, 20u) == 1);
    CHECK(tork_entity_link_add(&links, 10u) == 1);
    CHECK(tork_entity_link_add(&links, 30u) == 1);
    CHECK(tork_entity_link_remove(&links, 10u) == 1);
    CHECK(links.count == 3);
    CHECK(storage[0] == 10u && storage[1] == 20u && storage[2] == 30u);
    CHECK(tork_entity_link_remove(&links, 99u) == 0);
    CHECK(tork_entity_link_remove(&links, 30u) == 1);
    CHECK(links.count == 2);
    return 0;
}

static int test_malformed_state_rejected_without_writes(void) {
    uint32_t storage[8] = {7u, 8u, 9u};
    TorkEntityLinks links;
    CHECK(tork_entity_links_init_bounded(&links, storage, 1, 8, 0));
    links.count = 2;
    CHECK(tork_entity_link_add(&links, 10u) == -1);
    CHECK(tork_entity_link_remove(&links, 7u) == -1);
    CHECK(links.count == 2 && storage[0] == 7u && storage[1] == 8u);
    return 0;
}

int main(void) {
    int rc;
    if ((rc = test_standard_variant_growth()) != 0) return rc;
    if ((rc = test_extended_variant_growth()) != 0) return rc;
    if ((rc = test_backing_limit_is_transactional()) != 0) return rc;
    if ((rc = test_init_validation_and_legacy_api()) != 0) return rc;
    if ((rc = test_remove_preserves_original_swap_tail_rule()) != 0) return rc;
    if ((rc = test_malformed_state_rejected_without_writes()) != 0) return rc;
    puts("Phase 49 bounded entity-link storage tests: PASS");
    return 0;
}
