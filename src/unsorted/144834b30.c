#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144834b30.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401648f0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140cde840.h"
#include "unsorted/1412a6230.h"
#include "unsorted/1417b1cc0.h"
#include "unsorted/141902860.h"
#include "unsorted/141cbd3b0.h"
#include "unsorted/143258110.h"
#include "unsorted/144084030.h"
#include "unsorted/144084070.h"
#include "unsorted/1448366d0.h"
#include "unsorted/144e94350.h"
#include "unsorted/1453b2460.h"
#include "unsorted/1454817c0.h"
#include "unsorted/1455d3c60.h"
#include "unsorted/1455d3d30.h"
#include "unsorted/1455d3e10.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145a5e640.h"
#include "unsorted/145e71ca0.h"
#include "unsorted/145e71cc0.h"
#include "unsorted/145e71d20.h"
#include "unsorted/145e71d80.h"
#include "unsorted/145e71de0.h"
#include "unsorted/145e71e40.h"
#include "unsorted/145e71ea0.h"
#include "unsorted/145e71f00.h"
#include "unsorted/145e71f60.h"
#include "unsorted/145e71fc0.h"
#include "unsorted/145e72020.h"
#include "unsorted/145e72080.h"
#include "unsorted/145e720e0.h"

int8_t sub_144834b30(struct s_144834b30_0 *a1)
{
    int32_t v1, v9, v13, v14, v15, v24;
    struct s_144834b30_33 *v2;
    uint32_t v3, v19, v35;
    uint64_t v4, v5, v6, v10, v11, v16, v18, v22, v25, v27, v28, v30, v32, v33;
    void *v7, *v21, *v26, *v31;
    struct s_1412a6230_0 *v8;
    uint128_t v12;
    int64_t v17, v20, v29;
    bool v23;
    v256_t v34;
    uint8_t local_aae8[128];
    uint128_t local_aa68;
    uint8_t local_aa58[512];
    uint8_t local_a858[2048];
    uint8_t local_a058[40960];

    __chkstk();
    v1 = a1->f0x88_32;
    if (v1 == 0) {
        v2 = (struct s_144834b30_33 *)a1->f0x78_64;
    } else {
        v3 = *(uint128_u *)((void *)a1 + 228);
        v4 = a1->f0xd8_64;
        v5 = a1->f0xc8_64;
        v6 = a1->f0xd0_64;
        v7 = (void *)a1->f0x80_64;
        v8 = (struct s_1412a6230_0 *)a1->f0x90_64;
        v9 = a1->f0xe0_32;
        *(ptr_u *)&local_aae8[64] = a1;
        *(uint64_u *)&local_aae8[96] = v4;
        *(uint64_u *)&local_aae8[56] = v5;
        *(uint64_u *)&local_aae8[104] = v6;
        memset(local_aa58, 0, 512);
        v10 = 0;
        do {
            v11 = (uint64_t)local_aae8 + v10;
            *(v256_u *)(v11 + 2752) = v256(0, 0, 0, 0);
            *(v256_u *)(v11 + 2736) = v256(0, 0, 0, 0);
            *(v256_u *)(v11 + 2704) = v256(0, 0, 0, 0);
            v10 = v10 + 80;
        } while (v10 != 0xa000);
        memset(local_a858, 0, 2048);
        v12 = v3;
        local_aa68 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v13 = (uint32_t)sub_1412a6230(v8, v7, local_a058, local_aa58, (int64_t)v1, &local_aa68, local_a858);
        sub_1453b2460(local_a858, local_aae8 + ((int64_t)v13 << 2) + 656, (int64_t)v13);
        v14 = v13 / v9;
        v15 = v13 % v9;
        if (v9 >= 1) {
            v16 = *(uint64_u *)&local_aae8[56];
            *(uint64_u *)&local_aae8[80] = v15;
            *(uint64_u *)&local_aae8[88] = (uint32_t)v14;
            *(uint64_u *)&local_aae8[72] = v16 + 32;
            v17 = 0;
            v18 = 0;
            v19 = v14;
            do {
                v20 = *(uint64_u *)&local_aae8[80];
                v21 = *(ptr_u *)&local_aae8[104];
                v22 = *(uint64_u *)&local_aae8[56];
                *(uint64_u *)&local_aae8[120] = v18;
                v23 = v17 < v20;
                *(uint64_u *)&local_aae8[112] = v23;
                v24 = v23 + v19;
                v25 = (int32_t)v18;
                v26 = v21 + v25;
                v27 = v25 * 80;
                v28 = *(uint64_u *)&local_aae8[96] + (v17 << 5);
                *(ptr_u *)v28 = v26;
                *(uint64_u *)(v28 + 8) = v22 + v27;
                *(uint32_u *)(v28 + 16) = v24 > 0 ? v24 : 0;
                if (v24 < 1) goto continue_b11;
                v29 = v17;
                v30 = 0;
                v31 = (void *)(v27 + *(uint64_u *)&local_aae8[72]);
                do {
                    if (v29 >= v13) {
                        *(uint8_t *)(v26 + v30) = 1;
                        sub_144834e20();
                        *(uint128_t *)(v31 - 32) = *(uint128_t *)&g_149e4ffc0;
                        *(uint128_t *)(v31 - 16) = *(uint128_t *)&g_149e4ffd0;
                        *(v256_u *)(v31 + 16) = *(v256_u *)&g_149e4fff0;
                        *(v256_u *)v31 = *(v256_u *)&g_149e4ffe0;
                    } else {
                        v32 = *(uint16_u *)(local_aae8 + (v29 << 2) + 656);
                        *(uint8_t *)(v26 + v30) = *(uint8_t *)(local_aae8 + v32 + 144);
                        v33 = (uint64_t)local_aae8 + ((uint32_t)(v32 * 5) << 4);
                        *(uint128_t *)(v31 - 32) = *(uint128_t *)(v33 + 2704);
                        *(uint128_t *)(v31 - 16) = *(uint128_t *)(v33 + 2720);
                        v34 = *(v256_u *)(v33 + 2752);
                        *(v256_u *)v31 = *(v256_u *)(v33 + 2736);
                        *(v256_u *)(v31 + 16) = v34;
                    }
                    v30 = v30 + 1;
                    v29 = v29 + (uint64_t)(uint32_t)v9;
                    v31 = v31 + 80;
                } while ((uint32_t)v24 != v30);
            continue_b11:
                v19 = *(uint64_u *)&local_aae8[88];
                v17 = v17 + 1;
                v18 = (uint32_t)*(uint64_u *)&local_aae8[120] + v19 + *(uint32_u *)&local_aae8[112];
            } while ((uint64_t)v17 != (uint32_t)v9);
        }
        v2 = *(ptr_u *)(*(uint64_u *)&local_aae8[64] + 120);
    }
    v35 = v2->f0x0_32;
    v2->f0x0_32 = v35 - 1;
    if (v35 == 0x80000001) {
        SetEvent(v2->f0x8_64);
    }
    return 1;
}

