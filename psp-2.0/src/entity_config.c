#include "entity_config.h"
#include <string.h>
static uint32_t u32(const uint8_t *p){return (uint32_t)p[0]|(uint32_t)p[1]<<8|(uint32_t)p[2]<<16|(uint32_t)p[3]<<24;}
static uint32_t u16(const uint8_t *p){return (uint32_t)p[0]|(uint32_t)p[1]<<8;}
typedef struct {const uint8_t *d;size_t n,o;uint32_t nr,r;int ok;} Cursor;
static Cursor cursor(const void *v,size_t n,const TorkPlacement*p){return (Cursor){v,n,p->tail_offset,p->refs,0,1};}
static uint32_t take(Cursor*c,unsigned n){if(!c->ok||c->o>c->n||n>c->n-c->o){c->ok=0;return 0;}const uint8_t*p=c->d+c->o;c->o+=n;return n==4?u32(p):n==2?u16(p):*p;}
static uint32_t ref(Cursor*c){if(!c->ok||c->r>=c->nr){c->ok=0;return TORK_NULL_ID;}return u32(c->d+8+4*(size_t)c->r++);}
static void skiprefs(Cursor*c,uint32_t n){if(!c->ok||n>c->nr-c->r)c->ok=0;else c->r+=n;}
static void skipbytes(Cursor*c,size_t n){if(!c->ok||c->o>c->n||n>c->n-c->o)c->ok=0;else c->o+=n;}
static void physics(Cursor*c,TorkPhysicsConfig*x){
 x->model=x->secondary=x->word64=TORK_NULL_ID;x->word2c=0x3e4ccccdu; /* 93170 defaults */
 x->flags=take(c,4);x->model=ref(c);
 uint32_t f=x->flags;
 if(f&0x200000u)x->word64=take(c,4);
 if(f&0x400000u)x->secondary=ref(c);
 if(f&4u)for(unsigned i=0;i<4;i++)x->words60[i]=take(c,4);
 if(f&0x800000u)x->byte2b=take(c,1);
 if(f&0x4000000u)x->byte3c=take(c,1);
 if(f&0x800u)x->word2c=take(c,4);
 if(f&0x10000u)for(unsigned i=0;i<7;i++)x->words38[i]=take(c,4);
 if(f&8u){x->pair_count=take(c,1);x->pair_first=c->r;skiprefs(c,x->pair_count);x->pair_second=c->r;skiprefs(c,x->pair_count);}
 if(f&0x80000000u)x->group18=take(c,1);
 x->bytes_end=(uint32_t)c->o;x->refs_used=c->r;
}
int tork_physics_config(const void*v,size_t n,TorkPhysicsConfig*out){TorkPlacement p;if(!out||n>UINT32_MAX||!tork_placement(v,n,&p))return -1;TorkPhysicsConfig x={0};if(!(p.flags&8u)){*out=x;return 0;}Cursor c=cursor(v,n,&p);physics(&c,&x);if(!c.ok||c.o>=n)return -1;*out=x;return 1;}
static int finish(Cursor*c,TorkEntityConfig*x,TorkEntityConfig*out,uint32_t stop){if(!c->ok)return -1;x->bytes_end=(uint32_t)c->o;x->refs_used=c->r;x->stop_flag=stop;*out=*x;return stop?0:1;}
/* 0xca590: exact serialized block lengths and acceptance bit. */
static int gate_block(Cursor*c,TorkEntityExtended*x){
 x->gate_offset=(uint32_t)c->o;x->gate_type=take(c,4);skipbytes(c,48);
 switch(x->gate_type){case 1:skipbytes(c,32);break;case 2:skipbytes(c,56);break;case 3:skipbytes(c,12);break;default:return 0;}
 x->gate_flags_raw=take(c,2);x->gate_flags=x->gate_flags_raw;
 if(x->gate_flags&2u)x->gate_flags|=0x20u;
 if(x->gate_flags&0x40u)x->gate_word60=take(c,2);
 if(x->gate_flags&0x400u)x->gate_byte62=take(c,1);
 x->gate_bytes=(uint32_t)(c->o-x->gate_offset);x->gate_decision=(x->gate_flags&2u)?1u:2u;return 1;
}
static void nested_bits(Cursor*c,TorkEntityExtended*x,unsigned shift,uint32_t mask){uint32_t v=take(c,1);x->nested_word4=(x->nested_word4&~mask)|((v<<shift)&mask);x->nested_word_mask|=mask;}
static void nested_word(Cursor*c,TorkEntityExtended*x,unsigned off){x->nested_values[off/4]=take(c,4);x->nested_value_mask|=1u<<(off/4);}
/* 123250: observed versions 4 and 6. Preserve overwritten fields, not
 * invented defaults for bits not written by the serialized loader. */
