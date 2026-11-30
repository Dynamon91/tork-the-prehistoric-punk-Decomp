#include "entity_post.h"
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#define CHECK(x) do { if (!(x)) { \
    fprintf(stderr, "attachment-link test failed at line %d: %s\\n", __LINE__, #x); \
    return __LINE__; \
} } while (0)

static void put32(uint8_t *p,uint32_t x) {
 p[0]=(uint8_t)x;p[1]=(uint8_t)(x>>8);p[2]=(uint8_t)(x>>16);p[3]=(uint8_t)(x>>24);
}

static size_t append_entry(uint8_t *d,size_t o,uint32_t kind,uint32_t key,
                           const uint32_t *keys,uint8_t count) {
 put32(d+o,kind);put32(d+o+4,key);
 for(unsigned i=0;i<9;i++)put32(d+o+8+4*i,0x100u+i);
 o+=44;
 if(kind==4u) {
  for(unsigned i=0;i<4;i++)put32(d+o+4*i,0x200u+i);
  d[o+16]=count;o+=17;
  for(unsigned i=0;i<count;i++,o+=4)put32(d+o,keys[i]);
  memset(d+o,0,10);o+=10;
 }
 return o;
}

static size_t make_fixture(uint8_t *d,int missing_key) {
 const uint32_t duplicate[]={0x10u,0x10u};
 const uint32_t pair_good[]={0x10u,0x20u};
 const uint32_t pair_bad[]={0x999u,0x20u};
 memset(d,0,2048);
 put32(d,0x48435441u); /* opaque attachment header word */
 put32(d+4,3u);
 put32(d+8,0x1000u);put32(d+12,0x1001u);put32(d+16,0x1002u);
 size_t o=20;d[o++]=4u;
 o=append_entry(d,o,4u,0x10u,0,0);
 o=append_entry(d,o,4u,0x20u,duplicate,2);
 o=append_entry(d,o,4u,0x30u,missing_key?pair_bad:pair_good,2);
 o=append_entry(d,o,3u,0x40u,0,0);
 return o;
}

static int test_scene_post_attachment_bridge(void) {
 uint8_t bytes[2048];size_t n=make_fixture(bytes,0);TorkAttach a;
 CHECK(tork_attach_open(bytes,n,&a)==1);
 TorkSceneEntityPost scene={0};scene.has_attachment=1;scene.attachment=a;
 uint32_t storage[32];for(unsigned i=0;i<32;i++)storage[i]=0xdeadbeefu;
 TorkEntityLinks links={0};
 CHECK(tork_scene_post_attachment_links(&scene,2u,0u,storage,8u,&links)==1);
 CHECK(links.count==2u&&links.capacity==8u&&links.storage==8u);
 CHECK(links.items==storage&&storage[0]==0u&&storage[1]==1u);
 CHECK(tork_scene_post_attachment_links(&scene,1u,0u,storage,8u,&links)==1);
 CHECK(links.count==2u&&storage[0]==0u&&storage[1]==0u);
 return 0;
}

static int test_non_type4_and_empty_attachment_list(void) {
 uint8_t bytes[2048];size_t n=make_fixture(bytes,0);TorkAttach a;
 CHECK(tork_attach_open(bytes,n,&a)==1);
 uint32_t storage[8];for(unsigned i=0;i<8;i++)storage[i]=0xabcdef01u;
 TorkEntityLinks links={storage,77u,88u,99u,7u};
 CHECK(tork_attach_entry_links(&a,3u,0u,storage,8u,&links)==0);
 CHECK(links.items==storage&&links.count==77u&&links.capacity==88u&&links.storage==99u&&links.variant==7u);
 for(unsigned i=0;i<8;i++)CHECK(storage[i]==0xabcdef01u);
 CHECK(tork_attach_entry_links(&a,0u,0u,0,0,&links)==1);
 CHECK(links.items==0&&links.count==0&&links.capacity==0&&links.storage==0);
 return 0;
}

static int test_unknown_key_is_transactional(void) {
 uint8_t bytes[2048];size_t n=make_fixture(bytes,1);TorkAttach a;
 CHECK(tork_attach_open(bytes,n,&a)==1);
 uint32_t storage[8];for(unsigned i=0;i<8;i++)storage[i]=0x76543210u;
 TorkEntityLinks links={storage,5u,6u,7u,8u},before=links;
 CHECK(tork_attach_entry_links(&a,2u,0u,storage,8u,&links)==-1);
 CHECK(memcmp(&links,&before,sizeof links)==0);
 for(unsigned i=0;i<8;i++)CHECK(storage[i]==0x76543210u);
 return 0;
}

static int test_backing_capacity_checked_before_writes(void) {
 uint8_t bytes[2048];size_t n=make_fixture(bytes,0);TorkAttach a;
 CHECK(tork_attach_open(bytes,n,&a)==1);
 uint32_t storage[32];for(unsigned i=0;i<32;i++)storage[i]=0x13579bdfu;
 TorkEntityLinks links={storage,12u,13u,14u,15u},before=links;
 CHECK(tork_attach_entry_links(&a,2u,0u,storage,7u,&links)==-1);
 CHECK(memcmp(&links,&before,sizeof links)==0);
 for(unsigned i=0;i<32;i++)CHECK(storage[i]==0x13579bdfu);
 CHECK(tork_attach_entry_links(&a,2u,4u,storage,31u,&links)==-1);
 CHECK(memcmp(&links,&before,sizeof links)==0);
 for(unsigned i=0;i<32;i++)CHECK(storage[i]==0x13579bdfu);
 CHECK(tork_attach_entry_links(&a,2u,4u,storage,32u,&links)==1);
 CHECK(links.count==2u&&links.capacity==32u&&links.storage==32u);
 CHECK(storage[0]==0u&&storage[1]==1u);
 return 0;
}

static int test_scene_without_attachment(void) {
 TorkSceneEntityPost scene={0};uint32_t storage[8]={0};
 TorkEntityLinks links={storage,3u,4u,5u,6u},before=links;
 CHECK(tork_scene_post_attachment_links(&scene,0u,0u,storage,8u,&links)==0);
 CHECK(memcmp(&links,&before,sizeof links)==0);
 CHECK(tork_scene_post_attachment_links(0,0u,0u,storage,8u,&links)==-1);
 return 0;
}

int main(void) {
 int rc;
 if((rc=test_scene_post_attachment_bridge())!=0)return rc;
 if((rc=test_non_type4_and_empty_attachment_list())!=0)return rc;
 if((rc=test_unknown_key_is_transactional())!=0)return rc;
 if((rc=test_backing_capacity_checked_before_writes())!=0)return rc;
 if((rc=test_scene_without_attachment())!=0)return rc;
 puts("Phase 50 attachment-link graph integration tests: PASS");
 return 0;
}
