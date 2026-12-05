#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14214d320.h"
#include "unsorted/140001000.h"
#include "unsorted/14016d020.h"
#include "unsorted/145088850.h"

uint64_t sub_14214d320(struct class_146721410 *a1, struct s_14214d320_1 *a2)
{
    uint64_t v1, v2;
    uint8_t v3, v4, v11, v22, v26, v38, v40;
    struct s_14214d320_32 *v5;
    void *v6, *v8, *v24;
    uint128_t v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v25, v27;
    uint32_t v10, v34, v35, v36, v37, v41, v42;
    float v23, v28, v29, v30, v32, v33, v39;
    int64_t v31;

    v1 = a1->f0x408_64 + 340;
    v2 = sub_145090400(*(uint32_u *)v1);
    v3 = a1->f0x482_8;
    v4 = v3;
    v5 = (struct s_14214d320_32 *)a1->f0x310_64;
    if ((((v3 & 0xc0) != 64) | (uint8_t)v2) == 0) {
        v6 = (void *)v5 + 640;
        v7 = *(uint128_t *)v6;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 3) != 0) {
            v8 = (void *)a1 + 960;
            v9 = *(uint128_t *)v8;
            v10 = movemask32x4(v_fcmp_oeq32x4(v9, 0));
            v11 = ~(uint8_t)v10;
            if ((v11 & 3) != 0) {
                v12 = v_fmul32x4(v9, v9);
                v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                v15 = rsqrtps(v14);
                v16 = v_fmul32x4(v7, v7);
                v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v19 = rsqrtps(v18);
                v20 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v9, v7), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
                v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                if ((v_fcmp_ugt32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v_shuffle32x4(v21, v21, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v22 = v3 & 0x3f;
                    a1->f0x482_8 = v22;
                    v4 = v22;
                } else {
                    v23 = a2->f0x3b0_f32 * v5->f0x290_f32;
                    if (v23 > a1->f0x3f4_f32) {
                        a1->f0x3f4_f32 = v23;
                        *(uint128_t *)v8 = *(uint128_t *)v6;
                        return ((uint64_t)v10 & 0xffffffffffffff00) | v11;
                    }
                }
            }
        }
    }
    v24 = (void *)v5 + 640;
    v25 = *(uint128_t *)v24;
    v26 = v4 >> 6;
    v27 = v_fmul32x4(v25, v25);
    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
    v29 = as_f32(rsqrtss(as_u32(v28)));
    v30 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v28), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28), 0, 32)));
    if (v26 != 0) {
        if (v26 != 1) {
            if (v26 != 2) {
                v31 = v26;
                *(uint128_t *)((void *)a1 + 960) = *(uint128_t *)v24;
                return v31;
            }
            v32 = v5->f0x290_f32;
            v33 = a2->f0x3ac_f32;
            if (v33 > v32) {
                v31 = v26;
            } else {
                v34 = *(uint32_u *)&g_14abbef40 - a1->f0x400_32;
                v35 = a2->f0x39c_32;
                v36 = v35 - v34;
                if (v35 >= v34) {
                    v37 = f32_to_i64_trunc((v32 - v33) * 1000.0f / v30);
                    a1->f0x404_32 = v36 < v37 ? v36 : v37;
                    v31 = v36;
                    *(uint128_t *)((void *)a1 + 960) = *(uint128_t *)v24;
                    return v31;
                }
                v31 = v36;
            }
            a1->f0x482_8 = v4 & 0x3f;
            a1->f0x400_64 = 0;
            a1->f0x3f4_32 = 0;
        } else {
            v31 = sub_145090400(*(uint32_u *)v1);
            if ((uint8_t)v31 != 0) {
                v38 = v4 & 0x3f;
            } else {
                v39 = v5->f0x290_f32;
                if (!(a1->f0x3f4_f32 >= v39)) {
                    *(uint128_t *)((void *)a1 + 960) = *(uint128_t *)v24;
                    return v31;
                }
                v40 = v4 & 0x3f;
                v31 = f32_to_i64_trunc((v39 - a2->f0x3ac_f32) * 1000.0f / v30);
                if (a2->f0x3a0_32 <= (uint32_t)v31) {
                    a1->f0x482_8 = v40 | 0x80;
                    a1->f0x400_32 = *(uint32_u *)&g_14abbef40;
                    v41 = a2->f0x39c_32;
                    v42 = v41 < (uint32_t)v31 ? v41 : (uint32_t)v31;
                    a1->f0x404_32 = v42;
                    v31 = v42;
                    *(uint128_t *)((void *)a1 + 960) = *(uint128_t *)v24;
                    return v31;
                }
                v38 = v40;
            }
            a1->f0x482_8 = v38;
        }
    } else {
        v31 = sub_145090400(*(uint32_u *)v1);
        if ((uint8_t)v31 == 0) {
            if (v5->f0x290_f32 > a2->f0x3a8_f32 && v30 > a2->f0x3a4_f32) {
                a1->f0x482_8 = (v4 & 0x3f) | 0x40;
                a1->f0x3f4_f32 = a2->f0x3b0_f32 * v5->f0x290_f32;
            }
        }
    }
    *(uint128_t *)((void *)a1 + 960) = *(uint128_t *)v24;
    return v31;
}
