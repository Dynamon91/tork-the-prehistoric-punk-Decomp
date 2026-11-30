#include "str_table.h"
#include <string.h>
static uint16_t u16(const uint8_t *p){return (uint16_t)(p[0]|p[1]<<8);}
static uint32_t u32(const uint8_t *p){return (uint32_t)u16(p)|((uint32_t)u16(p+2)<<16);}
static uint32_t find(const TorkStrings *t,uint16_t id){uint32_t a=0,b=t->count;while(a<b){uint32_t m=a+(b-a)/2;if(u16(t->data+36+6*m)<id)a=m+1;else b=m;}return a<t->count&&u16(t->data+36+6*a)==id?a:t->count;}
int tork_str_find(const TorkStrings *t,uint16_t id,TorkString *out){if(!t||!t->data||!out)return 0;uint32_t i=find(t,id);if(i==t->count)return 0;const uint8_t *a=t->data+36+6*i,*b=t->data+t->name_section+8+8*i;uint32_t o=u32(a+2),e=u32(a+8);out->utf16le=t->data+t->text_base+2*o;out->units=e-o-1;out->symbol=(const char*)t->data+t->name_base+u32(b+4);out->aux=u16(b+2);return 1;}
int tork_str_order(const TorkStrings *t,uint32_t i,uint16_t *id){if(!t||!t->data||!id||i>=t->count)return 0;*id=u16(t->data+t->order_section+8+2*i);return 1;}
int tork_str_open(TorkStrings *t,const void *data,size_t size){
 if(!t)return 0;
 memset(t,0,sizeof *t);if(!data||size<36||size>UINT32_MAX)return 0;const uint8_t *d=data;
 if(memcmp(d,"LSBL",4)||u32(d+4)!=28||u32(d+8)!=4||u32(d+12)!=28||u32(d+20))return 0;
 uint32_t q=u32(d+16),r=u32(d+24),n=u32(d+32);if(q<36||q>size||r<q||r>size||r-q<8||size-r<8||n==0||n>65535||u32(d+28)!=q-28)return 0;
 uint32_t base=36+6*(n+1),nb=q+8; if(base>=q||((q-base)&1)||n>(r-nb)/8||u32(d+q)!=r-q||u32(d+q+4)!=n||u32(d+r+4)!=n||size-r!=8+2*n||u32(d+r)!=size-r)return 0;nb+=8*n;if(nb>=r)return 0;
 if(u16(d+36+6*n)!=65535||u32(d+38)!=0||u32(d+38+6*n)!=(q-base)/2-1||u16(d+q-2))return 0;
 for(uint32_t i=0;i<n;i++){const uint8_t *a=d+36+6*i,*b=d+q+8+8*i;uint32_t o=u32(a+2),e=u32(a+8),no=u32(b+4);if(u16(a)>=u16(a+6)||u16(a)!=u16(b)||o>=e||e>(q-base)/2-1||no>=r-nb||(no&&d[nb+no-1])||!d[nb+no]||!memchr(d+nb+no,0,r-nb-no))return 0;for(uint32_t j=o;j<e;j++)if((u16(d+base+2*j)==0)!=(j==e-1))return 0;}
 TorkStrings v={d,size,n,base,q,nb,r}; /* Original table is small; O(n²) avoids dynamic allocation. */
 for(uint32_t i=0;i<n;i++){uint16_t id=u16(d+r+8+2*i);if(find(&v,id)==n)return 0;for(uint32_t j=0;j<i;j++)if(id==u16(d+r+8+2*j)||u32(d+q+12+8*i)==u32(d+q+12+8*j))return 0;}
 *t=v;return 1;
}
uint32_t tork_str_copy(const TorkStrings*t,uint16_t id,uint16_t*out,uint32_t cap){
 TorkString e;if(cap&&!out)return 0;
 if(!tork_str_find(t,id,&e)){if(cap)out[0]=0;return 0;}
 uint32_t needed=e.units+1;if(!cap)return needed;
 uint32_t n=needed<cap?needed:cap;for(uint32_t i=0;i<n;i++)out[i]=u16(e.utf16le+2*i);
 out[n-1]=0;return n;
}
