#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144edf6c0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140039c50.h"
#include "unsorted/140040120.h"
#include "unsorted/14006bd80.h"
#include "unsorted/1400751c0.h"
#include "unsorted/140075230.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140291a00.h"
#include "unsorted/1406a8870.h"
#include "unsorted/140eda200.h"
#include "unsorted/1416ef290.h"
#include "unsorted/143258110.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144db7bf0.h"
#include "unsorted/144e93bd0.h"
#include "unsorted/144ee01b0.h"
#include "unsorted/144ee01d0.h"
#include "unsorted/144ee02a0.h"
#include "unsorted/144ee02d0.h"
#include "unsorted/144ee03d0.h"
#include "unsorted/144ee0430.h"
#include "unsorted/144ee0570.h"
#include "unsorted/144ee12f0.h"
#include "unsorted/144ee1950.h"
#include "unsorted/144ee2b60.h"
#include "unsorted/14503b340.h"

void sub_144edf6c0(struct s_144edf6c0_0 *a1, struct s_144edf6c0_1 *a2)
{
    struct s_144edf6c0_32 *v1;
    uint64_t v2, v3, v5, v15, v20, v26, v27, v39, v47, v52, v56, v67, v76, v78, v83, v86, v87, v88, v91,
        v93, v94, v95;
    struct s_144edf6c0_33 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v21, v22, v24, v29, v33;
    uint32_t v16, v28, v30, v31, v34, v35, v36, v37, v40, v42, v61, v62, v64, v65, v74, v77, v80, v81,
        v82, v84, v90, v92;
    v256_t v23, v68, v69, v70, v71;
    void *v25, *v32, *v44, *v72, *v73, *v85, *v96, *v97;
    uint8_t v38, v75, v79, v89, v98;
    struct s_144edf6c0_48 *v41;
    uint16_t v43, v46, v48, v51, v53, v55, v57;
    struct s_144edf6c0_34 *v45;
    struct s_144edf6c0_35 *v49;
    struct s_144edf6c0_36 *v50;
    struct s_144edf6c0_37 *v54;
    struct s_144edf6c0_39 *v58;
    struct s_144edf6c0_41 *v59;
    struct s_144edf6c0_43 *v60, *v63;
    struct s_144edf6c0_45 *v66;
    uint8_t local_2c8[8];
    uint8_t local_2c0[8];
    uint8_t local_2b8[8];
    uint32_t local_2b0;
    uint64_t local_2a8;
    uint8_t local_2a0;
    uint8_t local_298;
    uint8_t local_290;
    uint8_t local_288;
    uint8_t local_279;
    uint8_t local_278;
    uint8_t local_277[95];
    uint8_t local_218[80];
    uint8_t local_1c8[64];
    uint8_t local_188[116];
    uint8_t local_110[164];

    v1 = (struct s_144edf6c0_32 *)a2->f0x0_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 296);
    if (v2 != (uint64_t)sub_14503cb10) {
        v3 = ((fn_t)v2)(v1);
    } else {
        v3 = v1->f0x158_64;
    }
    *(uint64_u *)&local_277[7] = v3;
    v4 = (struct s_144edf6c0_33 *)sub_144db8000(a1);
    v5 = *(uint64_u *)(v1->f0x0_64 + 176);
    if (v5 != (uint64_t)class_14646e990__vf22) {
        ((fn_t)v5)(v1, local_1c8);
        v6 = *(uint128_t *)&local_1c8[32];
        v7 = *(uint128_t *)&local_1c8[16];
        v8 = *(uint128_t *)&local_1c8[48];
    } else {
        v9 = *(uint128_t *)((void *)v1 + 368);
        v10 = *(uint128_t *)((void *)v1 + 384);
        v11 = v_fadd32x4(v_shuffle32x4(v9, v_shuffle32x4(v10, v9, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v7 = v_shuffle32x4(v_fmul32x4(v11, v9), 0, 0, 1, 2, 7);
        v6 = v_shuffle32x4(v_fmul32x4(v11, v10), 0, 0, 1, 2, 7);
        *(uint128_t *)local_1c8 = v_fmul32x4(v11, *(uint128_u *)((void *)v1 + 352));
        *(uint128_t *)&local_1c8[16] = v7;
        *(uint128_t *)&local_1c8[32] = v6;
        v8 = *(uint128_t *)((void *)v1 + 400);
        *(uint128_t *)&local_1c8[48] = v8;
    }
    v12 = *(uint128_t *)&g_14840d8c0;
    *(uint128_t *)&local_218[64] = v_sub16x8(v8, v12);
    v13 = v_shuffle32x4(v_fsub32x4(v8, v12), *(uint128_u *)&local_218[64], 0, 1, 2, 7);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = (uint64_t)*(uint32_u *)&g_14840d8a8 << 4;
    v16 = *(uint32_u *)(g_14840d870 + v15);
    v17 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v14, v14, 1, 3), v13);
    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v19 = v_fround_rtz32x4(v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18)));
    v20 = v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
    v21 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), ((uint128_t)v20 << 64) | v20, 0, 1, 2, 4);
    v22 = v_fadd32x4(v_shuffle32x4(v7, v_shuffle32x4(v6, v7, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_1c8[48] = v21;
    v23 = *(v256_u *)&local_1c8[16];
    *(v256_u *)local_218 = *(v256_u *)local_1c8;
    *(v256_u *)&local_218[16] = v23;
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_218[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v21);
    *(uint128_t *)local_218 = v_fmul32x4(v22, *(uint128_u *)local_218);
    *(uint128_t *)&local_218[16] = v_fmul32x4(v22, *(uint128_u *)&local_218[16]);
    *(uint128_t *)&local_218[32] = v_fmul32x4(v22, *(uint128_u *)&local_218[32]);
    if (v16 != 0) {
        v25 = *(ptr_u *)(g_14840d878 + v15);
        v26 = (((uint64_t)v1 >> 33) ^ (uint64_t)v1) * 0xff51afd7ed558ccd;
        v27 = ((v26 >> 33) ^ v26) * 0xc4ceb9fe1a85ec53;
        v28 = (v27 >> 33) ^ v27;
        v29 = (uint8_t)v28 & 0x7f;
        v30 = v28 >> 7;
        for (;;) {
            v31 = v30 & (v16 - 1);
            v32 = v25 + (uint64_t)v31 * 1936;
            v33 = *(uint128_t *)v32;
            v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v34 != 0) {
                v35 = (uint16_t)v34;
                do {
                    v36 = ctz32(v35);
                    if (*(uint64_u *)(v32 + 16 + (uint64_t)v36 * 120) != (uint64_t)v1) goto continue_144ee006e;
                    v37 = (v31 << 4) | v36;
                    if (v37 == -1) goto break_b10;
                    v38 = v4->f0x161_8;
                    v39 = (uint64_t)(v36 & 0xf) * 120 + ((uint64_t)v25 + (uint64_t)(v37 >> 4) * 1936);
                    v40 = *(uint16_u *)(v39 + 26);
                    local_288 = 0;
                    local_290 = 0;
                    local_298 = 0;
                    *(uint8_t *)local_2c0 = 0;
                    local_2a0 = v38;
                    local_2a8 = 0;
                    local_2b0 = 0;
                    *(uint8_t *)local_2b8 = 128;
                    *(uint32_u *)local_2c8 = v40;
                    v41 = (struct s_144edf6c0_48 *)(v39 + 24);
                    sub_144e93bd0(a1, a2, v41, local_218, *(uint64_u *)local_2c8, *(uint64_u *)local_2c0, *(uint64_u *)local_2b8, local_2b0, local_2a8, local_2a0, local_298, local_290, local_288);
                    return;
                continue_144ee006e:
                    v42 = (v35 - 1) & v35;
                    v35 = v42;
                } while (v35 != 0);
            }
            if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
            v30 = v31 + 1;
        }
    }
break_b10:
    v43 = *(uint16_u *)&g_14840d918;
    *(ptr_u *)&local_277[71] = a2;
    *(ptr_u *)&local_277[63] = v4;
    *(uint16_u *)&local_277[1] = v43;
    *(uint32_u *)&g_14840dcd4 = 0;
    *(uint32_u *)&g_14840f4dc = 0;
    *(uint32_u *)&g_14840f8e4 = 0;
    *(uint32_u *)&g_14840fcec = 0;
    *(uint32_u *)&g_14840fef4 = 0;
    *(uint32_u *)&g_1484100fc = 0;
    *(uint32_u *)&g_148410504 = 0;
    *(uint32_u *)&g_148410914 = 0;
    *(uint32_u *)&g_148416924 = 0;
    *(uint32_u *)&g_148416d2c = 0;
    *(uint32_u *)&g_148416e34 = 0;
    if (v1->f0x138_8 != 0) {
        v44 = (void *)v1 + 544;
    } else {
        v44 = (void *)sub_144ee02a0(v1);
    }
    v45 = *(ptr_u *)&local_277[7];
    *(ptr_u *)&local_277[23] = v44;
    if ((int32_t)v45->f0x170_32 < 1) {
        return;
    }
    v46 = *(uint16_u *)&local_277[1];
    *(uint64_u *)&local_277[23] = *(uint64_u *)&local_277[23] + 72;
    *(uint32_u *)&local_277[3] = 0;
    *(uint32_u *)&local_277[19] = 0;
    *(ptr_u *)&local_277[31] = v1;
    *(uint64_u *)&local_277[47] = v46;
    v47 = 0;
    v48 = v46;
    do {
        if (*(uint32_u *)(*(uint64_u *)&local_277[23] + ((uint32_t)(uint8_t)v47 << 4) + 12) == -1) {
            return;
        }
        v49 = *(ptr_u *)(*(uint64_u *)&local_277[7] + ((uint64_t)(uint8_t)v47 << 3) + 336);
        v50 = (struct s_144edf6c0_36 *)v49->f0x50_64;
        v51 = v50->f0x8_16;
        if (v51 == 0) {
            return;
        }
        *(uint64_u *)&local_277[79] = v49->f0x10_64;
        v52 = 0;
        v53 = v51;
        do {
            v54 = *(ptr_u *)(v50->f0x0_64 + (v52 << 3));
            if (((a1->f0xf0_32 >> 8) & v54->f0x34_8) == 0) goto continue_b29;
            v55 = v54->f0x36_16;
            if (v55 == 0) goto continue_b29;
            *(ptr_u *)&local_277[87] = v50;
            *(ptr_u *)&local_277[39] = v54;
            *(uint64_u *)&local_277[55] = v47;
            v56 = 0;
            v57 = v55;
            do {
                v58 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_277[79] + 16) + ((uint64_t)*(uint16_u *)(v54->f0x20_64 + (v56 << 1)) << 3));
                *(uint8_t *)local_277 = 1;
                local_278 = 0;
                local_279 = 0;
                if ((uint8_t)sub_144ee01d0(a1, v58->f0x3c_32, local_277, &local_278, &local_279, 0, 0) == 0 || local_278 != 0 || local_279 != 0) {
                    v54 = *(ptr_u *)&local_277[39];
                    v47 = *(uint64_u *)&local_277[55];
                    v1 = *(ptr_u *)&local_277[31];
                } else {
                    if ((uint32_t)sub_144ee01b0() <= v48) {
                        return;
                    }
                    v59 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_277[39] + 8) + (v56 << 3));
                    v60 = (struct s_144edf6c0_43 *)v59->f0x40_64;
                    v61 = *(uint32_u *)(*(uint64_u *)(v59->f0x8_64 + 64) + 312);
                    if ((uint8_t)sub_144d9db40(v60) == 0) {
                        v62 = *(uint32_u *)&g_14840f8e4;
                        *(uint32_u *)&g_14840f8e4 = v62 + 1;
                        *(uint64_u *)(g_14840f8e8 + ((uint64_t)v62 << 3)) = 0;
                        v63 = (struct s_144edf6c0_43 *)v59->f0x40_64;
                        if (v63 == NULL) {
                            v64 = *(uint32_u *)(v59->f0x10_64 + 8);
                        } else {
                            v64 = (v63->f0xa_32 & 0x7fffff) * 3;
                        }
                    } else {
                        v65 = *(uint32_u *)&g_14840f8e4;
                        v64 = (v60->f0xa_32 & 0x7fffff) * 3;
                        *(uint32_u *)&g_14840f8e4 = v65 + 1;
                        *(ptr_u *)(g_14840f8e8 + ((uint64_t)v65 << 3)) = v60;
                    }
                    v66 = *(ptr_u *)&g_148406390;
                    *(uint32_u *)&local_277[19] = *(uint32_u *)&local_277[19] + v64;
                    *(ptr_u *)local_110 = v58;
                    *(uint32_u *)&local_277[3] = *(uint32_u *)&local_277[3] + (v61 >> 10);
                    v1 = *(ptr_u *)&local_277[31];
                    *(v256_u *)&local_110[96] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_188[84] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_110[80] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_110[48] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_110[16] = v256(0, 0, 0, 0);
                    *(ptr_u *)&local_110[128] = v59;
                    *(uint64_u *)&local_110[136] = 0x100410000;
                    *(uint64_u *)&local_110[144] = 0xffffffff0000ffff;
                    *(uint16_u *)&local_110[152] = 0;
                    *(uint32_u *)&local_110[160] = 0;
                    *(v256_u *)&local_188[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_188[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_188 = v256(0, 0, 0, 0);
                    *(ptr_u *)&local_110[8] = v1;
                    sub_144ee0570(local_110, local_188, a1->f0xfc_32, a1->f0xf8_32, (uint32_t)((*(uint64_u *)(v66->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5), a1->f0xe9_8 ^ 1);
                    v67 = *(uint16_u *)&g_14840d918;
                    v68 = *(v256_u *)local_188;
                    v69 = *(v256_u *)&local_188[32];
                    v70 = *(v256_u *)&local_188[64];
                    v71 = *(v256_u *)&local_188[84];
                    v72 = *(ptr_u *)&g_1484063d8;
                    v47 = *(uint64_u *)&local_277[55];
                    v48 = v67 + 1;
                    *(uint16_u *)&g_14840d918 = v48;
                    v73 = v72 + v67 * 116;
                    *(v256_u *)(v73 + 84) = v71;
                    *(v256_u *)(v73 + 64) = v70;
                    *(v256_u *)(v73 + 32) = v69;
                    *(v256_u *)v73 = v68;
                    v74 = *(uint32_u *)&g_14840dcd4;
                    v75 = *(uint8_t *)local_277;
                    v76 = (uint64_t)v74 * 48;
                    *(uint32_u *)&g_14840dcd4 = v74 + 1;
                    *(uint8_t *)(g_14840dcda + v76) = v47;
                    sub_144ee0430((void *)&g_14840dcd8 + v76, v59, v75, 0);
                    v77 = *(uint32_u *)&g_14840f4dc;
                    v78 = v59->f0x8_64;
                    v54 = *(ptr_u *)&local_277[39];
                    *(uint32_u *)&g_14840f4dc = v77 + 1;
                    *(uint64_u *)(g_14840f4e0 + ((uint64_t)v77 << 3)) = v78;
                    v57 = v54->f0x36_16;
                }
                v50 = *(ptr_u *)&local_277[87];
                v56 = v56 + 1;
            } while (v56 < v57);
            v53 = v50->f0x8_16;
        continue_b29:
            v52 = v52 + 1;
        } while (v52 < v53);
        v79 = (uint8_t)v47 + 1;
        v47 = (v47 & 0xffffffffffffff00) | v79;
    } while (*(int32_u *)(*(uint64_u *)&local_277[7] + 368) > v79);
    v80 = *(uint32_u *)&g_14840dcd4;
    if (v80 == 0) {
        return;
    }
    if ((uint8_t)sub_1400751c0(*(uint32_u *)&local_277[3], v80) == 0) {
        return;
    }
    v81 = v1->f0xf0_32;
    v82 = *(uint32_u *)&local_277[19];
    v41 = (struct s_144edf6c0_48 *)sub_144ee1950(v1, *(uint32_u *)&local_277[3], v82, &g_14840dcd8, *(uint32_u *)&g_14840dcd4, v81, 0);
    if (v41 == NULL) {
        v83 = *(uint32_u *)&g_14840d8a8;
        *(ptr_u *)local_188 = v1;
        sub_144ee2b60(g_14840d870 + (v83 << 4), local_110, local_188);
        v84 = *(uint32_u *)&local_110[12];
        v41 = (struct s_144edf6c0_48 *)((uint64_t)(v84 & 0xf) * 120 + ((uint64_t)(v84 >> 4) * 1936 + *(uint64_u *)local_110) + 24);
    }
    v41->f0x8_64 = (uint64_t)v1;
    v85 = (void *)v41 + 48;
    if (v41->f0x34_32 == 0) {
        v86 = sub_144ee03d0(v85, v81, 0);
    } else {
        v87 = v41->f0x20_64;
        v88 = v41->f0x18_64;
        v86 = sub_144ee03d0(v85, v81, 0);
        if ((v88 | v87) != 0) {
            v89 = 1;
            goto L_b36;
        }
    }
    v41->f0x0_32 = (v41->f0x0_32 & 0xfffffff0) | 7;
    v41->f0x60_64 = 0;
    v89 = 0;
L_b36:
    sub_144ee12f0(v41, &g_14840dcd8, *(uint32_u *)&g_14840dcd4, (uint32_t)v86, *(uint32_u *)&local_277[3], v82, 0, 0);
    if ((v41->f0x20_64 | v41->f0x18_64) != 0) {
        v90 = *(uint32_u *)&g_14840dc54;
        v91 = (uint64_t)v90 * 72 + *(uint64_u *)&g_14840dc70;
        v41->f0x58_64 = v91;
        v92 = *(uint32_u *)&g_14840dcd4;
        *(uint32_u *)&g_14840dc54 = v90 + v92;
        if (v92 != 0) {
            v93 = 0;
            v94 = *(uint64_u *)&local_277[47] * 116;
            v95 = 0;
            v96 = (void *)g_14840dcda;
            do {
                sub_144ee02d0(v91 + v93, (uint32_t)v95, &g_14840dcd0, 0, 1, *(uint64_u *)&g_1484063d8 + v94, *(uint64_u *)&local_277[31], 2);
                v95 = v95 + 1;
                v91 = v41->f0x58_64;
                v97 = (void *)(v91 + v93);
                *(uint32_u *)(v97 + 16) = *(uint32_u *)(*(uint64_u *)&local_277[23] + ((uint32_t)*(uint8_t *)v96 << 4) + 12);
                *(uint32_u *)(v97 + 48) = *(uint32_u *)(*(uint64_u *)&local_277[7] + 880);
                v93 = v93 + 72;
                v94 = v94 + 116;
                v96 = v96 + 48;
            } while (v95 < *(uint32_u *)&g_14840dcd4);
        }
    }
    v41->f0x2_16 = *(uint16_u *)&local_277[1];
    if (v89 == 0) {
        v41->f0x54_32 = v81;
    }
    a2 = *(ptr_u *)&local_277[71];
    v98 = *(uint8_t *)(*(uint64_u *)&local_277[63] + 353);
    local_288 = 0;
    local_290 = 0;
    local_298 = 0;
    *(uint8_t *)local_2c0 = 0;
    local_2a8 = 0;
    local_2b0 = 0;
    *(uint8_t *)local_2b8 = 128;
    local_2a0 = v98;
    *(uint32_u *)local_2c8 = *(uint64_u *)&local_277[47];
    sub_144e93bd0(a1, a2, v41, local_218, *(uint64_u *)local_2c8, *(uint64_u *)local_2c0, *(uint64_u *)local_2b8, local_2b0, local_2a8, local_2a0, local_298, local_290, local_288);
    return;
}
