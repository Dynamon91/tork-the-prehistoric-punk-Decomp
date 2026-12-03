#include "entity_model.h"
#include "model_table.h"
#include <string.h>

static void unmount_except(TorkArchiveSet *archives, uint32_t keep_bank) {
    for (uint32_t i = 0; i < TORK_ARCHIVE_MOUNT_MAX; ++i) {
        if (archives->used[i] && archives->bank_ids[i] != keep_bank)
            tork_archive_set_unmount(archives, archives->bank_ids[i]);
    }
}

static int archive_entity_assets(
    TorkArchiveSet *archives,
    uint32_t entity,
    uint32_t entity_bank,
    TorkEntityAssets *out) {
    TorkBig *bank;
    TorkResource resource;
    TorkEntityAssets candidate = {
        entity, TORK_NULL_ID, TORK_NULL_ID, TORK_NULL_ID, 0u};
    uint32_t count;

    if (tork_archive_set_resolve(archives, entity, &bank, &resource) != 1 ||
        resource.type != 0x1c2f ||
        !tork_set_ref_count(&archives->resources, entity, &count))
        return 0;

    for (uint32_t i = 0; i < count; ++i) {
        uint32_t id;
        if (!tork_set_ref(&archives->resources, entity, i, &id))
            return 0;
        if (id == TORK_NULL_ID)
            continue;

        TorkBig *referenced_bank;
        TorkResource referenced;
        if (tork_archive_set_resolve(archives, id, &referenced_bank,
                                     &referenced) != 1)
            return 0;

        if (referenced.type == 0x1df4) {
            if (candidate.model != TORK_NULL_ID)
                return 0;
            candidate.model = id;
            uint32_t model_refs, rig_id;
            if (!tork_set_ref_count(&archives->resources, id, &model_refs) ||
                !model_refs ||
                !tork_set_ref(&archives->resources, id, model_refs - 1u,
                              &rig_id) ||
                rig_id == TORK_NULL_ID)
                return 0;
            TorkBig *rig_bank;
            TorkResource rig_resource;
            if (tork_archive_set_resolve(archives, rig_id, &rig_bank,
                                         &rig_resource) != 1 ||
                rig_resource.type != 0x4d65)
                return 0;
            candidate.rig = rig_id;
        } else if (referenced.type == 0x462) {
            if (candidate.bank != TORK_NULL_ID ||
                !tork_set_ref_count(&archives->resources, id,
                                    &candidate.state_count))
                return 0;
            candidate.bank = id;
        }

        /* Keep only the archive being scanned. Direct links and their model
         * rig IDs have been copied to candidate and are mounted on demand. */
        uint32_t resolved_bank = id >> 23;
        int keep_bank = resolved_bank == entity_bank ||
            (candidate.model != TORK_NULL_ID &&
             resolved_bank == (candidate.model >> 23)) ||
            (candidate.rig != TORK_NULL_ID &&
             resolved_bank == (candidate.rig >> 23)) ||
            (candidate.bank != TORK_NULL_ID &&
             resolved_bank == (candidate.bank >> 23));
        if (!keep_bank)
            tork_archive_set_unmount(archives, resolved_bank);
    }

    if (candidate.model == TORK_NULL_ID || candidate.rig == TORK_NULL_ID ||
        candidate.bank == TORK_NULL_ID)
        return 0;

    *out = candidate;
    return 1;
}

