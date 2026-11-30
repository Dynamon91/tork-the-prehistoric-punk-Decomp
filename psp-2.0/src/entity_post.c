#include "entity_post.h"
#include <string.h>
#include <math.h>
static uint32_t u32(const uint8_t*p){return (uint32_t)p[0]|(uint32_t)p[1]<<8|(uint32_t)p[2]<<16|(uint32_t)p[3]<<24;}
static float f32(const uint8_t*p){uint32_t x=u32(p);float f;memcpy(&f,&x,4);return f;}
static int post_from_init(const void*v,size_t n,const TorkEntityExtended*init,int rc,TorkEntityPost*out){
 if(!out||!init||rc<0)return -1;
 TorkEntityPost p={0};TorkPlacement place;
 if(!tork_placement(v,n,&place))return -1;
 p.init=*init;p.final_ref=TORK_NULL_ID;p.refs_used=p.init.config.refs_used;
 if(rc==1&&(place.flags&0x10000000u)){
  p.final_present=1;
  if(!tork_config_ref(v,n,p.refs_used++,&p.final_ref))return -1;
 }
 if(p.refs_used>place.refs||p.init.config.bytes_end>n)return -1;
 p.tail_refs=place.refs-p.refs_used;p.tail_bytes=(uint32_t)(n-p.init.config.bytes_end);*out=p;return rc;
}
int tork_entity_post(const void*v,size_t n,TorkEntityPost*out){
 TorkEntityExtended init;int rc=tork_entity_extended(v,n,&init);
 return post_from_init(v,n,&init,rc,out);
}
static int read_entry(const TorkAttach*a,size_t *o,uint32_t *ri,TorkAttachEntry*out){
 if(*o>a->size||a->size-*o<44)return 0;
 const uint8_t*d=a->data;size_t p=*o;TorkAttachEntry e={0};e.offset=(uint32_t)p;e.kind=u32(d+p);e.key=u32(d+p+4);e.ref=TORK_NULL_ID;for(unsigned i=0;i<9;i++)e.words[i]=u32(d+p+8+4*i);p+=44;
 if(e.kind==1||e.kind==4){if(*ri>=a->refs)return 0;e.ref=u32(d+8+4*(size_t)(*ri));(*ri)++;}
 if(e.kind==4){if(a->size-p<27)return 0;for(unsigned i=0;i<4;i++)e.extra[i]=u32(d+p+4*i);e.link_count=d[p+16];e.link_offset=(uint32_t)(p+17);size_t extra=27+4*(size_t)e.link_count;if(extra>a->size-p)return 0;size_t z=p+17+4*(size_t)e.link_count;e.extra[4]=((uint32_t)d[z]|(uint32_t)d[z+1]<<8)&~1u; /* original clears bit zero */ e.extra[5]=u32(d+z+2);e.extra[6]=u32(d+z+6);e.extra[7]=(uint32_t)d[z]|(uint32_t)d[z+1]<<8;p+=extra;}
 else if(e.kind!=1&&e.kind!=3)return 0;
 e.bytes=(uint32_t)(p-*o);*o=p;*out=e;return 1;
}
int tork_attach_open(const void*v,size_t n,TorkAttach*out){
 if(!v||!out||n<9||n>UINT32_MAX)return 0;
 const uint8_t*d=v;uint32_t r=u32(d+4);if(r>(n-9)/4)return 0;size_t p=8+4*(size_t)r;TorkAttach a={d,n,d[p],r,(uint32_t)(p+1)};p++;uint32_t ri=0;TorkAttachEntry e;
 for(uint32_t j=0;j<a.count;j++)if(!read_entry(&a,&p,&ri,&e))return 0;
 if(p!=n||ri!=r)return 0;
 *out=a;return 1;
}
int tork_attach_entry(const TorkAttach*a,uint32_t i,TorkAttachEntry*out){if(!a||!out||i>=a->count)return 0;size_t o=a->start;uint32_t r=0;for(uint32_t j=0;j<=i;j++)if(!read_entry(a,&o,&r,out))return 0;return 1;}
int tork_attach_link(const TorkAttach*a,uint32_t i,uint32_t link,uint32_t*out){TorkAttachEntry e;if(!out||!tork_attach_entry(a,i,&e)||link>=e.link_count)return 0;uint32_t k=u32(a->data+e.link_offset+4*(size_t)link);for(uint32_t j=0;j<i;j++){TorkAttachEntry x;if(!tork_attach_entry(a,j,&x))return 0;if(x.key==k){*out=j;return 1;}}return 0;}
int tork_post_load_attach(const TorkResourceSet*s,const TorkEntityPost*p,void*buf,size_t cap,TorkAttach*out){if(!s||!p||!buf||!out)return -1;if(!p->final_present||p->final_ref==TORK_NULL_ID)return 0;TorkBig*b;TorkResource r;size_t n;if(!tork_set_resolve(s,p->final_ref,&b,&r)||r.type!=0x4cd8||!tork_set_read(s,p->final_ref,buf,cap,&n)||!tork_attach_open(buf,n,out))return -1;return 1;}
void tork_original_bounds_union(float d[6],const float s[6]){for(unsigned i=0;i<3;i++){if(s[i]<d[i])d[i]=s[i];if(s[i+3]>d[i+3])d[i+3]=s[i+3];}}
int tork_post_local_bounds(const void*v,size_t n,const TorkEntityPost*p,float out[6]){if(!v||!p||!out)return -1;uint32_t o=p->init.config.bounds_offset;if(!o)return 0;TorkPlacement pl;if(o>n||n-o<24||!tork_placement(v,n,&pl))return -1;float x[6];for(unsigned i=0;i<6;i++){x[i]=f32((const uint8_t*)v+o+4*i)-pl.m[12+i%3];if(!isfinite(x[i]))return -1;}for(unsigned i=0;i<3;i++)if(x[i]>x[i+3])return -1;memcpy(out,x,sizeof x);return 1;}