static int nested_block(Cursor*c,TorkEntityExtended*x){
 x->nested_offset=(uint32_t)c->o;x->nested_major=take(c,1);x->nested_version=take(c,1);
 if(x->nested_major!=2u||(x->nested_version!=4u&&x->nested_version!=6u))return 0;
 x->nested_byte0=take(c,1);
 nested_bits(c,x,17,0x60000u);nested_bits(c,x,19,0x180000u);nested_bits(c,x,21,0x200000u);nested_bits(c,x,22,0x400000u);
 x->nested_word4|=take(c,x->nested_version==6u?2:1);x->nested_word_mask|=0xffffu;
 nested_bits(c,x,28,0x30000000u);nested_bits(c,x,16,0x10000u);
 x->nested_word2=take(c,x->nested_version==6u?2:1);
 nested_bits(c,x,23,0x800000u);nested_bits(c,x,24,0xf000000u);
 nested_word(c,x,8);nested_word(c,x,12);nested_word(c,x,16);nested_word(c,x,20);nested_word(c,x,52);
 if(x->nested_version==6u){skipbytes(c,4);nested_word(c,x,8);nested_word(c,x,16);nested_word(c,x,12);
  uint32_t a=take(c,1),b=take(c,1);x->nested_values[12]=(a&1u)|((b&1u)<<1);x->nested_value_mask|=1u<<12;
  for(unsigned j=24;j<48;j+=4)nested_word(c,x,j);
 }
 x->nested_bytes=(uint32_t)(c->o-x->nested_offset);return 1;
}
static int entity_config_impl(const void*v,size_t n,TorkEntityConfig*out,TorkEntityExtended*ext){TorkPlacement p;if(!out||n>UINT32_MAX||!tork_placement(v,n,&p))return -1;Cursor c=cursor(v,n,&p);TorkEntityConfig x={0};x.ref20=x.ref10=x.ref18=x.ref08=x.ref_anim=TORK_NULL_ID;x.phase=UINT32_MAX;uint32_t f=p.flags;
 if(f&8u){TorkPhysicsConfig phy={0};physics(&c,&phy);}
 if(f&0x10u)x.ref20=ref(&c);
 /* This branch can reject the entity before the remaining fields are read. */
 if(f&0x4000u){if(!ext||!gate_block(&c,ext)||ext->gate_decision==2u)return finish(&c,&x,out,0x4000u);}
 if(f&0x1000u){ /* 1c400 and 1c520 */
  uint32_t lo=take(&c,1),tag=take(&c,1);x.desc_mask=lo;
  if(tag==255u){x.desc_count=take(&c,1);x.desc_mode=take(&c,1);uint32_t hi=take(&c,1);x.desc_extra=hi&1u;x.desc_mask|=(hi&0xfeu)<<7;}
  else{x.desc_count=tag&7u;x.desc_mode=(tag>>5)&3u;x.desc_extra=tag>>7;}
  x.desc_slots=14;while(x.desc_slots>1&&!(x.desc_mask&(1u<<(x.desc_slots-1))))x.desc_slots--;
  if(x.desc_count>7u)return finish(&c,&x,out,0x1000u); /* original arrays have seven slots */
  x.desc_channels_offset=(uint32_t)c.o;
  for(uint32_t i=0;i<x.desc_slots;i++)if(x.desc_mask&(1u<<i))skipbytes(&c,2);
  x.desc_refs_first=c.r;skiprefs(&c,x.desc_count);
  if(x.desc_extra){x.desc_extra_ref=ref(&c);x.desc_extra_mask=take(&c,4);x.desc_extra_refs_first=c.r;for(uint32_t i=0;i<x.desc_count;i++)if(x.desc_extra_mask&(1u<<i))skiprefs(&c,1);}
 }
 if(f&0x20000u){x.aux_present=take(&c,1);if(x.aux_present){x.aux_byte=take(&c,1);x.aux_word=take(&c,2);}x.ref_anim=ref(&c);x.aux_trailing=take(&c,1);}
 if(f&0x800u){x.ref10=ref(&c);x.word20=take(&c,2);x.word22=take(&c,2);}
 if(f&0x20u)x.ref18=ref(&c);
 if((f&0x200u)&&(f&0x20000000u)){x.bounds_offset=(uint32_t)c.o;skipbytes(&c,24);if(f&0x40000000u){x.extra_offset=(uint32_t)c.o;skipbytes(&c,76);}}
 if(f&0x400u){ /* 10c5d0 jump table, types 3..7 */
  x.extra_type=take(&c,4);x.extra_type_offset=(uint32_t)c.o;
  if(x.extra_type>=3&&x.extra_type<=7)x.extra_type_bytes=x.extra_type;
  skipbytes(&c,x.extra_type_bytes);
 }
 if(f&0x2000u){x.list_count=take(&c,1);x.list_first=c.r;skiprefs(&c,x.list_count);}
 if(f&0x400000u)x.ref08=ref(&c);
 if(f&0x2000000u){x.count16=take(&c,2);x.count8=take(&c,1);x.list2_first=c.r;skiprefs(&c,1+x.count16+x.count8);}
 if(f&0x1000000u){if(!ext||!nested_block(&c,ext))return finish(&c,&x,out,0x1000000u);}
 x.phase=take(&c,1);return finish(&c,&x,out,0);
}
int tork_entity_config(const void*v,size_t n,TorkEntityConfig*out){return entity_config_impl(v,n,out,0);}
int tork_entity_extended(const void*v,size_t n,TorkEntityExtended*out){if(!out)return -1;TorkEntityExtended x={0};int rc=entity_config_impl(v,n,&x.config,&x);if(rc>=0)*out=x;return rc;}
int tork_config_ref(const void*v,size_t n,uint32_t i,uint32_t*out){const uint8_t*d=v;if(!d||!out||n<8)return 0;uint32_t nr=u32(d+4);if(nr>(n-8)/4||i>=nr)return 0;*out=u32(d+8+4*(size_t)i);return 1;}
static int check(const TorkResourceSet*s,uint32_t id,uint32_t type){TorkBig*b;TorkResource r;return id==TORK_NULL_ID||(tork_set_resolve(s,id,&b,&r)&&(!type||r.type==type));}
int tork_load_physics_config(const TorkResourceSet*s,uint32_t id,void*buf,size_t cap,TorkPhysicsConfig*out){TorkBig*b;TorkResource r;size_t n;if(!s||!buf||!out||!tork_set_resolve(s,id,&b,&r)||r.type!=0x1c2f||!tork_set_read(s,id,buf,cap,&n))return -1;TorkPhysicsConfig x;int rc=tork_physics_config(buf,n,&x);if(rc!=1)return rc;if(x.model==TORK_NULL_ID||!check(s,x.model,0x1df4)||!check(s,x.secondary,0x50e1))return -1;for(uint32_t j=0;j<x.pair_count;j++){uint32_t a,z;if(!tork_config_ref(buf,n,x.pair_first+j,&a)||!tork_config_ref(buf,n,x.pair_second+j,&z)||!check(s,a,0)||!check(s,z,0))return -1;}*out=x;return 1;}

