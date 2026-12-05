#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142090430.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006d010.h"
#include "unsorted/14007a980.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144dd13d0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e9e800.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fe37f0.h"

void sub_142090430(struct s_142090430_0 *a1)
{
    uint8_t v1;
    void *v2, *v3, *v12, *v16;
    uint32_t v4, v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v50, v52;
    struct s_142090430_32 *v5;
    struct s_142090430_33 *v6;
    uint128_t v13, v17, v23, v24, v25, v26, v28, v29, v31, v32, v34, v35, v36, v37, v38, v39, v40, v44,
        v45, v48, v51;
    struct s_142090430_35 *v22;
    uint64_t v27, v43;
    float v30, v41, v42, v46, v47, v49;
    struct s_142090430_36 *v33;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;

    v1 = 1;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = *(ptr_u *)(v2 + 56);
    if (v3 != NULL && *(uint8_t *)(v3 + 342) != 2 && (*(uint8_t *)(v3 + 26) & 0x40) == 0) {
        v1 = (uint8_t)sub_144dd11b0(*(uint32_u *)(v2 + 156));
    }
    v4 = *(uint32_u *)(v2 + 156);
    v5 = (struct s_142090430_32 *)sub_144ec2d10(v4);
    v6 = (struct s_142090430_33 *)sub_144fe37f0(v4);
    v7 = v6->f0x30_32;
    if (v7 == 0) {
        a1->f0x4d1_8 = a1->f0x4d1_8 & 0xfd;
        return;
    }
    v8 = *(uint32_u *)(*(uint64_u *)&g_146c3e630 + 104);
    v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
    v11 = (v10 >> 16) ^ v10;
    v12 = (void *)v6->f0x38_64;
    v13 = (uint8_t)v11 & 0x7f;
    v14 = v11 >> 7;
    for (;;) {
        v15 = v14 & (v7 - 1);
        v16 = v12 + (uint64_t)v15 * 144;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v18 != 0) {
            v19 = (uint16_t)v18;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != v8) goto continue_14209051f;
                v21 = (v15 << 4) | v20;
                if (v21 == -1) {
                    a1->f0x4d1_8 = a1->f0x4d1_8 & 0xfd;
                    return;
                }
                v22 = *(ptr_u *)(v6->f0x28_64 + ((uint64_t)*(uint32_u *)(v12 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3));
                a1->f0x4d1_8 = a1->f0x4d1_8 & 0xfd;
                if (v22 == NULL) {
                    return;
                }
                sub_144e409c0(a1, &local_88);
                v23 = v_fmul32x4(local_88, *(uint128_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 80));
                if (v5 == NULL) {
                    v24 = 0;
                } else {
                    v24 = sub_144ec2d60(v5);
                }
                if (v5->f0xf0_8 != 0 || (v5->f0xf1_8 & 1) != 0) {
                    v25 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) == 0.0f), 0, 32) & 0x3f800000);
                    v26 = insert128(v25, as_u32(as_f32((uint32_t)v25) * v5->f0xec_f32), 0, 32);
                } else {
                    v27 = v22->f0x8_64;
                    v28 = (uint32_t)v24;
                    v29 = v_fcmp_olt32x4(0, v_fmul32x4((uint128_t)v27, v_shuffle32x4(v28, v28, 0, 0, 0, 0)));
                    if (((uint8_t)(v29 >> 32) & 1) != 0) {
                        v30 = as_f32((uint32_t)(v27 >> 32));
                    } else {
                        v30 = 0.0f;
                    }
                    local_9c = as_u32(v30);
                    if (((uint8_t)v29 & 1) != 0) {
                        v31 = v27;
                    } else {
                        v31 = 0;
                    }
                    local_a0 = v31;
                    v32 = v29 & ((uint128_t)v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    if (as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 7, 7)) > as_f32((uint32_t)v32)) {
                        sub_144e9ec20(&local_9c, &local_a0);
                        v31 = local_a0;
                        v30 = as_f32(local_9c);
                    }
                    v26 = insert128(v31, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v24 & 0x7fffffff)), as_f32((uint32_t)v31) - v30, v30)), 0, 32);
                }
                v33 = (struct s_142090430_36 *)sub_14000b830(v2);
                if (v33 == NULL) {
                    return;
                }
                if (!(as_f32((uint32_t)v26 & 0x7fffffff) > as_f32((uint32_t)((uint128_t)v33->f0x54_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                    return;
                }
                v34 = v_shuffle32x4(v23, 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                if (f32_lessgreater(as_f32((uint32_t)v26), 0.0f) || f32_unordered(as_f32((uint32_t)v26), 0.0f)) {
                    v37 = v22->f0x8_32;
                    v38 = v22->f0xc_32;
                } else {
                    if (v1 != 0) {
                        return;
                    }
                    v37 = v22->f0x8_64;
                    v39 = v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    if (!(f32_max_x86(as_f32((uint32_t)v39), as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 7, 7))) >= as_f32((uint32_t)v36 & 0x7fffffff))) {
                        return;
                    }
                    v38 = v_shuffle32x4(v37, v37, 1, 1, 3, 3);
                }
                v40 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < as_f32((uint32_t)v38)), 0, 32), v38, insert128(v37, as_u32(f32_min_x86(as_f32((uint32_t)v37), as_f32((uint32_t)v26))), 0, 32));
                v41 = v22->f0x18_f32;
                v42 = (as_f32((uint32_t)v40) - as_f32((uint32_t)v36)) / *(float_u *)&g_14abbef4c;
                if (as_f32(as_u32(v42) & 0x7fffffff) > v41) {
                    v42 = as_f32((uint32_t)v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v42 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v40, (uint32_t)-(int32_t)(v42 == 0.0f), 0, 32) & 0x3f800000)) * v41;
                }
                v43 = a1->f0x8_64;
                v44 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((v43 & 0xfffffffffffffff0) + 96), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = f32_fma(1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))), a1->f0x448_f32, v42);
                v47 = *(float_u *)((void *)v22 + ((uint64_t)(as_f32((uint32_t)v40) == 0.0f) << 2) + 16);
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v43,   &v48);
                v49 = v46 * as_f32((uint32_t)v48);
                if (as_f32(as_u32(v49) & 0x7fffffff) > v47) {
                    v50 = as_u32(v47 * as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v49 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(v49 == 0.0f), 0, 32) & 0x3f800000)));
                } else {
                    v50 = as_u32(v49);
                }
                if (as_f32(v50) != 0.0f) {
                    v51 = v50;
                    local_98 = v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 80));
                    sub_1402c9390(a1, &local_98);
                    a1->f0x4d1_8 = a1->f0x4d1_8 | 2;
                }
                return;
            continue_14209051f:
                v52 = (v19 - 1) & v19;
                v19 = v52;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
        v14 = v15 + 1;
    }
    a1->f0x4d1_8 = a1->f0x4d1_8 & 0xfd;
    return;
}
