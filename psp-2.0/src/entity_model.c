#include "entity_model.h"
#include "model_table.h"
#include <string.h>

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
