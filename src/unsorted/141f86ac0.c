#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f86ac0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004b660.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/14013e470.h"
#include "unsorted/140194da0.h"
#include "unsorted/1405e5f00.h"
#include "unsorted/141063c80.h"
#include "unsorted/144da28f0.h"
#include "unsorted/145050850.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/14527f5c0.h"
#include "unsorted/1453bc3d0.h"

int32_t sub_141f86ac0(struct s_141f86ac0_0 *a1, struct s_141f86ac0_1 *a2)
{
    uint64_t v1, v3;
    uint8_t v2, v5, v7, v14, v15, v16, v18;
    struct s_141f86ac0_32 *v4;
    struct s_141f86ac0_33 *v6;
    float v8;
    uint128_t v9, v10, v12;
    struct s_141f86ac0_34 *v11, *v13;
    struct s_141063c80_0 *v17;
    uint128_t local_58;
    uint128_t local_48;

    v1 = sub_1450e1330(a1->f0x28_64, 163);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a2 == NULL) {
        a1->f0x11ce_8 = a1->f0x11ce_8 | 1;
        return v1;
    }
    v1 = sub_144da28f0(a2->f0x9c_32);
    if ((uint8_t)v1 == 0) {
        a1->f0x11ce_8 = a1->f0x11ce_8 | 1;
        return v1;
    }
    v2 = 1;
    v3 = sub_14527f5c0(a2, 0, 0, 1);
    v4 = (struct s_141f86ac0_32 *)sub_145050850(a1->f0x754_32, a1->f0x758_64, 0x2fd10230);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v4 = (struct s_141f86ac0_32 *)sub_140194da0(v4->f0x30_8);
        v5 = (uint8_t)(uint64_t)v4;
    }
    v6 = (struct s_141f86ac0_33 *)a1->f0x340_64;
    if (v6 != NULL) {
        v7 = a1->f0x11ce_8;
        if ((v7 & 1) != 0) {
            v4 = (struct s_141f86ac0_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | v7);
        } else {
            v4 = (struct s_141f86ac0_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | (((v7 & 2) >> 1) ^ (uint8_t)v3));
            v2 = (uint8_t)(uint64_t)v4;
        }
    }
    v8 = a1->f0x1054_f32;
    if ((v5 & (uint8_t)v3) != 1) {
        if (v2 != 0) {
            v9 = 0;
        } else {
            v9 = (uint128_t)as_u32(f32_fma(*(float_u *)&g_14abbef4c, -7.5f, v8));
        }
    } else if (v2 == 0) {
        v9 = (uint128_t)as_u32(f32_fma(*(float_u *)&g_14abbef4c, 7.5f, v8));
    } else {
        v9 = 0x3f800000;
    }
    v10 = ~insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v9))), 0, 32);
    if (f32_lessgreater(v8, as_f32((uint32_t)v10)) || f32_unordered(v8, as_f32((uint32_t)v10))) {
        a1->f0x1054_32 = v10;
        v4 = (struct s_141f86ac0_32 *)sub_1453bc3d0(v6);
        if (v4 != NULL) {
            local_48 = v_shuffle32x4((uint128_t)as_u32(v8), v10, -1, 4, -1, -1);
            v11 = (struct s_141f86ac0_34 *)v4->f0x8_64;
            ((int8_t (*)(FD_ANYARGS))sub_14013e470)(v4->f0x0_64, v11->f0x0_64, v11->f0x30_32, 0x364d3bdb, 0x423f, &local_48,   &v12);
            local_58 = v_shuffle32x4(v12, (uint128_t)a1->f0x1054_32, -1, 4, -1, -1);
            v13 = (struct s_141f86ac0_34 *)v4->f0x8_64;
            v4 = (struct s_141f86ac0_32 *)sub_14013e470(v4->f0x0_64, v13->f0x0_64, v13->f0x30_32, 0x364d3bdb, 0xac92, &local_58);
            v6 = (struct s_141f86ac0_33 *)a1->f0x340_64;
        }
    }
    v14 = a1->f0x11ce_8;
    v15 = v14;
    v16 = (v14 & 2) == 0;
    v17 = (struct s_141063c80_0 *)(((uint64_t)v4 & 0xffffffffffffff00) | (v16 ^ (uint8_t)v3));
    if (v16 == (uint8_t)v3 && v6->f0x30_8 == 4) {
        v17 = (struct s_141063c80_0 *)sub_1405e5f00(v6->f0x9c_32);
        if (v17 != NULL) {
            v17 = (struct s_141063c80_0 *)sub_141063c80(v17, 1, 1);
            v6 = (struct s_141f86ac0_33 *)a1->f0x340_64;
            v15 = a1->f0x11ce_8;
        }
    }
    v18 = v6 == NULL;
    a1->f0x11ce_8 = ((uint8_t)v3 << 1) | v18 | (v15 & 0xfc);
    return ((uint64_t)v17 & 0xffffffffffffff00) | v18;
}
