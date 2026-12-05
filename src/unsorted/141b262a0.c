#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b262a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140080df0.h"
#include "unsorted/14011d940.h"
#include "unsorted/1403766b0.h"
#include "unsorted/140ec2bd0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ed86f0.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1452222c0.h"

uint64_t sub_141b262a0(struct s_141b262a0_0 *a1)
{
    struct s_141b262a0_32 *v1, *v5;
    struct s_141b262a0_33 *v2;
    struct s_141b262a0_34 *v3;
    struct s_141b262a0_35 *v4, *v125;
    uint32_t v6, v10, v15, v20, v29, v31, v36, v51, v52, v53, v57, v62, v115, v132, v133, v134, v136,
        v143, v147, v174, v175, v177;
    int32_t v7, v12, v13, v30, v45, v63, v64, v65, v66, v131;
    bool v8, v135;
    uint128_t v9, v11, v26, v27, v28, v42, v43, v44, v46, v47, v60, v61, v67, v69, v70, v71, v72, v73,
        v74, v76, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v118, v123, v124, v137, v138, v139, v140, v141, v142, v148, v152, v153, v154, v155,
        v156, v157, v158, v159, v162, v163, v164, v165, v166, v167, v168, v169, v172, v173;
    uint8_t v14, v129;
    uint64_t v16, v32, v49, v50, v54, v120, v121, v126, v128, v130, v149;
    void *v17, *v21, *v23, *v33, *v37, *v39, *v48, *v58, *v59, *v68, *v75, *v114, *v116, *v117, *v119,
        *v122, *v127, *v145, *v146, *v150, *v151, *v160, *v161, *v170, *v171, *v176;
    struct s_141b262a0_36 *v18;
    uint16_t v19, v35, v56;
    float v22, v24, v25, v38, v40, v41, v77;
    struct s_141b262a0_38 *v34;
    struct s_141b262a0_37 *v55;
    struct s_141b262a0_39 *v144;
    uint64_t local_330;
    uint8_t local_328[16];
    uint8_t local_318[16];
    uint64_t local_308;
    uint64_t local_300;
    uint64_t local_2f8;
    uint32_t local_2ec;
    uint8_t local_2e8[16];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[16];
    uint128_t local_2a8;
    uint8_t local_298[32];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint8_t local_1b8[76];
    uint8_t local_168[64];

    a1->f0x24_8 = 1;
    v1 = (struct s_141b262a0_32 *)a1->f0x8_64;
    v2 = (struct s_141b262a0_33 *)sub_144e24670(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_141b262a0_34 *)v2->f0x700_64;
        if ((int32_t)v3->f0x15f0_32 >= 1) {
            local_2ec = 0;
            v4 = (struct s_141b262a0_35 *)a1->f0x10_64;
            local_1d8 = *(uint128_t *)((void *)v4 + 64);
            v5 = (struct s_141b262a0_32 *)sub_1451b06a0(v3, &local_1d8, local_1c8, &local_2ec, 0, 1, 0xffffffff, 0xffffffff, 1);
            v6 = v3->f0x160c_32;
            v7 = local_2ec;
            v8 = (uint8_t)(uint64_t)v5 == 0;
            if (!v8 && a1->f0x1c_32 == v6 && a1->f0x20_32 == (uint32_t)v7) {
                return (uint64_t)v5;
            }
            a1->f0xb4_32 = 0;
            a1->f0x1c_32 = v6;
            *(ptr_u *)local_328 = (void *)v3 + 16;
            a1->f0x20_32 = (uint8_t)(uint64_t)v5 != 0 ? v7 : 0;
            v9 = *(uint128_t *)((void *)v1 + 112);
            v10 = v4->f0x10_32;
            v11 = v4->f0xe0_64;
            v12 = v3->f0x15f0_32;
            local_1e8 = v9;
            sub_144dc3790(&local_1e8, local_2b8);
            v13 = a1->f0x28_32;
            v14 = a1->f0x25_8;
            if ((((v13 < 1) | v14) & 1) != 0) {
                *(uint128_t *)local_298 = *(uint128_t *)local_2b8;
                v5 = (struct s_141b262a0_32 *)sub_141b27190(v3, local_298, 10.0f, local_2e8);
                if ((v14 & 1) != 0) goto L_b53;
            } else {
                v15 = a1->f0x2c_32;
                v16 = (uint64_t)v15 & 0xffff;
                if (v16 != 0xffff && (uint32_t)v16 <= 4799) {
                    v17 = *(ptr_u *)&g_14a9e88c0;
                    v18 = *(ptr_u *)(v17 + (v16 << 3) + 3120);
                    local_330 = (uint64_t)v17;
                    if (v18 != NULL) {
                        v19 = v18->f0x48_16;
                        if (((v19 != 0) | (v18->f0x8_16 != 0)) == 1) {
                            v20 = v15 >> 16;
                            if (v20 < v19) {
                                v21 = (void *)v18->f0x40_64;
                                if (v21 != NULL) {
                                    v22 = *(float_u *)&local_2b8[8];
                                    v23 = v21 + (uint64_t)v20 * 44;
                                    v24 = *(float_u *)(v23 + 20);
                                    v25 = *(float_u *)(v23 + 8);
                                    if (v22 + 3.0f > f32_min_x86(v25, v24) && f32_max_x86(v25, v24) > v22 + -3.0f) {
                                        v26 = v_fmuladd32x4(v_fadd32x4(*(uint128_u *)(v23 + 12), *(uint128_u *)v23), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(*(uint128_u *)local_2b8));
                                        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                                        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                                        *(uint128_t *)local_298 = *(uint128_t *)local_2b8;
                                        sub_141b27190(v3, local_298, 10.0f, local_2e8);
                                        if (!(400.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))))) goto L_141b26a49;
                                        local_1f8 = v9;
                                        sub_144dc3790(&local_1f8, local_168);
                                        v29 = v13;
                                        goto L_b17;
                                    }
                                }
                            }
                        }
                    }
                }
                *(uint128_t *)local_298 = *(uint128_t *)local_2b8;
                sub_141b27190(v3, local_298, 10.0f, local_2e8);
            }
        L_141b26a49:
            sub_140378510(local_1b8);
            *(uint128_t *)local_1b8 = *(uint128_t *)local_2e8;
            *(uint64_u *)&local_1b8[16] = 0x427000000000001e;
            *(uint8_t *)&local_1b8[44] = *(uint8_t *)&local_1b8[44] | 8;
            *(ptr_u *)&local_1b8[56] = (void *)a1 + 44;
            *(ptr_u *)&local_1b8[64] = local_168;
            *(uint32_u *)&local_1b8[48] = 0x40400000;
            v5 = (struct s_141b262a0_32 *)sub_140ec5cd0(local_1b8);
            v30 = *(uint32_u *)&local_1b8[72];
            a1->f0x28_32 = v30;
            if (v30 == 0) goto L_b53;
            v31 = a1->f0x2c_32;
            v32 = (uint64_t)v31 & 0xffff;
            if (v32 == 0xffff || (uint32_t)v32 > 4799) {
                v5 = (struct s_141b262a0_32 *)(uint64_t)v31;
                goto L_b53;
            }
            v33 = *(ptr_u *)&g_14a9e88c0;
            v34 = *(ptr_u *)(v33 + (v32 << 3) + 3120);
            local_330 = (uint64_t)v33;
            if (v34 == NULL) {
                v5 = (struct s_141b262a0_32 *)(uint64_t)v31;
                goto L_b53;
            }
            v35 = v34->f0x48_16;
            if (((v35 != 0) | (v34->f0x8_16 != 0)) != 1) {
                v5 = (struct s_141b262a0_32 *)(uint64_t)v31;
                goto L_b53;
            }
            v36 = v31 >> 16;
            if (v36 >= v35) {
                v5 = (struct s_141b262a0_32 *)(uint64_t)v36;
                goto L_b53;
            }
            v37 = (void *)v34->f0x40_64;
            if (v37 == NULL) {
                v5 = (struct s_141b262a0_32 *)(uint64_t)v36;
                goto L_b53;
            }
            v5 = (struct s_141b262a0_32 *)((uint64_t)v36 * 44);
            v38 = *(float_u *)&local_2e8[8];
            v39 = v37 + (uint64_t)v5;
            v40 = *(float_u *)(v39 + 20);
            v41 = *(float_u *)(v39 + 8);
            if (!(v38 + 3.0f > f32_min_x86(v41, v40))) goto L_b53;
            if (!(f32_max_x86(v41, v40) > v38 + -3.0f)) goto L_b53;
            v42 = v_fmuladd32x4(v_fadd32x4(*(uint128_u *)(v39 + 12), *(uint128_u *)v39), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(*(uint128_u *)local_2e8));
            v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            if (!(400.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))))) goto L_b53;
            v5 = (struct s_141b262a0_32 *)a1->f0x8_64;
            local_208 = *(uint128_t *)((void *)v5 + 112);
            sub_144dc3790(&local_208, local_168);
            if (v30 <= 0) {
                return (uint64_t)v5;
            }
            v29 = v30;
        L_b17:
            v45 = a1->f0x20_32;
            v46 = *(uint128_t *)local_2e8;
            v47 = *(uint128_t *)local_168;
            v48 = (void *)a1 + 192;
            v49 = ((int64_t)v45 << 5) + ((int64_t)v45 << 7);
            local_300 = *(uint64_u *)local_328 + v49 + 32;
            *(uint128_t *)local_318 = v46;
            *(uint128_t *)&local_298[16] = v47;
            local_308 = (uint64_t)v3 + v49 + 208;
            local_2f8 = v29;
            v50 = 0;
            v51 = 0;
            v52 = 0;
            do {
                v53 = *(uint32_u *)((void *)a1 + (v50 << 2) + 44);
                v54 = (uint64_t)v53 & 0xffff;
                if (v54 == 0xffff || (uint32_t)v54 > 4799) {
                    v5 = (struct s_141b262a0_32 *)(uint64_t)v53;
                    goto continue_b34;
                }
                v55 = *(ptr_u *)(local_330 + (v54 << 3) + 3120);
                if (v55 == NULL) {
                    v5 = (struct s_141b262a0_32 *)(uint64_t)v53;
                    goto continue_b34;
                }
                v56 = v55->f0x48_16;
                if (((v56 != 0) | (v55->f0x8_16 != 0)) != 1) {
                    v5 = (struct s_141b262a0_32 *)(uint64_t)v53;
                    goto continue_b34;
                }
                v57 = v53 >> 16;
                if (v57 >= v56) {
                    v5 = (struct s_141b262a0_32 *)(uint64_t)v57;
                    goto continue_b34;
                }
                v58 = (void *)v55->f0x40_64;
                if (v58 == NULL) {
                    v5 = (struct s_141b262a0_32 *)(uint64_t)v57;
                    goto continue_b34;
                }
                v59 = v58 + (uint64_t)v57 * 44;
                v60 = *(uint128_u *)v59;
                v61 = *(uint128_u *)(v59 + 24);
                local_228 = v61;
                local_218 = v60;
                local_238 = *(uint128_t *)local_318;
                if ((uint8_t)sub_145222ae0(&local_218, &local_228, &local_238) == 0) {
                    local_258 = v61;
                    local_248 = v60;
                    local_268 = *(uint128_t *)&local_298[16];
                    v5 = (struct s_141b262a0_32 *)sub_145222ae0(&local_248, &local_258, &local_268);
                    if ((uint8_t)(uint64_t)v5 == 0) goto continue_b34;
                }
                v62 = v3->f0x15f0_32;
                v63 = v62 - 2;
                v64 = v62 - 1;
                v65 = (v45 < v63 ? v45 : v63) + 3;
                v66 = v65 >= v64 ? v64 : v65;
                if (v45 < v66) {
                    v67 = *(uint128_u *)(v59 + 12);
                    v68 = (void *)local_300;
                    v69 = v_fsub32x4(v67, v60);
                    *(uint128_t *)local_328 = v67;
                    v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                    v73 = rsqrtps(v72);
                    v74 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v69);
                    v75 = (void *)local_308;
                    v76 = *(uint128_t *)v68;
                    v5 = (struct s_141b262a0_32 *)(uint64_t)(v45 - (int64_t)v66);
                    do {
                        v77 = *(float_u *)(v75 - 68);
                        v78 = *(uint128_t *)v75;
                        v79 = v_fsub32x4(v78, v76);
                        v80 = (uint128_t)as_u32(v77 * 0.5f);
                        v81 = (uint128_t)as_u32(v77 * -0.5f);
                        v82 = v_fmuladd32x4(v74, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v60);
                        v83 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                        v85 = v_fsub32x4(v82, v76);
                        v86 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                        v87 = v_fsub32x4(v_fmuladd32x4(v74, v_shuffle32x4(v80, v80, 0, 0, 0, 0), *(uint128_u *)local_328), v82);
                        v88 = v_shuffle32x4(v_fmul32x4(v79, v87), 0, 0, 1, 2, 7);
                        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                        v91 = v_shuffle32x4(v_fmul32x4(v87, v85), 0, 0, 1, 2, 7);
                        v92 = v_shuffle32x4(v_fmul32x4(v79, v85), 0, 0, 1, 2, 7);
                        v93 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                        v94 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        v96 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
                        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                        v99 = v_fmuladd32x4(v_fneg32x4(v90), v90, v_fmul32x4(v98, v86));
                        v100 = rcpps(v99);
                        v101 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v100, v99, u128(0xbf800000bf800000, 0xbf800000bf800000)), v100, v_fneg32x4(v100)), v_fmuladd32x4(v90, v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v95, v98))));
                        v102 = rcpps(v86);
                        v103 = v_fadd32x4(v95, v90);
                        v104 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v102, v86, u128(0xbf800000bf800000, 0xbf800000bf800000))), v102, v102);
                        v105 = v_fmul32x4(v_fmin_x86_32x4(v95, v103), v104);
                        v106 = v_select32x4(v_fcmp_olt32x4(v105, v101), v_fmin_x86_32x4(v101, v_fmul32x4(v_fmax_x86_32x4(v95, v103), v104)), v105);
                        v107 = v_fmuladd32x4(v79, v_fmin_x86_32x4(v106, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(0, v106), v76);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v107, 0)) & 7) == 0) goto continue_141b2693c;
                        v108 = rcpps(v98);
                        v109 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v107, v82), v87), 0, 0, 1, 2, 7);
                        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                        v111 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v108, v98, u128(0xbf800000bf800000, 0xbf800000bf800000))), v108, v108), v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)));
                        v112 = v_fmuladd32x4(v87, v_fcmp_olt32x4(0, v111) & v_fmin_x86_32x4(v111, u128(0x3f8000003f800000, 0x3f8000003f800000)), v82);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v112)) & 7) == 0) goto continue_141b2693c;
                        v113 = v_fsub32x4(v107, v112);
                        if (!(0.05f >= as_f32((uint32_t)v113 & 0x7fffffff))) goto continue_141b2693c;
                        if (0.05f >= as_f32((uint32_t)v_shuffle32x4(v113, v113, 1, 1, 3, 3) & 0x7fffffff)) goto continue_b34;
                    continue_141b2693c:
                        v75 = v75 + 160;
                        v76 = v78;
                        v5 = (void *)v5 + 1;
                    } while (v5 != NULL);
                }
                if (((uint8_t)v51 & 1) != 0) {
                    v5 = (struct s_141b262a0_32 *)((uint64_t)v52 * 80);
                    v114 = v48 + (uint64_t)v5;
                    *(uint128_t *)(v114 + 32) = v60;
                    *(uint128_t *)(v114 + 48) = *(uint128_u *)(v59 + 12);
                    v51 = v51 + 1;
                    v52 = v52 + 1;
                } else {
                    v115 = a1->f0xb4_32;
                    a1->f0xb4_32 = v115 + 1;
                    v5 = (struct s_141b262a0_32 *)((uint64_t)v115 * 80);
                    v116 = v48 + (uint64_t)v5;
                    *(uint128_t *)v116 = *(uint128_u *)v59;
                    *(uint128_t *)(v116 + 16) = *(uint128_u *)(v59 + 12);
                    *(uint8_t *)(v116 + 64) = 1;
                    v51 = 1;
                }
            continue_b34:
                v50 = v50 + 1;
            } while (v50 != local_2f8);
            return (uint64_t)v5;
        }
    }
    a1->f0x1c_32 = 0;
    v5 = NULL;
    a1->f0xb4_32 = (uint32_t)(uint64_t)v5;
    return (uint64_t)v5;
