#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14363d730.h"
#include "unsorted/140001000.h"
#include "unsorted/140014250.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/140b9d1d0.h"
#include "unsorted/140b9df50.h"
#include "unsorted/140b9e800.h"
#include "unsorted/141c97f30.h"
#include "unsorted/1431ad220.h"
#include "unsorted/14363d330.h"
#include "unsorted/144f11ef0.h"

void class_146484250__vf3(uint64_t a1, struct s_14363d730_1 *a2, uint64_t a3, struct s_14363d730_3 *a4, uint64_t a5)
{
    struct s_14363d730_35 *v1;
    struct s_14363d730_32 *v2;
    struct s_14363d730_33 *v3;
    struct s_14363d730_34 *v4;
    uint64_t v5;
    float v6;
    uint32_t v7, v10, v11;
    uint128_t v8;
    struct s_140212920_0 *v9;
    bool v12, v14;
    struct s_141c97f30_0 *v13;
    struct s_140b9f420_0 *v15;

    v1 = (struct s_14363d730_35 *)a5;
    v2 = (struct s_14363d730_32 *)a2->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14363d730_33 *)sub_144f12500(v2->f0x9c_32);
    v4 = (struct s_14363d730_34 *)a2->f0x10_64;
    if (v4 == NULL) {
        return;
    }
    v5 = VCALL(v4, 1)(v4, 0xd9e491d0);
    if (v3 == NULL || (uint8_t)v5 == 0) {
        return;
    }
    v6 = v4->f0x118_f32;
    v7 = v4->f0x10c_32;
    v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v6), (uint128_t)as_u32(v6), u128(0x3e0000003e000000, 0x3e0000003e000000));
    if (v7 == 2) {
        v9 = (struct s_140212920_0 *)sub_144f124c0(v3->f0x30_64, 0);
        sub_140212840(v9, a4->f0x50_64, v8, 0); return;
    }
    v10 = v1->f0x1b0_32;
    v11 = v1->f0x1c0_32;
    if (v7 == 1) {
        v12 = v10 == 0;
        v13 = (struct s_141c97f30_0 *)sub_144f124c0(v3->f0x30_64, 0);
        sub_1431b0680(v13, a4->f0x50_64, v8, v12 ? (uint32_t)4 : 16, v11, v12 ? v10 : 0x2f5f6b66);
    } else if (v7 == 0) {
        v14 = v10 == 0;
        v15 = (struct s_140b9f420_0 *)sub_144f124c0(v3->f0x30_64, 0);
        sub_140b9df50(v15, a4->f0x50_64, v8, v14 ? (uint32_t)32 : 128, v11, v14 ? v10 : 0x2f5f6b66);
    }
    return;
}
