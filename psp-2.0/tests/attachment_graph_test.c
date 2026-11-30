#include "entity_post.h"
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#define CHECK(x) do { if (!(x)) { fprintf(stderr,"attachment-graph test failed at line %d: %s\n",__LINE__,#x); return __LINE__; } } while(0)
static void put32(uint8_t *p,uint32_t x){p[0]=(uint8_t)x;p[1]=(uint8_t)(x>>8);p[2]=(uint8_t)(x>>16);p[3]=(uint8_t)(x>>24);}
static size_t append_entry(uint8_t*d,size_t o,uint32_t kind,uint32_t key,const uint32_t*keys,uint8_t count){
 put32(d+o,kind);put32(d+o+4,key);for(unsigned i=0;i<9;i++)put32(d+o+8+4*i,0x100u+i);o+=44;
 if(kind==4u){for(unsigned i=0;i<4;i++)put32(d+o+4*i,0x200u+i);d[o+16]=count;o+=17;for(unsigned i=0;i<count;i++,o+=4)put32(d+o,keys[i]);memset(d+o,0,10);o+=10;}
 return o;
}
static size_t make_fixture(uint8_t*d,int bad){
 const uint32_t dup[]={0x10u,0x10u},good[]={0x10u,0x20u},missing[]={0x999u,0x20u};
 memset(d,0,2048);put32(d,0x48435441u);put32(d+4,3u);put32(d+8,0x1000u);put32(d+12,0x1001u);put32(d+16,0x1002u);
 size_t o=20;d[o++]=4u;o=append_entry(d,o,4u,0x10u,0,0);o=append_entry(d,o,4u,0x20u,dup,2);o=append_entry(d,o,4u,0x30u,bad?missing:good,2);o=append_entry(d,o,3u,0x40u,0,0);return o;
}
static int open_graph(uint8_t*b,int bad,TorkAttach*a,TorkAttachGraphNode*n,uint32_t*l,TorkAttachGraph*g){
 size_t z=make_fixture(b,bad);if(!tork_attach_open(b,z,a))return 0;return tork_attach_graph_build(a,n,4u,l,8u,g)==1;
}
static int test_graph_build_and_live_binding(void){
 uint8_t b[2048];TorkAttach a;TorkAttachGraphNode n[4];uint32_t e[8]={0};TorkAttachGraph g={0};CHECK(open_graph(b,0,&a,n,e,&g));
 CHECK(g.node_count==4u&&g.link_count==4u);CHECK(n[0].entry_index==0u&&n[0].key==0x10u);CHECK(n[0].has_resource&&n[0].resource_id==0x1000u);CHECK(n[1].resource_id==0x1001u&&n[2].resource_id==0x1002u);CHECK(!n[3].has_resource&&n[3].resource_id==TORK_NULL_ID);
 CHECK(n[1].first_link==0u&&n[1].link_count==2u&&n[2].first_link==2u&&n[2].link_count==2u);CHECK(e[0]==0u&&e[1]==0u&&e[2]==0u&&e[3]==1u);
 uint32_t ids[]={0x501u,0x502u,0x503u,TORK_NULL_ID};TorkAttachLiveNode live[4];uint32_t mapped[8];TorkAttachLiveGraph bound={0};
 CHECK(tork_attach_graph_bind_instances(&g,ids,4u,live,4u,mapped,8u,&bound)==1);CHECK(bound.node_count==4u&&bound.link_count==4u);
 CHECK(live[0].resource_id==0x1000u&&live[0].entity_id==0x501u);CHECK(live[1].resource_id==0x1001u&&live[1].entity_id==0x502u);CHECK(live[2].resource_id==0x1002u&&live[2].entity_id==0x503u);CHECK(live[3].entity_id==TORK_NULL_ID);
 CHECK(mapped[0]==0x501u&&mapped[1]==0x501u&&mapped[2]==0x501u&&mapped[3]==0x502u);return 0;
}
static int test_repeated_resource_keeps_distinct_entries(void){
 uint8_t b[2048];TorkAttach a;TorkAttachGraphNode n[4];uint32_t e[8];TorkAttachGraph g={0};size_t z=make_fixture(b,0);put32(b+12,0x1000u);
 CHECK(tork_attach_open(b,z,&a)==1);CHECK(tork_attach_graph_build(&a,n,4u,e,8u,&g)==1);CHECK(g.node_count==4u&&n[0].resource_id==n[1].resource_id);
 uint32_t ids[]={0x601u,0x602u,0x603u,TORK_NULL_ID};TorkAttachLiveNode live[4];uint32_t mapped[8];TorkAttachLiveGraph bound={0};
 CHECK(tork_attach_graph_bind_instances(&g,ids,4u,live,4u,mapped,8u,&bound)==1);CHECK(live[0].entry_index==0u&&live[1].entry_index==1u);CHECK(live[0].resource_id==live[1].resource_id);CHECK(live[0].entity_id==0x601u&&live[1].entity_id==0x602u);CHECK(mapped[0]==0x601u&&mapped[1]==0x601u);return 0;
}
static int test_build_failures_are_transactional(void){
 uint8_t b[2048];TorkAttach a;size_t z=make_fixture(b,0);CHECK(tork_attach_open(b,z,&a)==1);
 TorkAttachGraphNode n[4],nb[4];uint32_t e[8],eb[8];memset(n,0xa5,sizeof n);memcpy(nb,n,sizeof n);memset(e,0x5a,sizeof e);memcpy(eb,e,sizeof e);
 TorkAttachGraph out,before;memset(&out,0x3c,sizeof out);before=out;
 CHECK(tork_attach_graph_build(&a,n,3u,e,8u,&out)==-1);CHECK(memcmp(n,nb,sizeof n)==0&&memcmp(e,eb,sizeof e)==0&&memcmp(&out,&before,sizeof out)==0);
 CHECK(tork_attach_graph_build(&a,n,4u,e,3u,&out)==-1);CHECK(memcmp(n,nb,sizeof n)==0&&memcmp(e,eb,sizeof e)==0&&memcmp(&out,&before,sizeof out)==0);
 z=make_fixture(b,1);CHECK(tork_attach_open(b,z,&a)==1);CHECK(tork_attach_graph_build(&a,n,4u,e,8u,&out)==-1);CHECK(memcmp(n,nb,sizeof n)==0&&memcmp(e,eb,sizeof e)==0&&memcmp(&out,&before,sizeof out)==0);return 0;
}
static int test_binding_failures_are_transactional(void){
 uint8_t b[2048];TorkAttach a;TorkAttachGraphNode n[4];uint32_t e[8];TorkAttachGraph g={0};CHECK(open_graph(b,0,&a,n,e,&g));
 TorkAttachLiveNode live[4],lb[4];uint32_t mapped[8],mb[8];memset(live,0xa6,sizeof live);memcpy(lb,live,sizeof live);memset(mapped,0x6a,sizeof mapped);memcpy(mb,mapped,sizeof mapped);
 TorkAttachLiveGraph out,before;memset(&out,0x4b,sizeof out);before=out;uint32_t missing[]={TORK_NULL_ID,0x702u,0x703u,TORK_NULL_ID};
 CHECK(tork_attach_graph_bind_instances(&g,missing,4u,live,4u,mapped,8u,&out)==0);CHECK(memcmp(live,lb,sizeof live)==0&&memcmp(mapped,mb,sizeof mapped)==0&&memcmp(&out,&before,sizeof out)==0);
 uint32_t invalid[]={0x701u,0x702u,0x703u,0x704u};CHECK(tork_attach_graph_bind_instances(&g,invalid,4u,live,4u,mapped,8u,&out)==-1);CHECK(memcmp(live,lb,sizeof live)==0&&memcmp(mapped,mb,sizeof mapped)==0&&memcmp(&out,&before,sizeof out)==0);
 uint32_t valid[]={0x701u,0x702u,0x703u,TORK_NULL_ID};CHECK(tork_attach_graph_bind_instances(&g,valid,4u,live,3u,mapped,8u,&out)==-1);CHECK(memcmp(live,lb,sizeof live)==0&&memcmp(mapped,mb,sizeof mapped)==0&&memcmp(&out,&before,sizeof out)==0);
 TorkAttachGraph bad=g;e[0]=4u;CHECK(tork_attach_graph_bind_instances(&bad,valid,4u,live,4u,mapped,8u,&out)==-1);CHECK(memcmp(live,lb,sizeof live)==0&&memcmp(mapped,mb,sizeof mapped)==0&&memcmp(&out,&before,sizeof out)==0);return 0;
}
int main(void){int rc;if((rc=test_graph_build_and_live_binding())!=0)return rc;if((rc=test_repeated_resource_keeps_distinct_entries())!=0)return rc;if((rc=test_build_failures_are_transactional())!=0)return rc;if((rc=test_binding_failures_are_transactional())!=0)return rc;puts("Phase 51 attachment resource-instance graph tests: PASS");return 0;}
