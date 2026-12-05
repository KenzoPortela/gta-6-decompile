#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145108610.h"
#include "unsorted/140253860.h"
#include "unsorted/145106410.h"
#include "unsorted/145109ec0.h"

void sub_145108610(struct s_145108610_0 *a1, struct s_145108610_1 *a2, void *a3)
{
    uint64_t v1, v15, v16;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v14, v18, v20, v21, v23, v24, v25, v26, v27,
        v31, v32, v33, v34;
    uint8_t v4, v19;
    int32_t v13;
    uint32_t v17;
    float v22, v29, v30;
    void *v28;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint32_t local_e8;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x4_64;
    v2 = a1->f0x0_32;
    v3 = v_shuffle32x4(v_shuffle32x4(insert128(v2, v1, 64, 64), (uint128_t)v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    v4 = ((a2->f0x50_32 == -1) | (a2->f0x10_64 == 0)) & ((a2->f0xb0_32 != -1) & (a2->f0x70_64 != 0));
    if (v4 == 1) {
        v5 = v_fsub32x4(*(uint128_t *)a2, v3);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
        v11 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v10, v5), 0x3f800000);
        v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v10, as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v8)), 0, 32);
    } else {
        v11 = 0;
        v12 = 0;
    }
    *(uint128_t *)a3 = 0;
    v13 = a1->f0x2c_32;
    if (v13 < 1) {
        v14 = 0;
        *(uint128_t *)a3 = v_fadd32x4(v14, v3);
        return;
    }
    v15 = 0;
    v14 = 0;
    do {
        v16 = a1->f0x30_64 + v15;
        if (*(uint8_t *)(v16 + 92) != 1) goto continue_b11;
        v17 = *(uint32_u *)(v16 + 20);
        v18 = *(uint64_u *)(v16 + 12);
        v19 = movemask64x2(v_sext32to64x2((uint64_t)v_slt32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))));
        if ((v19 & 1) == 0 || v19 >> 1 == 0 || (int32_t)(v17 & 0x7fffffff) > 2139095039 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto continue_b11;
        v20 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v18, (uint128_t)v17, 0, 1, 4, 3), v18, 0, 1, 2, 4), v3);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = *(float_u *)(v16 + 80);
        v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = (uint128_t)as_u32(v22 * *(float_u *)(v16 + 72));
        v27 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v24), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v20), 0x3f800000), v_shuffle32x4(v26, v26, 0, 0, 0, 0));
        if (((*(uint32_u *)(v16 + 88) == 0) & v4) == 1) {
            v28 = *(ptr_u *)(v16 + 64);
            local_118 = v11;
            local_108 = v12;
            if (v28 == NULL) {
                v11 = local_118;
                v12 = local_108;
            } else {
                local_f8 = v3;
                sub_145115600(v28, &local_e8, &local_f8);
                v29 = as_f32(local_e8);
                if (5.0f > v29) {
                    v30 = v29 * 0.2f;
                    v12 = local_108;
                    v11 = local_118;
                    v31 = (uint128_t)as_u32(v22 * as_f32((uint32_t)v12));
                    v32 = v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v11);
                    v33 = (uint32_t)~(int32_t)-(int32_t)(v30 < 0.0f) & as_u32(f32_min_x86(1.0f, v30));
                    v34 = v_fmuladd32x4(v_fsub32x4(v27, v32), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v32);
                    v14 = v_fadd32x4(v14, v34);
                    *(uint128_t *)a3 = v14;
                    goto continue_b11;
                }
                v11 = local_118;
                v12 = local_108;
            }
            v14 = v_fadd32x4(v14, v27);
            *(uint128_t *)a3 = v14;
        } else {
            v14 = v_fadd32x4(v14, v27);
            *(uint128_t *)a3 = v14;
        }
    continue_b11:
        v15 = v15 + 96;
    } while ((uint64_t)(((int64_t)v13 << 5) + ((int64_t)v13 << 6)) != v15);
    *(uint128_t *)a3 = v_fadd32x4(v14, v3);
    return;
}