L_b53:
    if ((v2->f0x12_8 & 2) != 0) {
        v117 = *(ptr_u *)local_328;
        if (a1->f0x25_8 != 1) {
            return (uint64_t)v5;
        }
        if (v12 <= 2) {
            return (uint64_t)v5;
        }
    } else {
        if (v12 < 3) {
            return (uint64_t)v5;
        }
        v117 = *(ptr_u *)local_328;
    }
    v118 = v_shuffle32x4(v11, v11, 0, 1, 4, 4);
    v119 = (void *)a1 + 192;
    *(uint64_u *)local_318 = 0;
    local_308 = (uint32_t)v12;
    v120 = (uint32_t)(v12 - 2);
    local_2f8 = (uint32_t)(v12 - 3);
    local_300 = v120;
    v121 = 0;
    v122 = NULL;
    v123 = 0;
    v124 = 0;
    do {
        if ((int64_t)v121 > (int64_t)(v8 ? 0 : (uint64_t)(uint32_t)((v7 > 2 ? v7 : 2) - 2))) {
            v125 = (struct s_141b262a0_35 *)a1->f0x10_64;
            local_330 = (uint64_t)v122;
            v126 = v121 * 160;
            v127 = v117 + v126;
            local_278 = *(uint128_t *)v127;
            v128 = sub_144ed86f0((void *)v125 + 320, &local_278);
            v129 = *(uint8_t *)(v127 + 158);
            if ((uint8_t)v128 == 0 && (int64_t)v121 > (int32_t)local_2ec && (v129 & 2) == 0 && (*(uint8_t *)(v126 + *(uint64_u *)local_328 - 2) & 2) == 0) {
                v130 = local_308;
                v131 = v130 - 1;
                if (v131 <= (int32_t)v121) {
                    return (uint32_t)v131;
                }
                v132 = a1->f0xb4_32;
                v133 = ~(uint32_t)v121 + (uint32_t)v130;
                for (;;) {
                    v5 = (struct s_141b262a0_32 *)(uint64_t)(v132 + 1);
                    *(uint8_t *)(v119 + (uint64_t)v132 * 80 + 64) = 0;
                    if (v133 == 1) {
                        a1->f0xb4_32 = (uint32_t)(uint64_t)v5;
                        return (uint64_t)v5;
                    }
                    v132 = (uint32_t)(uint64_t)v5;
                    v133 = v133 - 1;
                }
            }
            if (a1->f0x25_8 != 0) {
                v134 = v10 ^ 0x80000000;
            } else {
                v134 = v10;
            }
            v135 = (v129 & 1) != 0;
            if (v135) {
                v136 = 0xbf800000;
            } else {
                v136 = v134;
            }
            v5 = (struct s_141b262a0_32 *)(v121 + 1);
            sub_141b27330(v3, (uint32_t)v121, (uint32_t)(uint64_t)v5, local_1b8, &local_2a8, &local_2c8, &local_2d8, v134, v136);
            v137 = local_2c8;
            v138 = local_2d8;
            v139 = v_fsub32x4(v137, v138);
            v140 = v_fmul32x4(v139, v_fsub32x4(v137, v118));
            v141 = v_fmul32x4(v139, v_fsub32x4(v138, v118));
            v142 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7))));
            if ((v_fcmp_uge32x4(0, v_shuffle32x4(v142, v142, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if (v135) {
                    v143 = 0xbf800000;
                } else {
                    v143 = 0;
                }
                sub_141b27330(v3, (uint32_t)v121, (uint32_t)(uint64_t)v5, local_1b8, &local_2a8, &local_2c8, &local_2d8, 0, v143);
                v138 = local_2d8;
                v137 = local_2c8;
            }
            v117 = *(ptr_u *)local_328;
            v144 = (struct s_141b262a0_39 *)local_330;
            v145 = v117 + v126;
            if (v121 < 3 || (*(uint8_t *)(v145 - 2) & 2) == 0 || v144 == NULL || *(uint64_u *)local_318 == 0) {
                if (v144 != NULL && v144->f0x40_8 == 1) {
                    local_2c8 = v124;
                    local_2d8 = v123;
                    v137 = v124;
                    v138 = v123;
                }
            } else {
                v146 = *(ptr_u *)&g_14a9e88c0;
                *(uint64_u *)&local_168[16] = 0;
                *(uint32_u *)&local_168[24] = 0x3f1eb852;
                *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_168 = *(uint32_u *)(v145 - 392);
                *(uint32_u *)&local_168[4] = *(uint32_u *)(v145 - 232);
                *(uint32_u *)&local_168[8] = *(uint32_u *)(v145 - 72);
                *(uint32_u *)&local_168[12] = *(uint32_u *)(v145 + 88);
                v147 = (uint32_t)sub_144eb58a0(v146, local_168);
                if (v147 != 1) {
                    v148 = *(uint128_t *)(v145 - 160);
                    v149 = v126 + *(uint64_u *)local_328;
                    if (v147 == 4) {
                        v150 = *(ptr_u *)local_318;
                        v151 = (void *)local_330;
                        v152 = (uint128_t)as_u32(*(float_u *)(v149 - 208) * 0.25f);
                        v153 = v_fmul32x4(v_fadd32x4(v137, *(uint128_u *)v150), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v154 = v_fsub32x4(v148, v153);
                        v155 = v_fmul32x4(v154, v154);
                        v156 = (uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                        v157 = v_shuffle32x4(v156, v156, 0, 0, 0, 0);
                        v158 = rsqrtps(v157);
                        v159 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v158, v158), v157), u128(0x3f0000003f000000, 0x3f0000003f000000)), v158, v158), v_fmul32x4(v_shuffle32x4(v152, v152, 0, 0, 0, 0), v154), v153);
                        *(uint128_t *)(v150 + 16) = v159;
                        *(uint128_t *)v151 = v159;
                    } else if (v147 == 2) {
                        v160 = *(ptr_u *)local_318;
                        v161 = (void *)local_330;
                        v162 = (uint128_t)as_u32(*(float_u *)(v149 - 204) * 0.25f);
                        v163 = v_fmul32x4(v_fadd32x4(v138, *(uint128_u *)(v160 + 32)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v164 = v_fsub32x4(v148, v163);
                        v165 = v_fmul32x4(v164, v164);
                        v166 = (uint32_t)v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                        v167 = v_shuffle32x4(v166, v166, 0, 0, 0, 0);
                        v168 = rsqrtps(v167);
                        v169 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v168, v168), v167), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168), v_fmul32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v164), v163);
                        *(uint128_t *)(v160 + 48) = v169;
                        *(uint128_t *)(v161 + 32) = v169;
                    }
                } else {
                    v170 = *(ptr_u *)local_318;
                    v171 = (void *)local_330;
                    v172 = v_fmul32x4(v_fadd32x4(v138, *(uint128_u *)(v170 + 32)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v173 = v_fmul32x4(v_fadd32x4(v137, *(uint128_u *)v170), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    *(uint128_t *)(v170 + 16) = v173;
                    *(uint128_t *)(v170 + 48) = v172;
                    *(uint128_t *)v171 = v173;
                    *(uint128_t *)(v171 + 32) = v172;
                }
                v144 = (struct s_141b262a0_39 *)local_330;
                v117 = *(ptr_u *)local_328;
                *(uint128_t *)((void *)v144 + 16) = v137;
                *(uint128_t *)((void *)v144 + 48) = v138;
                v137 = local_2c8;
                v138 = local_2d8;
            }
            v124 = *(uint128_t *)local_1b8;
            v123 = local_2a8;
            v174 = a1->f0xb4_32;
            v175 = v174 + 1;
            a1->f0xb4_32 = v175;
            v122 = v119 + (uint64_t)v174 * 80;
            *(uint128_t *)v122 = v137;
            *(uint128_t *)(v122 + 16) = v124;
            *(uint128_t *)(v122 + 32) = v138;
            *(uint128_t *)(v122 + 48) = v123;
            v176 = v122 + 64;
            *(uint8_t *)v176 = 1;
            if (v121 == local_2f8 && ((*(uint8_t *)(v117 + (uint64_t)v5 * 160 + 158) & 2) != 0 || (*(uint8_t *)(v145 + 158) & 2) != 0)) {
                *(uint8_t *)v176 = 0;
                if ((*(uint8_t *)(v145 + 158) & 2) != 0 && v175 >= 2) {
                    *(uint8_t *)(v119 + (uint64_t)(v174 - 1) * 80 + 64) = 0;
                }
            }
            v120 = local_300;
            *(ptr_u *)local_318 = v144;
            v121 = (uint64_t)v5;
        } else {
            v177 = a1->f0xb4_32;
            v5 = (struct s_141b262a0_32 *)(v121 + 1);
            a1->f0xb4_32 = v177 + 1;
            *(uint8_t *)(v119 + (uint64_t)v177 * 80 + 64) = 0;
            v121 = (uint64_t)v5;
        }
    } while ((uint64_t)v5 != v120);
    return (uint64_t)v5;
}