int tork_scene_entity_config(const TorkResourceSet*s,const void*list,size_t len,uint32_t slot,uint32_t mask,void*buf,size_t cap,TorkSceneEntityConfig*out){
 uint32_t id,tag;size_t n;TorkSceneEntityConfig x={0};TorkBig*b;TorkResource r;
 if(!s||!buf||!out||!tork_scene_list_entry(list,len,slot,&id,&tag)||(tag&0xffffu)!=0x1c2fu)return -1;
 if(id==TORK_NULL_ID)return 0;
 if(!tork_set_resolve(s,id,&b,&r)||r.type!=0x1c2f||!tork_set_read(s,id,buf,cap,&n)||!tork_placement(buf,n,&x.placement))return -1;
 x.entity=id;x.has_physics=tork_physics_config(buf,n,&x.physics);x.phase_read=tork_entity_config(buf,n,&x.config);
 if(x.has_physics<0||x.phase_read<0)return -1;
 unsigned events=0;x.accepted=tork_entity_init_prefix(&x.placement,mask,&x.state,&events);x.events=events;if(x.accepted<0)return -1;
 if(x.accepted&&x.phase_read)x.state.phase=(uint8_t)x.config.phase;
 if(x.has_physics&&(!check(s,x.physics.model,0x1df4)||x.physics.model==TORK_NULL_ID||!check(s,x.physics.secondary,0x50e1)))return -1;
 *out=x;return 1;
}

