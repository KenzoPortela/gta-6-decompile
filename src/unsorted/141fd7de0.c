#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd7de0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002d130.h"
#include "unsorted/1400c0460.h"
#include "unsorted/141d55530.h"
#include "unsorted/144dd1230.h"

uint64_t sub_141fd7de0(struct s_141fd7de0_0 *a1)
{
    uint32_t v1, v2, v6, v7, v8, v9;
    struct s_141fd7de0_32 *v3;
    struct s_141fd7de0_33 *v4;
    float v5;

    v1 = a1->f0x14_32;
    v2 = (uint32_t)((v1 & 0xfffbffff) + ((uint64_t)(v1 & 0x20000) << 1)) & *(uint32_u *)&g_147c32c70;
    a1->f0x14_32 = v2;
    if (0.0f > a1->f0x4b4_f32) {
        a1->f0x4b4_32 = 0;
    }
    v3 = (struct s_141fd7de0_32 *)a1->f0x28_64;
    if (v3->f0x156_8 != 1) {
        return (uint64_t)v3;
    }
    v4 = (struct s_141fd7de0_33 *)sub_144dd1230(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v4 != NULL) {
        v5 = v4->f0x44_f32;
        if (v5 == 1.0f) goto L_b7;
    }
    if (a1->f0x4c0_32 == 0) {
        v6 = a1->f0x10_32 & 0xffff7fff;
        a1->f0x10_32 = v6;
        if ((v2 >> 11) & 1) {
            a1->f0x4e4_32 = *(uint32_u *)&g_14abbef40;
            v7 = v6;
        } else {
            v7 = v6;
        }
        a1->f0x14_32 = (v2 & 0xfffff7ff) | ((v7 >> 4) & 0x800);
        return (uint64_t)a1;
    }
L_b7:
    v8 = a1->f0x10_32 | 0x8000;
    a1->f0x10_32 = v8;
    if ((v2 >> 11) & 1) {
        v7 = v8;
    } else {
        v9 = *(uint32_u *)&g_14abbef40;
        if (v9 <= a1->f0x4e4_32 + 500) {
            v7 = v8;
        } else {
            a1->f0x4e8_32 = v9;
            v7 = v8;
        }
    }
    a1->f0x14_32 = (v2 & 0xfffff7ff) | ((v7 >> 4) & 0x800);
    return (uint64_t)a1;
}