int tork_entity_find_by_rig(
    const TorkResourceSet *resources,
    uint32_t rig,
    TorkEntityAssets *assets) {
    TorkEntityAssets match;
    unsigned found = 0;

    if (!resources || !assets || rig == TORK_NULL_ID)
        return -1;

    for (unsigned bank_id = 0; bank_id < TORK_BANKS; ++bank_id) {
        TorkBig *bank = resources->bank[bank_id];
        if (!bank)
            continue;
        if (!bank->fp || bank->bank != bank_id ||
            bank->capacity > UINT32_C(0x800000))
            return -1;

        for (uint32_t index = 0; index < bank->capacity; ++index) {
            TorkResource resource;
            int rc = tork_big_get(bank, index, &resource);
            if (rc < 0)
                return -1;
            if (rc != 1 || resource.type != 0x1c2f)
                continue;

            uint32_t id = (bank_id << 23) | index;
            TorkEntityAssets candidate;
            if (!tork_entity_assets(resources, id, &candidate) ||
                candidate.rig != rig)
                continue;

            if (!found) {
                match = candidate;
                found = 1;
                continue;
            }
            if (candidate.model != match.model)
                return -1;
            if (candidate.entity < match.entity)
                match = candidate;
        }
    }

    if (!found)
        return 0;
    *assets = match;
    return 1;
}

int tork_entity_find_by_rig_catalog(
    TorkArchiveSet *archives,
    uint32_t rig,
    TorkEntityAssets *assets) {
    TorkEntityAssets match;
    unsigned found = 0;

    if (!archives || !archives->catalog || !assets ||
        rig == TORK_NULL_ID ||
        archives->catalog->count > TORK_ARCHIVE_CATALOG_MAX)
        return -1;

    unmount_except(archives, TORK_NULL_ID);
    for (uint32_t catalog_i = 0;
         catalog_i < archives->catalog->count; ++catalog_i) {
        uint32_t bank_id = archives->catalog->records[catalog_i].bank;
        int mounted = tork_archive_set_mount(archives, bank_id);
        if (mounted == 0)
            continue;
        if (mounted < 0)
            goto malformed;

        TorkBig *bank = archives->resources.bank[bank_id];
        if (!bank || !bank->fp || bank->bank != bank_id ||
            bank->capacity > UINT32_C(0x800000))
            goto malformed;

        for (uint32_t index = 0; index < bank->capacity; ++index) {
            TorkResource resource;
            int rc = tork_big_get(bank, index, &resource);
            if (rc < 0)
                goto malformed;
            if (rc != 1 || resource.type != 0x1c2f)
                continue;

            unmount_except(archives, bank_id);
            uint32_t entity_id = (bank_id << 23) | index;
            TorkEntityAssets candidate;
            if (archive_entity_assets(archives, entity_id, bank_id,
                                      &candidate) && candidate.rig == rig) {
                if (!found) {
                    match = candidate;
                    found = 1;
                } else if (candidate.model != match.model) {
                    goto malformed;
                } else if (candidate.entity < match.entity) {
                    match = candidate;
                }
            }
        }
        unmount_except(archives, TORK_NULL_ID);
    }

    if (!found)
        return 0;
    *assets = match;
    return 1;

malformed:
    unmount_except(archives, TORK_NULL_ID);
    return -1;
}

int tork_entity_mesh_resource(
    const TorkResourceSet *resources,
    const TorkEntityAssets *assets,
    unsigned variant,
    unsigned slot,
    TorkBig **mesh_bank,
    TorkResource *mesh_resource,
    uint32_t *mesh_resource_id) {
    TorkBig *model_bank = 0;
    TorkResource model_resource;
    TorkModelTable table;
    uint32_t id;

    if (!resources || !assets || !mesh_bank || !mesh_resource ||
        assets->model == TORK_NULL_ID)
        return -1;
    if (!tork_set_resolve(resources, assets->model,
                          &model_bank, &model_resource) ||
        model_resource.type != 0x1df4)
        return -1;
    if (!tork_model_open(model_bank, &model_resource, &table))
        return -1;
    if (variant >= table.variants || slot >= table.slots)
        return 0;
    if (!tork_model_mesh(model_bank, &model_resource, &table,
                         variant, slot, &id))
        return -1;
    if (id == TORK_NULL_ID)
        return 0;
    TorkBig *bank = 0;
    TorkResource resource;
    if (!tork_set_resolve(resources, id, &bank, &resource))
        return -1;
    if (resource.type != 0x1e4f)
        return -1;

    *mesh_bank = bank;
    *mesh_resource = resource;
    if (mesh_resource_id)
        *mesh_resource_id = id;
    return 1;
}
