#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d3ed70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401bc110.h"
#include "unsorted/140283720.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140577660.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144fe4920.h"

int8_t sub_143d3ed70(struct s_143d3ed70_0 *a1, struct s_143d3ed70_1 *a2, float a3)
{
    uint32_t v1, v4, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20;
    struct s_143d3ed70_32 *v2;
    struct s_143d3ed70_33 *v3;
    struct s_143d3ed70_35 *v5;
    void *v10, *v14, *v29;
    uint128_t v11, v15, v21, v22, v23, v30, v31, v32, v34, v35, v36, v37, v39;
    float v24, v25, v26, v27, v28, v33, v38;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a2->f0x9c_32;
    v2 = (struct s_143d3ed70_32 *)sub_144fe37f0(v1);
    v3 = (struct s_143d3ed70_33 *)sub_144db7a10(v1);
    v4 = v2->f0x30_32;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (void *)v2->f0x38_64;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & (v4 - 1);
            v14 = v10 + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v6) goto continue_143d3ee5f;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) {
                        v5 = NULL;
                        goto break_b11;
                    }
                    v5 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
                    goto break_b11;
                continue_143d3ee5f:
                    v20 = (v17 - 1) & v17;
                    v17 = v20;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v5 = NULL;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b11:
    sub_144e40a00(v3, &local_98);
    v21 = local_98;
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
    if (!(225.0f > v24)) {
        return 225.0f > v24;
    }
    if (100.0f > v24) {
        v25 = 1.0f;
    } else {
        v26 = as_f32(rsqrtss(as_u32(v24)));
        v27 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v26 * v26 * v24, -0.5f, 0.5f), v26, v26) * v24), 0, 32))) * 0.2f;
        if (!(v27 + -2.0f > 0.0f)) {
            v25 = 1.0f;
        } else {
            v28 = 3.0f - v27;
            v25 = as_f32((uint32_t)(~insert128(0x40400000, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v28)), 0, 32)));
        }
    }
    v29 = (void *)a2 + 96;
    v30 = *(uint128_t *)v29;
    sub_144fe4920(v3, &local_a8);
    v31 = v_shuffle32x4(v_fmul32x4(v30, local_a8), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v25 * v5->f0x64_f32 * (a3 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))));
    sub_140577660(v3->f0x8_64, local_d8);
    a1->f0x90_f32 = v33 * *(float_u *)&local_d8[8];
    sub_144fe4920(v3, local_d8);
    v34 = *(uint128_t *)v29;
    v35 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)local_d8), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = f32_fma(-a3, v5->f0x68_f32, -as_f32((uint32_t)v37));
    sub_140577660(v3->f0x8_64, local_b8);
    v39 = (uint128_t)as_u32(v25 * *(float_u *)&local_b8[8] * as_f32((uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 < -0.5f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v38)), 0, 32))) * *(float_u *)&g_14abbef54);
    local_c8 = v_fmul32x4(v34, v_shuffle32x4(v39, v39, 0, 0, 0, 0));
    sub_1402c95e0(v3, &local_c8);
    return 225.0f > v24;
}
