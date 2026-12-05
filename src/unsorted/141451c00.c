#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141451c00.h"
#include "unsorted/140003a10.h"
#include "unsorted/14000a040.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140049600.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400b2470.h"
#include "unsorted/1400c2400.h"
#include "unsorted/140104030.h"
#include "unsorted/1401bd830.h"
#include "unsorted/1408be9b0.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/140bb4750.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/14206b360.h"
#include "unsorted/1439d14c0.h"
#include "unsorted/144fab510.h"

void sub_141451c00(uint32_t a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint8_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16, uint32_t a17, uint32_t a18)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v11, v17, v19, v24, v25, v28, v46, v51, v53, v58;
    struct s_141451c00_32 *v2;
    bool v6;
    uint8_t v10, v18, v20, v52;
    float v12, v34, v42, v54;
    uint32_t v13, v27, v30, v31, v36, v37, v38, v39, v40, v41, v43, v44, v45;
    struct s_141451c00_33 *v14;
    uint128_t v15, v16, v23, v32, v33, v47, v48, v49, v50;
    struct s_141451c00_35 *v21;
    struct s_141451c00_34 *v22;
    void *v26;
    struct s_141451c00_36 *v29;
    v256_t v35;
    struct s_141451c00_37 *v55;
    struct s_1400b2470_0 *v56;
    uint16_t v57, v59;
    uint8_t local_295;
    uint8_t local_294[12];
    uint32_t local_288;
    uint8_t local_284[12];
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[297];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(uint32_u *)local_294 = a2;
    v1 = a10;
    local_118 = *(uint128_t *)a4;
    sub_140b6e090(&local_128, &local_118);
    v2 = *(ptr_u *)&g_14a9b33c0;
    v3 = v2->f0x10_64;
    v4 = v2->f0x18_32;
    v5 = v3 & v1;
    v6 = v5 >= v4;
    if (v6) {
        v7 = 0;
    } else {
        v7 = v5;
    }
    if ((*(uint8_t *)&g_14a9b0529 & (a1 == 0xca1d58f8)) != 0 || (v1 >> 52) & 1) {
        return;
    }
    v8 = v2->f0x1c_32;
    v9 = v2->f0x20_64;
    v10 = *(uint8_t *)(v9 + v7 * v8 + 140) | 0xe;
    v11 = ((uint64_t)&local_128 & 0xffffffffffffff00) | v10;
    if (*(uint8_t *)(g_14ab83a12 + v10) != 0) {
        return;
    }
    v12 = f32_max_x86(as_f32(a6), 0.001f);
    if (a2 == 0) {
        v13 = a11;
    } else {
        if (v6) {
            v5 = 0;
        }
        v14 = (struct s_141451c00_33 *)sub_140f73f60(a2, *(uint32_u *)(v9 + v5 * v8 + 64));
        v11 = (uint32_t)v11;
        if (v14 == NULL) {
            v13 = a11;
            v9 = __clobbered_r10;
        } else {
            *(uint32_u *)local_294 = v14->f0x0_32;
            v13 = v14->f0x8_32;
            v9 = __clobbered_r10;
        }
    }
    *(float_u *)local_284 = v12;
    local_288 = as_u32(v12);
    local_295 = v11;
    v15 = *(uint32_u *)sub_140f73f40(v11);
    v16 = local_128;
    v17 = (uint16_t)a10;
    local_268 = *(uint128_t *)a3;
    local_278 = v16;
    if (a1 == 0) {
        v18 = local_295;
        v19 = 0;
        v20 = 0;
        v21 = NULL;
    } else {
        *(uint64_u *)&local_294[4] = v17;
        v22 = (struct s_141451c00_34 *)sub_140bb4750(a1);
        if (v22 != NULL) {
            if (v22->f0x8_8 == 1) {
                v23 = *(uint128_t *)a3;
                *(ptr_u *)&local_284[4] = v22;
                local_f8 = v23;
                if ((uint8_t)sub_14206b360(&local_f8) != 0) {
                    return;
                }
                v3 = v2->f0x10_64;
                v4 = v2->f0x18_32;
                v22 = *(ptr_u *)&local_284[4];
            }
            v24 = (uint32_t)v3 & *(uint32_u *)&local_294[4];
            if (v24 >= v4) {
                v24 = 0;
            }
            v25 = v2->f0x1c_32;
            v26 = (void *)v2->f0x20_64;
            *(uint64_u *)&local_284[4] = v25;
            v21 = (struct s_141451c00_35 *)sub_140b6d360(v22, (uint8_t)((*(uint32_u *)(v26 + v24 * v25 + 136) & 0x10) >> 4));
            if (v21 != NULL) {
                v27 = v21->f0x20_32;
                *(uint32_u *)local_294 = v27;
                if (v27 != 0) {
                    v28 = v3 & a10;
                    if (v28 >= v4) {
                        v28 = 0;
                    }
                    v29 = (struct s_141451c00_36 *)sub_140f73f60(v27, *(uint32_u *)(v26 + v28 * *(uint64_u *)&local_284[4] + 64));
                    if (v29 != NULL) {
                        v30 = v29->f0x0_32;
                        *(uint32_u *)local_294 = v30;
                        v13 = v29->f0x8_32;
                        v19 = 0;
                        goto L_b23;
                    }
                }
                local_108 = *(uint128_t *)a4;
                v19 = sub_1439d2010(v21->f0x38_64, v21->f0x40_16, &local_108, local_294, &local_268, &local_278, &local_288, local_284);
            L_b23:
                v18 = local_295;
                v20 = v21->f0x10_8;
                if (a12 != 0) goto L_b25;
                v31 = v21->f0x18_32;
                v32 = v13;
                v33 = v_shlv32x4(v_ftosi_rtz32x4(v_fmul32x4(v_fmul32x4(v_sitof32x4(v_lshrv32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), u128(0x1800000010, 0x1800000010)) & 0xff000000ff), u128(0x3b8080813b808081, 0x3b8080813b808081)), v_sitof32x4(v_zext8to32x4((uint32_t)insert128((uint128_t)(v31 >> 16), v21->f0x1c_8, 8, 8))))) & 0xff000000ff, u128(0x1800000010, 0x1800000010));
                v13 = (uint32_t)(v33 >> 32) | ((uint32_t)v33 | (((f32_to_i32_trunc((float)(int32_t)((v13 >> 8) & 0xff) * 0.003921569f * (float)(int32_t)((v31 >> 8) & 0xff)) & 0xff) << 8) | (f32_to_i32_trunc((float)(int32_t)(v13 & 0xff) * 0.003921569f * (float)(int32_t)(v31 & 0xff)) & 0xff)));
                goto L_b25;
            }
        }
        v18 = local_295;
        v19 = 0;
        v20 = 0;
        v21 = NULL;
    L_b25:
        v17 = *(uint64_u *)&local_294[4];
    }
    v34 = as_f32(a5);
    v35 = *(v256_t *)&g_146175ea0;
    v36 = a18;
    v37 = a17;
    v38 = a16;
    v39 = a15;
    v40 = a14;
    v41 = a13;
    v42 = as_f32(a9);
    v43 = a8;
    v44 = a7;
    *(uint64_u *)&local_258[4] = 0x1ffff00000000;
    *(uint128_t *)&local_258[16] = 0;
    *(uint16_u *)&local_258[33] = 0;
    *(uint64_u *)&local_258[48] = 0xffffffffffffffff;
    *(uint64_u *)&local_258[56] = 0xffffffff00000000;
    *(uint16_u *)&local_258[164] = 0xffff;
    *(v256_u *)&local_258[168] = v35;
    v45 = *(uint32_u *)local_294;
    *(uint64_u *)&local_258[200] = 0x3f800000;
    *(uint64_u *)&local_258[208] = 0x3f800000bf800000;
    *(uint128_u *)&local_258[216] = 0;
    *(uint64_u *)&local_258[232] = 0;
    *(uint64_u *)&local_258[240] = 0x3f8000003e4ccccd;
    *(uint64_u *)&local_258[248] = 0x3f80000040a00000;
    *(uint64_u *)&local_258[256] = 0x3f8000003f19999a;
    *(uint16_u *)&local_258[264] = 0;
    *(uint64_u *)&local_258[268] = 0xffffffffffffffff;
    *(uint64_u *)&local_258[276] = 0xffffffff;
    *(uint16_u *)&local_258[284] = 257;
    *(uint32_u *)&local_258[286] = 0;
    *(uint16_u *)&local_258[290] = 0;
    *(uint8_t *)&local_258[292] = 1;
    *(uint32_u *)&local_258[293] = 0;
    *(uint32_u *)local_258 = v45;
    *(uint8_t *)&local_258[32] = v18;
    v46 = *(uint64_u *)&g_146df5b88;
    *(v256_u *)&local_258[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_258[96] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_258[64] = local_268;
    *(uint128_t *)&local_258[112] = *(uint128_t *)a4;
    *(uint128_t *)&local_258[80] = local_278;
    v47 = *(uint128_t *)&local_258[80];
    v48 = *(uint128_t *)&local_258[112];
    v49 = *(uint32_u *)local_284;
    v50 = v_shuffle32x4(v49, (uint128_t)local_288, 0, 4, 2, 3);
    *(uint128_t *)&local_258[96] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7)), v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_shuffle32x4(v47, v47, 2, 0, 5, 7)));
    *(uint128_t *)&local_258[128] = v_shuffle32x4(v_shuffle32x4(v50, v15, 0, 1, 4, 3), v49, 0, 1, 2, 4);
    *(uint64_u *)&local_258[40] = v17;
    *(uint32_u *)&local_258[160] = v13;
    v51 = (uint64_t)(uint32_t)v46 * 0x5cdcfaa7 + (v46 >> 32);
    *(uint64_u *)&g_146df5b88 = v51;
    *(uint8_t *)&local_258[280] = ((uint32_t)v51 & 0x7fff) < 0x3fff;
    if ((uint8_t)v19 != 0) {
        v52 = 0;
    } else {
        v53 = (uint64_t)(uint32_t)v51 * 0x5cdcfaa7 + (v51 >> 32);
        *(uint64_u *)&g_146df5b88 = v53;
        v52 = ((uint32_t)v53 & 0x7fff) < 0x3fff;
    }
    v54 = v42 * *(float_u *)&g_14abbef4c;
    *(uint8_t *)&local_258[281] = v52;
    *(float_u *)&local_258[196] = f32_max_x86(v34, 0.001f) / v12;
    *(uint32_u *)&local_258[200] = v44;
    *(float_u *)&local_258[204] = v54;
    *(uint32_u *)&local_258[216] = a1;
    *(uint32_u *)&local_258[180] = v38;
    *(uint32_u *)&local_258[188] = v37;
    *(uint8_t *)&local_258[264] = 1;
    *(uint32_u *)&local_258[224] = v43;
    *(uint32_u *)&local_258[236] = v41;
    *(uint32_u *)&local_258[232] = v40;
    *(uint32_u *)&local_258[228] = v39;
    *(uint8_t *)&local_258[265] = v20;
    *(uint32_u *)&local_258[260] = v36;
    if (v21 != NULL) {
        *(uint128_t *)&local_258[240] = *(uint128_u *)((void *)v21 + 40);
        *(uint32_u *)&local_258[256] = v21->f0x8_32;
        *(uint32_u *)&local_258[212] = v21->f0xc_32;
    }
    v55 = (struct s_141451c00_37 *)sub_140bb4750(a1);
    if (v55 != NULL) {
        *(uint8_t *)&local_258[295] = v55->f0x9_8;
    }
    sub_140f770d0(local_258, 0);
    v56 = (struct s_1400b2470_0 *)sub_144fab510();
    v57 = *(uint16_u *)&local_258[164];
    if (v57 <= 8963) {
        v58 = ((uint64_t)v57 << 1) + (uint64_t)g_149e4a210;
        v59 = *(uint16_u *)v58;
        *(uint16_u *)v58 = v59 - 1;
        if (v59 == 1) {
            sub_1400b2470(v56, v57);
        }
    }
    return;
}