void sub_144834e20(void)
{
    uint128_t local_28;
    uint128_t local_18;

    if (*(int32_u *)&g_149e50010 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e50010);
        if (*(uint32_u *)&g_149e50010 == -1) {
            local_18 = u128(0x4120000041200000, 0x4120000041200000);
            local_28 = u128(0xc47a0000, 0x0);
            sub_140cdf520(&g_149e4ffc0, &local_28, &local_18, 0.0f);
            sub_1455db934(&g_149e50010); return;
        }
    }
    return;
}

void sub_144834eb0(struct s_144834eb0_0 *a1, uint64_t a2)
{
    a1->f0x18_64 = (uint64_t)sub_143258400;
    a1->f0x20_32 = 0;
    a1->f0x24_16 = 1280;
    a1->f0x23_8 = 1;
    sub_1454817c0(a1, (void *)a1 + 24);
    a1->f0x98_64 = a2;
    a1->f0x25_8 = 16;
    a1->f0x23_16 = 1281;
    return;
}

void sub_144834f00(void *a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint16_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint16_t v1;
    void *v2, *v11, *v52, *v61;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v18, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v50,
        v51, v53, v54, v55, v56, v62, v63;
    uint32_t v4;
    uint64_t v17, v19, v20;
    int32_t v35, v57, v64, v68, v73;
    v256_t v46, v47, v48, v49, v58, v59, v60, v65, v66, v67, v69, v70, v71, v72, v74;
    uint8_t local_338[92];
    uint8_t local_2dc[36];
    uint8_t local_2b8[48];
    uint8_t local_288[48];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[48];

    v1 = a7;
    v2 = (void *)a6;
    *(uint32_u *)local_2dc = 0;
    local_238 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    local_248 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    local_258 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    local_188 = *(uint128_t *)a3;
    if ((uint8_t)sub_144e94350(a2, v2, v1, &local_188, a4, &local_238, &local_248, &local_258, local_178, local_2dc) == 0) {
        v3 = 0;
        *(uint128_t *)a1 = v3;
        return;
    }
    v4 = *(uint32_u *)local_2dc;
    if (v4 == 0) {
        v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        *(uint128_t *)a1 = v3;
        return;
    }
    v5 = local_238;
    v6 = local_248;
    v7 = *(uint128_t *)a9;
    v8 = v_fmax_x86_32x4(v5, 0);
    v9 = v_fmax_x86_32x4(v6, 0);
    if ((uint128_t)((uint64_t)v_fcmp_olt32x4(v_shuffle32x4(v7, v7, 2, 3, 7, 7), v_fmin_x86_32x4(v9, u128(0x4280000042800000, 0x4210000042800000))) | (uint64_t)v_fcmp_olt32x4(v_fmin_x86_32x4(v8, u128(0x4280000042800000, 0x4210000042800000)), v7)) != 0) {
        v3 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        *(uint128_t *)a1 = v3;
        return;
    }
    v10 = local_258;
    if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v10, *(uint128_u *)a10)) == 0) {
        v3 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        *(uint128_t *)a1 = v3;
        return;
    }
    v11 = (void *)a5;
    v12 = v_fmax_x86_32x4(v_fsub32x4(v10, *(uint128_u *)a8), u128(0x80000000800000, 0x80000000800000));
    v13 = rcpps(v12);
    v14 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13);
    *(v256_u *)&local_2dc[4] = zext256_128(v14);
    local_198 = v14;
    if ((uint8_t)sub_1455d3e10(&local_198, local_178, v4, v11) != 0) {
        *(uint64_u *)a1 = 0x3f8000003f800000;
        *(uint64_u *)(a1 + 8) = 0x3f8000003f800000;
        return;
    }
    local_1b8 = v6;
    local_1a8 = v5;
    local_1c8 = u128(0x4040000040400000, 0x4040000040400000);
    if ((uint8_t)sub_1455d3d30(local_178, v4, &local_1a8, &local_1b8, &local_1c8) == 0) {
        v15 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
        v16 = v_shuffle32x4(*(uint128_t *)local_178, *(uint128_u *)&local_178[32], 0, 4, 1, 5);
        v17 = (int64_t)(int32_t)(((int32_t)v4 < 11 ? v4 : 11) - 3) * 52;
        v18 = *(uint128_t *)(local_338 + ((int64_t)*(int32_u *)(g_146680c6c + v17) << 4) + 448);
        v19 = (int64_t)*(int32_u *)(g_146680c70 + v17) << 4;
        v20 = (int64_t)*(int32_u *)(g_146680c78 + v17) << 4;
        v21 = v_shuffle32x4(*(uint128_t *)&local_178[16], v18, 0, 4, 1, 5);
        v22 = v_shuffle32x4(v18, *(uint128_u *)(local_338 + ((int64_t)*(int32_u *)(g_146680c74 + v17) << 4) + 448), 0, 4, 1, 5);
        v23 = v_shuffle32x4(v16, v21, 2, 6, 3, 7);
        v24 = v_shuffle32x4(v16, v21, 0, 4, 1, 5);
        v25 = v_fsub32x4(v23, v_shuffle32x4(v23, v23, 1, 2, 7, 4));
        v26 = v_fsub32x4(v24, v_shuffle32x4(v24, v24, 1, 2, 7, 4));
        *(uint128_t *)local_288 = v26;
        *(uint128_t *)&local_288[16] = v25;
        *(uint128_t *)&local_288[32] = v_fmuladd32x4(v_fneg32x4(v26), v23, v_fmul32x4(v25, v24));
        v27 = v_shuffle32x4(*(uint128_t *)(local_338 + v19 + 448), *(uint128_u *)(local_338 + v20 + 448), 0, 4, 1, 5);
        v28 = v_shuffle32x4(v22, v27, 2, 6, 3, 7);
        v29 = v_shuffle32x4(v22, v27, 0, 4, 1, 5);
        v30 = v_fsub32x4(v28, v_shuffle32x4(v28, v28, 1, 2, 7, 4));
        v31 = v_fsub32x4(v29, v_shuffle32x4(v29, v29, 1, 2, 7, 4));
        *(uint128_t *)local_2b8 = v31;
        *(uint128_t *)&local_2b8[16] = v30;
        *(uint128_t *)&local_2b8[32] = v_fmuladd32x4(v_fneg32x4(v31), v28, v_fmul32x4(v30, v29));
        if ((int32_t)v4 <= 6) {
            local_218 = trunc128_256(*(v256_u *)&local_2dc[4]);
            local_228 = v15;
            sub_1448355b0(a1, v11, local_288, local_2b8, &local_218, &local_228);
            return;
        }
        if (v4 > 9) {
            local_1d8 = trunc128_256(*(v256_u *)&local_2dc[4]);
            local_1e8 = v15;
            sub_1448355b0(a1, v11, local_288, local_2b8, &local_1d8, &local_1e8);
            return;
        }
        local_1f8 = trunc128_256(*(v256_u *)&local_2dc[4]);
        local_208 = v15;
        sub_1448355b0(a1, v11, local_288, local_2b8, &local_1f8, &local_208);
        return;
    }
    v32 = v_fround_rtz32x4(v_fmul32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v33 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v_fadd32x4(v32, v32), v_fround_rup32x4(v6), 0, 4, 1, 5), 0), u128(0x4210000042100000, 0x4280000042800000));
    v34 = v_ftosi_rtz32x4(v33);
    v35 = (uint32_t)(v34 >> 32) - (uint32_t)v34;
    if (((v35 > 0) & ((int32_t)(uint32_t)(v34 >> 96) > (int32_t)(uint32_t)(v34 >> 64))) != 1) {
        v36 = 0;
        v37 = 0;
    } else {
        v38 = v_fmul32x4(v_fround_rtz32x4(v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmin_x86_32x4(v8, u128(0x4210000042100000, 0x4210000042800000)), u128(0xbe800000be800000, 0xbe800000be800000))), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v39 = v_fmul32x4(v_fround_rup32x4(v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmin_x86_32x4(v9, u128(0x4210000042100000, 0x4210000042800000)), u128(0x3e8000003e800000, 0x3e8000003e800000))), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v40 = v_fmul32x4(v_fadd32x4(v39, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v41 = v_fmul32x4(v_fsub32x4(v39, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v42 = (uint32_t)v33;
        v43 = (uint32_t)v40;
        v44 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), u128(0x3f00000000000000, 0x3f00000000000000)), v_shuffle32x4(v43, v43, 0, 0, 0, 0));
        v45 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), u128(0x3f0000003f000000, 0x0)), v_shuffle32x4(v40, v40, 1, 1, 5, 5));
        v46 = zext256_32((uint32_t)v41);
        v47 = v_shuffle32x8(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0);
        v48 = zext256_64((uint64_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3));
        v49 = v_shuffle64x4(v48, v48, 0, 0, 0, 0);
        v50 = trunc128_256(*(v256_u *)&local_2dc[4]);
        *(v256_u *)&local_2dc[4] = concat256_128(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v44), v44);
        v51 = v45;
        v52 = v11 + ((int64_t)(int32_t)v34 << 4) + ((int64_t)(int32_t)((uint32_t)(v34 >> 64) << 6) << 4);
        v53 = 0;
        v54 = 0;
        v55 = 0;
        v56 = 0;
        v57 = 0;
        do {
            v58 = *(v256_u *)&local_2dc[4];
            v59 = concat256_128(v51, v45);
            v60 = v_fcmp_ole32x8(and256(v59, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), v49);
            v61 = v52;
            v62 = trunc128_256(v58);
            v63 = extract128_256(v58, 128);
            v64 = 0;
            do {
                v65 = concat256_128(v63, v62);
                v66 = and256(v65, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v67 = v_fadd32x8(v65, v256(0x4000000040000000, 0x4000000040000000, 0x4000000040000000, 0x4000000040000000));
                v68 = v64 + 2;
                v69 = concat256_128(v50, v50);
                v70 = or256(concat256_128(v54, v53), and256(v_fcmp_ole32x8(v66, and256(v_fcmp_ole32x8(and256(v_fadd32x8(v59, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), v49), v47)), v_fcmp_olt32x8(*(v256_t *)(v61 + 1024), v69)));
                v71 = or256(and256(and256(v60, v_fcmp_olt32x8(*(v256_t *)v61, v69)), v_fcmp_ole32x8(v66, and256(v60, v47))), concat256_128(v56, v55));
                v61 = v61 + 32;
                v62 = trunc128_256(v67);
                v63 = extract128_256(v67, 128);
                v64 = v68;
                v53 = trunc128_256(v70);
                v54 = extract128_256(v70, 128);
                v55 = trunc128_256(v71);
                v56 = extract128_256(v71, 128);
            } while (v64 < v35);
            v72 = v_fadd32x8(v256(0x4000000040000000, 0x4000000040000000, 0x4000000040000000, 0x4000000040000000), v59);
            v73 = v57 + 2;
            v45 = trunc128_256(v72);
            v51 = extract128_256(v72, 128);
            v52 = v52 + 2048;
            v53 = trunc128_256(v70);
            v54 = extract128_256(v70, 128);
            v55 = trunc128_256(v71);
            v56 = extract128_256(v71, 128);
            v57 = v73;
        } while (v57 < (int32_t)((uint32_t)(v34 >> 96) - (uint32_t)(v34 >> 64)));
        v74 = or256(v70, v71);
        v36 = trunc128_256(v74);
        v37 = extract128_256(v74, 128);
    }
    if (ne1_256(concat256_128(v37, v36), v256(0, 0, 0, 0))) {
        v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        *(uint128_t *)a1 = v3;
        return;
    }
    v3 = 0;
    *(uint128_t *)a1 = v3;
    return;
}

