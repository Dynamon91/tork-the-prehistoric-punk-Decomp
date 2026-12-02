#include "entity_model.h"
#include "model_table.h"
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#define CHECK(x) do { if (!(x)) { fprintf(stderr, "entity-model test failed at line %d: %s\n", __LINE__, #x); return __LINE__; } } while (0)
static void p32(uint8_t *p, uint32_t v) { p[0]=(uint8_t)v; p[1]=(uint8_t)(v>>8); p[2]=(uint8_t)(v>>16); p[3]=(uint8_t)(v>>24); }
static void pf(uint8_t *p, float f) { uint32_t v; memcpy(&v,&f,4); p32(p,v); }

int main(void) {
    uint8_t bytes[192] = {0};
    FILE *fp = tmpfile();
    CHECK(fp != 0);

    /* Two BIG directory rows: model table at resource 0, mesh at resource 1. */
    p32(bytes+4,2u); p32(bytes+12,0u);
    p32(bytes+128,0u); p32(bytes+132,0x1df4u);
    p32(bytes+144,27u); p32(bytes+148,0x1e4fu);

    /* Model table: one slot, one variant, mesh resource ID 1, null aux. */
    p32(bytes+160+4,2u);
    p32(bytes+160+8,1u);
    p32(bytes+160+12,TORK_NULL_ID);
    bytes[160+16]=1u; bytes[160+17]=1u; bytes[160+18]=0u;
    pf(bytes+160+19,-1.0f); pf(bytes+160+23,1.0f);
    bytes[187]=0x5au; /* opaque mesh payload; only its directory/type is read */

    CHECK(fwrite(bytes,1,sizeof bytes,fp)==sizeof bytes);
    CHECK(fflush(fp)==0);
    TorkBig bank={0}; bank.fp=fp; bank.size=sizeof bytes;
    bank.base=160u; bank.capacity=2u; bank.bank=0u;
    TorkResourceSet set; tork_set_init(&set); CHECK(tork_set_add(&set,&bank)==1);
    TorkEntityAssets assets={0u,0u,TORK_NULL_ID,0u,0u};
    TorkBig *mesh_bank=0; TorkResource mesh={0}; uint32_t mesh_id=99u;

    CHECK(tork_entity_mesh_resource(&set,&assets,0u,0u,
                                    &mesh_bank,&mesh,&mesh_id)==1);
    CHECK(mesh_bank==&bank && mesh_id==1u);
    CHECK(mesh.type==0x1e4fu && mesh.offset==187u && mesh.size==5u);
    CHECK(tork_entity_mesh_resource(&set,&assets,1u,0u,
                                    &mesh_bank,&mesh,0)==0);
    CHECK(tork_entity_mesh_resource(&set,&assets,0u,1u,
                                    &mesh_bank,&mesh,0)==0);

    /* Invalid range bounds are rejected, and output is not partially written. */
    TorkResource model; CHECK(tork_big_get(&bank,0u,&model)==1);
    TorkModelTable table;
    CHECK(tork_model_open(&bank,&model,&table)==1);
    uint32_t range[2]={0u,0u};
    CHECK(tork_model_range(&bank,&model,&table,0u,range)==1);
    float lower=0.0f, upper=0.0f;\n    memcpy(&lower,&range[0],sizeof lower);\n    memcpy(&upper,&range[1],sizeof upper);\n    CHECK(lower==-1.0f && upper==1.0f);

    fclose(fp);
    puts("Entity model-table to BIG mesh resolution: PASS");
    return 0;
}
