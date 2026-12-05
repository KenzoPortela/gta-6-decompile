#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451a6750.h"
#include "unsorted/140001000.h"
#include "unsorted/140008b80.h"
#include "unsorted/140035fd0.h"
#include "unsorted/1400ea420.h"
#include "unsorted/14010b1d0.h"
#include "unsorted/14014a8e0.h"
#include "unsorted/1402e7220.h"
#include "unsorted/1402e72c0.h"
#include "unsorted/1402e75d0.h"
#include "unsorted/1402e7620.h"
#include "unsorted/140307190.h"
#include "unsorted/140329a70.h"
#include "unsorted/1414d8730.h"
#include "unsorted/142033540.h"
#include "unsorted/142033570.h"
#include "unsorted/14354c7b0.h"
#include "unsorted/14354f7d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e695b0.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/14509f480.h"
#include "unsorted/1450c9b40.h"
#include "unsorted/1450eae60.h"
#include "unsorted/1451cae60.h"
#include "unsorted/14525cb20.h"

void sub_1451a6750(void)
{
    uint64_t r13;
    uint32_t v1, v21, v27, v32, v39, v42, v44, v48, v49, v51, v52, v53, v58, v75, v77, v84, v86, v87,
        v90, v91, v92, v93, v95, v97, v100, v101;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v43, *v73, *v76, *v88, *v94, *v99, *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111,
        *v112, *v113, *v114, *v115, *v116, *v117, *v118;
    uint64_t v3, v20, v22, v23, v24, v25, v26, v28, v29, v31, v35, v36, v37, v38, v40, v45, v59, v78,
        v79, v81, v82, v83, v96, v98, v102;
    struct s_1451a6750_32 *v30;
    struct s_1451a6750_33 *v33;
    struct s_1451a6750_34 *v34;
    struct s_1451a6750_35 *v41;
    struct s_1451a6750_37 *v46;
    struct s_1451a72d0_0 *v47;
    uint8_t v50, v54;
    v256_t v55, v56, v57;
    uint128_t v60, v61, v63, v64, v67, v68, v69, v70, v71, v72, v74, v85, v89;
    bool v62;
    float v65, v66;
    struct s_1451a6750_40 *v80;
    uint32_t local_358;
    uint32_t local_354;
    uint32_t local_350;
    uint8_t local_34c[12];
    uint8_t local_340[49];
    uint8_t local_308[48];
    uint128_t local_2d8;
    uint8_t local_2c8[16];
    uint8_t local_2b8[128];

    v1 = *(uint32_u *)&g_1488cd800;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1488cd808;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                *(uint64_u *)(v4 + 20) = 8;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                *(uint64_u *)(v4 + 64) = 8;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                *(uint64_u *)(v4 + 108) = 8;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint64_u *)(v4 + 152) = 8;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint64_u *)(v4 + 196) = 8;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                *(uint64_u *)(v4 + 240) = 8;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint64_u *)(v4 + 284) = 8;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint64_u *)(v4 + 328) = 8;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                *(uint64_u *)(v4 + 372) = 8;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint64_u *)(v4 + 416) = 8;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint64_u *)(v4 + 460) = 8;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                *(uint64_u *)(v4 + 504) = 8;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint64_u *)(v4 + 548) = 8;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint64_u *)(v4 + 592) = 8;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint64_u *)(v4 + 636) = 8;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint64_u *)(v4 + 680) = 8;
            }
            v3 = v3 + 720;
        } while ((uint64_t)v1 * 720 != v3);
    }
    *(uint32_u *)&g_1488cd804 = 0;
    v20 = sub_14525e8c0();
    v21 = *(uint32_u *)&g_1488ce124;
    if (v21 == 0) {
        sub_1451a7510(); return;
    }
    v22 = (uint32_t)v20;
    v23 = v22 * 0x1f008;
    v24 = v22 * 0x7c08;
    v25 = v23 + (uint64_t)g_1489096a0;
    v26 = v23 + (uint64_t)g_1489096a4;
    v27 = *(uint32_u *)v26;
    v28 = v24 + (uint64_t)g_1489476b0;
    *(ptr_u *)&local_34c[4] = (void *)g_148956ec0 + v22 * 3976;
    if (v27 < v21) {
        v29 = v25 + ((uint64_t)v27 << 9) + 8;
        do {
            *(uint128_u *)v29 = 0;
            *(v256_u *)(v29 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)(v29 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(v29 + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(v29 + 112) = v256(0, 0, 0, 0);
            *(v256_u *)(v29 + 144) = v256(0, 0, 0, 0);
            *(v256_u *)(v29 + 176) = v256(0, 0, 0, 0);
            *(v256_u *)(v29 + 208) = v256(0, 0, 0, 0);
            *(v256_u *)(v29 + 240) = v256(0, 0, 0, 0);
            *(v256_u *)(v29 + 272) = v256(0, 0, 0, 0);
            *(v256_u *)(v29 + 304) = v256(0, 0, 0, 0);
            *(v256_u *)(v29 + 336) = v256(0, 0, 0, 0);
            *(v256_u *)(v29 + 368) = v256(0, 0, 0, 0);
            *(v256_u *)(v29 + 400) = v256(0, 0, 0, 0);
            *(v256_u *)(v29 + 416) = v256(0, 0, 0, 0);
            *(v256_u *)(v29 + 448) = v256(0, 0, 0, 0);
            *(v256_u *)(v29 + 480) = v256(0, 0, 0, 0);
            v29 = v29 + 512;
        } while (v29 != v25 + ((uint64_t)v21 << 9) + 8);
    }
    v30 = *(ptr_u *)&local_34c[4];
    *(uint32_u *)v26 = v21;
    v30->f0x4_32 = v21 << 1;
    v31 = v24 + (uint64_t)g_1489476b4;
    v32 = *(uint32_u *)v31;
    if (v32 < v21) {
        v33 = (struct s_1451a6750_33 *)(v28 + ((uint64_t)v32 << 7) + 8);
        do {
            v33->f0x0_64 = 0;
            v33->f0x8_32 = 0;
            v33->f0x10_64 = 0;
            v33->f0x18_32 = 0;
            v33->f0x20_64 = 0;
            v33->f0x28_32 = 0;
            *(uint128_u *)((void *)v33 + 80) = 0;
            v33 = (void *)v33 + 128;
        } while ((uint64_t)v33 != v28 + ((uint64_t)v21 << 7) + 8);
    }
    *(uint32_u *)v31 = v21;
    *(uint64_u *)&local_308[24] = v25;
    *(ptr_u *)&local_308[32] = (void *)&g_1489096a8 + v23;
    *(ptr_u *)&local_308[40] = (void *)&g_1489476b8 + v24;
    *(uint128_t *)local_308 = 0;
    v34 = (struct s_1451a6750_34 *)&g_1488ce130;
    v35 = 0;
    v36 = 0;
    v37 = 0;
    do {
        v38 = v34->f0x340_64;
        v39 = ((uint32_t)(v38 >> 48) & 0xff00) | (((uint32_t)(v38 >> 24) & 0xff0000) | ((uint32_t)(v38 >> 8) & 0xff000000));
        v40 = sub_1451a73e0((uint32_t)v38 ^ v39);
        if ((((uint32_t)v40 == -1) & ((uint32_t)v38 != v39)) != 0) {
            r13 = (r13 & 0xffffffffffffff00) | 1;
        } else if ((v34->f0x7d_8 & 1) != 0) {
            if ((uint8_t)sub_1450ca970((uint32_t)v40) != 0) {
                if ((uint8_t)sub_1402e75d0((uint32_t)v40) == 0) {
                    r13 = 0;
                } else {
                    r13 = (r13 & 0xffffffffffffff00) | ((v34->f0x368_8 & 4) >> 2);
                }
            } else {
                r13 = (r13 & 0xffffffffffffff00) | ((v34->f0x368_8 & 4) >> 2);
            }
        } else {
            r13 = 0;
        }
        if (v34->f0x366_8 != 0) {
            v41 = NULL;
        } else {
            v41 = (struct s_1451a6750_35 *)v34->f0x288_64;
        }
        *(ptr_u *)local_340 = v41;
        if (v41 != NULL) {
            if ((int32_t)v34->f0x80_32 < 0 && (v34->f0x7c_8 & 8) != 0) {
                sub_140307d50(local_308, local_2b8, local_340);
                v42 = *(uint32_u *)&local_2b8[12];
                v43 = *(ptr_u *)local_2b8;
                v44 = v42 & 0xf;
                v45 = v42 >> 4;
                if (*(uint8_t *)&local_2b8[16] == 1) {
                    *(ptr_u *)(v43 + v45 * 272 + (v44 << 4) + 16) = v41;
                }
                *(uint32_u *)(v43 + v45 * 272 + (v44 << 4) + 24) = v35;
            }
            if ((v34->f0x3c2_8 & 1) != 0) {
                v46 = (struct s_1451a6750_37 *)sub_14509f480(*(uint32_u *)(v41->f0xe8_64 + 156));
                if (v46 != NULL) {
                    v47 = (struct s_1451a72d0_0 *)sub_144e9db80(v46->f0x14_32, v46->f0x18_64, *(uint32_u *)(v41->f0xe0_64 + 160));
                    if (v47 != NULL) {
                        sub_1451a72d0(v47, (uint32_t)v35);
                    }
                }
            }
        }
        v48 = (uint32_t)sub_1451a72e0(v34);
        *(uint32_u *)local_34c = 0;
        local_350 = 1;
        local_354 = 1;
        local_358 = 1;
        sub_1451a7320(v34, local_34c, &local_354, &local_358, &local_350);
        v49 = *(uint32_u *)local_34c;
        v50 = v34->f0x7d_8 & 0x10;
        *(uint32_u *)&local_340[36] = 0xffffffff;
        *(uint8_t *)&local_340[43] = 1;
        *(uint8_t *)&local_340[48] = 0;
        *(uint32_u *)&local_340[44] = 0;
        *(uint32_u *)local_340 = v40;
        *(uint32_u *)&local_340[4] = 0xffffffff;
        *(uint32_u *)&local_340[32] = 0xffffffff;
        v51 = local_354;
        *(uint32_u *)&local_340[8] = v35;
        *(uint32_u *)&local_340[12] = v48;
        *(uint32_u *)&local_340[16] = v49;
        v52 = local_358;
        *(uint32_u *)&local_340[20] = v51;
        v53 = local_350;
        *(uint32_u *)&local_340[24] = v52;
        *(uint32_u *)&local_340[28] = v53;
        *(uint8_t *)&local_340[40] = 0;
        if (v50 == 0) {
            v54 = 0;
        } else {
            v54 = v34->f0x338_f32 > 0.0f;
        }
        *(uint8_t *)&local_340[41] = v54;
        *(uint8_t *)&local_340[42] = 1;
        *(uint8_t *)&local_340[47] = r13;
        sub_144f2b0e0(local_2c8);
        sub_1402e7620(local_2b8, v34, local_2c8, local_340);
        memcpy(*(uint64_u *)&local_308[32] + (v36 << 2), local_2b8, 512);
        sub_1402e72c0(v34, local_2b8);
        v55 = *(v256_u *)local_2b8;
        v56 = *(v256_u *)&local_2b8[32];
        v57 = *(v256_u *)&local_2b8[64];
        v58 = v34->f0x84_32;
        v59 = *(uint64_u *)&local_308[40] + v36;
        *(v256_u *)(v59 + 96) = *(v256_u *)&local_2b8[96];
        *(v256_u *)(v59 + 64) = v57;
        *(v256_u *)(v59 + 32) = v56;
        *(v256_u *)v59 = v55;
        v60 = sub_144e695b0(v34);
        v61 = *(uint128_t *)v34;
        sub_144f2b0e0(&local_2d8);
        v62 = v58 != 2;
        if (!v62) {
            v60 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v63 = v_fsub32x4(v61, local_2d8);
        if (v62) {
            v64 = 0;
        } else {
            v65 = v34->f0x54_f32;
            v66 = f32_max_x86(v34->f0x50_f32 - v65, 0.0001f);
            v67 = *(uint128_t *)((void *)v34 + 32);
            v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = rsqrtps(v70);
            v64 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v67), (uint128_t)as_u32(v66 * v65 / v66), 0, 1, 2, 4);
        }
        __unknown("unlifted vcvtps2ph",   v64,   0,   &v72);
        v73 = *(ptr_u *)&local_34c[4];
        v35 = v35 + 1;
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v63, v60, 0, 1, 2, 4),   0,   &v74);
        *(uint128_u *)(v73 + ((uint64_t)((uint32_t)v37 & 0xfffffffe) << 3) + 8) = insert128(v74, (uint64_t)v72, 64, 64);
        v75 = *(uint32_u *)&g_1488ce124;
        v34 = (void *)v34 + 976;
        v36 = v36 + 128;
        v37 = v37 + 2;
    } while (v35 < v75);
    v76 = *(ptr_u *)&local_308[8];
    v77 = *(uint32_u *)local_308;
    *(uint32_u *)&g_1488cd834 = *(uint32_u *)(*(uint64_u *)&local_308[24] + 4);
    if (v75 != 0) {
        v78 = 0;
        do {
            v79 = v78 * 976;
            if (*(uint8_t *)(g_1488ce496 + v79) != 0) goto L_b60;
            v80 = *(ptr_u *)(g_1488ce3b8 + v79);
            if (v80 == NULL) goto L_b60;
            v81 = sub_1451cba50(v80->f0xf8_32, v80->f0x11c_32);
            if (((v81 == 0) | (v77 == 0)) != 0) goto L_b60;
            v82 = ((v81 >> 33) ^ v81) * 0xff51afd7ed558ccd;
            v83 = ((v82 >> 33) ^ v82) * 0xc4ceb9fe1a85ec53;
            v84 = (v83 >> 33) ^ v83;
            v85 = (uint8_t)v84 & 0x7f;
            v86 = v84 >> 7;
            for (;;) {
                v87 = v86 & (v77 - 1);
                v88 = v76 + (uint64_t)v87 * 272;
                v89 = *(uint128_t *)v88;
                v90 = movemask8x16(v_eq8x16(v89, v_shuffle8x16(v85, v85, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v90 != 0) {
                    v91 = (uint16_t)v90;
                    do {
                        v92 = ctz32(v91);
                        if (*(uint64_u *)(v88 + 16 + (v92 << 4)) != v81) goto continue_1451a72a8;
                        v93 = (v87 << 4) | v92;
                        if (v93 == -1) goto L_b60;
                        v94 = (void *)((v93 != -1 ? ((v92 & 0xf) << 4) + ((uint64_t)(v93 >> 4) * 272 + (uint64_t)v76) + 16 : 0) + 8);
                        sub_1451cbe10(&g_1488cd800, local_2b8, v94);
                        v95 = *(uint32_u *)&local_2b8[12];
                        v96 = (uint64_t)(v95 & 0xf) * 44 + ((uint64_t)(v95 >> 4) * 720 + *(uint64_u *)local_2b8);
                        if (*(uint32_u *)(v96 + 24) == *(uint32_u *)(v96 + 20)) goto L_b60;
                        sub_1451cbe10(&g_1488cd800, local_2b8, v94);
                        v97 = *(uint32_u *)&local_2b8[12];
                        v98 = (uint64_t)(v97 & 0xf) * 44 + ((uint64_t)(v97 >> 4) * 720 + *(uint64_u *)local_2b8);
                        v99 = (void *)(v98 + 24);
                        v100 = *(uint32_u *)v99;
                        *(uint32_u *)v99 = v100 + 1;
                        *(uint32_u *)(v98 + ((uint64_t)v100 << 2) + 28) = v78;
                        goto L_b60;
                    continue_1451a72a8:
                        v101 = (v91 - 1) & v91;
                        v91 = v101;
                    } while (v91 != 0);
                }
                if (movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0)) != 0) break;
                v86 = v87 + 1;
            }
        L_b60:
            v78 = v78 + 1;
        } while (v78 < *(uint32_u *)&g_1488ce124);
    }
    if (v77 != 0) {
        v102 = 0;
        for (;;) {
            v103 = v76 + v102;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = v103 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = v103 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = v103 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = v103 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v108 = v103 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
            }
            v109 = v103 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
            }
            v110 = v103 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
            }
            v111 = v103 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
            }
            v112 = v103 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
            }
            v113 = v103 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
            }
            v114 = v103 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
            }
            v115 = v103 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
            }
            v116 = v103 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = v103 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = v103 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v102 = v102 + 272;
            if ((uint64_t)v77 * 272 == v102) break;
        }
    }
    if (v76 != NULL) {
        sub_144d9c130(v76);
    }
    sub_1451a7510(); return;
}