void sub_1448355b0(void *a1, void *a2, struct s_1448355b0_2 *a3, struct s_1448355b0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v5, v7, v25, v27, v30, v41, v43, v45, v47, v50, v51, v52, v54, v55, v56, v57, v61, v62,
        v65, v71, v93, v94, v96, v103, v107, v115, v132, v143, v145;
    uint128_t v2, v3, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v26,
        v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v46, v48, v49, v53, v59,
        v60, v63, v64, v66, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v83,
        v84, v86, v87, v88, v100, v105, v109, v114, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v129, v130, v134, v135, v136, v137, v162, v163, v164, v165, v166, v167, v181;
    void *v4, *v128, *v133;
    int32_t v20, v21, v58;
    v256_t v82, v85, v89, v90, v91, v92, v95, v97, v98, v99, v101, v102, v104, v106, v108, v110, v111,
        v112, v113, v116, v138, v139, v140, v141, v142, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v168, v169, v170, v171, v172, v173, v174, v175,
        v176, v177, v178, v179;
    uint32_t v131, v180;
    int64_t v144;
    uint8_t local_838[1904];

    v1 = (uint64_t)local_838 & 0xffffffffffffffe0;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a4;
    v4 = (void *)a6;
    v5 = v1 + 608;
    *(v256_t *)v5 = zext256_128(*(uint128_t *)a5);
    v6 = *(uint128_t *)v4;
    v7 = v1 + 128;
    *(uint128_t *)v7 = v2;
    v8 = v_fadd32x4(v6, v6);
    v9 = v_fround_rtz32x4(v_shuffle32x4(v6, v8, 0, 2, 4, 6));
    v10 = v_fround_rup32x4(v_shuffle32x4(v6, v8, 1, 3, 5, 7));
    v11 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v9, v10, 0, 4, 1, 5), 0), u128(0x4210000042100000, 0x4280000042800000));
    v12 = v_fmul32x4(v_shuffle64x2(v9, v10, 1, 3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v13 = v_shuffle32x4(v12, v12, 2, 3, 7, 7);
    v14 = v_ftosi_rtz32x4(v11);
    v15 = (uint32_t)v11;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
    v18 = v_fmul32x4(v_fadd32x4(v13, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = v_fmul32x4(v_fsub32x4(v13, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v20 = (uint32_t)(v14 >> 96) - (uint32_t)(v14 >> 64);
    v21 = (uint32_t)(v14 >> 32) - (uint32_t)v14;
    if ((int32_t)(uint32_t)(v14 >> 32) > (int32_t)v14) {
        v22 = (uint32_t)v18;
        v23 = (uint32_t)v19;
        v24 = v_fsub32x4(v_fadd32x4(v16, u128(0x3f4000003e800000, 0x3f4000003e800000)), v_shuffle32x4(v22, v22, 0, 0, 0, 0));
        v25 = 0;
        do {
            *(uint128_t *)(v1 + v25 + 864) = v_fcmp_ole32x4(v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v23, v23, 0, 0, 0, 0));
            v25 = v25 + 16;
            v24 = v_fadd32x4(v24, u128(0x3f8000003f800000, 0x3f8000003f800000));
        } while ((uint64_t)(uint32_t)v21 << 4 != v25);
    }
    v26 = a4->f0x8_32;
    v27 = v1 + 416;
    *(uint128_t *)v27 = v18;
    v28 = *(uint128_t *)((void *)a3 + 32);
    v29 = *(uint128_t *)((void *)a4 + 32);
    v30 = v1 + 96;
    *(uint128_t *)v30 = v16;
    v31 = *(uint128_t *)&a3->f0x10_32;
    v32 = *(uint128_t *)&a4->f0x10_32;
    v33 = a3->f0x0_32;
    v34 = a3->f0x4_32;
    v35 = a3->f0x8_32;
    v36 = a4->f0x0_32;
    v37 = a4->f0x4_32;
    v38 = a4->f0x10_32;
    v39 = v_fmuladd32x4(v17, *(uint128_u *)v7, v28);
    v40 = a4->f0x14_32;
    v41 = v1 + 32;
    *(uint128_t *)v41 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v42 = a3->f0x10_32;
    v43 = v1 + 64;
    *(uint128_t *)v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = a3->f0x14_32;
    v45 = v1 + 352;
    *(uint128_t *)v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v46 = a3->f0x18_32;
    v47 = v1 + 384;
    *(uint128_t *)v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = a4->f0x18_32;
    *(uint128_t *)(v1 + ((int64_t)v21 << 4) + 864) = 0;
    *(uint128_t *)(v1 + 1888) = 0;
    if (v20 < 1) {
        v49 = 0;
    } else {
        v50 = v1 + 576;
        *(uint128_t *)v50 = v19;
        v51 = v1 + 256;
        *(uint128_t *)v51 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        v52 = v1 + 160;
        *(uint128_t *)v52 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v53 = *(uint128_t *)v7;
        v54 = v1 + 480;
        *(uint128_t *)v54 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v55 = v1 + 320;
        *(uint128_t *)v55 = v3;
        v56 = v1 + 512;
        *(uint128_t *)v56 = v32;
        v57 = v1 + 16;
        *(uint128_t *)v57 = v31;
        v58 = (uint32_t)v21 & 0xfffffffe;
        v59 = v_fmul32x4(u128(0x3f0000003f000000, 0x0), *(uint128_u *)v41);
        *(uint128_t *)v41 = v17;
        v60 = *(uint128_t *)v47;
        v61 = v1 + 288;
        *(uint128_t *)v61 = v59;
        v62 = v1 + 224;
        *(uint128_t *)v62 = v_fcmp_olt32x4(v3, 0) & u128(0x3f0000003f000000, 0x3f0000003f000000);
        v63 = *(uint128_t *)v30;
        v64 = *(uint128_t *)v54;
        v65 = v1 + 192;
        *(uint128_t *)v65 = v_fcmp_uge32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32) & u128(0x3f0000003f000000, 0x3f0000003f000000);
        v66 = v_fneg32x4(v31);
        v67 = *(uint128_t *)v51;
        v68 = *(uint128_t *)v43;
        v69 = v_fneg32x4(v32);
        v70 = *(uint128_t *)v45;
        v71 = v1 + 544;
        *(uint128_t *)v71 = v_fadd32x4(v_fmuladd32x4(v66, v63, v39), v_fmuladd32x4(v66, v_fcmp_uge32x4(v31 ^ u128(0x8000000080000000, 0x8000000080000000), v31) & u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v_fmul32x4(v_fcmp_olt32x4(v53, 0) & u128(0x3f0000003f000000, 0x3f0000003f000000), v53))));
        v72 = v_fmuladd32x4(u128(0xbf00000080000000, 0xbf00000080000000), *(uint128_u *)v52, *(uint128_t *)v61);
        v73 = v_fmuladd32x4(v_fneg32x4(v68), u128(0x3f00000000000000, 0x3f00000000000000), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), u128(0x3f0000003f000000, 0x0)));
        v74 = v_fmuladd32x4(v_fneg32x4(v60), u128(0x3f00000000000000, 0x3f00000000000000), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), u128(0x3f0000003f000000, 0x0)));
        v75 = v_fmuladd32x4(v_fneg32x4(v70), u128(0x3f00000000000000, 0x3f00000000000000), v_fmul32x4(u128(0x3f0000003f000000, 0x0), v_shuffle32x4(v34, v34, 0, 0, 0, 0)));
        v76 = v_fmuladd32x4(v_fneg32x4(v67), u128(0x3f00000000000000, 0x3f00000000000000), v_fmul32x4(u128(0x3f0000003f000000, 0x0), v_shuffle32x4(v36, v36, 0, 0, 0, 0)));
        v77 = v_fmuladd32x4(v_fneg32x4(v64), u128(0x3f00000000000000, 0x3f00000000000000), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), u128(0x3f0000003f000000, 0x0)));
        v78 = v_fmuladd32x4(v69, *(uint128_u *)v65, v_fneg32x4(v_fmul32x4(*(uint128_t *)v62, *(uint128_u *)v55)));
        *(uint128_t *)v30 = v_fsub32x4(v68, v73);
        *(v256_t *)v43 = zext256_128(v73 ^ u128(0x8000000080000000, 0x8000000080000000));
        v79 = v_fmul32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), *(uint128_u *)v57);
        v80 = v_fmul32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), *(uint128_u *)v56);
        v81 = v_fadd32x4(v_fmuladd32x4(v69, v63, v_fmuladd32x4(v3, v17, v29)), v78);
        v82 = zext256_32((uint32_t)v80);
        v83 = v_fsub32x4(*(uint128_t *)v52, v72);
        v84 = *(uint128_t *)v41;
        v85 = *(v256_t *)v43;
        *(v256_t *)v52 = v_shuffle32x8(v82, v82, 0, 0, 0, 0, 0, 0, 0, 0);
        v86 = *(uint128_u *)v27;
        v87 = *(uint128_u *)v30;
        v88 = *(uint128_t *)v71;
        v89 = zext256_32((uint32_t)v88);
        v90 = zext256_32((uint32_t)v81);
        v91 = zext256_64((uint64_t)v_shuffle32x4(v88, v88, 1, 1, 3, 3));
        *(v256_t *)v45 = v_shuffle32x8(v90, v90, 0, 0, 0, 0, 0, 0, 0, 0);
        v92 = zext256_32((uint32_t)v79);
        v93 = v1 + 704;
        *(v256_t *)v93 = v_shuffle32x8(v89, v89, 0, 0, 0, 0, 0, 0, 0, 0);
        v94 = v1 + 672;
        *(v256_t *)v94 = v_shuffle64x4(v91, v91, 0, 0, 0, 0);
        v95 = zext256_64((uint64_t)v_shuffle32x4(v88, v88, 2, 2, 6, 6));
        *(v256_t *)v47 = v_shuffle32x8(v92, v92, 0, 0, 0, 0, 0, 0, 0, 0);
        v96 = v1 + 640;
        *(v256_t *)v96 = v_shuffle64x4(v95, v95, 0, 0, 0, 0);
        v97 = zext256_64((uint64_t)v_shuffle32x4(v81, v81, 1, 1, 3, 3));
        *(v256_t *)v43 = v_shuffle64x4(v97, v97, 0, 0, 0, 0);
        v98 = zext256_64((uint64_t)v_shuffle32x4(v81, v81, 2, 2, 6, 6));
        v99 = zext256_64((uint64_t)v_shuffle32x4(v79, v79, 2, 2, 6, 6));
        *(v256_t *)v41 = v_shuffle64x4(v98, v98, 0, 0, 0, 0);
        v100 = *(uint128_u *)v50;
        v101 = zext256_64((uint64_t)v_shuffle32x4(v80, v80, 1, 1, 3, 3));
        v102 = zext256_64((uint64_t)v_shuffle32x4(v80, v80, 2, 2, 6, 6));
        *(v256_t *)v30 = v_shuffle64x4(v99, v99, 0, 0, 0, 0);
        v103 = v1 + 800;
        *(v256_t *)v103 = v_shuffle64x4(v102, v102, 0, 0, 0, 0);
        *(v256_t *)v27 = v_shuffle64x4(v101, v101, 0, 0, 0, 0);
        *(uint128_t *)v57 = v_shuffle32x4(v100, v100, 1, 1, 1, 1);
        v104 = zext256_64((uint64_t)v_shuffle32x4(v79, v79, 1, 1, 3, 3));
        v105 = *(uint128_t *)v7;
        *(v256_t *)v50 = v_shuffle64x4(v104, v104, 0, 0, 0, 0);
        v106 = zext256_64((uint64_t)v_shuffle32x4(v105, v105, 1, 1, 3, 3));
        v107 = v1 + 448;
        *(v256_t *)v107 = v_shuffle64x4(v106, v106, 0, 0, 0, 0);
        v108 = zext256_32((uint32_t)v105);
        v109 = *(uint128_t *)v55;
        *(v256_t *)v71 = v_shuffle32x8(v108, v108, 0, 0, 0, 0, 0, 0, 0, 0);
        v110 = zext256_64((uint64_t)v_shuffle32x4(v105, v105, 2, 2, 6, 6));
        *(v256_t *)v7 = v_shuffle64x4(v110, v110, 0, 0, 0, 0);
        v111 = zext256_64((uint64_t)v_shuffle32x4(v109, v109, 1, 1, 3, 3));
        *(v256_t *)v56 = v_shuffle64x4(v111, v111, 0, 0, 0, 0);
        v112 = zext256_32((uint32_t)v109);
        *(v256_t *)v54 = v_shuffle32x8(v112, v112, 0, 0, 0, 0, 0, 0, 0, 0);
        v113 = zext256_64((uint64_t)v_shuffle32x4(v109, v109, 2, 2, 6, 6));
        *(v256_t *)v55 = v_shuffle64x4(v113, v113, 0, 0, 0, 0);
        v114 = trunc128_256(*(v256_t *)v5);
        v115 = v1 + 768;
        *(v256_t *)v115 = concat256_128(v114, v114);
        v116 = *(v256_t *)v107;
        v49 = 0;
        v117 = v_fsub32x4(v_fadd32x4(v84, u128(0x3f4000003f400000, 0x3e8000003e800000)), v_shuffle32x4(v86, v86, 1, 1, 1, 1));
        v118 = v75 ^ u128(0x8000000080000000, 0x8000000080000000);
        v119 = v_fsub32x4(v70, v75);
        v120 = v74 ^ u128(0x8000000080000000, 0x8000000080000000);
        v121 = v_fsub32x4(v60, v74);
        v122 = v76 ^ u128(0x8000000080000000, 0x8000000080000000);
        v123 = v_fsub32x4(v67, v76);
        v124 = v77 ^ u128(0x8000000080000000, 0x8000000080000000);
        v125 = v_fsub32x4(v64, v77);
        v126 = v72 ^ u128(0x8000000080000000, 0x8000000080000000);
        v127 = trunc128_256(v85);
        v128 = a2 + ((int64_t)(int32_t)v14 << 4) + ((int64_t)(int32_t)((uint32_t)(v14 >> 64) << 6) << 4);
        v129 = trunc128_256(v116);
        v130 = extract128_256(v116, 128);
        v131 = 0;
        while (v49 == 0) {
            if (v_fcmp_ole32x4(v117 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)v57) == 0) goto continue_b15;
            *(v256_t *)v51 = concat256_128(v119, v118);
            *(v256_t *)v62 = concat256_128(v121, v120);
            *(v256_t *)v65 = concat256_128(v123, v122);
            *(v256_t *)v61 = concat256_128(v125, v124);
            v132 = v1 + 736;
            *(v256_t *)v132 = concat256_128(v83, v126);
            if (v58 < 1) {
                v133 = v128;
                v134 = v127;
                v135 = v87;
                v136 = v124;
                v137 = v125;
            } else {
                v138 = *(v256_t *)v93;
                v139 = *(v256_t *)v96;
                v140 = *(v256_t *)v94;
                v141 = *(v256_t *)v103;
                v142 = *(v256_t *)v115;
                *(uint128_t *)v1 = v117;
                v143 = v1 + 832;
                *(v256_t *)v143 = concat256_128(v87, v127);
                v144 = 0;
                v145 = 0;
                do {
                    v146 = concat256_128(v119, v118);
                    v147 = concat256_128(v121, v120);
                    v148 = concat256_128(v125, v124);
                    v149 = concat256_128(v87, v127);
                    v150 = v_fsub32x8(v149, *(v256_u *)v47);
                    v151 = v_fsub32x8(v146, *(v256_u *)v50);
                    v152 = v_fsub32x8(v147, *(v256_u *)v30);
                    v153 = v_fsub32x8(v148, *(v256_u *)v27);
                    v144 = v144 + 2;
                    v154 = concat256_128(v123, v122);
                    v155 = v_fsub32x8(v154, *(v256_u *)v52);
                    v156 = concat256_128(v83, v126);
                    v157 = v_fsub32x8(v156, v141);
                    v158 = and256(v_ashr32x8(v_shl32x8(and256(v_fcmp_olt32x8(*(v256_u *)(v128 + v145), v142), and256(and256(and256(v_fcmp_olt32x8(v148, *(v256_u *)v43), v_fcmp_olt32x8(v154, *(v256_u *)v45)), and256(v_fcmp_olt32x8(v156, *(v256_u *)v41), v_fcmp_olt32x8(v149, v138))), and256(v_fcmp_olt32x8(v147, v139), v_fcmp_olt32x8(v146, v140)))), 31), 31), *(v256_u *)(v1 + v145 + 864));
                    v145 = v145 + 32;
                    v49 = extract128_256(v158, 128) | (v49 | trunc128_256(v158));
                    v118 = trunc128_256(v151);
                    v119 = extract128_256(v151, 128);
                    v120 = trunc128_256(v152);
                    v121 = extract128_256(v152, 128);
                    v124 = trunc128_256(v153);
                    v125 = extract128_256(v153, 128);
                    v127 = trunc128_256(v150);
                    v87 = extract128_256(v150, 128);
                    v122 = trunc128_256(v155);
                    v123 = extract128_256(v155, 128);
                    v126 = trunc128_256(v157);
                    v83 = extract128_256(v157, 128);
                } while (v144 < v58);
                v159 = *(v256_t *)v143;
                v160 = *(v256_t *)v61;
                v161 = *(v256_t *)v107;
                v133 = v128 + v145;
                v122 = trunc128_256(v155);
                v123 = extract128_256(v155, 128);
                v124 = trunc128_256(v153);
                v125 = extract128_256(v153, 128);
                v126 = trunc128_256(v157);
                v83 = extract128_256(v157, 128);
                v118 = trunc128_256(v151);
                v119 = extract128_256(v151, 128);
                v120 = trunc128_256(v152);
                v121 = extract128_256(v152, 128);
                v127 = trunc128_256(v150);
                v87 = extract128_256(v150, 128);
                v134 = trunc128_256(v159);
                v135 = extract128_256(v159, 128);
                v136 = trunc128_256(v160);
                v137 = extract128_256(v160, 128);
                v129 = trunc128_256(v161);
                v130 = extract128_256(v161, 128);
                v117 = *(uint128_t *)v1;
            }
            if (((uint8_t)v21 & 1) != 0) {
                v162 = trunc128_256(v_fcmp_olt32x8(concat256_128(v123, v122), *(v256_u *)v45));
                v163 = trunc128_256(v_fcmp_olt32x8(concat256_128(v125, v124), *(v256_u *)v43));
                v164 = trunc128_256(v_fcmp_olt32x8(concat256_128(v83, v126), *(v256_u *)v41));
                v165 = trunc128_256(v_fcmp_olt32x8(concat256_128(v119, v118), *(v256_u *)v94));
                v166 = trunc128_256(v_fcmp_olt32x8(concat256_128(v121, v120), *(v256_u *)v96));
                v167 = trunc128_256(v_fcmp_olt32x8(concat256_128(v87, v127), *(v256_t *)v93));
                *(uint128_t *)v1 = *(uint128_t *)v133;
                v168 = *(v256_t *)v61;
                v169 = *(v256_t *)v107;
                v136 = trunc128_256(v168);
                v137 = extract128_256(v168, 128);
                v129 = trunc128_256(v169);
                v130 = extract128_256(v169, 128);
                v49 = v49 | (v_ashr32x4(v_shl32x4(v_zext16to32x4((uint64_t)pshufb(v164 & v167 & (v162 & v163) & (v165 & v166), 0xc000800040000) & v_truncsats32to16x4(v_fcmp_olt32x4(*(uint128_t *)v1, *(uint128_u *)v5))), 31), 31) & *(uint128_u *)(v1 + ((int64_t)v58 << 4) + 864));
            }
            v170 = *(v256_t *)v51;
            v171 = *(v256_t *)v62;
            v172 = *(v256_t *)v65;
            v173 = *(v256_t *)v132;
            v127 = v134;
            v87 = v135;
            v120 = trunc128_256(v171);
            v121 = extract128_256(v171, 128);
            v122 = trunc128_256(v172);
            v123 = extract128_256(v172, 128);
            v124 = v136;
            v125 = v137;
            v126 = trunc128_256(v173);
            v83 = extract128_256(v173, 128);
            v118 = trunc128_256(v170);
            v119 = extract128_256(v170, 128);
        continue_b15:
            v174 = v_fsub32x8(concat256_128(v87, v127), *(v256_u *)v71);
            v175 = v_fsub32x8(concat256_128(v121, v120), *(v256_u *)v7);
            v176 = v_fsub32x8(concat256_128(v123, v122), *(v256_u *)v54);
            v177 = v_fsub32x8(concat256_128(v125, v124), *(v256_u *)v56);
            v178 = v_fsub32x8(concat256_128(v83, v126), *(v256_u *)v55);
            v179 = v_fsub32x8(concat256_128(v119, v118), concat256_128(v130, v129));
            v180 = v131 + 1;
            if (v180 == (uint32_t)v20) break;
            v117 = v_fadd32x4(v117, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v118 = trunc128_256(v179);
            v119 = extract128_256(v179, 128);
            v120 = trunc128_256(v175);
            v121 = extract128_256(v175, 128);
            v122 = trunc128_256(v176);
            v123 = extract128_256(v176, 128);
            v124 = trunc128_256(v177);
            v125 = extract128_256(v177, 128);
            v126 = trunc128_256(v178);
            v83 = extract128_256(v178, 128);
            v127 = trunc128_256(v174);
            v87 = extract128_256(v174, 128);
            v128 = v128 + 1024;
            v131 = v180;
        }
    }
    if (v49 != 0) {
        v181 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else {
        v181 = 0;
    }
    *(uint128_t *)a1 = v181;
    return;
}

