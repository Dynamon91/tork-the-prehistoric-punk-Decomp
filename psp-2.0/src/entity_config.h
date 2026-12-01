#ifndef TORK_ENTITY_CONFIG_H
#define TORK_ENTITY_CONFIG_H
#include "entity_state.h"
/* Serialized physics block (XBE 93b00). All floats kept as original IEEE words.
 * Optional fields use original destination offsets in their names. The reference
 * arrays borrow the resource data via byte offsets; no native pointers on disk.
 * Does not execute original resource callbacks or the contact solver. */
typedef struct {
 uint32_t flags, model, secondary, word64, word2c, words60[4], words38[7];
 uint32_t byte2b, byte3c, group18, pair_count, pair_first, pair_second;
 uint32_t bytes_end, refs_used;
} TorkPhysicsConfig;
/* 1 present, 0 absent, -1 malformed. Requires exact record payload. */
int tork_physics_config(const void*,size_t,TorkPhysicsConfig*);
/* Source-derived subset of entity loader (11fd7c..120149). Stops at any
 * unresolved sub-loader, leaving the original remaining bytes intact.
 * Status: 1 phase reached, 0 unsupported path, -1 malformed. */
typedef struct {
 uint32_t bytes_end, refs_used, stop_flag, phase;
 uint32_t ref20, ref10, ref18, ref08, ref_anim, word20, word22;
 uint32_t list_count, list_first, count16, count8, list2_first;
 uint32_t aux_present, aux_byte, aux_word, aux_trailing;
 uint32_t bounds_offset, extra_offset;
 uint32_t desc_mask, desc_slots, desc_count, desc_mode, desc_extra, desc_channels_offset, desc_refs_first, desc_extra_ref, desc_extra_mask, desc_extra_refs_first;
 uint32_t extra_type, extra_type_offset, extra_type_bytes;
} TorkEntityConfig;
int tork_entity_config(const void*,size_t,TorkEntityConfig*);
/* Extended original serialized paths. Words are raw little-endian data;
 * offsets permit access to original bytes without duplicating resource data.
 * gate_decision: 0 absent, 1 accepted, 2 rejected by original gate.
 * nested_word_mask identifies the bits explicitly overwritten by the loader. */
typedef struct {
 TorkEntityConfig config;
 uint32_t gate_offset,gate_bytes,gate_type,gate_flags_raw,gate_flags,gate_word60,gate_byte62,gate_decision;
 uint32_t nested_offset,nested_bytes,nested_major,nested_version,nested_byte0,nested_word2,nested_word4,nested_word_mask;
 uint32_t nested_values[24],nested_value_mask;
} TorkEntityExtended;
/* 1 phase reached, 0 original rejection or unsupported layout, -1 malformed.
 * Static serialized evaluation only; resource callbacks are not executed. */
int tork_entity_extended(const void*,size_t,TorkEntityExtended*);

/* Bounds checked indexed read from the original reference array. */
int tork_config_ref(const void*,size_t,uint32_t,uint32_t*);
/* Integrates the config with the existing resource resolver. The model and
 * secondary resources are validated by type; pair references checked for existence. */
int tork_load_physics_config(const TorkResourceSet*,uint32_t,void*,size_t,TorkPhysicsConfig*);
/* Original scene slot with serialized configuration, not a completed game object.
 * Initial gate is evaluated; callbacks and actual activation are not executed.
 * Phase byte is applied only to the local state when the reader reaches it. */
typedef struct {TorkPlacement placement;TorkPhysicsConfig physics;TorkEntityConfig config;TorkEntityState state;uint32_t entity,events;int accepted,has_physics,phase_read;} TorkSceneEntityConfig;
int tork_scene_entity_config(const TorkResourceSet*,const void*,size_t,uint32_t,uint32_t,void*,size_t,TorkSceneEntityConfig*);
/* Extended scene evaluation: preserve prefix state and report the later
 * original serialized gate separately. No external callback effects. */
typedef struct {
 TorkSceneEntityConfig prefix;
 TorkEntityExtended extended;
 TorkEntityState state;
 int serialized_phase_read,serialized_accepted;
} TorkSceneEntityExtended;
int tork_scene_entity_extended(const TorkResourceSet*,const void*,size_t,uint32_t,uint32_t,void*,size_t,TorkSceneEntityExtended*);
/* Parse one attachment/resource-backed placement directly, without assuming
 * that it is also present in the top-level scene list. Returns 1 parsed,
 * 0 missing or wrong resource type, -1 malformed. Output is transactional. */
int tork_entity_resource_extended(const TorkResourceSet*,uint32_t,uint32_t,
                                  void*,size_t,TorkSceneEntityExtended*);
#endif
