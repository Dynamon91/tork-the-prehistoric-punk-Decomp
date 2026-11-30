#ifndef TORK_RESOURCE_SET_H
#define TORK_RESOURCE_SET_H
#include "big_reader.h"
#include "rig.h"
#define TORK_BANKS 512u
#define TORK_NULL_ID UINT32_C(0xffffffff)
/* Borrowed archive handles. No implicit allocation or preload. */
typedef struct {TorkBig *bank[TORK_BANKS];} TorkResourceSet;
void tork_set_init(TorkResourceSet *);
int tork_set_add(TorkResourceSet *,TorkBig *);
int tork_set_resolve(const TorkResourceSet *,uint32_t,TorkBig **,TorkResource *);
int tork_set_ref_count(const TorkResourceSet *,uint32_t,uint32_t *);
int tork_set_ref(const TorkResourceSet *,uint32_t,uint32_t,uint32_t *);
int tork_set_read(const TorkResourceSet *,uint32_t,void *,size_t,size_t *);
/* Identifies original resource links, not an executable gameplay state machine. */
typedef struct {uint32_t entity,model,rig,bank,state_count;} TorkEntityAssets;
int tork_entity_assets(const TorkResourceSet *,uint32_t,TorkEntityAssets *);
/* Original slot and clip indices. 0 on absent/null state or invalid resource. */
int tork_entity_state(const TorkResourceSet *,const TorkEntityAssets *,unsigned,uint32_t *,uint32_t *);
int tork_entity_clip(const TorkResourceSet *,const TorkEntityAssets *,unsigned,unsigned,uint32_t *);
/* Load matched asset views from caller-owned scratch buffers. */
int tork_entity_load_pose(const TorkResourceSet *,const TorkEntityAssets *,unsigned,unsigned,void *,size_t,void *,size_t,TorkRig *,TorkClip *);
#endif