void sub_144835f10(void *a1, uint8_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint128_t v1, v2, v3, v4, v5, v8;
    uint32_t v6, v9, v10, v14;
    uint8_t v7, v11;
    void *v12, *v13;
    uint64_t v15;
    uint8_t local_d8[128];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a8;
    v2 = *(uint128_t *)a9;
    v3 = *(uint128_t *)a7;
    *(uint128_t *)local_d8 = v1;
    v4 = v_fmax_x86_32x4(v2, v_fadd32x4(v1, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    *(uint128_t *)&local_d8[16] = v_shuffle32x4(v1, v4, 4, 1, 2, 3);
    *(uint128_t *)&local_d8[32] = v_shuffle32x4(v1, v4, 4, 5, 2, 3);
    *(uint128_t *)&local_d8[48] = v_shuffle32x4(v1, v4, 0, 5, 2, 3);
    *(uint128_t *)&local_d8[64] = v_shuffle32x4(v1, v4, 0, 1, 6, 3);
    *(uint128_t *)&local_d8[80] = v_shuffle32x4(v4, v1, 0, 5, 2, 7);
    *(uint128_t *)&local_d8[96] = v4;
    *(uint128_t *)&local_d8[112] = v_shuffle32x4(v1, v4, 0, 5, 6, 3);
    if (a2 == 0) {
        v5 = (v_fcmp_olt32x4(v3, v1) & u128(0x10, 0x400000001)) | (v_fcmp_olt32x4(v4, v3) & u128(0x20, 0x800000002));
        v6 = (uint32_t)v_shuffle32x4(v5, v5, 2, 3, 6, 7) | (uint32_t)v_shuffle32x4(v5, v5, 1, 1, 5, 5) | (uint32_t)v5;
        if ((uint8_t)v6 > 42) {
            *(uint64_u *)a1 = 0x3f8000003f800000;
            *(uint64_u *)(a1 + 8) = 0x3f8000003f800000;
            return;
        }
        v7 = v6;
    } else {
        v8 = (v_fcmp_olt32x4(v3, u128(0xba83126fba83126f, 0xba83126fba83126f)) & u128(0x20, 0x800000002)) | (v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v3) & u128(0x10, 0x400000001));
        v9 = (uint32_t)v_shuffle32x4(v8, v8, 2, 3, 6, 7) | (uint32_t)v_shuffle32x4(v8, v8, 1, 1, 5, 5) | (uint32_t)v8;
        if ((uint8_t)v9 >= 43) {
            *(uint64_u *)a1 = 0x3f8000003f800000;
            *(uint64_u *)(a1 + 8) = 0x3f8000003f800000;
            return;
        }
        v7 = v9;
    }
    v10 = v7;
    v11 = *(uint8_t *)(g_146680960 + ((v10 << 4) + (uint64_t)v7));
    if (v11 == 0) {
        *(uint64_u *)a1 = 0x3f8000003f800000;
        *(uint64_u *)(a1 + 8) = 0x3f8000003f800000;
        return;
    }
    v12 = (void *)a11;
    v13 = (void *)a10;
    v14 = a5;
    v15 = a6;
    local_28 = *(uint128_t *)a12;
    local_38 = *(uint128_t *)v12;
    local_48 = *(uint128_t *)v13;
    local_58 = *(uint128_t *)a4;
    sub_144834f00(a1, a3, &local_58, v14, v15, local_d8, (uint16_t)(((uint32_t)v11 << 8) | v10), &local_48, &local_38, &local_28);
    return;
}

void sub_144836120(void *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    void *v1, *v17, *v18, *v19;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v22, v23, v24;
    uint16_t v20;
    uint64_t v21;
    uint8_t local_1ba[2];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[64];
    uint8_t local_108[128];

    v1 = (void *)a7;
    v2 = *(uint128_t *)(v1 + 48);
    v3 = *(uint128_t *)(v1 + 16);
    v4 = *(uint128_t *)v1;
    v5 = *(uint128_t *)(v1 + 32);
    v6 = v_fsub32x4(*(uint128_t *)a6, v2);
    v7 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v9 = (uint32_t)v6;
    v10 = *(uint128_t *)a9;
    v11 = *(uint128_t *)a8;
    local_158 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v7, v8, 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    local_1b8 = v10;
    local_1a8 = v11;
    sub_1455d3c60(local_1ba, &local_158, &local_1a8, &local_1b8, local_108);
    if (*(uint8_t *)&local_1ba[1] == 0) {
        *(uint64_u *)a1 = 0x3f8000003f800000;
        *(uint64_u *)(a1 + 8) = 0x3f8000003f800000;
    } else {
        v12 = *(uint128_t *)(a2 + 16);
        v13 = *(uint128_t *)(a2 + 48);
        v14 = *(uint128_t *)a2;
        v15 = *(uint128_t *)(a2 + 32);
        v16 = (uint32_t)v4;
        v17 = (void *)a12;
        v18 = (void *)a11;
        v19 = (void *)a10;
        v20 = *(uint16_u *)local_1ba;
        v21 = a5;
        v22 = (uint32_t)v3;
        *(uint128_t *)local_148 = v_fmuladd32x4(v15, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v13, 0, v_fmul32x4(v12, v_shuffle32x4(v4, v4, 1, 1, 5, 5)))));
        v23 = (uint32_t)v5;
        *(uint128_t *)&local_148[16] = v_fmuladd32x4(v15, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v13, 0, v_fmul32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), v12))));
        v24 = (uint32_t)v2;
        *(uint128_t *)&local_148[32] = v_fmuladd32x4(v15, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v13, 0, v_fmul32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v12))));
        *(uint128_t *)&local_148[48] = v_fmuladd32x4(v15, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v13)));
        local_168 = *(uint128_t *)v17;
        local_178 = *(uint128_t *)v18;
        local_188 = *(uint128_t *)v19;
        local_198 = *(uint128_t *)a3;
        sub_144834f00(a1, local_148, &local_198, a4, v21, local_108, v20, &local_188, &local_178, &local_168);
    }
    return;
}

