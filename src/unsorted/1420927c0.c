#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420927c0.h"
#include "unsorted/140003340.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14051ab40.h"
#include "unsorted/140bc68d0.h"
#include "unsorted/141f81290.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1454c0f00.h"

uint64_t sub_1420927c0(struct s_1420927c0_0 *a1, void *a2)
{
    struct s_1420927c0_33 *v1;
    uint32_t v2, v4;
    uint8_t v3, v6;
    struct s_1420927c0_32 *v5;
    int64_t v7, v11;
    struct s_1420927c0_34 *v8;
    uint128_t v9, v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1420927c0_33 *)sub_140bc68d0(a1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2));
    v3 = ~(uint8_t)v2;
    if ((v3 & 7) == 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    }
    v4 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v5 = (struct s_1420927c0_32 *)sub_1454c0f00(v4);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x10_32 != 0;
    }
    v1 = (struct s_1420927c0_33 *)sub_14515d910(v4);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((int32_t)v1->f0x94_32 < 1) {
        return (uint64_t)v1;
    }
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v1->f0x98_64 + (v7 << 3));
        sub_14518ec10(v8->f0x1188_64, v8->f0x11a8_16, a1->f0x1b0_32);
        if (v6 == 0) {
            v9 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 96);
            local_68 = v9;
            sub_14051b850(v8, &local_88);
            v10 = v8->f0x1290_32;
            local_78 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v10, v10, 0, 0, 0, 0), local_88);
            sub_141f81290(v8, *(uint32_u *)(v8->f0x1180_64 + 60), &local_78, &local_68, 0xffffffff00000000, 1);
        }
        v11 = (int32_t)v1->f0x94_32;
        v7 = v7 + 1;
    } while (v7 < v11);
    return v11;
}