int8_t sub_141b27190(struct s_141b27190_0 *a1, void *a2, uint128_t a3, void *a4)
{
    uint64_t v1, v9, v16, v17;
    float v2, v6, v7, v11, v18;
    int32_t v3;
    void *v4;
    uint128_t v5, v8, v12, v13, v14;
    uint32_t v10;
    bool v15;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a2;
    v1 = sub_1451b06a0(a1, &local_38, &local_48, &local_4c, &local_50, 1, 0xffffffff, 0xffffffff, 1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || f32_unordered(as_f32((uint32_t)a3), 0.0f)) {
        v2 = as_f32(local_50);
        v3 = local_4c;
        v4 = (void *)a1 + 16;
        v5 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
        v6 = *(float_u *)((void *)a1 + (int64_t)v3 * 160 + 160);
        v7 = f32_fma(v6, as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < as_f32((uint32_t)a3)), 0, 32), (uint128_t)as_u32(v2), insert128(0x3f800000, as_u32(1.0f - v2), 0, 32))), f32_max_x86(as_f32((uint32_t)v5), as_f32((uint32_t)a3)));
        v8 = insert128(v5, as_u32(v7), 0, 32);
        if (!(v7 > v6)) {
            v9 = v3;
            v10 = v3;
            v11 = as_f32((uint32_t)v8) / v6;
            v12 = *(uint128_t *)(v4 + v9 * 160 + 32);
            v13 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a3)), insert128(v8, as_u32(v11), 0, 32), insert128(0x3f800000, as_u32(1.0f - v11), 0, 32));
            v14 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v4 + (int64_t)(int32_t)(v10 + 1) * 160 + 32), v12), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v12);
            *(uint128_t *)a4 = v14;
            return v1;
        }
        v15 = as_f32((uint32_t)a3) > 0.0f;
        v16 = v15 ? (int64_t)(int32_t)a1->f0x15f0_32 - 1 : 0;
        v17 = v3;
        while (v17 != v16) {
            v18 = as_f32((uint32_t)v8) - v6;
            v8 = insert128(v8, as_u32(v18), 0, 32);
            v17 = v17 + ((uint64_t)v15 << 1) - 1;
            v6 = *(float_u *)(v4 + v17 * 160 + 144);
            if (!(v18 > v6)) {
                v9 = (int32_t)v17;
                v10 = v17;
                v11 = as_f32((uint32_t)v8) / v6;
                v12 = *(uint128_t *)(v4 + v9 * 160 + 32);
                v13 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a3)), insert128(v8, as_u32(v11), 0, 32), insert128(0x3f800000, as_u32(1.0f - v11), 0, 32));
                v14 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v4 + (int64_t)(int32_t)(v10 + 1) * 160 + 32), v12), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v12);
                *(uint128_t *)a4 = v14;
                return v1;
            }
        }
        v14 = *(uint128_t *)(v4 + v16 * 160 + 32);
        *(uint128_t *)a4 = v14;
        return v1;
    }
    *(uint128_t *)a4 = local_48;
    return v1;
}