void sub_1448363f0(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149e50030 = (void *)sub_145e71ca0;
    *(ptr_u *)&g_149e50040 = (void *)sub_145e71cb0;
    *(ptr_u *)&g_149e50060 = (void *)sub_145e71cc0;
    *(uint128_u *)&g_149e50418 = 0;
    *(ptr_u *)&g_149e50048 = (void *)&g_149e50030;
    *(ptr_u *)&g_149e50050 = (void *)sub_1417b1cd0;
    *(ptr_u *)&g_149e50070 = (void *)sub_145e71d20;
    *(ptr_u *)&g_149e50068 = (void *)&g_149e50050;
    *(ptr_u *)&g_149e50080 = (void *)sub_145e71d80;
    *(ptr_u *)&g_149e500a0 = (void *)sub_145e71e40;
    *(uint64_u *)&g_149e50038 = v1;
    *(ptr_u *)&g_149e50088 = (void *)&g_149e50070;
    *(ptr_u *)&g_149e50090 = (void *)sub_145e71de0;
    *(ptr_u *)&g_149e500b0 = (void *)sub_145e71ea0;
    *(ptr_u *)&g_149e50058 = (void *)&g_149e50040;
    *(ptr_u *)&g_149e500a8 = (void *)&g_149e50090;
    *(ptr_u *)&g_149e500c0 = (void *)sub_145e71f00;
    *(ptr_u *)&g_149e500e0 = (void *)sub_145e71fc0;
    *(ptr_u *)&g_149e50078 = (void *)&g_149e50060;
    *(ptr_u *)&g_149e500c8 = (void *)&g_149e500b0;
    *(ptr_u *)&g_149e500d0 = (void *)sub_145e71f60;
    *(ptr_u *)&g_149e500f0 = (void *)sub_145e72020;
    *(ptr_u *)&g_149e50098 = (void *)&g_149e50080;
    *(ptr_u *)&g_149e500e8 = (void *)&g_149e500d0;
    *(ptr_u *)&g_149e50100 = (void *)sub_145e72080;
    *(ptr_u *)&g_149e500b8 = (void *)&g_149e500a0;
    *(ptr_u *)&g_149e50108 = (void *)&g_149e500f0;
    *(ptr_u *)&g_149e50110 = (void *)sub_145e720e0;
    *(ptr_u *)&g_149e500d8 = (void *)&g_149e500c0;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e50110;
    *(ptr_u *)&g_149e500f8 = (void *)&g_149e500e0;
    *(ptr_u *)&g_149e50118 = (void *)&g_149e50100;
    atexit(sub_1448366d0);
    *(uint128_u *)&g_149e50428 = 0;
    atexit(sub_144836710);
    *(uint128_u *)&g_149e50438 = 0;
    atexit(sub_144836750);
    *(uint128_u *)&g_149e50448 = 0;
    atexit(sub_144836790);
    *(uint128_u *)&g_149e50458 = 0;
    atexit(sub_1448367d0);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149e50470 = 0;
    *(uint64_u *)&g_149e50480 = 0;
    *(uint64_u *)&g_149e50490 = 0;
    *(ptr_u *)&g_149e50488 = (void *)sub_144084070;
    *(ptr_u *)&g_149e50478 = (void *)sub_140004380;
    *(ptr_u *)&g_149e50498 = (void *)sub_144084030;
    *(ptr_u *)&g_149e504b0 = (void *)sub_145a5e6b0;
    *(ptr_u *)&g_149e504a0 = (void *)sub_145a5e720;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e504c0;
    *(uint64_u *)&g_149e504a8 = v2;
    *(ptr_u *)&g_149e504b8 = (void *)&g_149e504a0;
    *(ptr_u *)&g_149e504c0 = (void *)sub_145a5e640;
    *(ptr_u *)&g_149e504c8 = (void *)&g_149e504b0;
    return;
}
