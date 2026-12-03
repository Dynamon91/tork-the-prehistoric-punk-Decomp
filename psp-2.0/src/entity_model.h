#ifndef TORK_ENTITY_MODEL_H
#define TORK_ENTITY_MODEL_H

#include "archive_catalog.h"

/* Search mounted entity resources for a unique model table using this rig.
 * Duplicate entities that share one model are accepted. Different matching
 * model tables are ambiguous and return -1. Returns 0 when no match is found. */
int tork_entity_find_by_rig(
    const TorkResourceSet *resources,
    uint32_t rig,
    TorkEntityAssets *assets);

/* Search every archive record in the BGL-backed set, loading entity,
 * model, rig, and animation-bank resources on demand. Temporary banks are
 * unmounted during the scan; the set is left with no banks mounted. Duplicate
 * entities sharing one model are accepted; conflicting models return -1.
 * Returns 0 when no match is found. */
int tork_entity_find_by_rig_catalog(
    TorkArchiveSet *archives,
    uint32_t rig,
    TorkEntityAssets *assets);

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
