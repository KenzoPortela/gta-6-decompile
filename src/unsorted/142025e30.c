#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142025e30.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140049600.h"
#include "unsorted/140080df0.h"
#include "unsorted/14061ba90.h"
#include "unsorted/141259440.h"
#include "unsorted/141280730.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/145311f50.h"

uint64_t sub_142025e30(void *a1, struct s_142025e30_1 *a2, struct s_142025e30_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint128_t v1, v2, v13, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v41, v42, v43, v44;
    struct s_142025e30_32 *v3;
    struct s_142025e30_33 *v4;
    float v5, v8, v9, v10, v17, v45;
    uint64_t v6, v7, v11, v14, v47, v48;
    int32_t v12, v15, v16;
    uint32_t v18;
    uint8_t v19;
    struct s_14125aa30_0 *v40;
    struct s_142025e30_34 *v46;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[41];
    uint8_t local_f8[41];
    uint8_t local_c8[32];

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a4;
    v3 = (struct s_142025e30_32 *)a8;
    v4 = (struct s_142025e30_33 *)a6;
    local_138 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_138, &local_148);
    a2->f0x10_64 = 0x3f00000000000000;
    a2->f0x18_64 = 0;
    a2->f0x0_64 = v4->f0x40_64;
    if ((void *)&a2->f0x10_64 != v3) {
        a2->f0x10_64 = v3->f0x0_64;
        a2->f0x18_64 = v3->f0x8_64;
    }
    v5 = v4->f0x20_f32;
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    a2->f0xc_f32 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), (v4->f0x24_f32 - v5) * 3.051851e-5f, v5);
    v8 = v4->f0x30_f32;
    v9 = v4->f0x34_f32;
    if (v8 > v9) {
        v10 = v9 + 360.0f;
        if (!(v10 >= v8)) {
            v11 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
            *(uint64_u *)&g_146df5b88 = v11;
            v12 = (uint32_t)v11 & 0x7fff;
            v13 = (uint128_t)as_u32(f32_fma((float)v12, (v9 - v8) * 3.051851e-5f, v8));
            v14 = (uint32_t)v12;
        } else {
            v11 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
            *(uint64_u *)&g_146df5b88 = v11;
            v15 = (uint32_t)v11 & 0x7fff;
            v13 = sub_14061ba90(f32_fma((float)v15, (v10 - v8) * 3.051851e-5f, v8));
            v14 = (uint32_t)v15;
        }
    } else {
        v11 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        *(uint64_u *)&g_146df5b88 = v11;
        v16 = (uint32_t)v11 & 0x7fff;
        v13 = (uint128_t)as_u32(f32_fma((float)v16, (v9 - v8) * 3.051851e-5f, v8));
        v14 = (uint32_t)v16;
    }
    if (v4->f0x4c_8 != 0) {
        v17 = as_f32((uint32_t)v13);
        a2->f0x8_f32 = v17;
        return v14;
    }
    if (a7 - 3 <= 2) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v18 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
            v19 = ~(uint8_t)v18;
            if ((v19 & 7) != 0) {
                v20 = (uint128_t)as_u32(as_f32((uint32_t)v13) * 0.017453292f);
                v21 = (uint128_t)as_u32(as_f32((uint32_t)v13) * 0.01111111f);
                v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                v23 = (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v24 = v_ftosi_rtz32x4(v_fadd32x4(v22, v23));
                v25 = v_sitof32x4(v24);
                v26 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v20, v20, 0, 0, 0, 0)));
                v27 = v_fmul32x4(v26, v26);
                v28 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
                v29 = v24 & u128(0x100000001, 0x100000001);
                v30 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v31 = v_select32x4(v_eq32x4(v29, 0), v28, v30);
                v32 = v_select32x4(v_sub32x4(0, v29), v28, v30);
                v33 = v_fmul32x4(v2, v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v34 = v_fmul32x4(v2, v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v35 = v_shuffle32x4(v34, v34, 1, 0, 7, 7);
                v36 = v_shuffle32x4(v_fadd32x4(v33, v35), v_fsub32x4(v35, v33), 0, 5, 2, 3);
                v37 = v_fmul32x4(v_shuffle32x4(v36, v36, 1, 0, 6, 7), v_fsub32x4(local_148, v1));
                v38 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
                v39 = (uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))));
                v14 = ((uint64_t)v18 & 0xffffffffffffff00) | v19;
                v17 = as_f32((uint32_t)v_select32x4(v39, v38, v13));
                a2->f0x8_f32 = v17;
                return v14;
            }
        }
    }
    v40 = (struct s_14125aa30_0 *)a5;
    v41 = v_shuffle32x4(v2, 0, 0, 1, 6, 3);
    v42 = *(uint128_t *)v40;
    v43 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 2, 4, 7), 0x3f800000));
    *(uint128_t *)local_128 = v42;
    *(uint128_t *)&local_128[16] = v43;
    sub_14125aa30(v40, local_f8, local_128);
    if (*(uint8_t *)&local_f8[40] != 0) {
        v44 = *(uint32_u *)&local_f8[36];
    } else {
        v44 = 0;
    }
    *(uint128_t *)local_c8 = v42;
    *(uint128_t *)&local_c8[16] = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_14125aa30(v40, local_128, local_c8);
    if (*(uint8_t *)&local_128[40] == 0) {
        v45 = 0.0f;
    } else {
        v45 = *(float_u *)&local_128[36];
    }
    v46 = (struct s_142025e30_34 *)sub_145311f50(a3->f0x9c_32);
    if (v46 != NULL) {
        v47 = sub_1452cd160(v46, (uint32_t)(int16_t)v46->f0x2d4_16);
        if (v47 != 0) {
            v14 = sub_141280790(*(uint8_t *)(v47 + 136), *(uint8_t *)(v47 + 137));
            if ((uint32_t)v14 == 1 && v45 > 1.0f) {
                v17 = as_f32((uint32_t)v13 ^ 0x80000000);
                a2->f0x8_f32 = v17;
                return v14;
            }
            if ((uint32_t)v14 == 2 && as_f32((uint32_t)v44) > 1.0f) {
                v17 = as_f32((uint32_t)v13);
                a2->f0x8_f32 = v17;
                return v14;
            }
        }
    }
    v14 = v11 >> 32;
    v48 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + v14;
    *(uint64_u *)&g_146df5b88 = v48;
    v38 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v39 = insert128(v44, (uint32_t)-(int32_t)(f32_fma((float)(int32_t)((uint32_t)v48 & 0x7fff), 2.1362956e-5f, as_f32((uint32_t)v44) + -0.35f) < v45), 0, 32);
    v17 = as_f32((uint32_t)v_select32x4(v39, v38, v13));
    a2->f0x8_f32 = v17;
    return v14;
}
