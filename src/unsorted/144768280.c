#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144768280.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003a110.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400955c0.h"
#include "unsorted/140178600.h"
#include "unsorted/14026e850.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1406965c0.h"
#include "unsorted/1407fff00.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1413ef3a0.h"
#include "unsorted/14184df00.h"
#include "unsorted/141c716b0.h"
#include "unsorted/14210f4f0.h"
#include "unsorted/145033d30.h"
#include "unsorted/14507cd50.h"
#include "unsorted/1453696c0.h"
#include "unsorted/1455cf8e0.h"
#include "unsorted/145647140.h"

void sub_144768280(uint64_t a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v17, v25, v27, v31, v45, v52, v53, v55, v56, v67, v69, v76, v89, v91, v92, v148, v149,
        v152, v177, v183;
    uint64_t v2, v3, v10, v12, v13, v14, v15, v16, v18, v20, v21, v24, v26, v29, v30, v33, v34, v35, v36,
        v37, v39, v40, v41, v43, v58, v68, v71, v72, v73, v74, v77, v78, v79, v80, v81, v82, v88, v90,
        v104, v105, v108, v109, v116, v117, v127, v154, v163, v174, v175, v176, v178, v179, v182, v185,
        v186, v187;
    uint32_t v4, v11, v32, v44, v50, v84, v97, v103, v110, v147, v172, v180, v181;
    struct s_144768280_32 *v5, *v46, *v57;
    uint128_t v6, v7, v54, v59, v60, v61, v95, v96, v111, v113, v118, v119, v120, v121, v122, v123, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v155, v156, v157, v158, v159, v160, v162, v164, v165, v166, v167, v168, v169, v170;
    float v8, v9, v22, v42, v47, v48, v49, v62, v63, v64, v85, v86, v99, v146;
    bool v19, v87, v124, v171;
    uint16_t v23, v101, v106, v114, v125, v150;
    void *v28, *v51, *v65, *v66, *v70, *v83, *v93, *v94, *v161, *v184, *v188;
    struct s_144768280_33 *v38;
    struct s_144768280_34 *v75;
    struct s_144768280_35 *v98;
    int32_t v100;
    struct s_144768280_36 *v102;
    struct s_144768280_37 *v107;
    int64_t v112;
    struct s_144768280_38 *v115;
    struct s_144768280_39 *v126;
    struct s_144768280_40 *v151;
    struct s_1408001c0_1 *v153;
    struct s_144768280_41 *v173;
    uint8_t local_298[32];
    uint8_t local_278[32];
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
    uint8_t local_1b8[80];
    uint8_t local_168[40];
    uint8_t local_140[8];
    uint8_t local_138[80];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = *(uint32_u *)(a1 + 68);
    if (v1 == 0) {
        *(uint64_u *)&local_138[48] = 0;
        v2 = a1;
        v3 = (uint64_t)local_298;
    } else {
        __chkstk();
        v3 = (uint64_t)local_298 - ((uint32_t)v1 << 4);
        *(uint64_u *)&local_138[48] = v3;
        v2 = __clobbered_r10;
    }
    v4 = *(uint32_u *)(v2 + 84);
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)(v2 + 88);
    *(uint64_u *)&local_138[40] = 0;
    *(uint64_u *)&local_138[64] = v2;
    *(ptr_u *)&local_1b8[72] = (void *)v5 + (uint64_t)v4 * 36;
    *(uint64_u *)&local_168[24] = v2 + 400;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v6);
    do {
        v7 = sub_1455cf8e0((a1 & 0xffffffffffffff00) | v5->f0x4_8, v5->f0x5_8, *(uint64_u *)(v2 + 24), (uint8_t)*(uint32_u *)(v2 + 52));
        v8 = v5->f0x10_f32 - v5->f0x8_f32;
        v9 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(v8 != 0.0f) & insert128(0x3f800000, as_u32(1.0f / v8), 0, 32))) * as_f32((uint32_t)v7);
        if (v9 >= 1.8f) {
            sub_141c716b0(*(uint64_u *)&local_138[64]);
        }
        v2 = *(uint64_u *)&local_138[64];
        *(uint128_t *)local_168 = 0;
        *(uint64_u *)&local_138[32] = 0;
        *(ptr_u *)&local_138[24] = v5;
        *(uint64_u *)local_138 = 0;
        *(uint64_u *)local_140 = 0;
        *(ptr_u *)&local_168[32] = local_168;
        *(ptr_u *)&local_138[16] = local_140;
        *(uint64_u *)local_298 = 0xbf800000bf800000;
        *(uint32_u *)&local_298[8] = 0xbf800000;
        *(uint32_u *)&local_298[28] = 0;
        *(uint128_u *)&local_298[12] = 0;
        *(uint64_u *)local_278 = 0xbf800000bf800000;
        *(uint32_u *)&local_278[8] = 0xbf800000;
        *(uint32_u *)&local_278[28] = 0;
        *(uint128_u *)&local_278[12] = 0;
        v10 = 0;
        v11 = 0xbf800001;
        v12 = 0;
        v13 = (uint64_t)local_140;
        v14 = (uint64_t)local_168;
        v15 = (uint64_t)local_298;
        v16 = (uint64_t)local_138;
        do {
            v17 = *(uint8_t *)((void *)v5 + (v10 << 3) + 13);
            v18 = *(uint64_u *)&local_168[24];
            *(uint32_u *)&local_138[60] = v11;
            v19 = v17 == 255;
            if (!v19) {
                v13 = (uint32_t)((uint64_t)v17 * 9) << 5;
                v20 = *(uint64_u *)(v2 + 72) + v13;
                if (*(uint8_t *)(v20 + 108) == 0) {
                    v18 = *(uint64_u *)&local_168[24];
                } else {
                    v18 = v20 + 96;
                    if (((uint8_t)v10 & 1) == 0) {
                        if (*(uint8_t *)(v20 + 111) != 1) goto L_b16;
                        if (((uint8_t)v12 & 1) == 0) {
                            v18 = *(uint64_u *)&local_168[24];
                            goto L_b16;
                        }
                    }
                    if (*(uint8_t *)(v20 + 110) == 1) {
                        v18 = *(uint64_u *)&local_168[24];
                    }
                }
            }
        L_b16:
            v21 = *(uint64_u *)v18;
            v22 = *(float_u *)(v18 + 8);
            v23 = *(uint16_u *)(v18 + 14);
            v24 = *(uint64_u *)(v18 + 16);
            v25 = *(uint8_t *)(v18 + 12);
            v26 = (v13 & 0xffffffffffffff00) | v25;
            v27 = *(uint8_t *)(v18 + 13);
            v14 = (v14 & 0xffffffffffffff00) | v27;
            v28 = *(ptr_u *)(v18 + 24);
            v29 = v10 ^ 1;
            *(uint64_u *)&local_138[8] = v24;
            if (!v19) {
                v12 = *(uint64_u *)(v2 + 72);
                *(uint8_t *)&local_138[78] = v25;
                *(uint8_t *)&local_138[79] = v27;
                v30 = ((uint32_t)((uint64_t)v17 * 9) << 5) + v12;
                if (*(uint8_t *)((void *)v5 + (v29 << 3) + 13) == 255) {
                    v31 = *(uint32_u *)(v30 + 220);
                    if ((v31 & 0x10) != 0) {
                        v26 = *(uint64_u *)(v30 + 240);
                        v32 = *(uint64_u *)&local_138[40];
                        *(uint64_u *)&local_138[40] = v32 + 1;
                        *(uint64_u *)(*(uint64_u *)&local_138[48] + ((uint64_t)v32 << 3)) = v26;
                        v14 = v32;
                    }
                    if ((v31 & 0x40) != 0) {
                        v33 = *(uint64_u *)(v30 + 240);
                        v34 = v33 & 0xff00000000;
                        if (v34 == 0) {
                            v35 = 0;
                            v36 = 0;
                            v37 = 0;
                            v33 = 0;
                        } else {
                            v35 = v34 == 0x100000000;
                            v36 = v29;
                            v37 = 0x3000000000000;
                        }
                        v38 = *(ptr_u *)&g_149e44ec8;
                        v39 = (uint32_t)v33 | (v36 << 32) | ((v35 << 56) | v37);
                        v40 = v38->f0x20_64;
                        v41 = v38->f0x28_64;
                        if (v40 == 0) {
                            ((fn_t)v41)(v2, v39,   &v12);
                        } else {
                            ((fn_t)v41)(v40, v2, v39,   &v12);
                        }
                        v26 = __clobbered_r8;
                        v14 = __clobbered_r9;
                        v2 = *(uint64_u *)&local_138[64];
                    }
                }
                v42 = *(float_u *)(v30 + 160);
                if (v42 != -1.0f) {
                    v43 = *(uint64_u *)(v30 + 48);
                    local_208 = *(uint128_t *)(v30 + 16);
                    ((void (*)(FD_ANYARGS))sub_1402b41b0)(&local_208, v43, local_1b8,   &v12);
                    if (!(v42 > *(float_u *)&local_1b8[8])) {
                        v26 = __clobbered_r8;
                    } else {
                        v12 = *(uint64_u *)(v30 + 240);
                        v26 = *(uint64_u *)&local_138[48];
                        v44 = *(uint64_u *)&local_138[40];
                        *(uint64_u *)&local_138[40] = v44 + 1;
                        *(uint64_u *)(v26 + ((uint64_t)v44 << 3)) = v12;
                    }
                    v14 = __clobbered_r9;
                    v2 = *(uint64_u *)&local_138[64];
                }
                v14 = (v14 & 0xffffffffffffff00) | *(uint8_t *)&local_138[79];
                v26 = (v26 & 0xffffffffffffff00) | *(uint8_t *)&local_138[78];
                v24 = *(uint64_u *)&local_138[8];
                v5 = *(ptr_u *)&local_138[24];
            }
            *(uint64_u *)v15 = v21;
            *(float_u *)(v15 + 8) = v22;
            *(uint8_t *)(v15 + 12) = v26;
            *(uint8_t *)(v15 + 13) = v14;
            *(uint16_u *)(v15 + 14) = v23;
            *(uint64_u *)(v15 + 16) = v24;
            *(ptr_u *)(v15 + 24) = v28;
            v45 = (uint8_t)v14 == 0;
            v46 = (struct s_144768280_32 *)((v12 & 0xffffffffffffff00) | v45);
            if ((((uint8_t)v26 < 2) | v45) == 0) {
                *(ptr_u *)&local_1b8[64] = v28;
                v47 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 1, 1, 3, 3));
                if (v47 > 0.0f) {
                    v26 = (uint32_t)v26;
                    v14 = (uint32_t)v14;
                    v46 = (struct s_144768280_32 *)sub_14184df00(v5->f0x0_32);
                    v2 = *(uint64_u *)&local_138[64];
                    if (v46 == NULL || (v46->f0x15_8 & 0x40) == 0) {
                        v28 = (void *)v26;
                    } else {
                        v48 = 1.0f / v47 + 1.0f;
                        if (!(v48 > *(float_u *)v16)) {
                            v28 = (void *)v26;
                        } else {
                            v46 = *(ptr_u *)&local_138[16];
                            *(float_u *)v16 = v48;
                            v46->f0x0_32 = 1;
                            v28 = (void *)v26;
                        }
                    }
                }
                if (as_f32((uint32_t)v21) > 0.0f) {
                    v49 = v9 / (as_f32((uint32_t)v21) + 1.0f);
                    if (v49 > *(float_u *)v16) {
                        v46 = *(ptr_u *)&local_138[16];
                        *(float_u *)v16 = v49;
                        v46->f0x0_32 = 2;
                    }
                }
                if (v22 >= 0.0f && v5->f0xd_8 != 255 && v5->f0x15_8 != 255) {
                    v50 = *(uint32_u *)(v2 + 68);
                    v51 = *(ptr_u *)(v2 + 72);
                    *(uint8_t *)&local_138[79] = v14;
                    *(uint8_t *)&local_138[78] = v26;
                    sub_14210f4f0(v50, v51, local_1b8);
                    v2 = *(uint64_u *)&local_138[64];
                    v52 = v5->f0x4_8;
                    v53 = v5->f0x5_8;
                    v54 = *(uint128_t *)local_1b8;
                    v55 = v52;
                    v56 = v53;
                    while (v55 <= v56) {
                        if (v55 >= *(uint8_t *)(v2 + 52)) goto continue_b55;
                        v57 = (struct s_144768280_32 *)sub_145369a20(*(uint64_u *)(v2 + 360), *(uint8_t *)(*(uint64_u *)(v2 + 56) + ((uint64_t)v55 << 3) + 7));
                        if (v57 != NULL) {
                            v58 = v57->f0x30_64;
                            v5 = (struct s_144768280_32 *)sub_14507deb0(v58);
                            if (v5 == NULL) {
                                v2 = *(uint64_u *)&local_138[64];
                                goto continue_b55;
                            }
                            local_248 = *(uint128_t *)v57;
                            *(uint32_u *)(v3 - 16) = (uint32_t)(uint16_t)v6 | 0x10000;
                            sub_14026e850(&local_258, v5, v58, &local_248, __unset(stack_28));
                            v59 = v_fsub32x4(local_258, v54);
                            v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                            v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
                            v63 = as_f32(rsqrtss(as_u32(v62)));
                            v64 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 == 0.0f), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), insert128(0x3f800000, as_u32(1.0f / v22 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v62) & as_u32(f32_fma(f32_fma(-0.5f, v63 * v63 * v62, 0.5f), v63, v63) * v62))), 0, 32)));
                            if (v64 > *(float_u *)v16) {
                                v65 = *(ptr_u *)&local_138[16];
                                v66 = *(ptr_u *)&local_168[32];
                                *(float_u *)v16 = v64;
                                *(uint32_u *)v65 = 3;
                                *(ptr_u *)v66 = v57;
                            }
                            v57 = *(ptr_u *)&local_138[24];
                            v56 = v57->f0x5_8;
                        }
                        v2 = *(uint64_u *)&local_138[64];
                        v5 = v57;
                    continue_b55:
                        v67 = v55 + 1;
                        v55 = v67;
                    }
                    v14 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_138[79];
                    v46 = v5;
                    v26 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&local_138[78];
                    v5 = *(ptr_u *)&local_138[24];
                }
                v68 = *(uint64_u *)&local_138[32];
                v69 = ((uint8_t)v14 != 2) | !(*(float_u *)v16 >= 1.0f);
                if (v19 || v69 != 0) {
                    *(uint64_u *)&local_138[32] = (v68 & 0xffffffffffffff00) | ((uint8_t)v68 | (v69 ^ 1));
                    v46 = (struct s_144768280_32 *)(((uint64_t)v46 & 0xffffffffffffff00) | v69);
                } else {
                    if ((uint8_t)v26 == 2) {
                        v70 = *(ptr_u *)(v2 + 72);
                        *(uint64_u *)&local_138[32] = 1;
                        v71 = *(uint64_u *)(v70 + ((uint32_t)((uint64_t)v17 * 9) << 5) + 240);
                        v72 = v71 & 0xff00000000;
                        if (v72 == 0) {
                            v73 = 0;
                            v71 = 0;
                            v29 = 0;
                            v74 = 0;
                        } else {
                            v73 = v72 == 0x100000000;
                            v74 = 0x3000000000000;
                        }
                        v75 = *(ptr_u *)&g_149e44ec8;
                        v76 = *(uint32_u *)&local_138[60];
                        v77 = (uint32_t)v71 | (v29 << 32) | ((v73 << 56) | v74);
                        v78 = v75->f0x20_64;
                        v79 = v75->f0x28_64;
                        if (v78 == 0) {
                            ((fn_t)v79)(v2, v77,   &v46);
                        } else {
                            ((fn_t)v79)(v78, v2, v77,   &v46);
                        }
                        v2 = *(uint64_u *)&local_138[64];
                        v14 = __clobbered_r9;
                        goto continue_b65;
                    }
                    if ((uint8_t)v26 == 4) {
                        v80 = *(uint64_u *)&local_1b8[64];
                        if (v80 != 0) {
                            v81 = *(uint64_u *)&local_138[8];
                            v76 = *(uint32_u *)&local_138[60];
                            *(uint64_u *)&local_138[32] = 1;
                            if (v81 == 0) {
                                ((fn_t)v80)(v81, v80, v26, v14,   &v46);
                                v82 = v3 - 32;
                            } else {
                                ((fn_t)v80)(v81, v80, v26, v14,   &v46);
                                v82 = v3 - 32;
                            }
                            v2 = *(uint64_u *)&local_138[64];
                            v14 = __clobbered_r9;
                            v3 = v82 + 32;
                            goto continue_b65;
                        }
                        *(uint64_u *)&local_138[32] = 1;
                        v46 = (struct s_144768280_32 *)1;
                    } else {
                        *(uint64_u *)&local_138[32] = (v68 & 0xffffffffffffff00) | 1;
                        if ((uint8_t)v26 != 3) {
                            v46 = (struct s_144768280_32 *)(uint64_t)(uint8_t)v26;
                        } else {
                            v83 = *(ptr_u *)&local_138[48];
                            v46 = *(ptr_u *)(*(uint64_u *)(v2 + 72) + ((uint32_t)((uint64_t)v17 * 9) << 5) + 240);
                            v84 = *(uint64_u *)&local_138[40];
                            *(uint64_u *)&local_138[40] = v84 + 1;
                            *(ptr_u *)(v83 + ((uint64_t)v84 << 3)) = v46;
                        }
                    }
                }
            }
            v76 = *(uint32_u *)&local_138[60];
        continue_b65:
            *(ptr_u *)&local_168[32] = &local_168[8];
            *(ptr_u *)&local_138[16] = &local_140[4];
            v10 = 1;
            v11 = 0;
            v12 = ((uint64_t)v46 & 0xffffffffffffff00) | 1;
            v13 = (uint64_t)&local_140[4];
            v15 = (uint64_t)local_278;
            v16 = (uint64_t)&local_138[4];
        } while ((v76 & 1) != 0);
        if ((*(uint8_t *)&local_138[32] & 1) != 0) {
            a1 = (uint64_t)&local_168[8];
            goto continue_b112;
        }
        v85 = *(float_u *)local_138;
        v86 = *(float_u *)&local_138[4];
        if (!(v85 >= 1.0f) && !(v86 >= 1.0f)) {
            a1 = (uint64_t)&local_168[8];
            goto continue_b112;
        }
        v87 = !(v85 > v86);
        v88 = (uint32_t)v87 << 5;
        if (*(uint8_t *)((void *)&local_218 + v88 - 116) != 3) {
            v89 = v5->f0xc_8;
            v90 = (v88 & 0xffffffffffffff00) | v89;
            v91 = v5->f0x14_8;
            v92 = *(uint32_u *)(v2 + 20);
            if (((v91 < v92) & (v89 < v92)) != 1) {
                a1 = ((uint64_t)&local_168[8] & 0xffffffffffffff00) | v91;
                goto continue_b112;
            }
            v93 = *(ptr_u *)(v2 + 24);
            v94 = v93 + ((uint32_t)((uint64_t)v89 * 5) << 4);
            v95 = *(uint128_t *)v94;
            v96 = *(uint128_t *)(v93 + ((uint32_t)((uint64_t)v91 * 5) << 4));
            v97 = *(uint32_u *)((void *)&local_218 + ((uint64_t)v87 << 2) + 216);
            if (v97 == 1) {
                v98 = (struct s_144768280_35 *)sub_14184df00(v5->f0x0_32);
                if (v98 == NULL) {
                    v99 = 0.5f;
                } else {
                    v100 = v98->f0x24_32;
                    if (v100 < 3) {
                        v99 = 0.5f;
                    } else {
                        v101 = *(uint16_u *)(v98->f0x28_64 + ((int64_t)v100 << 1) - 2);
                        v102 = (struct s_144768280_36 *)sub_145033d30();
                        v103 = (uint32_t)(uint16_t)v6 | 0x10000;
                        v104 = v102->f0x8_64 + v101 * v102->f0x14_32;
                        v105 = *(uint64_u *)(v104 + 56);
                        local_1e8 = *(uint128_t *)v104;
                        sub_1401791d0(&local_1e8, v105, &local_238, v103);
                        v106 = *(uint16_u *)v98->f0x28_64;
                        v107 = (struct s_144768280_37 *)sub_145033d30();
                        v108 = v107->f0x8_64 + v106 * v107->f0x14_32;
                        v109 = *(uint64_u *)(v108 + 56);
                        local_1d8 = *(uint128_t *)v108;
                        sub_1401791d0(&local_1d8, v109, &local_228, v103);
                        if ((int32_t)v98->f0x24_32 < 3) {
                            v110 = 1;
                        } else {
                            v111 = v_fmul32x4(v_fadd32x4(local_228, local_238), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v112 = 1;
                            v113 = 0;
                            v110 = 1;
                            do {
                                v114 = *(uint16_u *)(v98->f0x28_64 + (v112 << 1));
                                v115 = (struct s_144768280_38 *)sub_145033d30();
                                v116 = v115->f0x8_64 + v114 * v115->f0x14_32;
                                v117 = *(uint64_u *)(v116 + 56);
                                local_1c8 = *(uint128_t *)v116;
                                sub_1401791d0(&local_1c8, v117, &local_218, v103);
                                v118 = v_fsub32x4(v111, local_218);
                                v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                                v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                                v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                                v122 = rsqrtps(v121);
                                v123 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v121) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122), v121);
                                v124 = (v_fcmp_uge32x4(v113, v123) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                                if (v124) {
                                    v113 = v123;
                                }
                                v110 = v124 ? (uint32_t)v112 : v110;
                                v112 = v112 + 1;
                            } while (v112 < (int64_t)(int32_t)v98->f0x24_32 - 1);
                        }
                        v125 = *(uint16_u *)(v98->f0x28_64 + ((uint64_t)v110 << 1));
                        v126 = (struct s_144768280_39 *)sub_145033d30();
                        v127 = v126->f0x8_64 + v125 * v126->f0x14_32;
                        sub_1402b26e0(*(uint64_u *)(v127 + 56), local_1b8, v103);
                        v128 = *(uint32_u *)(v127 + 16);
                        v129 = *(uint32_u *)(v127 + 20);
                        v130 = *(uint32_u *)(v127 + 24);
                        v131 = v_fmuladd32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), *(uint128_u *)&local_1b8[32], v_fmuladd32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), *(uint128_u *)&local_1b8[16], v_fmuladd32x4(*(uint128_t *)local_1b8, v_shuffle32x4(v128, v128, 0, 0, 0, 0), *(uint128_u *)&local_1b8[48])));
                        v132 = v_fsub32x4(v95, v131);
                        v133 = v_fsub32x4(v96, v131);
                        v134 = v_shuffle32x4(v_fmul32x4(v132, v132), 0, 0, 1, 2, 7);
                        v135 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
                        v136 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                        v137 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                        v138 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                        v139 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                        v140 = rsqrtps(v138);
                        v141 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v138) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v140, v140), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140), v138);
                        v142 = rsqrtps(v139);
                        v143 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v139) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v139), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142), v139), v141);
                        v144 = rcpps(v143);
                        v145 = v_fmuladd32x4(v143, v144, u128(0xbf800000bf800000, 0xbf800000bf800000));
                        v5 = *(ptr_u *)&local_138[24];
                        v99 = as_f32((uint32_t)v_select32x4(insert128(v143, (uint32_t)-(int32_t)(as_f32((uint32_t)v143) == 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(v145, as_u32(f32_fma(-as_f32((uint32_t)v145), as_f32((uint32_t)v144), as_f32((uint32_t)v144)) * as_f32((uint32_t)v141)), 0, 32)));
                    }
                }
                v146 = v5->f0x8_f32;
                v147 = as_u32(f32_fma(v99, v5->f0x10_f32 - v146, v146));
                v148 = 2;
                v149 = 0;
                v150 = 0;
            } else if (v97 != 2) {
                if (v97 != 3) {
                    v148 = 0;
                    v147 = 0;
                    v149 = 0;
                    v150 = 0;
                } else {
                    v151 = *(ptr_u *)((void *)&local_218 + ((uint64_t)v87 << 3) + 176);
                    v152 = v151->f0x3c_8;
                    local_1f8 = *(uint128_t *)v151;
                    v153 = *(ptr_u *)&local_138[64];
                    sub_1408001c0(local_1b8, v153, v152, &local_1f8);
                    v149 = *(uint8_t *)&local_1b8[7];
                    v148 = *(uint8_t *)&local_1b8[6];
                    v150 = *(uint16_u *)&local_1b8[4];
                    v147 = *(uint32_u *)local_1b8;
                }
            } else {
                if ((uint8_t)(v90 + 1) >= v91) {
                    v154 = v89;
                } else {
                    v155 = v_fsub32x4(v96, v95);
                    v156 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
                    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                    v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                    v159 = rsqrtps(v158);
                    v160 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v158) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v159, v159), v158), u128(0x3f0000003f000000, 0x3f0000003f000000)), v159, v159), v155);
                    v161 = v94 + 80;
                    v162 = 0;
                    v163 = (uint64_t)v89 + 1;
                    do {
                        v164 = v_fsub32x4(*(uint128_t *)v161, v95);
                        v165 = v_shuffle32x4(v_fmul32x4(v164, v160), 0, 0, 1, 2, 7);
                        v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                        v167 = v_fmuladd32x4(v_fneg32x4(v160), v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7)), v164);
                        v168 = v_shuffle32x4(v_fmul32x4(v167, v167), 0, 0, 1, 2, 7);
                        v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                        v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                        v171 = (v_fcmp_uge32x4(v162, v170) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        if (v171) {
                            v162 = v170;
                        }
                        v172 = v171 ? (uint32_t)v163 : (uint32_t)(uint8_t)v90;
                        v163 = v163 + 1;
                        v161 = v161 + 80;
                        v90 = v172;
                    } while (v163 < v91);
                    v154 = (uint8_t)v172;
                }
                v147 = *(uint32_u *)(v93 + ((uint32_t)(v154 * 5) << 4) + 76);
                v148 = 2;
                v149 = 0;
                v150 = 0;
            }
            v173 = *(ptr_u *)&g_149e44ec8;
            v174 = v147 | (((uint64_t)v150 << 32) | (((uint64_t)v148 << 48) | ((uint64_t)v149 << 56)));
            v175 = v173->f0x20_64;
            v176 = v173->f0x28_64;
            if (v175 == 0) {
                v2 = *(uint64_u *)&local_138[64];
                ((fn_t)v176)(v2, v174);
            } else {
                v2 = *(uint64_u *)&local_138[64];
                ((fn_t)v176)(v175, v2, v174);
            }
            v5 = *(ptr_u *)&local_138[24];
            a1 = __clobbered_rcx;
        } else {
            v177 = *(uint8_t *)((void *)v5 + ((uint64_t)v87 << 3) + 13);
            if (v177 == 255) {
                a1 = (uint64_t)&local_168[8];
            } else {
                v178 = *(uint64_u *)&local_138[48];
                v179 = *(uint64_u *)(*(uint64_u *)(v2 + 72) + ((uint32_t)((uint64_t)v177 * 9) << 5) + 240);
                v180 = *(uint64_u *)&local_138[40];
                *(uint64_u *)&local_138[40] = v180 + 1;
                *(uint64_u *)(v178 + ((uint64_t)v180 << 3)) = v179;
                a1 = v180;
            }
        }
    continue_b112:
        v5 = (void *)v5 + 36;
    } while ((uint64_t)v5 != *(uint64_u *)&local_1b8[72]);
    v181 = *(uint64_u *)&local_138[40];
    if (v181 == 0) {
        return;
    }
    v182 = *(uint64_u *)&local_138[48] + ((uint64_t)v181 << 3);
    v183 = *(uint8_t *)(v2 + 68);
    do {
        if (v183 == 0) {
            v184 = *(ptr_u *)&local_138[48];
        } else {
            v184 = *(ptr_u *)&local_138[48];
            v185 = *(uint64_u *)v184;
            v186 = 240;
            v187 = 0;
            do {
                if (*(uint64_u *)(*(uint64_u *)(v2 + 72) + v186) == v185) {
                    sub_1413ef3a0(v2, (uint8_t)v187, 1);
                    v2 = *(uint64_u *)&local_138[64];
                    v183 = *(uint8_t *)(v2 + 68);
                }
                v187 = v187 + 1;
                v186 = v186 + 288;
            } while (v187 < v183);
        }
        v188 = v184 + 8;
        *(ptr_u *)&local_138[48] = v188;
    } while ((uint64_t)v188 != v182);
    sub_1406965c0(v2, 0.0, *(uint32_u *)(v2 + 228), *(uint32_u *)(v2 + 232));
    return;
}