void sub_141b27330(void *a1, int32_t a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    void *v1, *v2, *v3, *v6, *v7, *v9;
    float v4, v5;
    uint128_t v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = as_f32(a8);
    v5 = as_f32(a9);
    v6 = a1 + (int64_t)a2 * 160;
    if ((*(uint8_t *)(v6 + 174) & 2) != 0) {
        v7 = v6 + 48;
    } else {
        v7 = v6 + 16;
    }
    v8 = *(uint128_t *)v7;
    v9 = a1 + 16 + (int64_t)a3 * 160;
    if ((*(uint8_t *)(v9 + 158) & 2) != 0) {
        v9 = v9 + 32;
    }
    v10 = v_fsub32x4(*(uint128_t *)v9, v8);
    v11 = (uint128_t)as_u32(f32_max_x86(0.0f, *(float_u *)(v6 + 128) - v4));
    v12 = (uint128_t)as_u32(f32_max_x86(0.0f, *(float_u *)(v6 + 132) - v5));
    v13 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), 0x3f800000));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), 0x3f800000);
    v19 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v8);
    *(uint128_t *)v3 = v_fmuladd32x4(v18, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v8);
    *(uint128_t *)v2 = v19;
    *(uint128_t *)a4 = v_fadd32x4(v19, v10);
    *(uint128_t *)v1 = v_fadd32x4(v10, *(uint128_u *)v3);
    return;
}
