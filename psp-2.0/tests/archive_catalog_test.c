#include "archive_catalog.h"
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#define CHECK(x) do{if(!(x)){fprintf(stderr,"archive catalog test failed at line %d: %s\n",__LINE__,#x);return __LINE__;}}while(0)
static void p16(uint8_t*p,uint16_t v){p[0]=(uint8_t)v;p[1]=(uint8_t)(v>>8);}
static void p32(uint8_t*p,uint32_t v){p[0]=(uint8_t)v;p[1]=(uint8_t)(v>>8);p[2]=(uint8_t)(v>>16);p[3]=(uint8_t)(v>>24);}
static size_t add(uint8_t*d,size_t a,const char*n,uint16_t flags,uint16_t bank,uint16_t roots){
 size_t z=strlen(n)+1u;p16(d+a,(uint16_t)z);a+=2;memcpy(d+a,n,z);a+=z;
 p16(d+a,flags);p16(d+a+2,bank);p16(d+a+4,roots);a+=6;
 for(uint16_t i=0;i<roots;i++){p32(d+a,0x10203040u+i);p32(d+a+4,((uint32_t)bank<<23)|i);p32(d+a+8,i);a+=12;}
 return a;
}
static size_t make_bgl(uint8_t*d){
 size_t a=2;memset(d,0,256);p16(d,3);a=add(d,a,"TORK_00_C",0,0,1);
 a=add(d,a,"TORK_01",0,1,0);a=add(d,a,"TORK_02",0,2,0);return a;
}
static int write_big(const char*path,uint32_t bank){
 uint8_t d[160]={0};FILE*f;size_t n;int c;
 p32(d+4,1);p32(d+12,bank);p32(d+128,0);p32(d+132,0x1234);p32(d+136,0);p32(d+140,0);
 f=fopen(path,"wb");if(!f)return 0;n=fwrite(d,1,sizeof d,f);c=fclose(f);return n==sizeof d&&c==0;
}
static int catalog_tests(void){
 uint8_t d[256];size_t n=make_bgl(d);TorkArchiveCatalog c,forged;
 CHECK(tork_archive_catalog_parse(d,n,&c)==1);CHECK(c.count==3u);
 CHECK(strcmp(c.records[0].name,"TORK_00_C")==0&&c.records[0].bank==0u&&c.records[0].root_count==1u);
 CHECK(tork_archive_catalog_find_bank(&c,2u)!=0);
 CHECK(strcmp(tork_archive_catalog_find_bank(&c,2u)->name,"TORK_02")==0);
 CHECK(tork_archive_catalog_find_bank(&c,511u)==0);CHECK(tork_archive_catalog_parse(d,n-1u,&c)==0);
 d[n]=0;CHECK(tork_archive_catalog_parse(d,n+1u,&c)==0);
 n=make_bgl(d);{size_t second=2u+2u+sizeof("TORK_00_C")+6u+12u;p16(d+second+2u+sizeof("TORK_01")+2u,0u);}
 CHECK(tork_archive_catalog_parse(d,n,&c)==0);
 n=make_bgl(d);d[2u+2u+4u]='/';CHECK(tork_archive_catalog_parse(d,n,&c)==0);

 memset(&forged,0,sizeof forged);forged.count=1u;
 memcpy(forged.records[0].name,"TORK_../bad",12u);forged.records[0].bank=0u;
 CHECK(tork_archive_set_init(&(TorkArchiveSet){0},&forged,"tests")==0);
 memset(&forged,0,sizeof forged);forged.count=1u;
 memset(forged.records[0].name,'A',sizeof forged.records[0].name);
 forged.records[0].bank=0u;
 CHECK(tork_archive_set_init(&(TorkArchiveSet){0},&forged,"tests")==0);
 memset(&forged,0,sizeof forged);forged.count=2u;
 strcpy(forged.records[0].name,"TORK_00");forged.records[0].bank=0u;
 strcpy(forged.records[1].name,"TORK_01");forged.records[1].bank=0u;
 CHECK(tork_archive_set_init(&(TorkArchiveSet){0},&forged,"tests")==0);
 memset(&forged,0,sizeof forged);forged.count=2u;
 strcpy(forged.records[0].name,"TORK_00");forged.records[0].bank=0u;
 strcpy(forged.records[1].name,"TORK_00");forged.records[1].bank=1u;
 CHECK(tork_archive_set_init(&(TorkArchiveSet){0},&forged,"tests")==0);
 return 0;
}
static int mount_tests(void){
 uint8_t d[256];size_t n=make_bgl(d);TorkArchiveCatalog c;TorkArchiveSet s,r;
 TorkBig*b=0;TorkResource x;uint16_t batch[2]={1,2};
 remove("tests/TORK_00_C.big");remove("tests/TORK_01.big");remove("tests/TORK_02.big");
 CHECK(write_big("tests/TORK_00_C.big",0));CHECK(write_big("tests/TORK_01.big",1));
 CHECK(tork_archive_catalog_parse(d,n,&c)==1);CHECK(tork_archive_set_init(&s,&c,"tests")==1);
 CHECK(tork_archive_set_mount(&s,0)==1);CHECK(tork_archive_set_mount(&s,0)==1);CHECK(tork_archive_set_mount(&s,1)==1);
 CHECK(tork_archive_set_mounted_count(&s)==2u);
 CHECK(tork_set_resolve(&s.resources,0,&b,&x)==1);CHECK(b->bank==0u&&x.type==0x1234u);
 CHECK(tork_set_resolve(&s.resources,1u<<23,&b,&x)==1);CHECK(b->bank==1u&&x.type==0x1234u);
 CHECK(tork_archive_set_mount(&s,2)==0);tork_archive_set_close(&s);CHECK(tork_archive_set_mounted_count(&s)==0u);
 CHECK(tork_archive_set_init(&r,&c,"tests/")==1);CHECK(tork_archive_set_mount(&r,0)==1);
 CHECK(tork_archive_set_mount_many(&r,batch,2)==0);CHECK(tork_archive_set_mounted_count(&r)==1u);
 CHECK(r.resources.bank[0]!=0&&r.resources.bank[1]==0);tork_archive_set_close(&r);
 CHECK(write_big("tests/TORK_02.big",7));CHECK(tork_archive_set_init(&s,&c,"tests")==1);
 CHECK(tork_archive_set_mount(&s,2)==-1);CHECK(tork_archive_set_mounted_count(&s)==0u);tork_archive_set_close(&s);
 /* Revalidate names at mount time because callers may mutate a catalog after init. */
 CHECK(tork_archive_set_init(&s,&c,"tests")==1);
 memset(c.records[0].name,'X',sizeof c.records[0].name);
 CHECK(tork_archive_set_mount(&s,0)==-1);CHECK(tork_archive_set_mounted_count(&s)==0u);
 remove("tests/TORK_00_C.big");remove("tests/TORK_01.big");remove("tests/TORK_02.big");return 0;
}
int main(void){int rc=catalog_tests();if(rc)return rc;rc=mount_tests();if(rc)return rc;puts("Phase 57 archive catalog validation tests: PASS");return 0;}
