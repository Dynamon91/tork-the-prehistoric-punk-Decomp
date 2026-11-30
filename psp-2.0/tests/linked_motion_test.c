#include "linked_motion.h"
#include <assert.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

static void flags(void) {
    TorkLinkedFlagPlan p;
    assert(tork_linked_flag_plan(0x80u, 0x280u, 0, &p));
    assert(!p.unchanged && !p.allocate && !p.release);
    assert(p.normalized == 0x280u);
    assert(tork_linked_flag_plan(0x80u, 0xac64u, 0, &p));
    assert(p.normalized & 1u);
    assert(p.allocate && p.post_allocation_pending);
    assert(!p.rebuild_on_800 && !p.reset_e4_e8 && !p.clear_fc && !p.snapshot_100);
    assert(tork_linked_flag_plan(0x81u, 0x80u, 1, &p));
    assert(p.release && !p.allocate && !p.post_allocation_pending);
    assert(!tork_linked_flag_plan(0x81u, 0x80u, 0, &p));
    assert(tork_linked_flag_plan(0x80u, 0x80u, 0, &p));
    assert(p.unchanged && !p.allocate && !p.release);
}
static void basis(void) {
    float m[16] = {1,0,0,0, 0,1,0,0, 0,0,1,0, 0,0,0,1};
    assert(tork_linked_scaled(m) == 0);
    m[0] = 2.0f;
    assert(tork_linked_scaled(m) == 1);
    m[0] = NAN;
    assert(tork_linked_scaled(m) == -1);
    assert(tork_linked_scaled(0) == -1);
}
static void rate(void) {
    float r[3] = {1.0f,-2.0f,0.0f};
    const float d[3] = {2.0f,4.0f,0.0f};
    int normalize = -1;
    assert(tork_linked_rate(r,d,0.0f,0.5f,1.0f,&normalize));
    assert(fabsf(r[0]-2.0f)<1e-6f);
    assert(fabsf(r[1])<1e-6f && fabsf(r[2])<1e-6f);
    assert(!normalize);
    float before[3]; memcpy(before,r,sizeof r);
    assert(!tork_linked_rate(r,d,0.0f,0.5f,0.0f,&normalize));
    assert(memcmp(before,r,sizeof r)==0);
    assert(!tork_linked_rate(r,d,NAN,0.5f,1.0f,&normalize));
    assert(memcmp(before,r,sizeof r)==0);
    r[0]=1e-8f;r[1]=-1e-8f;r[2]=0.0f;
    const float zero[3]={0,0,0};
    assert(tork_linked_rate(r,zero,0.0f,0.0f,1.0f,&normalize));
    assert(normalize);
}
int main(void) {
    flags(); basis(); rate();
    puts("Phase 47 linked-motion regression tests: PASS");
    return 0;
}
