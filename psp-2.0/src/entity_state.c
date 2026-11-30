#include "entity_state.h"
uint32_t tork_entity_flags_prefix(uint32_t current,uint32_t x){
    if(current==x)return x; /* dea4c: original early exit */
    if(x&0x40080u)x|=3u;
    if(x&0x8000u){if(x&8u)x|=0x80200u;else x&=~0x8000u;}
    if(!(x&0x200u))x&=0xffdfffdfu;
    return x;
}
unsigned tork_entity_set_kind(TorkEntityState*s,uint16_t x){
    if(!s)return 0;
    uint16_t old=s->kind;uint32_t f=s->flags;unsigned event=0;
    if(x&0x20u)x&=0xfffeu;
    if(x&1u)x&=0xffdfu;
    if(x&0x40u)x&=0xfffdu;
    if(x&2u)x&=0xffbfu;
    if((old^x)&0x40u){
        if(!(f&0x10000008u))x&=0xffbfu;
        if((x&0x40u)&&(old&2u))x&=0xfffdu;
        if(f&0x10000000u)event|=TORK_EVENT_RESET_LINKED;
    }
    if((old^x)&2u){
        if(!(f&0x10000008u))x&=0xfffdu;
        if((x&2u)&&(old&0x40u))x&=0xffbfu;
    }
    if((x&4u)&&(f&8u))s->physics28|=4u;
    if(f&0x144010u)x&=0xbfffu;
    s->kind=x;
    if((old^x)&0x4000u){
        unsigned hi=s->phase&0xf0u;
        if((x&0x4000u)&&hi<0x70u)s->phase=(uint8_t)((s->phase&15u)|0x70u);
        if(!(x&0x4000u)&&hi>0x30u)s->phase=(uint8_t)((s->phase&15u)|0x30u);
    }
    return event;
}
unsigned tork_entity_set_variant(TorkEntityState*s,uint8_t v){
    if(!s)return 0;
    s->variant=v;
    if(s->flags&8u){if(v&1u)s->physics28|=0x40u;else s->physics28&=0xbfu;}
    return (s->flags&0x10000000u)?TORK_EVENT_CLEAR_LINK_VARIANT:0;
}
int tork_entity_init_prefix(const TorkPlacement*p,uint32_t active,TorkEntityState*out,unsigned*event){
    if(!p||!out||!event)return -1;
    if(!tork_placement_gate(p,active))return 0;
    TorkEntityState s={0};s.phase=0x33;s.flags=tork_entity_flags_prefix(0,p->flags);
    *event=tork_entity_set_kind(&s,p->kind);s.variant=p->variant; /* loader writes directly */
    *out=s;return 1;
}
int tork_entity_dispatch_gate(uint32_t f,uint16_t kind,uint32_t pf,uint8_t pg,uint16_t mf,uint8_t mg){
    if(!(f&0x8000u))return 0;
    if(!!(mf&0x8000u)!=!!(pf&0x400u))return 0;
    if(pf&0x80000000u){
        if(mf&0x400u)return pg==mg;
        if(mf&0x10u)return 0;
    }else if(!(mf&0x10u)&&(mf&0x400u))return 0;
    if(kind&0x4000u){if(!(mf&8u))return 0;}
    else if(!(mf&1u))return 0;
    if((mf&0x80u)&&!(pf&0x20000u))return 0;
    return 1;
}
int tork_entity_links_init(TorkEntityLinks*s,uint32_t*buf,uint16_t capacity,uint8_t variant){
    if(!s||(!buf&&capacity))return 0;
    *s=(TorkEntityLinks){buf,0,0,capacity,variant};return 1;
}
int tork_entity_link_add(TorkEntityLinks*s,uint32_t id){
    if(!s)return -1;
    unsigned max=(s->variant&4u)?511u:255u,step=(s->variant&4u)?32u:8u;
    if(s->count>=max)return 0;
    if(s->count>=s->capacity){unsigned next=s->capacity+step;if(next>max)next=max;if(next>s->storage)return -1;s->capacity=(uint16_t)next;}
    s->items[s->count++]=id;return 1;
}
int tork_entity_link_remove(TorkEntityLinks*s,uint32_t id){
    if(!s)return -1;
    for(unsigned i=s->count;i>0;i--)if(s->items[i-1]==id){s->items[i-1]=s->items[--s->count];return 1;}
    return 0;
}