int tork_scene_entity_post(const TorkResourceSet*s,const void*list,size_t len,uint32_t slot,uint32_t mask,void*buf,size_t cap,void*attach,size_t attach_cap,TorkSceneEntityPost*out){
 if(!out||!attach||attach==buf)return -1;
 TorkSceneEntityPost x={0};int rc=tork_scene_entity_extended(s,list,len,slot,mask,buf,cap,&x.entity);
 if(rc!=1)return rc;
 TorkBig*b;TorkResource r;
 if(!tork_set_resolve(s,x.entity.prefix.entity,&b,&r))return -1;
 if(post_from_init(buf,r.size,&x.entity.extended,x.entity.serialized_phase_read,&x.post)<0)return -1;
 x.has_attachment=tork_post_load_attach(s,&x.post,attach,attach_cap,&x.attachment);
 x.has_bounds=tork_post_local_bounds(buf,r.size,&x.post,x.local_bounds);
 if(x.has_attachment<0||x.has_bounds<0)return -1;
 *out=x;return 1;
}

static unsigned attachment_link_limit(uint8_t variant) {
 return (variant & 4u) ? 511u : 255u;
}

/* Materialize the serialized type-4 key list as attachment-table indices.
 * The two-pass lookup ensures missing/forward keys and insufficient backing
 * are rejected before either the caller's vector or its storage is modified. */
int tork_attach_entry_links(const TorkAttach *a,uint32_t entry_index,
                            uint8_t variant,uint32_t *storage,
                            uint16_t storage_capacity,TorkEntityLinks *out) {
 TorkAttachEntry entry;
 TorkEntityLinks candidate;
 unsigned limit,step,required;
 uint32_t target;
 if(!a||!a->data||!out||!tork_attach_entry(a,entry_index,&entry))return -1;
 if(entry.kind!=4u)return 0;
 limit=attachment_link_limit(variant);
 step=(variant&4u)?32u:8u;
 if(entry.link_count>limit)return -1;
 required=entry.link_count?((entry.link_count+step-1u)/step)*step:0u;
 if(required>limit)required=limit;
 if(required>storage_capacity||(storage_capacity&&!storage))return -1;
 for(uint32_t i=0;i<entry.link_count;i++)
  if(!tork_attach_link(a,entry_index,i,&target))return -1;
 if(!tork_entity_links_init_bounded(&candidate,storage,0,
                                    storage_capacity,variant))return -1;
 for(uint32_t i=0;i<entry.link_count;i++){
  if(!tork_attach_link(a,entry_index,i,&target)||
     tork_entity_link_add(&candidate,target)!=1)return -1;
 }
 *out=candidate;
 return 1;
}

int tork_scene_post_attachment_links(const TorkSceneEntityPost *scene,
                                     uint32_t attachment_entry,
                                     uint8_t variant,uint32_t *storage,
                                     uint16_t storage_capacity,
                                     TorkEntityLinks *out) {
 if(!scene||!out||scene->has_attachment<0||scene->has_attachment>1)return -1;
 if(!scene->has_attachment)return 0;
 return tork_attach_entry_links(&scene->attachment,attachment_entry,variant,
                                storage,storage_capacity,out);
}


static int attach_graph_valid(const TorkAttachGraph *g) {
 uint32_t cursor=0;
 if(!g||g->node_count>g->node_capacity||g->link_count>g->link_capacity||
    (g->node_count&&!g->nodes)||(g->link_count&&!g->links))return 0;
 for(uint32_t i=0;i<g->node_count;i++){
  const TorkAttachGraphNode *n=&g->nodes[i];
  if(n->entry_index!=i||n->first_link!=cursor||cursor>g->link_count||
     n->link_count>g->link_count-cursor||n->has_resource>1u)return 0;
  if(n->kind!=1u&&n->kind!=3u&&n->kind!=4u)return 0;
  if((n->has_resource!=0u)!=(n->resource_id!=TORK_NULL_ID))return 0;
  if((n->kind==3u&&n->has_resource)||(n->kind!=4u&&n->link_count))return 0;
  for(uint32_t j=0;j<n->link_count;j++)
   if(g->links[cursor+j]>=i)return 0;
  cursor+=n->link_count;
 }
 return cursor==g->link_count;
}

