#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14208ee60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140115100.h"
#include "unsorted/1401936f0.h"
#include "unsorted/140193d70.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1401f6780.h"
#include "unsorted/140874dd0.h"
#include "unsorted/14155a5c0.h"
#include "unsorted/145162950.h"

int8_t sub_14208ee60(struct s_14208ee60_0 *a1, struct s_14208ee60_1 *a2)
{
    int32_t v1, v15, v20;
    struct s_14208ee60_32 *v2;
    struct s_14208ee60_33 *v3;
    struct s_14208ee60_34 *v4, *v16, *v21;
    uint64_t v5, v6, v8, v13;
    struct s_14208ee60_36 *v7;
    uint32_t v9, v24;
    uint16_t v10;
    struct s_14208ee60_37 *v11;
    int16_t v12;
    uint8_t v14, v19, v31, v32;
    uint128_t v17, v18, v22, v25, v26, v27, v28, v29, v30;
    struct s_14208ee60_35 *v23;
    uint128_t local_38;

    v1 = a2->f0x4_32;
    v2 = *(ptr_u *)((void *)a2 + ((int64_t)v1 << 3) + 32);
    if ((v2->f0x154_8 & 1) == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_14208ee60_33 *)v2->f0x48_64;
    }
    v4 = (struct s_14208ee60_34 *)a2->f0x30_64;
    if (lshr32(v4->f0x8c_32, (uint32_t)(v1 != 0)) & 1) {
        v5 = 0xffff000000000000;
    } else {
        v5 = (uint64_t)*(uint16_u *)(a2->f0x38_64 + ((int64_t)v1 << 1) + 240) << 48;
    }
    v6 = sub_1401c0010(v2, *(uint16_u *)((void *)v4 + ((uint64_t)(uint32_t)v1 << 1) + 40));
    v7 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = v7->f0x10_32;
        v8 = v9 + (v9 == 0);
    }
    v10 = (uint16_t)sub_140193d70(v2, ((uint64_t)(uint16_t)v6 << 32) | (v8 | v5), 0);
    if (v10 != 0xffff) {
        v11 = (struct s_14208ee60_37 *)v2->f0x1a8_64;
        v12 = *(uint16_u *)(v11->f0x28_64 + ((uint32_t)((uint64_t)v10 * 5) << 4) + 72);
        if (v12 != -1) {
            v13 = v11->f0x20_64 + (int64_t)v12 * 112;
            v14 = *(uint64_u *)v13;
            if ((v14 & 8) != 0) {
                v15 = a2->f0x0_32;
                v16 = (struct s_14208ee60_34 *)a2->f0x30_64;
                v16->f0x40_8 = 0;
                *(uint32_u *)((void *)v16 + ((int64_t)v15 << 2) + 48) = 0;
                *(uint32_u *)((void *)v16 + ((int64_t)(1 - v15) << 2) + 48) = 0x3f800000;
            } else {
                v17 = *(uint16_u *)(v13 + 94);
                __unknown("unlifted vcvtph2ps",   v17,   &v18);
                if ((!f32_lessgreater(as_f32((uint32_t)v18), 1.0f) & !f32_unordered(as_f32((uint32_t)v18), 1.0f)) == 0) {
                    if (v2->f0x156_8 == 1) {
                        v19 = v2->f0x1a_8;
                        if ((v19 & 0x10) == 0 && (((v19 & 0x20) == 0) | ((v2->f0x1c_8 & 8) >> 3)) != 0 && v2->f0x28_64 == 0) goto L_b11;
                    }
                    v20 = a2->f0x0_32;
                    v21 = (struct s_14208ee60_34 *)a2->f0x30_64;
                    __unknown("unlifted vcvtph2ps",   v17,   &v22);
                    *(uint32_u *)((void *)v21 + ((int64_t)v20 << 2) + 48) = 0x3f800000;
                    *(uint32_u *)((void *)v21 + ((int64_t)(1 - v20) << 2) + 48) = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < 0.01f), 0, 32), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, as_f32((uint32_t)v22))), 0, 32));
                    v21->f0x40_8 = 1;
                }
            }
        L_b11:
            if ((v2->f0x1b8_8 & 1) == 0 && (v14 & 0x10) != 0 && a1->f0xfa_8 != 8) {
                v23 = (struct s_14208ee60_35 *)a2->f0x38_64;
                v24 = a2->f0x0_32;
                v25 = *(uint128_t *)((void *)v23 + 64);
                if (v24 != 0) {
                    v25 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                if (0.0f > as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2))) {
                    v26 = v_shuffle32x4(v25, 0, 0, 1, 6, 3);
                    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = rsqrtps(v29);
                    local_38 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v29), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26), 0x3f800000);
                    sub_140874dd0(v23, v24, &local_38);
                }
            }
        }
    }
    if (v3 == NULL || (*(uint8_t *)(v3->f0x20_64 + 82) & 1) == 0) {
        return 0;
    }
    v31 = v2->f0x1a_8;
    v32 = v2->f0x1c_8;
    if ((((v31 & 0x10) == 0) & ((v2->f0x28_64 == 0) & ((v32 >> 3) | ((v31 & 0x20) == 0)))) != 0 || (v32 & 4) == 0) {
        return 0;
    }
    if (*(int32_u *)(a2->f0x38_64 + 76) >= 2) {
        sub_145166ee0(a2->f0x30_64, a2->f0x8_32);
        a2->f0x8_64 = v_add32x4((uint128_t)a2->f0x8_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
        a2->f0x38_64 = 0;
        return 1;
    }
    return 0;
}
