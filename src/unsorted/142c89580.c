#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c89580.h"
#include "unsorted/140001000.h"
#include "unsorted/142c07d60.h"
#include "unsorted/142c0b210.h"
#include "unsorted/142c20060.h"
#include "unsorted/142c3ce30.h"
#include "unsorted/142c3f490.h"
#include "unsorted/143b13150.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eea0c0.h"

int32_t sub_142c89580(struct s_142c89580_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v8, *v24, *v28;
    uint128_t v2, v10, v15, v18, v19, v20, v25, v27, v29, v30, v31, v32;
    int32_t v3, v9;
    uint8_t v4;
    float v5, v13, v14, v23;
    struct s_142c89580_32 *v6;
    struct s_142c89580_33 *v7;
    uint64_t v11, v16, v26, v33, v34;
    bool v12;
    uint32_t v17, v21, v22;
    uint8_t local_178[128];
    uint8_t local_f8[128];

    v1 = (void *)a5;
    *(uint32_u *)a3 = 0xffffffff;
    *(uint128_t *)a4 = 0;
    *(uint32_u *)v1 = 0x3f000000;
    ((uint64_t (*)(FD_ANYARGS))sub_142c42290)(a1, 0,   &v2);
    v3 = a1->f0x828_32;
    v4 = !(as_f32((uint32_t)v2) >= 0.0f) | (v3 < 1);
    if (v4 == 0) {
        v5 = 1.0f - (float)v3 / (float)(int64_t)(uint64_t)*(uint32_u *)&g_149aa27f0;
        *(uint32_u *)v1 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < v5), 0, 32), insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f <= v5), 0, 32) & 0x3f800000, insert128(0x3f800000, as_u32(v5), 0, 32));
    }
    v6 = (struct s_142c89580_32 *)sub_142c424e0(a1->f0x10_64, (__clobbered_rdx & 0xffffffffffffff00) | v4);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_142c89580_33 *)sub_144eea0c0(v6->f0x9c_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (void *)v7 + 3248;
    if ((uint8_t)sub_142c0dc60(v8) == 0) {
        return 0;
    }
    *(uint64_u *)local_178 = 0;
    *(uint64_u *)&local_178[16] = 0x3f800000;
    *(uint64_u *)&local_178[24] = 0;
    *(uint64_u *)&local_178[32] = 0x3f80000000000000;
    *(uint64_u *)&local_178[40] = 0;
    *(uint64_u *)&local_178[48] = 0;
    *(uint64_u *)&local_178[56] = 0x3f800000;
    *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[96] = v256(0, 0, 0, 0);
    v9 = v7->f0xcc8_32;
    if (v9 < 1) {
        v10 = 0;
    } else {
        v11 = sub_142c07d60((uint32_t)v9, (uint32_t)((uint32_t)v9 + (uint64_t)v7->f0xcc0_32 - 1));
        v10 = *(uint32_u *)(v7->f0xcb8_64 + ((int64_t)(int32_t)v11 << 7) + 4);
    }
    *(uint64_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[16] = 0x3f800000;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[32] = 0x3f80000000000000;
    *(uint64_u *)&local_f8[40] = 0;
    *(uint64_u *)&local_f8[48] = 0;
    *(uint64_u *)&local_f8[56] = 0x3f800000;
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    v12 = (uint8_t)sub_142c0c6a0(v8, 0.0f, v10, local_f8) == 0;
    if (v12) {
        v13 = as_f32((uint32_t)v10);
    } else {
        v13 = f32_min_x86(as_f32((uint32_t)v10), *(float_u *)&local_f8[4]);
    }
    v14 = v13 * 0.015873017f;
    if (v12) {
        v15 = 0;
        v16 = 0;
        v17 = 64;
        do {
            if ((uint8_t)sub_143b15d80(v7, v15, local_178) != 0) {
                v18 = *(uint128_t *)&local_178[64];
                v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)(a2 + ((uint64_t)(uint32_t)v16 << 4)) = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
                v16 = (uint32_t)v16 + 1;
            }
            v15 = insert128(v15, as_u32(as_f32((uint32_t)v15) + v14), 0, 32);
            v17 = v17 - 1;
        } while (v17 != 0);
    } else {
        v20 = 0;
        v21 = 64;
        v16 = 0;
        do {
            if ((uint8_t)sub_143b15d80(v7, v20, local_178) == 0) goto continue_b17;
            v22 = *(uint32_u *)&local_178[116];
            if (v22 != 0 && (v21 == 1 || (v23 = as_f32((uint32_t)v20) - *(float_u *)&local_f8[4], v14 >= f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23)))) {
                v24 = *(ptr_u *)&local_178[120];
                v25 = 0;
                v26 = 0;
                v27 = 0;
                do {
                    v28 = v24 + v26;
                    v25 = v_fadd32x4(v25, *(uint128_u *)(v28 + 32));
                    v27 = v_fadd32x4(v27, *(uint128_u *)(v28 + 16));
                    v26 = v26 + 80;
                } while (((uint64_t)v22 << 4) + ((uint64_t)v22 << 6) != v26);
                v29 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v22);
                v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                *(uint128_t *)(a2 + ((uint64_t)(uint32_t)v16 << 4)) = v_fmul32x4(v25, v30);
                *(uint128_t *)a4 = v_fmul32x4(v27, v30);
                *(uint32_u *)a3 = v16;
                v16 = (uint32_t)(v16 + 1);
                goto L_b23;
            }
            v31 = *(uint128_t *)&local_178[64];
            v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(a2 + ((uint64_t)(uint32_t)v16 << 4)) = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
            v16 = (uint32_t)v16 + 1;
        continue_b17:
            v20 = insert128(v20, as_u32(as_f32((uint32_t)v20) + v14), 0, 32);
            v21 = v21 - 1;
        } while (v21 != 0);
    }
L_b23:
    *(uint32_u *)&local_f8[116] = 0;
    v33 = *(uint64_u *)&local_f8[120];
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    *(uint32_u *)&local_178[116] = 0;
    v34 = *(uint64_u *)&local_178[120];
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    return v16;
}