/* Materialize each serialized attachment record as a stable graph node.
 * The resource ID is copied from that record's reference-array slot. A node
 * index is never rewritten as a resource ID or a runtime entity ID. */
int tork_attach_graph_build(const TorkAttach *a,TorkAttachGraphNode *nodes,
                            uint32_t node_capacity,uint32_t *links,
                            uint32_t link_capacity,TorkAttachGraph *out) {
 uint32_t required=0;
 TorkAttachGraph candidate;
 if(!a||!a->data||!out)return -1;
 if(a->count>node_capacity||(a->count&&!nodes))return -1;
 for(uint32_t i=0;i<a->count;i++){
  TorkAttachEntry e;
  if(!tork_attach_entry(a,i,&e))return -1;
  if(e.kind!=4u&&e.link_count)return -1;
  if(e.link_count>UINT32_MAX-required)return -1;
  for(uint32_t j=0;j<e.link_count;j++){
   uint32_t target;
   if(!tork_attach_link(a,i,j,&target)||target>=i)return -1;
  }
  required+=e.link_count;
 }
 if(required>link_capacity||(required&&!links))return -1;
 candidate.nodes=nodes;candidate.node_capacity=node_capacity;
 candidate.links=links;candidate.link_capacity=link_capacity;
 candidate.node_count=a->count;candidate.link_count=required;
 uint32_t cursor=0;
 for(uint32_t i=0;i<a->count;i++){
  TorkAttachEntry e;
  if(!tork_attach_entry(a,i,&e))return -1;
  TorkAttachGraphNode n;
  n.entry_index=i;n.key=e.key;n.resource_id=e.ref;
  n.first_link=cursor;n.link_count=(uint16_t)e.link_count;
  n.kind=(uint8_t)e.kind;
  n.has_resource=(uint8_t)((e.kind==1u||e.kind==4u)&&e.ref!=TORK_NULL_ID);
  if(!n.has_resource)n.resource_id=TORK_NULL_ID;
  nodes[i]=n;
  for(uint32_t j=0;j<e.link_count;j++){
   uint32_t target;
   if(!tork_attach_link(a,i,j,&target))return -1;
   links[cursor++]=target;
  }
 }
 *out=candidate;
 return 1;
}

/* Bind graph nodes to runtime-created entity instances. The caller supplies
 * one ID per attachment entry, indexed by entry index. Resource IDs are not
 * assumed to be entity IDs; resource-backed non-entity entries may stay null.
 * A missing linked target returns 0 (unresolved); invalid input returns -1.
 * No caller storage is written unless the complete mapping can be produced. */
int tork_attach_graph_bind_instances(const TorkAttachGraph *g,
                                     const uint32_t *entity_ids,
                                     uint32_t entity_id_count,
                                     TorkAttachLiveNode *nodes,
                                     uint32_t node_capacity,
                                     uint32_t *links,uint32_t link_capacity,
                                     TorkAttachLiveGraph *out) {
 TorkAttachLiveGraph candidate;
 if(!out||!attach_graph_valid(g))return -1;
 if(entity_id_count!=g->node_count||(g->node_count&&!entity_ids)||
    g->node_count>node_capacity||(g->node_count&&!nodes)||
    g->link_count>link_capacity||(g->link_count&&!links))return -1;
 for(uint32_t i=0;i<g->node_count;i++){
  const TorkAttachGraphNode *n=&g->nodes[i];
  if(!n->has_resource&&entity_ids[i]!=TORK_NULL_ID)return -1;
 }
 for(uint32_t i=0;i<g->node_count;i++){
  const TorkAttachGraphNode *n=&g->nodes[i];
  for(uint32_t j=0;j<n->link_count;j++){
   uint32_t target=g->links[n->first_link+j];
   if(entity_ids[target]==TORK_NULL_ID)return 0;
  }
 }
 candidate.nodes=nodes;candidate.node_capacity=node_capacity;
 candidate.links=links;candidate.link_capacity=link_capacity;
 candidate.node_count=g->node_count;candidate.link_count=g->link_count;
 for(uint32_t i=0;i<g->node_count;i++){
  const TorkAttachGraphNode *src=&g->nodes[i];
  TorkAttachLiveNode dst;
  dst.entry_index=src->entry_index;dst.key=src->key;
  dst.resource_id=src->resource_id;dst.entity_id=entity_ids[i];
  dst.first_link=src->first_link;dst.link_count=src->link_count;
  dst.kind=src->kind;dst.has_resource=src->has_resource;
  nodes[i]=dst;
 }
 for(uint32_t i=0;i<g->link_count;i++)
  links[i]=entity_ids[g->links[i]];
 *out=candidate;
 return 1;
}