int tork_scene_entity_extended(const TorkResourceSet*s,const void*list,size_t len,uint32_t slot,uint32_t mask,void*buf,size_t cap,TorkSceneEntityExtended*out){
 if(!out)return -1;
 TorkSceneEntityExtended x={0};int rc=tork_scene_entity_config(s,list,len,slot,mask,buf,cap,&x.prefix);
 if(rc!=1)return rc;
 TorkBig*b;TorkResource r;
 if(!tork_set_resolve(s,x.prefix.entity,&b,&r))return -1;
 x.serialized_phase_read=tork_entity_extended(buf,r.size,&x.extended);
 if(x.serialized_phase_read<0)return -1;
 x.serialized_accepted=x.prefix.accepted&&x.serialized_phase_read==1&&x.extended.gate_decision!=2u;
 x.state=x.prefix.state;
 if(x.serialized_accepted&&x.serialized_phase_read)x.state.phase=(uint8_t)x.extended.config.phase;
 *out=x;return 1;
}

int tork_entity_resource_extended(const TorkResourceSet*s,uint32_t id,
                                  uint32_t mask,void*buf,size_t cap,
                                  TorkSceneEntityExtended*out){
 if(!s||!buf||!out)return -1;
 TorkBig*b;TorkResource r;size_t n;
 if(!tork_set_resolve(s,id,&b,&r)||r.type!=0x1c2f)return 0;
 (void)b;
 if(!tork_set_read(s,id,buf,cap,&n))return -1;
 TorkSceneEntityExtended x={0};
 x.prefix.entity=id;
 if(!tork_placement(buf,n,&x.prefix.placement))return -1;
 x.prefix.has_physics=tork_physics_config(buf,n,&x.prefix.physics);
 x.prefix.phase_read=tork_entity_config(buf,n,&x.prefix.config);
 if(x.prefix.has_physics<0||x.prefix.phase_read<0)return -1;
 unsigned events=0;
 x.prefix.accepted=tork_entity_init_prefix(&x.prefix.placement,mask,
                                           &x.prefix.state,&events);
 x.prefix.events=events;
 if(x.prefix.accepted<0)return -1;
 if(x.prefix.accepted&&x.prefix.phase_read)
  x.prefix.state.phase=(uint8_t)x.prefix.config.phase;
 if(x.prefix.has_physics&&
    (x.prefix.physics.model==TORK_NULL_ID||
     !check(s,x.prefix.physics.model,0x1df4)||
     !check(s,x.prefix.physics.secondary,0x50e1)))return -1;
 int rc=tork_entity_extended(buf,n,&x.extended);
 if(rc<0)return -1;
 x.serialized_phase_read=rc;
 x.serialized_accepted=x.prefix.accepted&&rc==1&&
                       x.extended.gate_decision!=2u;
 x.state=x.prefix.state;
 if(x.serialized_accepted)
  x.state.phase=(uint8_t)x.extended.config.phase;
 *out=x;
 return 1;
}
