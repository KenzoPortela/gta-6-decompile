#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141959d80.h"
#include "unsorted/140047dc0.h"
#include "unsorted/140049600.h"
#include "unsorted/140064010.h"
#include "unsorted/140f23740.h"
#include "unsorted/14142eb20.h"
#include "unsorted/1417e1280.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da1090.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144fbbe70.h"

void sub_141959d80(struct s_141959d80_0 *a1, struct s_141959d80_1 *a2)
{
    void *v1, *v8, *v10, *v13, *v14, *v15, *v16, *v17, *v18;
    uint32_t v2, v3, v5;
    struct s_141959d80_32 *v4, *v6;
    uint64_t v7, v9, v11, v20, v21, v22, v23, v24, v25;
    v256_t v12;
    uint16_t v19;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a2 + 48;
    if ((uint32_t)sub_14195a120(a1->f0x38_64, a2, v1) != 0) {
        return;
    }
    v2 = a1->f0x30c_32;
    if (v2 == a1->f0x308_32) {
        v3 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (struct s_141959d80_32 *)sub_144d9c140(16, (uint64_t)v3 * 208);
        v5 = a1->f0x30c_32;
        if (v5 != 0) {
            v6 = (struct s_141959d80_32 *)a1->f0x310_64;
            v7 = (uint64_t)v5 * 208;
            v8 = (void *)v6 + v7;
            v9 = 0;
            do {
                v10 = (void *)v4 + v9;
                if (v10 != NULL) {
                    v11 = (uint64_t)v6 + 192 + v9;
                    *(uint32_u *)(v10 + 64) = *(uint32_u *)(v11 - 128);
                    v12 = *(v256_u *)(v11 - 192);
                    *(v256_u *)(v10 + 32) = *(v256_u *)(v11 - 160);
                    *(v256_u *)v10 = v12;
                    v13 = (void *)(v11 - 120);
                    *(uint128_u *)(v10 + 72) = *(uint128_u *)v13;
                    *(uint64_u *)(v10 + 88) = *(uint64_u *)(v11 - 104);
                    *(uint32_u *)(v10 + 96) = *(uint32_u *)(v11 - 96);
                    *(uint32_u *)(v10 + 100) = *(uint32_u *)(v11 - 92);
                    *(uint32_u *)(v10 + 104) = *(uint32_u *)(v11 - 88);
                    *(uint8_t *)(v10 + 108) = *(uint8_t *)(v11 - 84);
                    *(uint64_u *)v13 = 0;
                    v14 = (void *)(v11 - 80);
                    *(uint128_u *)(v10 + 112) = *(uint128_u *)v14;
                    *(uint64_u *)(v10 + 128) = *(uint64_u *)(v11 - 64);
                    *(uint32_u *)(v10 + 136) = *(uint32_u *)(v11 - 56);
                    *(uint32_u *)(v10 + 140) = *(uint32_u *)(v11 - 52);
                    *(uint32_u *)(v10 + 144) = *(uint32_u *)(v11 - 48);
                    *(uint8_t *)(v10 + 148) = *(uint8_t *)(v11 - 44);
                    *(uint64_u *)v14 = 0;
                    *(uint32_u *)(v10 + 152) = *(uint32_u *)(v11 - 40);
                    v15 = (void *)(v11 - 32);
                    *(uint64_u *)(v10 + 160) = *(uint64_u *)v15;
                    v16 = (void *)(v11 - 24);
                    *(uint32_u *)(v10 + 168) = *(uint32_u *)v16;
                    *(uint64_u *)v15 = 0;
                    *(uint32_u *)v16 = 0;
                    v17 = (void *)(v11 - 16);
                    *(uint64_u *)(v10 + 176) = *(uint64_u *)v17;
                    v18 = (void *)(v11 - 8);
                    *(uint32_u *)(v10 + 184) = *(uint32_u *)v18;
                    *(uint64_u *)v17 = 0;
                    *(uint32_u *)v18 = 0;
                    *(uint64_u *)(v10 + 192) = *(uint64_u *)v11;
                }
                v9 = v9 + 208;
            } while (v7 != v9);
            do {
                v19 = v6->f0xba_16;
                if (v19 != 0) {
                    v20 = v6->f0xb0_64;
                    local_50 = (uint64_t)v8;
                    local_48 = v3;
                    v21 = 0;
                    do {
                        sub_144e510e0(v20 + v21);
                        v21 = v21 + 40;
                    } while ((uint64_t)((uint32_t)v19 << 3) * 5 != v21);
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                }
                if (v6->f0xaa_16 == 0) goto continue_b14;
                v22 = v6->f0xa0_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
            continue_b14:
                sub_144e510e0((void *)v6 + 112);
                sub_144e510e0((void *)v6 + 72);
                v6 = (void *)v6 + 208;
            } while (v6 != v8);
        }
        v23 = a1->f0x310_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        a1->f0x310_64 = (uint64_t)v4;
        a1->f0x308_32 = v3;
        v24 = a1->f0x30c_32;
    } else {
        v24 = v2;
        v4 = (struct s_141959d80_32 *)a1->f0x310_64;
    }
    a1->f0x30c_32 = v24 + 1;
    v25 = (uint64_t)(uint32_t)v24 * 208 + (uint64_t)v4;
    if (v4 != NULL) {
        *(uint32_u *)v25 = 0x1ffff;
        *(v256_u *)(v25 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(v25 + 36) = v256(0, 0, 0, 0);
        *(uint64_u *)(v25 + 88) = 0;
        *(uint128_u *)(v25 + 72) = 0;
        *(uint64_u *)(v25 + 96) = 0x1ffffffff;
        *(uint32_u *)(v25 + 104) = 0;
        *(uint8_t *)(v25 + 108) = 0;
        *(uint128_t *)(v25 + 112) = 0;
        *(uint64_u *)(v25 + 128) = 0;
        *(uint64_u *)(v25 + 136) = 0x1ffffffff;
        *(uint32_u *)(v25 + 144) = 0;
        *(uint8_t *)(v25 + 148) = 0;
        *(uint32_u *)(v25 + 152) = 0xffffffff;
        *(uint64_u *)(v25 + 160) = 0;
        *(uint32_u *)(v25 + 168) = 0;
        *(uint64_u *)(v25 + 176) = 0;
        *(uint32_u *)(v25 + 184) = 0;
        *(uint64_u *)(v25 + 192) = 0;
    }
    *(uint32_u *)v25 = a2->f0x0_32;
    *(uint128_t *)(v25 + 16) = *(uint128_t *)((void *)a2 + 16);
    *(uint128_t *)(v25 + 32) = *(uint128_t *)((void *)a2 + 32);
    *(uint128_t *)(v25 + 48) = *(uint128_t *)v1;
    return;
}

int32_t sub_14195a120(void *a1, struct s_14195a120_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v17, v18, v24, v25, v27, v28,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v43, v44, v46, v47, v48, v49, v55, v56,
        v57, v59, v60;
    void *v9, *v23, *v26, *v29, *v51;
    float v16, v40, v42, v58;
    uint32_t v19, v22;
    struct s_14195a120_32 *v20;
    struct s_14195a120_33 *v21;
    uint8_t v45;
    struct s_14195a120_36 *v50;
    int32_t v52;
    int16_t v53;
    struct s_14195a120_37 *v54;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[28];

    v1 = *(uint128_t *)&a2->f0x20_32;
    v2 = v_shuffle32x4((uint128_t)a2->f0x20_64, (uint128_t)a2->f0x20_32, 0, 1, 5, 4);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_shuffle32x4(v_fmul32x4(v1, v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (*(float_u *)&g_148fe3c20 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
        return 6;
    }
    local_98 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_98, &local_88);
    v9 = (void *)a2 + 16;
    v10 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)v9, local_88), 0, 0, 1, 6, 3);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v_fmul32x4(v14, v14), v13);
    v16 = *(float_u *)&g_148fe3c24;
    v17 = v_shuffle32x4(v_fmul32x4(v1, v_fcmp_olt32x4(0, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v15, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10)), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (v16 > as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        return 7;
    }
    v19 = a2->f0x0_32;
    if ((~v19 & 0x1ffff) == 0) {
        return 0;
    }
    v20 = (struct s_14195a120_32 *)sub_144dd0bd0(v19);
    if (v20 == NULL) {
        return 0;
    }
    if (v20->f0x30_8 == 4) {
        v21 = (struct s_14195a120_33 *)sub_144fbbe70(v20->f0x9c_32);
        if (v21 != NULL) {
            v22 = *(uint32_u *)(v21->f0x40_64 + 52);
            if ((((v22 & 0x280000) == 0x80000) | (((uint8_t)v22 & 1) == 0)) != 0) {
                return 8;
            }
        }
    }
    v23 = (void *)v20->f0x20_64;
    if (v23 != NULL) {
        if ((uint8_t)VCALL(v23, 16)(v23, &g_148fe3c50, v16, v15)   != 0) {
            return 11;
        }
    }
    VCALL(v20, 70)(v20, local_78);
    v24 = *(uint32_u *)local_78;
    v25 = *(uint128_t *)((void *)v20 + 64);
    v26 = (void *)v20 + 112;
    v27 = *(uint128_t *)v26;
    v28 = *(uint32_u *)&local_78[4];
    v29 = (void *)v20 + 80;
    v30 = *(uint128_t *)v29;
    v31 = *(uint32_u *)&local_78[8];
    v32 = *(uint128_t *)((void *)v20 + 96);
    v33 = *(uint32_u *)&local_78[24];
    v34 = *(uint32_u *)&local_78[16];
    v35 = v_fmuladd32x4(v32, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v27)));
    v36 = *(uint32_u *)&local_78[20];
    v37 = v_shuffle64x2(v35, v35, 1, 2);
    v38 = v_fmuladd32x4(v32, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v27)));
    v39 = v_shuffle64x2(v38, v38, 1, 2);
    v40 = as_f32((uint32_t)v39) - as_f32((uint32_t)v37);
    v41 = insert128(v39, as_u32(v40), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v42 = f32_max_x86(as_f32((uint32_t)v41), v40);
    v43 = insert128(v37, as_u32(f32_max_x86(as_f32((uint32_t)v37), as_f32((uint32_t)v39))), 0, 32);
    v44 = insert128(v37, as_u32(f32_min_x86(as_f32((uint32_t)v37), as_f32((uint32_t)v39))), 0, 32);
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v44, v43, 0, 4, 2, 3), v44, 0, 1, 4, 4);
    if (*(float_u *)&g_148fe3c1c > v42) {
        return 9;
    }
    v45 = v20->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v45, v20->f0x9c_32, &local_9c) == 0) {
        v46 = 0;
    } else {
        v46 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v45 << 3)) + 8) + ((uint64_t)local_9c << 4));
    }
    v47 = v_fmul32x4(v46, v46);
    v48 = v_shuffle32x4(v47, 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) > 0.01f) {
        return 10;
    }
    if (v45 != 2) {
        return 0;
    }
    v50 = (struct s_14195a120_36 *)VCALL(v20, 21)(v20, v47, insert128(v41, as_u32(v42), 0, 32), v43);
    local_a0 = 0xffffffff;
    if (v50 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140047dc0(v50->f0x18_64, 0x659da09b, &local_a0) == 0) {
        return 0;
    }
    v51 = (void *)v50->f0x0_64;
    v52 = local_a0;
    v53 = *(uint16_u *)(v51 + (int64_t)(int32_t)v50->f0x1d8_32 * 96 + ((int64_t)v52 << 1) + 48);
    if (v53 == -1) {
        v54 = (struct s_14195a120_37 *)sub_144da1090(v50, (uint32_t)v52, &local_9c);
    } else {
        v54 = v51 + (int64_t)v53 * 48;
    }
    v55 = *(uint128_t *)v26;
    v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v57 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v56, v56, 1, 3)), 0x4200000042000000, v_fneg32x4(v55)), *(uint128_u *)v9), *(uint128_u *)v29), 0, 0, 1, 2, 7);
    v58 = v54->f0x14_f32;
    v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    if (v58 > 0.0f && as_f32((uint32_t)v60) > v58) {
        return 12;
    }
    if (0.0f > v58) {
        if (v58 > as_f32((uint32_t)v60)) {
            return 12;
        }
    }
    return 0;
}
