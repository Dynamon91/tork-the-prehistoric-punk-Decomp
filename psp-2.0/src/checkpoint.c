#include "checkpoint.h"
#include <string.h>
static uint32_t get_u32(const uint8_t*p){return (uint32_t)p[0]|((uint32_t)p[1]<<8)|((uint32_t)p[2]<<16)|((uint32_t)p[3]<<24);}
static void put_u32(uint8_t*p,uint32_t v){p[0]=(uint8_t)v;p[1]=(uint8_t)(v>>8);p[2]=(uint8_t)(v>>16);p[3]=(uint8_t)(v>>24);}
static uint32_t get_u16(const uint8_t*p){return (uint32_t)p[0]|((uint32_t)p[1]<<8);}
static void put_u16(uint8_t*p,uint32_t v){p[0]=(uint8_t)v;p[1]=(uint8_t)(v>>8);}
static uint32_t float_bits(float v){uint32_t b;memcpy(&b,&v,sizeof b);return b;}
static float bits_float(uint32_t b){float v;memcpy(&v,&b,sizeof v);return v;}
static int finite_bounded(float v){return v==v&&v>=-100000.0f&&v<=100000.0f;}
static int valid_checkpoint(const TorkCheckpoint*c){if(!c||!c->generation||c->form>=4)return 0;for(unsigned i=0;i<3;i++)if(!finite_bounded(c->position[i]))return 0;return finite_bounded(c->camera_angle)&&finite_bounded(c->face_angle);}
static uint32_t crc32(const uint8_t*p,size_t n){uint32_t c=0xffffffffu;while(n--){c^=*p++;for(unsigned k=0;k<8;k++)c=(c>>1)^(0xedb88320u&(uint32_t)-(int32_t)(c&1u));}return ~c;}
int tork_checkpoint_encode(const TorkCheckpoint*c,uint8_t out[TORK_CHECKPOINT_BYTES]){
 if(!out||!valid_checkpoint(c))return 0;
 memset(out,0,TORK_CHECKPOINT_BYTES);
 out[0]='T';out[1]='C';out[2]='K';out[3]='2';put_u16(out+4,TORK_CHECKPOINT_VERSION);put_u16(out+6,TORK_CHECKPOINT_BYTES);
 put_u32(out+8,c->generation);put_u32(out+12,c->scene_index);put_u32(out+16,c->scene_root);put_u32(out+20,c->form);
 put_u32(out+24,float_bits(c->position[0]));put_u32(out+28,float_bits(c->position[1]));put_u32(out+32,float_bits(c->position[2]));
 put_u32(out+36,float_bits(c->camera_angle));put_u32(out+40,float_bits(c->face_angle));put_u32(out+44,crc32(out,44));return 1;
}
int tork_checkpoint_decode(const uint8_t*p,size_t n,TorkCheckpoint*out){
 if(!p||!out||n!=TORK_CHECKPOINT_BYTES)return 0;
 if(p[0]!='T'||p[1]!='C'||p[2]!='K'||p[3]!='2'||get_u16(p+4)!=TORK_CHECKPOINT_VERSION||get_u16(p+6)!=TORK_CHECKPOINT_BYTES)return 0;
 if(get_u32(p+44)!=crc32(p,44))return 0;
 TorkCheckpoint c;c.generation=get_u32(p+8);c.scene_index=get_u32(p+12);c.scene_root=get_u32(p+16);c.form=get_u32(p+20);
 c.position[0]=bits_float(get_u32(p+24));c.position[1]=bits_float(get_u32(p+28));c.position[2]=bits_float(get_u32(p+32));
 c.camera_angle=bits_float(get_u32(p+36));c.face_angle=bits_float(get_u32(p+40));if(!valid_checkpoint(&c))return 0;*out=c;return 1;
}
int tork_checkpoint_is_newer(uint32_t a,uint32_t b){return a!=b&&(int32_t)(a-b)>0;}
int tork_checkpoint_select(const uint8_t*a,size_t an,const uint8_t*b,size_t bn,uint32_t scene,uint32_t root,TorkCheckpoint*out,unsigned*selected){
 if(!out)return 0;
 TorkCheckpoint ca,cb;int va=tork_checkpoint_decode(a,an,&ca)&&ca.scene_index==scene&&ca.scene_root==root;
 int vb=tork_checkpoint_decode(b,bn,&cb)&&cb.scene_index==scene&&cb.scene_root==root;if(!va&&!vb)return 0;
 unsigned slot=!va?1u:!vb?0u:(tork_checkpoint_is_newer(cb.generation,ca.generation)?1u:0u);*out=slot?cb:ca;if(selected)*selected=slot;return 1;
}
unsigned tork_checkpoint_target_slot(const uint8_t*a,size_t an,const uint8_t*b,size_t bn,uint32_t*next){
 TorkCheckpoint ca,cb;int va=tork_checkpoint_decode(a,an,&ca),vb=tork_checkpoint_decode(b,bn,&cb);unsigned newest;uint32_t gen;
 if(!va&&!vb){newest=1;gen=0;}else if(va&&!vb){newest=0;gen=ca.generation;}else if(!va&&vb){newest=1;gen=cb.generation;}
 else if(tork_checkpoint_is_newer(cb.generation,ca.generation)){newest=1;gen=cb.generation;}else{newest=0;gen=ca.generation;}
 gen++;if(!gen)gen=1;if(next)*next=gen;return newest^1u;
}
