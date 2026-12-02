#include "entity_model.h"
#include "model_table.h"
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#define CHECK(x) do { if (!(x)) { fprintf(stderr, "entity-model test failed at line %d: %s\n", __LINE__, #x); return __LINE__; } } while (0)
static void p32(uint8_t *p, uint32_t v) { p[0]=(uint8_t)v; p[1]=(uint8_t)(v>>8); p[2]=(uint8_t)(v>>16); p[3]=(uint8_t)(v>>24); }
static void pf(uint8_t *p, float f) { uint32_t v; memcpy(&v,&f,4); p32(p,v); }
static void row(uint8_t *bytes, unsigned index, uint32_t offset, uint32_t type) {
    p32(bytes+128+16*index,offset);
    p32(bytes+132+16*index,type);
}
static void model(uint8_t *data, uint32_t mesh_id, uint32_t rig_id) {
    p32(data+4,2u); p32(data+8,mesh_id); p32(data+12,rig_id);
    data[16]=1u; data[17]=1u; data[18]=0u;
    pf(data+19,-1.0f); pf(data+23,1.0f);
}
static void entity(uint8_t *data, uint32_t model_id, uint32_t bank_id) {
    p32(data+4,2u); p32(data+8,model_id); p32(data+12,bank_id);
}

int main(void) {
    uint8_t bytes[340] = {0};
    FILE *fp = tmpfile();
    CHECK(fp != 0);

    /* Resources 0-4 form one entity/model/mesh/rig/animation-bank chain.
     * Resources 5-6 add a second, ambiguous model for the same rig. */
    p32(bytes+4,7u); p32(bytes+12,0u);
    row(bytes,0,0u,0x1df4u); row(bytes,1,27u,0x1e4fu);
    row(bytes,2,32u,0x1c2fu); row(bytes,3,48u,0x4d65u);
    row(bytes,4,49u,0x462u); row(bytes,5,57u,0x1df4u);
    row(bytes,6,84u,0x1c2fu);

    const uint32_t base=240u;
    model(bytes+base,1u,3u);
    bytes[base+27]=0x5au; /* opaque mesh payload; only its directory/type is read */
    entity(bytes+base+32,0u,4u);
    bytes[base+48]=0x5au; /* opaque rig payload */
    p32(bytes+base+49+4,0u); /* empty animation-bank reference list */
    model(bytes+base+57,1u,3u);
    entity(bytes+base+84,5u,4u);

    CHECK(fwrite(bytes,1,sizeof bytes,fp)==sizeof bytes);
    CHECK(fflush(fp)==0);
    TorkBig bank={0}; bank.fp=fp; bank.size=sizeof bytes;
    bank.base=base; bank.capacity=5u; bank.bank=0u;
    TorkResourceSet set; tork_set_init(&set); CHECK(tork_set_add(&set,&bank)==1);

    TorkEntityAssets assets={0};
    CHECK(tork_entity_find_by_rig(&set,3u,&assets)==1);
    CHECK(assets.entity==2u && assets.model==0u && assets.rig==3u);
    CHECK(assets.bank==4u && assets.state_count==0u);

    TorkBig *mesh_bank=0; TorkResource mesh={0}; uint32_t mesh_id=99u;
    CHECK(tork_entity_mesh_resource(&set,&assets,0u,0u,
                                    &mesh_bank,&mesh,&mesh_id)==1);
    CHECK(mesh_bank==&bank && mesh_id==1u);
    CHECK(mesh.type==0x1e4fu && mesh.offset==base+27u && mesh.size==5u);
    CHECK(tork_entity_mesh_resource(&set,&assets,1u,0u,
                                    &mesh_bank,&mesh,0)==0);
    CHECK(tork_entity_mesh_resource(&set,&assets,0u,1u,
                                    &mesh_bank,&mesh,0)==0);

    TorkEntityAssets missing={0u,TORK_NULL_ID,TORK_NULL_ID,TORK_NULL_ID,0u};
    CHECK(tork_entity_find_by_rig(&set,99u,&missing)==0);
    CHECK(missing.model==TORK_NULL_ID);

    /* The model table keeps its independent range metadata validation. */
    TorkResource model_resource; CHECK(tork_big_get(&bank,0u,&model_resource)==1);
    TorkModelTable table;
    CHECK(tork_model_open(&bank,&model_resource,&table)==1);
    uint32_t range[2]={0u,0u};
    CHECK(tork_model_range(&bank,&model_resource,&table,0u,range)==1);
    float lower=0.0f, upper=0.0f;
    memcpy(&lower,&range[0],sizeof lower);
    memcpy(&upper,&range[1],sizeof upper);
    CHECK(lower==-1.0f && upper==1.0f);

    /* A second distinct model table for the same rig must not be guessed. */
    TorkEntityAssets unchanged=assets;
    bank.capacity=7u;
    CHECK(tork_entity_find_by_rig(&set,3u,&assets)==-1);
    CHECK(assets.entity==unchanged.entity && assets.model==unchanged.model);
    CHECK(tork_entity_find_by_rig(&set,TORK_NULL_ID,&assets)==-1);

    fclose(fp);
    puts("Entity model-table to BIG mesh resolution: PASS");
    return 0;
}
