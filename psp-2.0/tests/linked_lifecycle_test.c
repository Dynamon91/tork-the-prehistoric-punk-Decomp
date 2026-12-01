#include "motion_runtime.h"
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#define CHECK(x) do {if(!(x)){fprintf(stderr,"linked-lifecycle test failed at line %d: %s\n",__LINE__,#x);return __LINE__;}} while(0)
static const uint32_t zero[3]={0,0,0};
static void invalid_handle(TorkMotionAuxHandle *h){h->slot=TORK_MOTION_AUX_INVALID_SLOT;h->generation=0u;}
static void make_motion(TorkMotion *m,uint32_t id,uint32_t flags,float scale){
 memset(m,0,sizeof *m);m->entity=id;m->entity_flags=flags;
 m->placement.m[0]=scale;m->placement.m[5]=scale;m->placement.m[10]=scale;m->placement.m[15]=1.0f;
 m->placement.m[12]=3.0f;
}
static int test_pool_ownership_generation_and_zeroing(void){
 TorkMotionAux slots[1],*a=0;uint32_t owners[1],gens[1];uint8_t used[1];
 TorkMotionAuxPool pool;TorkMotionAuxHandle h,again,other;invalid_handle(&h);invalid_handle(&again);invalid_handle(&other);
 CHECK(tork_motion_aux_pool_init(&pool,slots,owners,gens,used,1u)==1);
 CHECK(pool.used_count==0u&&gens[0]==1u&&used[0]==0u);
 CHECK(tork_motion_aux_pool_acquire(&pool,17u,zero,&h,&a)==1);
 CHECK(pool.used_count==1u&&h.slot==0u&&h.generation==1u&&a==&slots[0]);
 CHECK(a->words[0]==17u&&a->words[0x48u/4u]==0x3f800000u&&a->words[0x164u/4u]==0x3f800000u);
 CHECK(a->words[0x180u/4u]==0u);
 TorkMotionAux *resolved=0;CHECK(tork_motion_aux_pool_resolve(&pool,h,17u,&resolved)==1&&resolved==a);
 CHECK(tork_motion_aux_pool_acquire(&pool,17u,zero,&again,&resolved)==0);
 CHECK(again.slot==TORK_MOTION_AUX_INVALID_SLOT&&pool.used_count==1u);
 CHECK(tork_motion_aux_pool_acquire(&pool,18u,zero,&other,&resolved)==0);
 CHECK(other.slot==TORK_MOTION_AUX_INVALID_SLOT&&pool.used_count==1u);
 CHECK(tork_motion_aux_pool_release(&pool,h,99u)==0&&pool.used_count==1u);
 CHECK(tork_motion_aux_pool_release(&pool,h,17u)==1&&pool.used_count==0u);
 CHECK(tork_motion_aux_pool_resolve(&pool,h,17u,&resolved)==0);
 CHECK(tork_motion_aux_pool_acquire(&pool,18u,zero,&again,&resolved)==1);
 CHECK(again.slot==h.slot&&again.generation!=h.generation&&resolved==a);
 CHECK(tork_motion_aux_pool_release(&pool,h,17u)==0);
 CHECK(tork_motion_aux_pool_release(&pool,again,18u)==1);
 return 0;
}
static int test_linked_startup_allocates_only_when_plan_requires(void){
 TorkMotionAux slots[1],*aux=0;uint32_t owners[1],gens[1];uint8_t used[1];TorkMotionAuxPool pool;
 TorkMotion motion;TorkMotionRuntime runtime;TorkLinkedInit plan;
 TorkMotionAuxHandle h;invalid_handle(&h);
 CHECK(tork_motion_aux_pool_init(&pool,slots,owners,gens,used,1u)==1);
 make_motion(&motion,41u,0x82u,2.0f);
 CHECK(tork_motion_runtime_init_linked(&runtime,&motion,9u,zero,&pool,&h,&plan)==1);
 CHECK(plan.matrix_binding==1&&plan.scaled==1&&plan.requires_aux==1);
 CHECK(runtime.aux_present==1&&(runtime.core.words[0]&1u));
 CHECK(runtime.aux_external==&slots[0]&&h.slot==0u&&pool.used_count==1u);
 CHECK(runtime.aux.words[0]==41u&&slots[0].words[0]==41u);
 CHECK(tork_motion_aux_pool_resolve(&pool,h,41u,&aux)==1&&aux==runtime.aux_external);
 CHECK(tork_motion_aux_pool_release(&pool,h,41u)==1);
 make_motion(&motion,42u,0x82u,1.0f);invalid_handle(&h);
 CHECK(tork_motion_runtime_init_linked(&runtime,&motion,9u,zero,0,&h,&plan)==1);
 CHECK(plan.matrix_binding==1&&plan.scaled==0&&plan.requires_aux==0);
 CHECK(runtime.aux_present==0&&runtime.aux_external==0&&!(runtime.core.words[0]&1u));
 CHECK(h.slot==TORK_MOTION_AUX_INVALID_SLOT&&h.generation==0u);
 return 0;
}
static int test_startup_pool_exhaustion_is_atomic(void){
 TorkMotionAux slots[1],*a=0;uint32_t owners[1],gens[1];uint8_t used[1];TorkMotionAuxPool pool;
 TorkMotionAuxHandle occupied,h;invalid_handle(&occupied);invalid_handle(&h);
 TorkMotion motion;TorkMotionRuntime runtime,before;TorkLinkedInit plan,plan_before;
 CHECK(tork_motion_aux_pool_init(&pool,slots,owners,gens,used,1u)==1);
 CHECK(tork_motion_aux_pool_acquire(&pool,99u,zero,&occupied,&a)==1);
 memset(&runtime,0xa5,sizeof runtime);before=runtime;
 memset(&plan,0x5a,sizeof plan);plan_before=plan;
 make_motion(&motion,43u,0x82u,2.0f);
 CHECK(tork_motion_runtime_init_linked(&runtime,&motion,9u,zero,&pool,&h,&plan)==0);
 CHECK(memcmp(&runtime,&before,sizeof runtime)==0&&memcmp(&plan,&plan_before,sizeof plan)==0);
 CHECK(h.slot==TORK_MOTION_AUX_INVALID_SLOT&&h.generation==0u&&pool.used_count==1u);
 CHECK(tork_motion_aux_pool_release(&pool,occupied,99u)==1);
 return 0;
}
static int test_runtime_flag_allocate_release_and_stale_handle(void){
 TorkMotionAux slots[1];uint32_t owners[1],gens[1];uint8_t used[1];TorkMotionAuxPool pool;
 TorkMotion motion;TorkMotionRuntime runtime,before;TorkLinkedInit init;
 TorkMotionAuxHandle h,stale;TorkLinkedFlagPlan plan,pbefore;
 invalid_handle(&h);CHECK(tork_motion_aux_pool_init(&pool,slots,owners,gens,used,1u)==1);
 make_motion(&motion,77u,0x80u,1.0f);
 CHECK(tork_motion_runtime_init_linked(&runtime,&motion,5u,zero,&pool,&h,&init)==1);
 CHECK(runtime.aux_present==0&&pool.used_count==0u);
 CHECK(tork_motion_runtime_set_linked_flags(&runtime,&pool,&h,zero,0x880u,&plan)==1);
 CHECK(plan.allocate==1&&plan.post_allocation_pending==1&&plan.release==0);
 CHECK(runtime.aux_present==1&&(runtime.core.words[0]&1u)&&runtime.aux_external==&slots[0]);
 CHECK(runtime.entity.motion_flags==runtime.core.words[0]&&runtime.aux.words[0]==77u);
 stale=h;before=runtime;pbefore=plan;
 CHECK(tork_motion_runtime_set_linked_flags(&runtime,&pool,&h,zero,0x80u,&plan)==1);
 CHECK(plan.release==1&&plan.allocate==0&&runtime.aux_present==0&&runtime.aux_external==0);
 CHECK(!(runtime.core.words[0]&1u)&&pool.used_count==0u);
 CHECK(h.slot==TORK_MOTION_AUX_INVALID_SLOT&&h.generation==0u);
 TorkMotionAux *resolved=0;
 CHECK(tork_motion_aux_pool_release(&pool,stale,77u)==0);
 CHECK(tork_motion_aux_pool_resolve(&pool,stale,77u,&resolved)==0);
 h=stale;before=runtime;pbefore=plan;
 CHECK(tork_motion_runtime_set_linked_flags(&runtime,&pool,&h,zero,0x80u,&plan)==-1);
 CHECK(memcmp(&runtime,&before,sizeof runtime)==0&&memcmp(&plan,&pbefore,sizeof plan)==0);
 CHECK(h.slot==stale.slot&&h.generation==stale.generation);
 return 0;
}
int main(void){
 int rc;
 if((rc=test_pool_ownership_generation_and_zeroing())!=0)return rc;
 if((rc=test_linked_startup_allocates_only_when_plan_requires())!=0)return rc;
 if((rc=test_startup_pool_exhaustion_is_atomic())!=0)return rc;
 if((rc=test_runtime_flag_allocate_release_and_stale_handle())!=0)return rc;
 puts("Phase 52 linked auxiliary lifecycle tests: PASS");return 0;
}
