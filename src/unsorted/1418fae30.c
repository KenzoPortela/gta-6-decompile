#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418fae30.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1401cd8e0.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/14102e070.h"
#include "unsorted/14102e100.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/145218a50.h"
#include "unsorted/145218ac0.h"
#include "unsorted/145218b70.h"
#include "unsorted/145218c40.h"
#include "unsorted/1453f8770.h"
#include "unsorted/1454355a0.h"

uint64_t sub_1418fae30(uint64_t a1, struct s_1418fae30_1 *a2, struct s_1418fae30_2 *a3)
{
    struct s_1454355c0_1 *v1;
    uint8_t v2, v8;
    uint32_t v3, v9;
    struct s_1418fae30_32 *v4;
    void *v5;
    uint64_t v6, v10;
    struct s_1418fae30_33 *v7;
    float v11;
    uint8_t local_54[4];
    uint64_t local_50;
    uint8_t local_48[10];

    v1 = (struct s_1454355c0_1 *)a2->f0x38_64;
    v2 = *(uint8_t *)(a3->f0x40_64 + 60);
    v3 = v2 != 255 ? (uint32_t)v2 : 0xffffffff;
    if (v1 != NULL) {
        sub_1454355a0(v1, 1);
        sub_14102e070(v1, -1.0f, 0, 1);
        v4 = (struct s_1418fae30_32 *)sub_144e258f0(a2);
        if (v4 != NULL) {
            v4->f0x1bc_8 = v4->f0x1bc_8 | 4;
            sub_144e25ab0(v4, local_48, v3);
            local_50 = 0;
            *(uint16_u *)&local_48[8] = 11;
            sub_1453f8770(v4, &local_50);
            v5 = (void *)sub_144e25a70(v4, v3);
            VCALL(v5, 124)(v5);
            v4->f0x18_8 = v4->f0x18_8 | 0x40;
        }
    }
    sub_145218ac0(&local_50, a2, v3);
    v6 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    sub_14102e100(a2, v3, v6);
    sub_145218a50(a2, v3, 0xbfdf66f3);
    sub_145218b70(a2, v3, 1.0f);
    sub_1405d3f90(a2, v3, 1.0f);
    v7 = (struct s_1418fae30_33 *)sub_1418fb010(a3->f0x8_64, *(uint8_t *)(a3->f0x40_64 + 61));
    if (v7 != NULL) {
        v8 = *(uint8_t *)(a3->f0x40_64 + 61);
        v9 = v8 != 255 ? (uint32_t)v8 : 0xffffffff;
        sub_145218ac0(local_54, a2, v9);
        sub_14102e100(a2, v9, v6);
        sub_145218a50(a2, v9, 0xc18ba058);
        sub_145218b70(a2, v9, 1.0f);
        v10 = sub_1405d3f90(a2, v9, 1.0f);
        v11 = v7->f0x88_f32;
        v7->f0x80_32 = as_u32(v11) ^ 0x80000000;
        v7->f0x84_f32 = 1.5707964f - v11;
        v7 = (struct s_1418fae30_33 *)v10;
    }
    return (uint64_t)v7;
}

uint64_t sub_1418fb010(uint64_t a1, uint8_t a2)
{
    return sub_145218f20(a1, a2 != 255 ? (uint32_t)a2 : 0xffffffff);
}
