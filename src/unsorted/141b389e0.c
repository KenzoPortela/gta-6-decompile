#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b389e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400056a0.h"
#include "unsorted/1406ca770.h"
#include "unsorted/141c0a730.h"
#include "unsorted/143d58f10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/145cd1030.h"

int32_t sub_141b389e0(struct s_141b389e0_0 *a1, struct s_141b389e0_1 *a2)
{
    struct s_141b389e0_32 *v1;
    struct s_141c0f5a0_1 *v2;
    uint32_t v3, v5, v7, v8, v11, v13, v14, v15, v16, v65;
    uint8_t v4, v21, v23;
    void *v6, *v10, *v12;
    bool v9;
    uint64_t v17, v18, v19, v30, v32, v33;
    uint128_t v20, v22, v24, v25, v26, v27, v28, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60, v62, v63;
    float v29, v31, v39, v55, v61, v64;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint128_t local_f8;

    if (a1->f0x2c4_8 == 0) {
        v1 = (struct s_141b389e0_32 *)(a1->f0x228_64 + 32);
        v2 = (struct s_141c0f5a0_1 *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v3 = 0;
        v4 = 0;
    } else {
        v5 = a2->f0x18_32;
        if ((int32_t)v5 < 0 || v5 >= a1->f0x224_32) {
            return sub_143d62710(a2);
        }
        v6 = (void *)a1->f0x228_64;
        v2 = (struct s_141c0f5a0_1 *)sub_143d5f240(a1->f0x8_64, (uint8_t)v5);
        if (a2->f0x1c_8 != 1) {
            v7 = 0;
        } else {
            sub_143d62680(a1, local_108);
            v7 = *(uint32_u *)local_108;
        }
        v8 = (uint32_t)sub_141c0f5a0(a1, v2, 0, 0, v7);
        v9 = v8 > 1;
        v1 = v6 + (uint64_t)(uint8_t)v5 * 6240 + 32;
        v3 = v9 ? 0 : v8;
        v4 = v9;
    }
    if (v1->f0x4_32 == 0) {
        return sub_143d62710(a2);
    }
    local_10c = 0;
    sub_145cd1030(v2, a2->f0x0_64, &local_10c);
    v10 = (void *)a2->f0x0_64;
    local_f8 = *(uint128_t *)(v10 + 112);
    sub_144dc3790(&local_f8, local_108);
    v11 = v1->f0x0_32;
    v12 = (void *)v1->f0x10_64;
    v13 = v11 << 4;
    if (v13 == 0) {
        v14 = 0;
        v15 = v3;
    } else {
        v15 = v3;
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v14 >> 4) * 6160 + (v14 & 0xf)))) break;
            v16 = v14 + 1;
            if (v13 == v16) {
                v14 = v13;
                break;
            }
            v14 = v16;
        }
    }
    v17 = (uint64_t)(v11 & 0xfffffff) * 6160;
    v18 = (uint64_t)(v14 >> 4) * 6160 + (v14 & 0xf) * 384;
    if (v18 == v17) {
        v19 = sub_143d62710(a2);
        return v19;
    }
    v20 = *(uint128_t *)(v10 + 80);
    v21 = a2->f0x1c_8;
    v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v23 = v4 | (a1->f0x2c4_8 ^ 1);
    v24 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = *(uint128_t *)local_108;
    v29 = as_f32(local_10c);
    v30 = v18 + 16;
    v31 = -3.4028235e38f;
    v19 = 255;
    do {
        v32 = v30 + (uint64_t)v12;
        v33 = (v21 != 0 ? (uint64_t)160 : 16) + v32;
        if (*(uint32_u *)(v33 + 4) != 0 && ((v23 & 1) != 0 || v15 == *(uint8_t *)(v33 + 32))) {
            if (v21 == 0) {
                v34 = *(uint128_t *)(v32 + 304);
                v35 = v_fsub32x4(v28, v34);
                v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = as_f32(rsqrtss((uint32_t)v38));
                v40 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v38)), 0, 32) & insert128(v38, as_u32(f32_fma(f32_fma(-0.5f, v39 * v39 * as_f32((uint32_t)v38), 0.5f), v39, v39) * as_f32((uint32_t)v38)), 0, 32);
            } else {
                v41 = *(uint32_u *)(v33 + 16);
                v42 = *(uint128_t *)((void *)v2 + 112);
                v43 = *(uint32_u *)(v33 + 20);
                v44 = *(uint32_u *)(v33 + 24);
                v45 = v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 96), v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 80), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 64), v42)));
                v46 = v_shuffle32x4(v45, v42, 0, 1, 2, 7);
                v47 = v_fround_rtz32x4(v_fmul32x4(v46, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22)));
                v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
                v49 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v42), 0, 1, 2, 7);
                v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v34 = v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v49);
                v51 = v_fsub32x4(v28, v34);
                v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = as_f32(rsqrtss((uint32_t)v54));
                v40 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v54)), 0, 32) & insert128(v54, as_u32(f32_fma(f32_fma(v55 * v55 * as_f32((uint32_t)v54), -0.5f, 0.5f), v55, v55) * as_f32((uint32_t)v54)), 0, 32);
                if (v29 > 0.0f) {
                    if (as_f32((uint32_t)v40) + 0.5f > v29) goto L_b29;
                }
            }
            v56 = v_fsub32x4(v34, v28);
            v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = rsqrtps(v59);
            v61 = f32_fma(as_f32((uint32_t)v40), 0.033333335f, -0.16666667f);
            v62 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v20), v56)), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = f32_fma((float)(int64_t)(uint64_t)*(uint32_u *)(v32 + 324), -0.25f, -as_f32((uint32_t)(~insert128(v40, (uint32_t)-(int32_t)(v61 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v61) * 1.5f), 0, 32)))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
            if (!(v64 > v31)) {
                v19 = (uint8_t)v19;
            } else {
                v19 = *(uint32_u *)v32;
            }
            v31 = f32_max_x86(v64, v31);
        }
    L_b29:
        if (v14 == v13) {
            v65 = v13;
            goto continue_b37;
        }
        v65 = v14 + 1;
        for (;;) {
            if (v65 >= v13) {
                if (v65 == v13) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v65 >> 4) * 6160 + (v65 & 0xf)))) goto continue_b37;
            v65 = v65 + 1;
        }
        v65 = v13;
    continue_b37:
        v30 = (uint64_t)(v65 >> 4) * 6160 + (v65 & 0xf) * 384 + 16;
        v14 = v65;
    } while (v30 != v17 + 16);
    if ((uint8_t)v19 != 255) {
        return v19;
    }
    v19 = sub_143d62710(a2);
    return v19;
}
