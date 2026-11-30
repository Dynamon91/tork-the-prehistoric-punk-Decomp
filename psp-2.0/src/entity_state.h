#ifndef TORK_ENTITY_STATE_H
#define TORK_ENTITY_STATE_H
#include "scene.h"
/* Original fields at +2,+4,+9,+0xb, and linked physics byte +0x28.
 * External object calls are represented as events, not silently implemented. */
typedef struct {uint32_t flags;uint16_t kind;uint8_t phase,variant,physics28;} TorkEntityState;
enum {TORK_EVENT_RESET_LINKED=1u,TORK_EVENT_CLEAR_LINK_VARIANT=2u};
uint32_t tork_entity_flags_prefix(uint32_t current,uint32_t requested);
unsigned tork_entity_set_kind(TorkEntityState*,uint16_t);
unsigned tork_entity_set_variant(TorkEntityState*,uint8_t);
/* Loader prefix only: zero state allocation, flag normalization, kind setter,
 * raw variant assignment. Later initialization and callbacks not implemented. */
int tork_entity_init_prefix(const TorkPlacement*,uint32_t,TorkEntityState*,unsigned*);
/* Original event-dispatch predicate at e21d0. Returns whether 94720 is called. */
int tork_entity_dispatch_gate(uint32_t entity_flags,uint16_t kind,uint32_t physics_flags,uint8_t physics_group,uint16_t message_flags,uint8_t message_group);
/* Original child-vector storage rules. External physics and notification hooks
 * are surfaced to the caller, not executed here. Caller owns fixed backing. */
typedef struct {uint32_t *items;uint16_t count,capacity,storage;uint8_t variant;} TorkEntityLinks;
/* Fixed caller-owned backing. Logical capacity may grow by the recovered
 * 8/32-entry increments up to storage_capacity; no heap allocator is called. */
int tork_entity_links_init_bounded(TorkEntityLinks*,uint32_t*,uint16_t initial_capacity,uint16_t storage_capacity,uint8_t);
/* Compatibility initializer: logical capacity equals the supplied backing size. */
int tork_entity_links_init(TorkEntityLinks*,uint32_t*,uint16_t,uint8_t);
int tork_entity_link_add(TorkEntityLinks*,uint32_t);
int tork_entity_link_remove(TorkEntityLinks*,uint32_t);
#endif
