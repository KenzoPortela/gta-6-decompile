#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14589c200.h"
#include "unsorted/140001000.h"
#include "unsorted/1400583f0.h"
#include "unsorted/140064010.h"
#include "unsorted/140067900.h"
#include "unsorted/140070be0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140300830.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/14108ad20.h"
#include "unsorted/141564c90.h"
#include "unsorted/1418b0070.h"
#include "unsorted/1418b0330.h"
#include "unsorted/1418b0370.h"
#include "unsorted/141bac8e0.h"
#include "unsorted/141bae1c0.h"
#include "unsorted/14337e4f0.h"
#include "unsorted/14337e5b0.h"
#include "unsorted/14337e670.h"
#include "unsorted/14337e730.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/1452f0240.h"
#include "unsorted/1454f4db0.h"

void sub_14589c200(struct s_14589c200_0 *a1)
{
    uint128_t xmm13;
    uint32_t v1, v4, v5, v18, v37, v38, v45;
    struct s_14589c200_33 *v2;
    struct s_14589c200_32 *v3;
    uint128_t v6, v7, v9, v13, v15, v26, v27, v28, v29, v30, v31;
    struct s_14589c200_34 *v8;
    float v10, v12, v14, v20, v21, v24, v32;
    struct s_14589c200_35 *v11;
    int32_t v16, v17;
    uint64_t v19, v22, v23, v25, v39, v40, v41, v42, v43;
    struct s_14589c200_36 *v33;
    struct s_14589c200_37 *v34;
    struct s_14589c200_38 *v35;
    uint16_t v36;
    void *v44;
    uint32_t local_1bc;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint32_t local_118;
    uint8_t local_108[64];

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14589c200_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v8 = (struct s_14589c200_34 *)sub_141bae1c0(a1->f0x8_32);
    if (v8 == NULL) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    local_128 = v6;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_128, 0,   &v9);
    v10 = v8->f0x4_f32;
    if (as_f32((uint32_t)v9) > v10 * v10) {
        return;
    }
    local_148 = v6;
    local_138 = u128(0x3f800000, 0x0);
    local_168 = v7;
    sub_1454f4db0(local_108, &local_148, &local_168, &local_138);
    local_118 = v8->f0x0_32;
    sub_14589c700(&local_118);
    v11 = (struct s_14589c200_35 *)sub_14108c650(v8->f0x8_32);
    if (v11 == NULL) {
        return;
    }
    if (0.0f >= v11->f0x4c_f32) {
        return;
    }
    v12 = *(float_u *)&g_14a9b050c * v8->f0xc_f32;
    local_158 = v6;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_158, 0,   &v13);
    if (as_f32((uint32_t)v13) >= v12 * v12) {
        return;
    }
    v14 = v8->f0x10_f32;
    if (v14 > 0.0f) {
        v15 = sub_144e8f130(v13, v11->f0x3c_32, v11->f0x40_32);
        v16 = v11->f0x44_8;
        v17 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v15), (float)(int32_t)(v11->f0x45_8 - (uint32_t)v16), (float)v16));
        if (v17 >= 1) {
            v18 = v17;
            do {
                v19 = *(uint64_u *)&g_14ab4e7c0;
                v20 = v11->f0x48_f32;
                v21 = 2.3841858e-7f * v20;
                v22 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
                v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
                v24 = -v20;
                v25 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
                *(uint64_u *)&g_14ab4e7c0 = v25;
                xmm13 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(xmm13, insert128(__clobbered_xmm5, as_u32(f32_fma(v21, (float)(int32_t)((uint32_t)v22 & 0x7fffff), v24)), 0, 32), 4, 5, 2, 3), insert128(__clobbered_xmm5, as_u32(f32_fma(v21, (float)(int32_t)((uint32_t)v23 & 0x7fffff), v24)), 0, 32), 0, 4, 2, 3), insert128(__clobbered_xmm5, as_u32(f32_fma(v21, (float)(int32_t)((uint32_t)v25 & 0x7fffff), v24)), 0, 32), 0, 1, 4, 3);
                v26 = v_fadd32x4(xmm13, v7);
                v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = rsqrtps(v29);
                v31 = v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
                v32 = v14 * v11->f0x4c_f32;
                local_198 = v6;
                local_1a8 = v6;
                local_178 = v31;
                local_188 = v_fmuladd32x4(v31, v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0), v6);
                sub_14108c750(0, 0, ((uint64_t)(&local_1a8)), &local_198, ((uint64_t)(&local_188)), ((uint64_t)(&local_178)), ((uint64_t)(v11)), (uint32_t)v15, 0, v14, 1, 0, 0xffffffff00000000);
                v18 = v18 - 1;
            } while (v18 != 0);
        }
    }
    if (v2 == NULL) {
        return;
    }
    v33 = (struct s_14589c200_36 *)sub_144da10f0(v2->f0x9c_32);
    if (v33 == NULL) {
        return;
    }
    v34 = (struct s_14589c200_37 *)sub_1452f0240(((struct s_14019bd30_0 *)(v33->f0x650_64)));
    if (v34 == NULL) {
        return;
    }
    v35 = (struct s_14589c200_38 *)sub_1418b0330(((struct s_1409a15b0_0 *)(v34->f0x5f0_64)));
    if (v35 == NULL) {
        return;
    }
    v36 = v35->f0x20_16;
    local_1bc = v36;
    if (v36 == 0) {
        return;
    }
    *(ptr_u *)&local_1b8[8] = ((char *)((void *)v8)) + 24;
    v37 = 0;
    do {
        v38 = *(uint32_u *)(((char *)(sub_140300cf0(((void *)(v35->f0x18_64)), v35->f0x20_16, v37))) + 48);
        ((struct class_1462f7170 *)((struct class_1462f7170 *)v2))->vf35(((struct s_1402c5990_0 *)(local_1b8)), v38, 0, 0);
        if (*(uint32_u *)local_1b8 == 0) goto continue_b28;
        v39 = *(uint64_u *)local_1b8;
        v40 = sub_14337e4f0(v39);
        v41 = sub_14337e5b0(v39);
        v42 = sub_14337e670(v39);
        v43 = sub_14337e730(v39);
        if (((uint8_t)v41 | (uint8_t)v40) != 0) {
            v44 = ((char *)((void *)v8)) + 20;
        } else {
            if (((uint8_t)v42 | (uint8_t)v43) != 1) goto continue_b28;
            v44 = *(ptr_u *)&local_1b8[8];
        }
        sub_141564c90(v2, *(uint32_u *)v44, 0.0, 1.0f, 0, 0, 0);
    continue_b28:
        v45 = v37 + 1;
        v37 = v45;
    } while (local_1bc != v37);
    return;
}

void sub_14589c700(void *a1)
{
    struct s_140b6c9d0_0 *v1;
    uint8_t local_28[24];

    v1 = (struct s_140b6c9d0_0 *)sub_14108d5b0(*(uint32_u *)a1, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e911f0(v1, local_28, ((char *)(a1)) + 16);
    sub_140b6c9d0(v1); return;
}
