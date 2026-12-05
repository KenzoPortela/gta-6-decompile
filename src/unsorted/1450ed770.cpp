#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450ed770.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140019da0.h"
#include "unsorted/140193fd0.h"
#include "unsorted/1401efa40.h"
#include "unsorted/140229980.h"
#include "unsorted/14053c220.h"
#include "unsorted/1406da3f0.h"
#include "unsorted/1409662a0.h"
#include "unsorted/140cba630.h"
#include "unsorted/140cefc50.h"
#include "unsorted/140d74bf0.h"
#include "unsorted/1412bce40.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145024b40.h"
#include "unsorted/1452151f0.h"
#include "unsorted/1452d3bc0.h"
#include "unsorted/1452d3bf0.h"
#include "unsorted/1453808f0.h"
#include "unsorted/1455db8cc.h"

void sub_1450ed770(void)
{
    uint128_t v1, v2, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v23, v26, v27, v28, v29, v33, v34,
        v35, v39, v40, v47, v48, v49, v50, v51, v52, v55, v56, v59, v60, v61, v62, v63, v66, v67, v69,
        v70, v72, v73, v74, v75, v76, v77, v78, v79;
    float v3, v6, v22, v36, v38, v53, v58;
    struct s_1450ed770_35 *v4;
    struct s_1450ed770_36 *v5;
    struct s_1450ed770_33 *v7;
    uint64_t v18, v19, v20, v30, v54;
    void *v21;
    int32_t v24;
    uint32_t v25, v37, v41, v42, v43, v44, v45, v46, v68;
    struct s_1450ed770_42 *v31;
    struct s_1450ed770_43 *v32;
    struct s_1450ed770_37 *v57;
    struct s_1450ed770_38 *v64;
    struct s_1450ed770_39 *v65;
    struct s_1450ed770_40 *v71;
    uint32_t local_42c;
    uint128_t local_428;
    uint8_t local_418[16];
    uint8_t local_408[64];
    uint8_t local_3c8[17];
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint8_t local_308[104];

    if (*(uint64_u *)&g_1491884f8 == 0) {
        return;
    }
    *(uint32_u *)&g_149188504 = (uint32_t)sub_1453808f0(0);
    sub_14022edd0(local_408);
    sub_14022edd0(&local_318);
    v1 = *(uint128_t *)local_408;
    v2 = local_318;
    sub_1452d3bf0(local_308, 2);
    v3 = 1.0f / *(float_u *)local_308;
    sub_1452d3bf0(local_308, 0);
    if (*(uint32_u *)&g_149188504 == 0) {
        v4 = ((struct s_1450ed770_35 *)(*(ptr_u *)&g_1491884f8));
        v4->f0xf0_64 = 0xc47a0000c47a0000;
        v4->f0xf8_64 = 0x3f80000000000000;
        *(uint64_u *)&v4->f0x100_32 = 0;
        *(uint64_u *)(((char *)((void *)v4)) + 264) = 0xc47a0000c47a0000;
        v4->f0x110_64 = 0x3f80000000000000;
        v4->f0x118_64 = 0;
        v5 = (struct s_1450ed770_36 *)v4->f0x318_64;
        v4->f0x1c8_32 = v5->f0xb8_32;
        *(v256_u *)(((char *)((void *)v4)) + 472) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 504) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 536) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 568) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 664) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_u *)(((char *)((void *)v4)) + 600) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_u *)(((char *)((void *)v4)) + 728) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 696) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_u *)(((char *)((void *)v4)) + 632) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_u *)(((char *)((void *)v4)) + 760) = v256(0, 0, 0, 0);
    } else {
        v6 = 1.0f / *(float_u *)local_308;
        v7 = ((struct s_1450ed770_33 *)(*(ptr_u *)&g_1491884f8));
        v8 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v1);
        v7->f0xf0_64 = v_shuffle32x4(v_fsub32x4(0x3f000000, v8), v_fadd32x4(v8, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0, 5, 2, 3);
        v7->f0xf8_f32 = v6;
        v7->f0xfc_32 = 0x3ec00000;
        v9 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v2);
        v7->f0x108_64 = v_shuffle32x4(v_fsub32x4(0x3f000000, v9), v_fadd32x4(v9, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0, 5, 2, 3);
        v7->f0x110_f32 = v3;
        v7->f0x114_32 = 0x3ec00000;
        v7->f0x1c8_32 = *(uint32_u *)(v7->f0x318_64 + 184);
        sub_14022ede0(&local_328);
        v10 = v_fsub32x4(local_328, v1);
        sub_1452d3bf0(&local_338, 0);
        v11 = local_338;
        v12 = rcpps(v11);
        v13 = v_fmul32x4(v10, v_fmuladd32x4(v_fmuladd32x4(v12, v11, u128(0xbf800000bf800000, 0xbf800000bf800000)), v12, v_fneg32x4(v12)));
        sub_14022ede0(&local_348);
        v14 = v_fsub32x4(local_348, v2);
        sub_1452d3bf0(&local_358, 2);
        v15 = local_358;
        v4 = ((struct s_1450ed770_35 *)(*(ptr_u *)&g_1491884f8));
        v4->f0x100_32 = v13;
        v16 = rcpps(v15);
        v4->f0x104_32 = (uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3) ^ 0x80000000;
        v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v14);
        v4->f0x118_32 = v17;
        v4->f0x11c_32 = (uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3) ^ 0x80000000;
        v5 = (struct s_1450ed770_36 *)v4->f0x318_64;
        v18 = 0;
        v19 = 0;
        do {
            v20 = v5->f0x0_64 + (v18 < v5->f0x8_16 ? v19 : 2160);
            v21 = ((char *)((void *)v4)) + (v18 << 2);
            *(uint32_u *)(((char *)(v21)) + 472) = *(uint32_u *)(v20 + 100);
            *(uint32_u *)(((char *)(v21)) + 536) = *(uint32_u *)(v20 + 104);
            *(uint32_u *)(((char *)(v21)) + 600) = *(uint32_u *)(v20 + 116);
            *(uint32_u *)(((char *)(v21)) + 664) = *(uint32_u *)(v20 + 108);
            v22 = *(float_u *)(v20 + 112);
            if (*(uint8_t *)(v5->f0x0_64 + (v18 < v5->f0x8_16 ? v19 : 2160) + 93) != 0) {
                v23 = (uint128_t)as_u32(v22) ^ u128(0x8000000080000000, 0x8000000080000000);
                v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 == as_f32((uint32_t)v23)), u128(0x8080000080800000, 0x8080000080800000), v23));
            }
            *(float_u *)(((char *)(v21)) + 728) = v22;
            v18 = v18 + 1;
            v19 = v19 + 144;
        } while (v18 != 16);
    }
    if ((*(uint32_u *)&g_149188500 & *(uint32_u *)&g_149188518) != 0) {
        v24 = v5->f0xb8_32;
        v25 = *(uint32_u *)(v5->f0x0_64 + (v24 < 0 ? 2160 : (v24 >= v5->f0x8_16 ? 2160 : ((uint64_t)(uint32_t)v24 << 4) + ((uint64_t)(uint32_t)v24 << 7))) + 120);
    } else {
        v25 = 0;
    }
    v26 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v5->f0x5c_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v27 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v5->f0x60_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v28 = *(uint128_t *)(((char *)((void *)v4)) + 800);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v28, 0)) & 7) != 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v28, u128(0xb4000000b4000000, 0xb4000000b4000000)), v1) & v_fcmp_ole32x4(v1, v_fadd32x4(v28, u128(0x3400000034000000, 0x3400000034000000)))) & 7) == 0) goto L_b10;
        }
        v29 = *(uint128_t *)local_408;
        *(v256_u *)local_308 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_308[32] = v29;
        *(uint64_u *)&local_308[48] = 0;
        *(uint8_t *)&local_308[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v30 = *(uint64_u *)&g_14ab7716c;
        *(uint32_u *)&local_308[88] = 109;
        *(uint128_u *)&local_308[72] = 0;
        *(uint128_u *)&local_308[60] = 0;
        *(uint32_u *)&local_308[68] = 0x2000000;
        *(uint32_u *)&local_308[92] = 2;
        *(uint64_u *)&local_3c8[8] = 0;
        *(uint8_t *)&local_3c8[16] = 1;
        *(ptr_u *)local_3c8 = (void *)&g_14655d240;
        *(uint64_u *)&local_308[96] = v30;
        sub_145024b40(((struct s_140004850_16 *)(local_308)), local_3c8);
        v4 = ((struct s_1450ed770_35 *)(*(ptr_u *)&g_1491884f8));
        *(uint128_t *)(((char *)((void *)v4)) + 800) = *(uint128_t *)local_408;
        v4->f0x340_8 = 0;
        v31 = ((struct s_14000bb80_33 *)(*(ptr_u *)&local_3c8[8]));
        if (v31 != NULL) {
            v32 = (struct s_1450ed770_43 *)sub_144f93d60(v31->f0x24_32, ((void *)(v31->f0x28_64)), 89);
            if (v32 == NULL) {
                v4 = ((struct s_1450ed770_35 *)(*(ptr_u *)&g_1491884f8));
            } else {
                sub_140019da0(v32->f0x18_32, local_418);
                v4 = ((struct s_1450ed770_35 *)(*(ptr_u *)&g_1491884f8));
                *(uint128_t *)(((char *)((void *)v4)) + 816) = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)local_418)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                v4->f0x340_8 = 1;
            }
        }
    L_b10:
        if (v4->f0x340_8 == 1) {
            v33 = *(uint128_t *)(((char *)((void *)v4)) + 816);
            v34 = v5->f0x54_32;
            v35 = v5->f0x58_32;
            v27 = v_shuffle32x4(v_fmuladd32x4(v_fsub32x4(v33, v27), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v27), v27, 0, 1, 2, 7);
            v26 = v_shuffle32x4(v_fmuladd32x4(v_fsub32x4(v33, v26), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v26), v26, 0, 1, 2, 7);
        }
    }
    *(uint128_t *)(((char *)((void *)v4)) + 304) = v27;
    *(uint128_t *)(((char *)((void *)v4)) + 288) = v26;
    v36 = as_f32((uint32_t)sub_1452155b0());
    v4->f0x140_f32 = v36;
    local_428 = insert128(0x3f800000, as_u32(v3), 0, 32);
    if (v36 > 0.0f) {
        v37 = v5->f0x38_32;
    } else {
        v37 = 0xbf800000;
    }
    v4->f0x144_32 = v37;
    v4->f0x148_32 = v5->f0x3c_32;
    v4->f0x14c_32 = v25;
    v38 = *(float_u *)&g_14876f8a4;
    v39 = *(uint32_u *)&g_14876f888;
    v40 = *(uint32_u *)&g_14876f898;
    v41 = *(uint32_u *)&g_14876f8a8;
    v42 = *(uint32_u *)&g_14876f8b0;
    v43 = *(uint32_u *)&g_14876f8ac;
    v44 = *(uint32_u *)&g_14876f8b4;
    v45 = *(uint32_u *)&g_14876f8b8;
    v46 = *(uint32_u *)&g_14876f8bc;
    v47 = v_shuffle32x4(*(uint128_t *)&g_14876f880, (uint128_t)*(uint32_u *)&g_14876f890, 0, 4, 2, 3);
    v48 = *(uint32_u *)&g_14876f8c0;
    v49 = v_shuffle32x4(*(uint128_u *)&g_14876f884, (uint128_t)*(uint32_u *)&g_14876f894, 0, 4, 2, 3);
    *(uint128_t *)&local_408[32] = *(uint32_u *)&g_14876f88c;
    v50 = *(uint32_u *)&g_14876f89c;
    __unknown("unlifted vcvtps2ph",   v48,   &v51);
    *(uint128_t *)&local_408[48] = v50;
    local_42c = *(uint32_u *)&g_14876f8a0;
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_14876f8c4,   &v52);
    v4->f0x1d4_32 = (uint16_t)v52 | ((uint32_t)v51 << 16);
    if (*(uint8_t *)&g_1497df83d == 1) {
        v53 = as_f32((uint32_t)local_428);
        v4->f0x150_64 = 0;
        v4->f0x158_f32 = v53 + v53;
        v54 = 0;
    } else {
        sub_14022edd0(local_308);
        ((struct class_14655d240 *)(local_3c8))->sub_14022edf0();
        *(uint128_t *)&local_408[16] = v47;
        v55 = *(uint128_t *)local_308;
        v56 = *(uint128_t *)local_3c8;
        local_3a8 = v_fsub32x4(v55, v56);
        sub_14022ee70(local_418, &local_3a8);
        v57 = ((struct s_1450ed770_37 *)(*(ptr_u *)&g_1491884f8));
        v57->f0x150_64 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)local_418, v56);
        v58 = as_f32((uint32_t)local_428);
        v57->f0x158_f32 = v58 + v58;
        sub_14022ede0(&local_368);
        sub_1452d3bc0(&local_378, 2);
        v59 = v_fsub32x4(local_368, v55);
        v60 = local_378;
        v61 = rcpps(v60);
        ((void (*)(FD_ANYARGS))sub_14022ef40)(2,   &v62);
        v63 = (uint32_t)v62;
        v4 = ((struct s_1450ed770_35 *)(*(ptr_u *)&g_1491884f8));
        v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v61, v60, u128(0xbf800000bf800000, 0xbf800000bf800000)), v61, v_fneg32x4(v61)), v_fmul32x4(v59, v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), 0xbf0000003f000000)));
        v47 = *(uint128_t *)&local_408[16];
    }
    v64 = ((struct s_1450ed770_38 *)(*(ptr_u *)&g_14983c0d8));
    v65 = (struct s_1450ed770_39 *)v64->f0x90_64;
    sub_14022ef90(v65, &local_388);
    v66 = local_388;
    v4->f0x15c_64 = v66;
    v4->f0x164_32 = (uint32_t)(v66 >> 64);
    sub_14022ee00(v65->f0x8070_32, v65->f0x8088_32, &local_398);
    v67 = local_398;
    v4->f0x168_64 = v67;
    v4->f0x170_32 = (uint32_t)(v67 >> 64);
    v68 = v64->f0x60_32;
    v4->f0x174_32 = v42;
    v4->f0x178_32 = v44;
    v4->f0x194_32 = v5->f0x44_32;
    v4->f0x198_32 = v68;
    v4->f0x17c_f32 = v38 * 7.0f + -1.0f;
    v4->f0x180_f32 = 0.14285715f / v38;
    v4->f0x184_32 = v41;
    v4->f0x188_32 = v43;
    v4->f0x18c_32 = v45;
    v4->f0x190_32 = v46;
    v4->f0x19c_64 = v54;
    sub_14022edd0(local_308);
    sub_14022ede0(local_3c8);
    ((void (*)(FD_ANYARGS))sub_14022ef40)(0,   &v69);
    sub_1452d3bc0(local_418, 0);
    v70 = *(uint128_t *)local_418;
    v71 = ((struct s_1450ed770_40 *)(*(ptr_u *)&g_1491884f8));
    v72 = rcpps(v70);
    v73 = (uint32_t)v69;
    v71->f0x1a4_64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v72, v70, u128(0xbf800000bf800000, 0xbf800000bf800000)), v72, v_fneg32x4(v72)), v_fmul32x4(v_fsub32x4(*(uint128_t *)local_3c8, *(uint128_u *)local_308), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), 0xbf0000003f000000)));
    v71->f0x1ac_32 = v5->f0x20_32;
    v71->f0x1b0_32 = local_42c;
    *(uint128_u *)(((char *)((void *)v71)) + 436) = insert128(v47, (uint64_t)v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v49, v47), v_fadd32x4(v47, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), v49), v47), 64, 64);
    v74 = v_shuffle32x4(0, *(uint128_u *)&local_408[32], 4, 1, 2, 3);
    v75 = v_shuffle32x4(0, *(uint128_u *)&local_408[48], 4, 1, 2, 3);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v39, 4, 1, 2, 3),   &v76);
    __unknown("unlifted vcvtps2ph",   v74,   &v77);
    __unknown("unlifted vcvtps2ph",   v75,   &v78);
    __unknown("unlifted vcvtps2ph",   v40,   &v79);
    v71->f0x1cc_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v76, v79, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v77, v78, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
    v71->f0x1c4_32 = *(uint32_u *)&g_14ab49f88;
    return;
}