int32_t sub_1451a72d0(struct s_1451a72d0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = -(int32_t)((a1->f0x27_8 & 1) == 0) | a2;
    a1->f0x1a_16 = v1;
    return v1;
}

uint64_t sub_1451a72e0(struct s_1451a72e0_0 *a1)
{
    struct s_1451a72e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1451a72e0_32 *)a1->f0x2a8_64;
    if (((v1 == NULL) | ((uint8_t)sub_1450eaee0(a1) ^ 1)) != 0) {
        v2 = 0;
    } else {
        v2 = (*(uint64_u *)(v1->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
    }
    return v2;
}

int8_t sub_1451a7320(struct s_1451a7320_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_1451a7320_32 *v2;
    uint64_t v3;
    uint8_t v4, v5, v6;

    v1 = (void *)a5;
    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 1;
    *(uint32_u *)a4 = 1;
    *(uint32_u *)v1 = 1;
    v2 = (struct s_1451a7320_32 *)a1->f0x2b0_64;
    v3 = sub_1451a73b0(a1);
    v4 = (uint8_t)v3 ^ 1;
    if (((v2 == NULL) | v4) == 0) {
        *(uint32_u *)a2 = (uint32_t)((*(uint64_u *)(v2->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
        *(uint32_u *)a3 = v2->f0x38_16;
        *(uint32_u *)a4 = v2->f0x3a_16;
        v5 = v2->f0x42_8;
        *(uint32_u *)v1 = v5;
        v6 = v5;
    } else {
        v6 = v4;
    }
    return v6;
}

int8_t sub_1451a73b0(struct s_1451a73b0_0 *a1)
{
    uint64_t v1, v2;

    if ((a1->f0x7c_8 & 0x20) != 0) {
        v1 = a1->f0x2a0_64;
        if (v1 != 0) {
            v2 = sub_1402e7220(a1->f0x2c0_32, v1);
            return v2 != 0;
        }
    }
    return 0;
}

int32_t sub_1451a73e0(uint32_t a1)
{
    uint64_t v1, v3, v5, v7, v8;
    void *v2, *v6;
    uint32_t v4;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = (uint64_t)*(uint32_u *)&g_1484ce0a0 ^ 1;
    v2 = (void *)(v1 * 0x3ac0 + 0x1484a5c60);
    v3 = 0;
    do {
        v4 = *(uint32_u *)v2;
        if (((uint8_t)v4 & 4) == 0) {
            if ((v4 & 0x442) != 66) goto continue_1451a742d;
        } else if ((v4 & 0x400) != 0) goto continue_1451a742d;
        v5 = *(uint64_u *)(v2 - 8);
        if (((uint32_t)v5 ^ (((uint32_t)(v5 >> 48) & 0xff00) | (((uint32_t)(v5 >> 24) & 0xff0000) | ((uint32_t)(v5 >> 8) & 0xff000000)))) == a1) {
            return v3;
        }
    continue_1451a742d:
        v2 = v2 + 752;
        v3 = v3 + 1;
    } while (v3 != 20);
    v6 = (void *)(v1 * 0x8880 + 0x1484ad0d0);
    v7 = 0;
    while ((v8 = *(uint64_u *)v6, ((uint32_t)v8 ^ (((uint32_t)(v8 >> 48) & 0xff00) | (((uint32_t)(v8 >> 24) & 0xff0000) | ((uint32_t)(v8 >> 8) & 0xff000000)))) != a1)) {
        if (v7 == 83) {
            return 0xffffffff;
        }
        v6 = v6 + 336;
        v7 = v7 + 1;
    }
    return (uint32_t)v7 + 20;
}

int32_t sub_1451a7510(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1488ce124;
    if (v1 != 0) {
        v2 = (void *)&g_1488ce3f0;
        v3 = (uint64_t)v1 * 976;
        do {
            sub_144e3af50(v2);
            v2 = v2 + 976;
            v3 = v3 - 976;
        } while (v3 != 0);
    }
    *(uint32_u *)&g_1488ce124 = 0;
    *(uint32_u *)&g_1489092b4 = 0;
    return 0;
}
