#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438a04a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006d010.h"
#include "unsorted/140188d30.h"
#include "unsorted/14019bd30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216050.h"
#include "unsorted/140216220.h"
#include "unsorted/14028caa0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403797b0.h"
#include "unsorted/140379840.h"
#include "unsorted/140379cb0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/141157e30.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144fe3410.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14515d890.h"

uint64_t sub_1438a04a0(struct s_1438a04a0_0 *a1)
{
    uint64_t rax;
    uint8_t v1, v20;
    uint32_t v2, v10, v17, v18, v24, v25, v29, v38, v39, v40;
    struct s_1438a04a0_32 *v3;
    struct s_1438a04a0_33 *v4;
    struct s_144f3ea40_0 *v5;
    uint64_t v6, v7, v8, v9, v35, v36, v41, v42, v43;
    uint128_t v11, v12, v13, v21, v31;
    float v14, v16, v22, v23, v28, v32, v33;
    struct s_144fe3410_0 *v15;
    bool v19, v26, v27, v44;
    struct s_1438a04a0_34 *v30;
    struct s_1438a04a0_35 *v34;
    struct s_1438a04a0_36 *v37;
    uint8_t local_84[9];
    uint8_t local_78[8];
    uint8_t local_68[16];

    v1 = a1->f0xfa_8 - 9;
    if (v1 > 2) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_1438a04a0_32 *)sub_144db7a10(v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    if ((v3->f0x224_8 & 4) != 0) {
        return (uint64_t)v3;
    }
    v4 = (struct s_1438a04a0_33 *)sub_144fe39f0(v2);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (struct s_144f3ea40_0 *)v4->f0x90_64;
    v6 = sub_1408a3b20(v5, 571);
    if (v6 != 0) {
        return v6;
    }
    v7 = sub_1408a3b20(v5, 563);
    if (v7 != 0) {
        return v7;
    }
    sub_1403797b0(v4);
    v8 = *(uint64_u *)&g_146df5b88;
    v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_146df5b88 = v9;
    v10 = (uint32_t)v9 & 0x7fff;
    sub_144e40a00(v3, local_68);
    v11 = *(uint128_t *)local_68;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    VCALL(a1, 143)(a1, local_78, 0);
    v14 = f32_fma(*(float_u *)&local_78[4], *(float_u *)&local_68[4], *(float_u *)local_78 * *(float_u *)local_68);
    v15 = (struct s_144fe3410_0 *)sub_144ec2d10(a1->f0x9c_32);
    if (v15 == NULL) {
        v16 = as_f32(as_u32(v14) ^ 0x80000000);
        v17 = v10 < 0x3fff;
        v18 = v16 > v14;
        v19 = !(f32_max_x86(v16, v14) > 2.0f);
        v20 = v19 ? v17 : v18;
    } else {
        v21 = sub_144fe3410(v15);
        v22 = f32_max_x86(as_f32((uint32_t)(v21 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v21));
        if (!(v22 > 0.15f)) {
            v23 = as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000)));
            if (f32_max_x86(v23, v14) > 2.0f) {
                v20 = v23 > v14;
            } else {
                v24 = v10 < 0x3fff;
                v25 = as_f32((uint32_t)v21) > 0.0f;
                v26 = !(v22 > 0.1f);
                v20 = v26 ? v24 : v25;
            }
        } else {
            v20 = as_f32((uint32_t)v21) > 0.0f;
        }
    }
    v27 = 100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    if (v27) {
        v28 = 0.5f;
    } else {
        v28 = 1.0f;
    }
    v29 = a1->f0x9c_32;
    if (sub_144ec2d10(v29) != 0) {
        v30 = (struct s_1438a04a0_34 *)sub_144db7a10(v29);
        if (v30 != NULL) {
            v31 = sub_14515d890(v30->f0x460_32, v30->f0x464_32);
            v32 = as_f32((uint32_t)v31) * 0.01f;
            if (v32 != 0.0f) {
                v33 = as_f32((uint32_t)v31) * 0.0033333334f;
                v28 = as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v33 < 0.0f), 0, 32), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), insert128(0xbf4a3d71, as_u32(f32_fma(f32_min_x86(1.0f, v33), -0.79f, 0.8f)), 0, 32))) * v28;
            }
        }
    }
    *(uint32_u *)local_84 = (uint32_t)v20 ^ 0xb;
    *(uint32_u *)&local_84[4] = v27 ? (uint32_t)2500 : 5000;
    *(uint8_t *)&local_84[8] = 0;
    v34 = (struct s_1438a04a0_35 *)sub_140379cb0(((struct s_14006aff0_33 *)(local_84)), 0);
    v35 = *(uint64_u *)&g_146df5b88;
    v36 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
    *(uint64_u *)&g_146df5b88 = v36;
    v34->f0x2ac_f32 = f32_fma((float)(int32_t)((uint32_t)v36 & 0x7fff), 1.5259255e-5f, 0.45f);
    v34->f0x2a0_f32 = v28;
    v34->f0x298_8 = 1;
    v34->f0x2c4_32 = 0x2710;
    v34->f0x29a_8 = v20;
    v34->f0x258_8 = v34->f0x258_8 & 0x7f;
    v3 = (struct s_1438a04a0_32 *)sub_141157e30(v4, v34);
    if ((uint8_t)(uint64_t)v3 != 0) {
        return (uint64_t)v3;
    }
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v34))->dtor();
    v37 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v38 = ((uint64_t)v34 - v37->f0x0_64) / v37->f0x8_32;
    v39 = (*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) & 0xfffe0000) | v38;
    v40 = v39 < 0xfffe0000 ? v39 + 0x20000 : (v38 & 0x1ffff) | 0x20000;
    v41 = v37->f0x20_64;
    v37->f0x10_32 = v37->f0x10_32 - 1;
    v42 = v40 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v37->f0x28_64 + (v42 << 2)) = ((uint32_t)v41 & 0x1ffff) | (v40 & 0xfffe0000);
        v43 = v37->f0x20_64;
        v44 = v41 == v43;
        v37->f0x20_64 = v44 ? ((v41 & 0xffffffff00000000) | v42) + 0x100000000 : v43;
        v3 = (struct s_1438a04a0_32 *)(v44 ? v41 : v43);
        if (v41 != v43) {
            v41 = (uint64_t)v3;
        } else {
            break;
        }
    }
    if (v37->f0x18_64 != 0) {
        v3 = (struct s_1438a04a0_32 *)sub_140189080(v37, v34);
    }
    return (uint64_t)v3;
}
