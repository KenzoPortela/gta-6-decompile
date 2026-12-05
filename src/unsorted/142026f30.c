#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142026f30.h"
#include "unsorted/140423560.h"
#include "unsorted/140832db0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1443b5910.h"
#include "unsorted/1443b7930.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fb8950.h"

void sub_142026f30(struct s_142026f30_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8)
{
    void *v1, *v13, *v23, *v29, *v32, *v39;
    uint64_t v2, v3, v24, v28, v31, v34, v38;
    uint128_t v4, v8, v9, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v25, v33, v35;
    uint32_t v5, v26, v27, v36, v37;
    struct s_144fb8950_0 *v6;
    struct s_142026f30_35 *v7;
    struct s_142026f30_33 *v10;
    uint8_t v22, v30, v40;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a2 < 1) {
        return;
    }
    v1 = (void *)a5;
    v2 = (uint32_t)(a2 < 65 ? a2 : 65);
    if (a6 != 0) {
        v3 = 0;
        for (;;) {
            v4 = *(uint128_t *)(a3 + (v3 << 2));
            v5 = *(uint32_u *)(a6 + 156);
            v6 = (struct s_144fb8950_0 *)sub_144fab120(v5);
            if (v6 != NULL) {
                if (a7 != 0) goto L_1420270fc;
                if ((uint8_t)sub_144eadaa0(v6) != 0) {
                    v7 = (struct s_142026f30_35 *)sub_1443b7930(v5);
                    if (v7 == NULL) {
                        local_78 = *(uint128_t *)(a6 + 112);
                        sub_144dc3790(&local_78, &local_98);
                        v4 = v_shuffle32x4(v4, local_98, 0, 1, 6, 3);
                        goto L_b8;
                    }
                    v8 = sub_1443b67f0(v5);
                    v9 = (uint128_t)as_u32(v7->f0x1c0_f32 - f32_min_x86(v7->f0x1c4_f32, as_f32((uint32_t)v8)));
                    goto L_b7;
                }
            } else if (a7 != 0) goto L_1420270fc;
            if ((*(uint8_t *)(a4 + (v3 << 1) + 1) & 0x40) == 0) {
                v10 = (struct s_142026f30_33 *)sub_144e63d10(v5);
                v11 = v_shuffle64x2(v4, v4, 1, 2);
                v9 = insert128(v11, as_u32(as_f32((uint32_t)v11) + *(float_u *)(v10->f0x928_64 + 40)), 0, 32);
            L_b7:
                v4 = v_shuffle32x4(v4, v9, 0, 1, 4, 3);
                goto L_b8;
            L_1420270fc:
                local_88 = *(uint128_t *)(a6 + 112);
                sub_144dc3790(&local_88, &local_98);
                v12 = local_98;
                if (a8 != 0) {
                    v13 = (void *)a8;
                    v14 = *(uint128_t *)(v13 + 112);
                    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v16 = v_fadd32x4(v12, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v15, v15, 1, 3)), 0x4200000042000000, v_fneg32x4(v14)));
                    v17 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)(v13 + 64)), 0, 0, 1, 2, 7);
                    v18 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)(v13 + 80)), 0, 0, 1, 2, 7);
                    v19 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)(v13 + 96)), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
                    v21 = v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7));
                    v12 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
                }
                v4 = v_shuffle32x4(v4, v12, 0, 1, 6, 3);
            }
        L_b8:
            v22 = a1->f0x965_8;
            if (v22 <= 64) {
                v23 = v1 + (v3 << 3);
                v24 = *(uint64_u *)(a4 + (v3 << 1));
                v25 = atan2f((uint128_t)*(uint32_u *)(v23 + 144) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)(v23 + 148));
                v26 = *(uint32_u *)(v23 + 160);
                v27 = *(uint32_u *)(v23 + 164);
                *(uint128_t *)((void *)a1 + ((uint32_t)v22 << 4)) = v4;
                *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x965_8 << 3) + 1040) = v24;
                v28 = a1->f0x965_8;
                v29 = (void *)a1 + (v28 << 2);
                *(uint32_u *)(v29 + 1560) = v25;
                *(uint32_u *)(v29 + 1820) = v26;
                *(uint32_u *)(v29 + 2080) = v27;
                *(uint8_t *)((void *)a1 + v28 + 2340) = 0;
                a1->f0x965_8 = a1->f0x965_8 + 1;
                a1->f0x966_16 = a1->f0x966_16 | (uint16_t)v24;
            }
            v3 = v3 + 4;
            if (v2 << 2 == v3) {
                return;
            }
        }
    }
    v30 = a1->f0x965_8;
    v31 = 0;
    do {
        if (v30 <= 64) {
            v32 = v1 + (v31 << 3);
            v33 = *(uint128_t *)(a3 + (v31 << 2));
            v34 = *(uint64_u *)(a4 + (v31 << 1));
            v35 = atan2f((uint128_t)*(uint32_u *)(v32 + 144) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)(v32 + 148));
            v36 = *(uint32_u *)(v32 + 160);
            v37 = *(uint32_u *)(v32 + 164);
            *(uint128_t *)((void *)a1 + ((uint32_t)v30 << 4)) = v33;
            *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x965_8 << 3) + 1040) = v34;
            v38 = a1->f0x965_8;
            v39 = (void *)a1 + (v38 << 2);
            *(uint32_u *)(v39 + 1560) = v35;
            *(uint32_u *)(v39 + 1820) = v36;
            *(uint32_u *)(v39 + 2080) = v37;
            *(uint8_t *)((void *)a1 + v38 + 2340) = 0;
            v40 = a1->f0x965_8 + 1;
            a1->f0x965_8 = v40;
            a1->f0x966_16 = a1->f0x966_16 | (uint16_t)v34;
            v30 = v40;
        }
        v31 = v31 + 4;
    } while (v2 << 2 != v31);
    return;
}
