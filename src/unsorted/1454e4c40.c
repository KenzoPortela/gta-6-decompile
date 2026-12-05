#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e4c40.h"
#include "unsorted/140001000.h"
#include "unsorted/141004a20.h"
#include "unsorted/1410e1170.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f8d2c0.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1451c1630.h"
#include "unsorted/14521f310.h"
#include "unsorted/14521f360.h"
#include "unsorted/1454e4b30.h"
#include "unsorted/1455db8cc.h"

void sub_1454e4c40(struct s_1454e4c40_0 *a1, uint64_t a2)
{
    uint64_t v1, v6, v7, v10, v11, v34, v60, v64, v65, v101, v102, v103, v104, v124, v133, v141, v143,
        v150, v153, v161, v162, v163;
    struct s_1454e4c40_33 *v2;
    uint32_t v3, v4, v8, v15, v30, v31, v69, v79, v97, v105, v107, v108, v111, v112, v113, v117, v123,
        v137, v140, v142, v152, v154;
    void *v5, *v12, *v17, *v29, *v42, *v70, *v74, *v109, *v126, *v127, *v139, *v145, *v146, *v147, *v151,
        *v156, *v157, *v158, *v160, *v165, *v166, *v167;
    float v9, v13, v14, v28, v32, v33, v37, v39, v43, v55, v56, v57, v58, v59, v62, v63, v66, v77, v80,
        v84, v85, v88, v89, v90, v91, v92, v96, v98, v99, v100, v114, v115, v116, v118, v119, v120, v121,
        v122, v125, v129, v130, v132, v134, v135, v138, v144, v148, v149, v155, v159, v164, v168, v169;
    bool v16;
    uint128_t v18, v19, v21, v22, v23, v24, v25, v26, v27, v35, v36, v38, v40, v41, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v67, v68, v71, v72, v73, v75, v76, v78, v81, v82, v83, v86,
        v87, v93, v94, v95, v106, v110;
    struct s_1410e18c0_0 *v20;
    int32_t v61, v128, v131, v136;
    uint8_t local_3a8[96];
    uint8_t local_348[64];
    uint8_t local_308[48];
    uint128_t local_2d8;
    uint8_t local_2c8[64];
    uint8_t local_248[192];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x1f68_64;
    v2 = (struct s_1454e4c40_33 *)a1->f0x1f60_64;
    *(uint64_u *)&local_348[48] = a2;
    v3 = a1->f0x1bc4_32;
    v4 = v2->f0x15f0_32;
    if (v3 >= v4) {
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_348[56] = v2;
        v6 = *(uint64_u *)v5 + 5192;
    } else {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v7 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v6 == 0) {
                *(uint32_u *)((void *)a1 + v7 + 7112) = 0;
            }
            *(uint64_u *)((void *)a1 + v7 + 7116) = 0;
            v7 = v7 + 12;
        } while (((uint64_t)v4 << 2) + ((uint64_t)v4 << 3) != v7);
        *(uint64_u *)&local_348[56] = a1->f0x1f60_64;
    }
    a1->f0x1bc4_32 = v4;
    *(uint64_u *)&local_348[40] = v1;
    v8 = a1->f0x1f84_32;
    v9 = f32_fma(0.5f, a1->f0x1f80_f32, 3.0f);
    *(uint64_u *)&local_348[8] = a1->f0x1214_32;
    *(uint64_u *)&local_308[32] = v1 + 1136;
    *(ptr_u *)&local_308[40] = (void *)a1 + 16;
    *(ptr_u *)&local_308[24] = (void *)a1 + 4704;
    *(uint32_u *)&local_3a8[92] = v8;
    *(float_u *)&local_348[24] = v9;
    v10 = 0;
    do {
        v11 = v10 << 2;
        v12 = (void *)a1 + v11;
        v13 = *(float_u *)(v12 + 7924);
        v14 = *(float_u *)(v12 + 7836);
        v15 = *(uint32_u *)(v12 + 7880);
        v16 = v10 == 0;
        if (v16) {
            v17 = (void *)a1->f0x1f70_64;
            local_118 = *(uint128_t *)(v17 + 112);
            sub_144dc3790(&local_118, local_248);
            v18 = *(uint128_t *)(v17 + 80);
            v19 = *(uint128_t *)local_248;
        } else {
            v20 = *(ptr_u *)&local_348[56];
            sub_1451b0180(v20, local_248, v15);
            v18 = *(uint128_t *)local_248;
            sub_1451c1630(v20, local_248, v15);
            v19 = *(uint128_t *)local_248;
        }
        sub_141007770(*(uint64_u *)&local_308[32], local_248, v15);
        v21 = *(uint128_t *)local_248;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v6 == 0) {
            *(uint32_u *)&local_348[28] = 0;
        }
        v22 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v14), 0, 4, 2, 3), (uint128_t)as_u32(v13), 0, 1, 4, 4);
        v23 = v_fmul32x4(v21, v21);
        v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = rsqrtps(v25);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v21);
        if (*(int32_u *)&local_348[8] > 0) {
            v28 = a1->f0x1f7c_f32;
            v29 = *(ptr_u *)&local_308[24];
            v30 = a1->f0x1f84_32;
            v31 = a1->f0x1f80_32;
            v32 = 3.4028235e38f;
            v33 = -3.4028235e38f;
            v34 = 0;
            for (;;) {
                v35 = v_fsub32x4(*(uint128_t *)(v29 - 64), v22);
                v36 = v_fmul32x4(v35, v35);
                v37 = 1.0f + *(float_u *)(v29 - 8) + v28;
                if (v37 * v37 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) {
                    *(uint32_u *)&local_3a8[60] = v30;
                    *(uint32_u *)&local_3a8[64] = v31;
                    *(uint64_u *)&local_248[16] = 0x3f8000003f800000;
                    *(uint64_u *)&local_248[24] = 0x3f8000003f800000;
                    *(uint64_u *)&local_248[32] = 0x3f8000003f800000;
                    *(uint64_u *)&local_248[40] = 0x3f8000003f800000;
                    *(uint64_u *)&local_248[48] = 0x3f8000003f800000;
                    *(uint64_u *)&local_248[56] = 0x3f8000003f800000;
                    *(uint128_t *)local_248 = 0;
                    v38 = insert128(0x3f800000, as_u32(1.0f + *(float_u *)(v29 - 4)), 0, 32);
                    v39 = 1.0f + *(float_u *)v29;
                    local_2d8 = *(uint128_t *)(v29 - 32);
                    *(uint128_t *)local_308 = *(uint128_t *)(v29 - 48);
                    sub_14521f360(local_248, local_308, &local_2d8, v38, v39, 1);
                    *(uint64_u *)&local_2c8[16] = 0x3f8000003f800000;
                    *(uint64_u *)&local_2c8[24] = 0x3f8000003f800000;
                    *(uint64_u *)&local_2c8[32] = 0x3f8000003f800000;
                    *(uint64_u *)&local_2c8[40] = 0x3f8000003f800000;
                    *(uint64_u *)&local_2c8[48] = 0x3f8000003f800000;
                    *(uint64_u *)&local_2c8[56] = 0x3f8000003f800000;
                    *(uint128_t *)local_2c8 = 0;
                    local_138 = v18;
                    local_128 = v19;
                    sub_14521f310(local_2c8, &local_128, &local_138, *(uint32_u *)&local_3a8[64], *(uint32_u *)&local_3a8[60], 0);
                    if ((uint8_t)sub_144f8d2c0(local_2c8, local_248) != 0) {
                        v40 = *(uint128_t *)&local_248[96];
                        v41 = *(uint128_t *)&local_248[112];
                        v42 = *(ptr_u *)&local_348[40];
                        v43 = *(float_u *)&local_3a8[92] * 0.5f;
                        v44 = *(uint128_t *)local_2c8;
                        v45 = v_fsub32x4(*(uint128_t *)&local_248[64], v44);
                        v46 = v_fsub32x4(*(uint128_t *)&local_248[80], v44);
                        *(float_u *)&local_348[20] = v43;
                        v47 = v_fmul32x4(v27, v45);
                        v48 = v_fmul32x4(v27, v46);
                        v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                        v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                        *(uint128_t *)&local_248[176] = v49;
                        *(uint128_t *)&local_248[160] = v50;
                        v51 = v_fmul32x4(v27, v_fsub32x4(v40, v44));
                        v52 = v_fmul32x4(v27, v_fsub32x4(v41, v44));
                        v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                        v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        *(uint128_t *)&local_248[128] = v54;
                        *(uint128_t *)&local_248[144] = v53;
                        v55 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(v32, as_f32((uint32_t)v49)), as_f32((uint32_t)v50)), as_f32((uint32_t)v53)), as_f32((uint32_t)v54)) - v43;
                        sub_141008a20(local_348, v15, v42);
                        v56 = *(float_u *)&local_348[20];
                        v57 = v13 + (v55 - v56) + *(float_u *)local_348;
                        if (!(v57 > 0.2f)) {
                            v32 = v55;
                        } else {
                            v32 = v55 - f32_min_x86(v57 + -0.2f, 1.0f);
                        }
                        v31 = *(uint32_u *)&local_3a8[64];
                        v30 = *(uint32_u *)&local_3a8[60];
                        v58 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(v33, *(float_u *)&local_248[176]), *(float_u *)&local_248[160]), *(float_u *)&local_248[144]), *(float_u *)&local_248[128]) + v56;
                        v59 = *(float_u *)&local_348[4] - (v56 + (v13 + v58));
                        if (!(v59 >= 0.2f)) {
                            v33 = v58;
                        } else {
                            v33 = v58 + f32_min_x86(v59 + -0.2f, 1.0f);
                        }
                        v60 = (uint64_t)local_3a8 + ((uint64_t)((uint32_t)v34 >> 5) << 2) + 124;
                        *(uint32_u *)v60 = *(uint32_u *)v60 | ((uint32_t)1 << ((uint8_t)v34 & 0x1f));
                    } else {
                        v30 = *(uint32_u *)&local_3a8[60];
                        v31 = *(uint32_u *)&local_3a8[64];
                    }
                }
                v34 = v34 + 1;
                if (*(uint64_u *)&local_348[8] == v34) break;
                v29 = v29 + 80;
            }
        } else {
            v32 = 3.4028235e38f;
            v33 = -3.4028235e38f;
        }
        *(float_u *)&local_348[32] = v32;
        v61 = a1->f0x4_32;
        if (v61 < 1) {
            v62 = v33;
            v63 = v32;
        } else {
            v64 = 0;
            do {
                v65 = *(uint64_u *)&local_308[40] + v64 * 288;
                v66 = 2.0f + *(float_u *)(v65 + 240) + a1->f0x1f7c_f32;
                v67 = v_fsub32x4(*(uint128_t *)((v10 << 4) + v65 + 16), v22);
                v68 = v_fmul32x4(v67, v67);
                if (!(v66 * v66 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))))) goto continue_b17;
                *(uint64_u *)&local_248[16] = 0x3f8000003f800000;
                *(uint64_u *)&local_248[24] = 0x3f8000003f800000;
                *(uint64_u *)&local_248[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_248[40] = 0x3f8000003f800000;
                *(uint64_u *)&local_248[48] = 0x3f8000003f800000;
                *(uint64_u *)&local_248[56] = 0x3f8000003f800000;
                *(uint128_t *)local_248 = 0;
                v69 = *(uint32_u *)(v65 + v11 + 168);
                v70 = *(ptr_u *)(v65 + 232);
                if (v70 == NULL) {
                    v71 = *(uint128_t *)(*(uint64_u *)(v65 + 224) + 112);
                    *(uint64_u *)&local_3a8[64] = *(uint64_u *)(v65 + 208);
                    *(uint64_u *)&local_3a8[72] = 0;
                    local_f8 = v71;
                    sub_144dc3790(&local_f8, &local_108);
                    v72 = *(uint128_t *)&local_3a8[64];
                    v73 = v_fmuladd32x4(v72, v_shuffle32x4((uint128_t)v69, (uint128_t)v69, 0, 0, 0, 0), local_108);
                } else if (v16) {
                    v74 = *(ptr_u *)(v65 + 224);
                    v75 = *(uint128_t *)(v74 + 112);
                    *(ptr_u *)&local_3a8[64] = v74;
                    local_148 = v75;
                    sub_144dc3790(&local_148, local_2c8);
                    v72 = *(uint128_t *)(*(uint64_u *)&local_3a8[64] + 80);
                    v73 = *(uint128_t *)local_2c8;
                } else {
                    *(ptr_u *)&local_3a8[64] = v70;
                    sub_1451c1630(v70, local_2c8, v69);
                    v73 = *(uint128_t *)local_2c8;
                    sub_1451b0180(*(uint64_u *)&local_3a8[64], local_2c8, v69);
                    v72 = *(uint128_t *)local_2c8;
                }
                v76 = insert128(0x40000000, as_u32(2.0f + *(float_u *)(v65 + 244)), 0, 32);
                v77 = 2.0f + *(float_u *)(v65 + 248);
                local_168 = v72;
                local_158 = v73;
                sub_14521f310(local_248, &local_158, &local_168, v76, v77, 1);
                *(uint64_u *)&local_2c8[16] = 0x3f8000003f800000;
                *(uint64_u *)&local_2c8[24] = 0x3f8000003f800000;
                *(uint64_u *)&local_2c8[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_2c8[40] = 0x3f8000003f800000;
                *(uint64_u *)&local_2c8[48] = 0x3f8000003f800000;
                *(uint64_u *)&local_2c8[56] = 0x3f8000003f800000;
                *(uint128_t *)local_2c8 = 0;
                v78 = a1->f0x1f80_32;
                v79 = a1->f0x1f84_32;
                local_188 = v18;
                local_178 = v19;
                sub_14521f310(local_2c8, &local_178, &local_188, v78, v79, 0);
                if ((uint8_t)sub_144f8d2c0(local_2c8, local_248) == 0) goto continue_b17;
                v80 = 0.5f * *(float_u *)&local_3a8[92];
                v81 = *(uint128_t *)local_2c8;
                v82 = v_fmul32x4(v27, v_fsub32x4(*(uint128_t *)&local_248[64], v81));
                v83 = v_fmul32x4(v27, v_fsub32x4(*(uint128_t *)&local_248[80], v81));
                v84 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)));
                v85 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
                v86 = v_fmul32x4(v27, v_fsub32x4(*(uint128_t *)&local_248[96], v81));
                v87 = v_fmul32x4(v27, v_fsub32x4(*(uint128_t *)&local_248[112], v81));
                v88 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)));
                v89 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)));
                v90 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(v32, v84), v85), v88), v89) - v80;
                v32 = v90;
                v91 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(v33, v84), v85), v88), v89) + v80;
                v92 = v91;
                if (*(int32_u *)(v65 + 268) >= 0 && (v93 = *(uint64_u *)&local_2c8[16], v94 = *(uint64_u *)&local_248[16], v95 = v_fmul32x4(v_shuffle64x2(v94, v94, 0, 0), v_shuffle64x2(v93, v93, 0, 0)), v96 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))), f32_max_x86(as_f32(as_u32(v96) ^ 0x80000000), v96) > 0.70710677f)) {
                    v97 = *(uint32_u *)*(uint64_u *)&local_348[48];
                    if (v97 == 0) {
                        v98 = v91 - v90;
                        v99 = v98 * *(float_u *)(v65 + 252);
                        v100 = f32_fma(v98 - v99, 0.5f, v90);
                        v32 = v100;
                        v92 = v100 + v99;
                    } else {
                        v101 = *(uint64_u *)(v65 + 224);
                        v102 = *(uint64_u *)&local_348[48] + 16;
                        v103 = ((v101 >> 33) ^ v101) * 0xff51afd7ed558ccd;
                        v104 = ((v103 >> 33) ^ v103) * 0xc4ceb9fe1a85ec53;
                        v105 = (v104 >> 33) ^ v104;
                        v106 = (uint8_t)v105 & 0x7f;
                        v107 = v105 >> 7;
                        for (;;) {
                            v108 = v107 & (v97 - 1);
                            v109 = (void *)(v102 + (uint64_t)v108 * 144);
                            v110 = *(uint128_t *)v109;
                            v111 = movemask8x16(v_eq8x16(v110, v_shuffle8x16(v106, v106, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v111 != 0) {
                                v112 = (uint16_t)v111;
                                do {
                                    v113 = ctz32(v112);
                                    if (*(uint64_u *)(v109 + ((uint64_t)v113 << 3) + 16) != v101) goto continue_1454e59ee;
                                    if ((v113 | (v108 << 4)) != -1) goto L_b46;
                                    v114 = v91 - v90;
                                    v115 = v114 * *(float_u *)(v65 + 252);
                                    v116 = f32_fma(v114 - v115, 0.5f, v90);
                                    v32 = v116;
                                    v92 = v116 + v115;
                                    goto L_b46;
                                continue_1454e59ee:
                                    v117 = (v112 - 1) & v112;
                                    v112 = v117;
                                } while (v112 != 0);
                            }
                            if (movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0)) != 0) break;
                            v107 = v108 + 1;
                        }
                        v118 = v91 - v90;
                        v119 = v118 * *(float_u *)(v65 + 252);
                        v120 = f32_fma(v118 - v119, 0.5f, v90);
                        v32 = v120;
                        v92 = v120 + v119;
                    }
                }
            L_b46:
                sub_141008a20(local_348, v15, *(uint64_u *)&local_348[40]);
                v121 = v13 + *(float_u *)local_348 + (v32 - v80);
                if (v121 > 0.2f) {
                    v32 = v32 - f32_min_x86(v121 + -0.2f, 1.0f);
                }
                v122 = *(float_u *)&local_348[4] - (v80 + (v13 + v92));
                if (v122 >= 0.2f) {
                    v92 = v92 + f32_min_x86(v122 + -0.2f, 1.0f);
                }
                v123 = (uint32_t)*(uint64_u *)&local_348[8] + (uint32_t)v64;
                v124 = (uint64_t)local_3a8 + ((uint64_t)(v123 >> 5) << 2) + 124;
                *(uint32_u *)v124 = *(uint32_u *)v124 | ((uint32_t)1 << ((uint8_t)v123 & 0x1f));
                v33 = v92;
            continue_b17:
                v64 = v64 + 1;
            } while (v64 != (uint64_t)v61);
            v62 = v33;
            v63 = v32;
        }
        if (!(v62 > v63)) goto continue_b19;
        v125 = *(float_u *)&local_348[24];
        v126 = (void *)a1 + 7532;
        v127 = (void *)a1 + 7112;
        v128 = f32_to_i32_trunc(as_f32((uint32_t)sub_1454e4b30(v14 - v125, v126)));
        v129 = *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)v128 << 2) + 7540);
        v130 = v129 + -20.0f;
        v131 = f32_to_i32_trunc(as_f32((uint32_t)sub_1454e4b30(v130, v126)));
        v132 = f32_min_x86(v130, *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)v131 << 2) + 7540));
        v133 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)sub_1454e4b30(v14 + v125, v126))));
        v134 = *(float_u *)((void *)a1 + (v133 << 2) + 7540);
        *(uint64_u *)&local_3a8[64] = v133;
        v135 = v134 + 20.0f;
        v136 = f32_to_i32_trunc(as_f32((uint32_t)sub_1454e4b30(v135, v126)));
        v137 = *(uint32_u *)&local_348[28];
        v138 = f32_max_x86(v135, *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)v136 << 2) + 7540));
        if (v131 < v128) {
            v139 = (void *)a1->f0x1f68_64;
            v140 = v131;
            do {
                v141 = v140;
                v142 = v140 + 1;
                v143 = v141 << 2;
                v144 = *(float_u *)(v139 + v143 + 8872);
                v145 = v127 + v141 * 12;
                v146 = v145 + 4;
                v147 = v145 + 8;
                v148 = (*(float_u *)((void *)a1 + v143 + 7540) - v132) * (1.0f / (v129 - v132));
                v149 = f32_max_x86(*(float_u *)v147, f32_fma(v62, v148, v144));
                *(float_u *)v146 = f32_min_x86(*(float_u *)v146, f32_fma(v148, v63, v144));
                *(float_u *)v147 = v149;
                *(uint32_u *)v145 = *(uint32_u *)v145 | v137;
                v140 = v142;
            } while ((uint32_t)v128 != v140);
        }
        v150 = *(uint64_u *)&local_3a8[64];
        if (v128 <= (int32_t)v150) {
            v151 = (void *)a1->f0x1f68_64;
            v152 = v128;
            do {
                v153 = v152;
                v154 = v152 + 1;
                v155 = *(float_u *)(v151 + (v153 << 2) + 8872);
                v156 = v127 + v153 * 12;
                v157 = v156 + 4;
                v158 = v156 + 8;
                v159 = f32_max_x86(*(float_u *)v158, v62 + v155);
                *(float_u *)v157 = f32_min_x86(*(float_u *)v157, v63 + v155);
                *(float_u *)v158 = v159;
                *(uint32_u *)v156 = *(uint32_u *)v156 | v137;
                v152 = v154;
            } while ((uint32_t)(v150 + 1) != v152);
        }
        if ((int32_t)v150 < v136) {
            v160 = (void *)a1->f0x1f68_64;
            v161 = (uint32_t)v150 + 1;
            for (;;) {
                v162 = (uint32_t)v161;
                v163 = v162 << 2;
                v164 = *(float_u *)(v160 + v163 + 8872);
                v165 = v127 + v162 * 12;
                v166 = v165 + 4;
                v167 = v165 + 8;
                v168 = (v138 - *(float_u *)((void *)a1 + v163 + 7540)) * (1.0f / (v138 - v134));
                v169 = f32_max_x86(*(float_u *)v167, f32_fma(v62, v168, v164));
                *(float_u *)v166 = f32_min_x86(*(float_u *)v166, f32_fma(v168, v63, v164));
                *(float_u *)v167 = v169;
                *(uint32_u *)v165 = *(uint32_u *)v165 | v137;
                if ((uint32_t)((uint32_t)-v136 + v161 + 1) == 1) break;
                v161 = (uint32_t)v161 + 1;
            }
        }
        a1->f0x1f40_32 = a1->f0x1f40_32 | v137;
    continue_b19:
        v10 = v10 + 1;
    } while (v10 != 9);
    return;
}
