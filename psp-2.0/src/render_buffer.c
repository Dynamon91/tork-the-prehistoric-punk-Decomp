#include "render_buffer.h"
#include <string.h>
#include <math.h>
static uint16_t u16(const uint8_t *p){return (uint16_t)(p[0]|p[1]<<8);}
static uint32_t u32(const uint8_t *p){return (uint32_t)p[0]|(uint32_t)p[1]<<8|(uint32_t)p[2]<<16|(uint32_t)p[3]<<24;}
static float f32(const uint8_t *p){uint32_t a=u32(p);float f;memcpy(&f,&a,4);return f;}
int tork_render_open(TorkBig *b,const TorkResource *r,TorkRenderBuffer *m){
 uint8_t h[26];uint32_t p,nv=0,ni=0,vo=0;memset(m,0,sizeof *m);
 if(r->type!=0x1e4f||r->size<8||!tork_big_read(b,r,0,h,8))return 0;
 uint32_t refs=u32(h+4);if(refs>(r->size-8)/4)return 0;p=8+4*refs;
 if(!tork_big_read(b,r,p,h,13))return 0;
 m->group_count=h[0];m->flags=h[5];m->primitive=h[6];m->index_only=h[5]==2||h[5]==34||h[5]==130||h[5]==162||h[5]==170;
 if(!h[0]||(!m->index_only&&h[5]!=1&&h[5]!=9&&h[5]!=33&&h[5]!=129&&h[5]!=137&&h[5]!=161&&h[5]!=169)||(h[6]!=0&&h[6]!=2&&h[6]!=3&&h[6]!=34&&h[6]!=130&&h[6]!=131)||(u16(h+7)!=0&&u16(h+7)!=1&&u16(h+7)!=3&&u16(h+7)!=16)||(!m->index_only&&u32(h+9)))return 0;
 m->header_mode=u16(h+7);vo=u32(h+9);if(vo>65535)return 0;
 p+=13;
 for(unsigned g=0;g<m->group_count;g++){
  if(g){if(!tork_big_read(b,r,p,h,4)||(!m->index_only&&u16(h)!=nv)||u16(h+2)!=ni)return 0;vo=u16(h);p+=4;}
  if(!tork_big_read(b,r,p,h,m->index_only?4:5))return 0;
  if(!m->index_only&&h[4]&&m->flags!=129&&m->flags!=137&&m->flags!=161&&m->flags!=169)return 0;
  if(vo+u16(h)>65536)return 0;
  m->groups[g]=(TorkRenderGroup){(uint16_t)vo,(uint16_t)ni,u16(h),u16(h+2)};nv+=u16(h);ni+=u16(h+2);vo=nv;p+=m->index_only?4:5+h[4];
  if(nv>65535||ni>65535)return 0;
 }
 if(!nv)return 0;
 if(m->index_only){if(!tork_big_read(b,r,p,h,2)||u16(h)!=ni)return 0;m->index_count=ni;p+=2;}
 else {if(!tork_big_read(b,r,p,h,8)||u16(h+4)!=nv||(u16(h+6)<ni&&u16(h+6)!=0))return 0;
 m->fvf=u32(h);switch(m->fvf){case 0x08309207:case 0x0a201263:m->stride=32;break;case 0x0c309207:m->stride=40;break;case 0x00c49207:m->stride=64;break;default:return 0;}m->vertex_count=nv;m->index_count=u16(h+6);p+=8;}
 m->vertices_offset=p;uint32_t bytes=(uint32_t)m->stride*m->vertex_count;if(p>r->size||bytes>r->size-p)return 0;p+=bytes;m->indices_offset=p;m->used_index_count=m->index_count?ni:0;bytes=2u*m->index_count;if(bytes>r->size-p)return 0;p+=bytes;
 for(uint32_t j=m->used_index_count;j<m->index_count;j++){if(!tork_big_read(b,r,m->indices_offset+2*j,h,2)||u16(h))return 0;}
 if(p>r->size||r->size-p<26||!tork_big_read(b,r,p,h,24))return 0;
 for(int k=0;k<6;k++){m->bounds[k]=f32(h+4*k);if(!isfinite(m->bounds[k]))return 0;}
 for(int k=0;k<3;k++)if(m->bounds[k]>m->bounds[k+3])return 0;
 p+=24;
 if((m->flags&8)&&!m->index_only){
  if(!tork_big_read(b,r,p,h,3)||!h[0]||u16(h+1)!=m->vertex_count)return 0;
  m->morph_count=h[0];p+=3;m->morph_offset=p;
  uint32_t block=4+12u*m->vertex_count;
  if(p>r->size||r->size-p!=block*m->morph_count+2)return 0;
 }else if(r->size-p!=2)return 0;
 return 1;
}
int tork_render_vertices(TorkBig *b,const TorkResource *r,const TorkRenderBuffer *m,uint16_t first,uint16_t count,void *out){
 return !m->index_only&&(uint32_t)first+count<=m->vertex_count&&tork_big_read(b,r,m->vertices_offset+(uint32_t)m->stride*first,out,(uint32_t)m->stride*count);
}
int tork_render_indices(TorkBig *b,const TorkResource *r,const TorkRenderBuffer *m,uint16_t first,uint16_t count,void *out){
 return (uint32_t)first+count<=m->index_count&&tork_big_read(b,r,m->indices_offset+2u*first,out,2u*count);
}

int tork_render_morph_key(TorkBig *b,const TorkResource *r,const TorkRenderBuffer *m,unsigned target,uint32_t *key){
 uint8_t v[4];if(target>=m->morph_count||!tork_big_read(b,r,m->morph_offset+target*(4+12u*m->vertex_count),v,4))return 0;*key=u32(v);return 1;
}
int tork_render_morph_vectors(TorkBig *b,const TorkResource *r,const TorkRenderBuffer *m,unsigned target,uint16_t first,uint16_t count,void *out){
 return target<m->morph_count&&(uint32_t)first+count<=m->vertex_count&&tork_big_read(b,r,m->morph_offset+target*(4+12u*m->vertex_count)+4+12u*first,out,12u*count);
}
