#ifndef TORK_ENTITY_MODEL_H
#define TORK_ENTITY_MODEL_H

#include "resource_set.h"

/* Resolve one entity model-table slot to its original BIG mesh resource.
 * The returned archive handle is borrowed from the resource set. The caller
 * may pass the resource to tork_render_open() and stream its vertex/index data.
 * Returns 1 for a resolved mesh, 0 for an absent slot/variant, -1 for malformed
 * model metadata or an invalid resource type. */
int tork_entity_mesh_resource(
    const TorkResourceSet *resources,
    const TorkEntityAssets *assets,
    unsigned variant,
    unsigned slot,
    TorkBig **mesh_bank,
    TorkResource *mesh_resource,
    uint32_t *mesh_resource_id);

#endif
