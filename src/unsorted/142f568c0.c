#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f568c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140040120.h"
#include "unsorted/140049600.h"
#include "unsorted/140080cb0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1404f4210.h"
#include "unsorted/140f36b30.h"
#include "unsorted/142f39b80.h"
#include "unsorted/142f56820.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"

int32_t sub_142f568c0(struct s_142f568c0_0 *a1, struct s_142f568c0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_142f568c0_32 *v1;
    bool v2;
    uint32_t v3, v5, v6, v8;
    uint64_t v4, v9, v10, v11;
    uint16_t v7;
    uint8_t local_90[12];
    uint8_t local_80[12];
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x31_8 != 1) {
        return 0;
    }
    v1 = (struct s_142f568c0_32 *)sub_140f371e0(a1->f0x20_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x2a00_8 != 1) {
        return 0;
    }
    *(uint64_u *)local_90 = 0;
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&local_90[8] = 0;
    *(uint32_u *)&local_80[8] = 0;
    v2 = (uint8_t)(a2->f0xfa_8 - 5) < 2;
    if (*(uint16_u *)a3 != 0xffff) {
        sub_142f411f0(v1, *(uint32_u *)a3, *(uint32_u *)a4, v2, local_90, local_80);
        if (*(uint16_u *)a3 != 0xffff) goto L_b12;
    }
    if (*(uint16_u *)a4 != 0xffff) {
        if ((uint8_t)sub_142f42620(v1, *(uint32_u *)a4, v2) != 0) {
            v3 = *(uint32_u *)a4;
            *(uint32_u *)a3 = v3;
            if ((uint16_t)v3 != 0xffff) {
                v4 = v3;
                v5 = (uint32_t)sub_142f42620(v1, v4, v2);
                goto L_b19;
            }
            v5 = 0;
            goto L_b19;
        }
    }
    v6 = *(uint32_u *)a4;
    local_58 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_58, &local_48);
    local_68 = local_48;
    sub_142f42420(v1, &local_68, v6, v2, local_90, local_80);
L_b12:
    if (*(uint16_u *)&local_90[8] == 0) {
        v7 = *(uint16_u *)a3;
    } else {
        sub_142f56aa0(a1, &local_6c, a2, a3, local_90, local_80, a5);
        v8 = local_6c;
        *(uint32_u *)a3 = v8;
        v7 = v8;
    }
    if (v7 == 0xffff) {
        v5 = 0;
    } else {
        v9 = *(uint32_u *)a3;
        v5 = (uint32_t)sub_142f42620(v1, v9, v2);
    }
L_b19:
    if (*(uint16_u *)&local_80[10] != 0) {
        v10 = *(uint64_u *)local_80;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (*(uint16_u *)&local_90[10] == 0) {
        return v5;
    }
    v11 = *(uint64_u *)local_90;
    if (v11 == 0) {
        return v5;
    }
    sub_144d9c130(v11);
    return v5;
}

void sub_142f56aa0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    void *v1, *v7, *v14, *v25, *v37, *v65, *v69, *v79, *v87, *v98, *v101, *v112, *v113, *v118, *v125,
        *v148, *v150, *v152, *v164, *v175, *v177, *v186, *v188, *v190, *v197, *v198, *v216, *v217, *v222,
        *v223, *v226, *v229, *v243;
    struct s_142f56aa0_32 *v2;
    uint64_t v3, v5, v6, v11, v12, v24, v40, v51, v63, v64, v66, v68, v81, v96, v97, v99, v100, v111,
        v114, v117, v120, v136, v146, v147, v149, v151, v162, v163, v174, v176, v181, v187, v189, v192,
        v214, v215, v221, v225, v228, v236, v238, v249;
    uint16_t v4, v84, v122, v179, v183, v194, v213, v240, v248;
    float v8, v35, v82, v95, v116, v129, v130, v227, v230, v231, v232, v233, v234, v235, v246, v247;
    uint128_t v9, v10, v18, v19, v20, v21, v29, v30, v31, v32, v44, v55, v57, v58, v61, v62, v67, v73,
        v74, v75, v76, v88, v89, v90, v91, v92, v93, v94, v105, v106, v107, v108, v126, v127, v128, v140,
        v142, v143, v156, v157, v158, v159, v168, v169, v170, v171, v178, v199, v200, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v218, v219, v220, v244, v245;
    uint32_t v13, v80, v85, v115, v119, v123, v180, v184, v191, v195, v237, v241;
    v256_t v15, v16, v17, v22, v23, v26, v27, v28, v33, v34, v36, v38, v39, v41, v42, v43, v45, v46, v47,
        v48, v49, v50, v52, v53, v54, v56, v59, v60, v70, v71, v72, v77, v78, v102, v103, v104, v109,
        v110, v131, v132, v133, v134, v135, v137, v138, v139, v141, v144, v145, v153, v154, v155, v160,
        v161, v165, v166, v167, v172, v173;
    struct s_142f56aa0_33 *v83;
    uint8_t v86, v124, v185, v196, v224, v242;
    struct s_142f56aa0_35 *v121;
    struct s_142f56aa0_37 *v182;
    struct s_142f56aa0_38 *v193;
    struct s_142f56aa0_39 *v201;
    struct s_142f56aa0_40 *v212;
    struct s_142f56aa0_43 *v239;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint8_t local_200[8];
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[80];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_208 = (uint64_t)a1;
    v1 = (void *)a7;
    v2 = (struct s_142f56aa0_32 *)a6;
    v3 = a5;
    *(uint8_t *)v1 = 0;
    *(uint32_u *)a2 = 0xffffffff;
    *(ptr_u *)&local_1b8[64] = v1;
    *(ptr_u *)&local_1b8[72] = a2;
    v4 = v2->f0x8_16;
    if (v4 == 0) {
        return;
    }
    local_1f8 = (uint64_t)a4;
    local_218 = v3;
    v5 = 0;
    v6 = 0;
    v7 = NULL;
    v8 = 0.0f;
    v9 = 0x7f7fffff;
    v10 = 0;
    do {
        v11 = (uint16_t)v5;
        v12 = v6 << 2;
        v13 = *(uint32_u *)(v2->f0x0_64 + v12);
        if (v13 == 0) {
            if (v6 != v11) {
                v14 = v7;
            } else {
                v14 = (void *)sub_144d9c140(4, (v11 << 2) + 64);
                if ((uint16_t)v6 != 0) {
                    if ((uint16_t)v6 != 16) {
                        if ((uint16_t)v6 != 32) {
                            memcpy(v14, v7, v12);
                            goto L_b9;
                        }
                        v15 = *(v256_u *)(v7 + 64);
                        v16 = *(v256_u *)v7;
                        v17 = *(v256_u *)(v7 + 32);
                        *(v256_u *)(v14 + 96) = *(v256_u *)(v7 + 96);
                        *(v256_u *)(v14 + 64) = v15;
                        v18 = trunc128_256(v17);
                        v19 = extract128_256(v17, 128);
                        v20 = trunc128_256(v16);
                        v21 = extract128_256(v16, 128);
                    } else {
                        v22 = *(v256_u *)v7;
                        v23 = *(v256_u *)(v7 + 32);
                        v18 = trunc128_256(v23);
                        v19 = extract128_256(v23, 128);
                        v20 = trunc128_256(v22);
                        v21 = extract128_256(v22, 128);
                    }
                    *(v256_u *)(v14 + 32) = concat256_128(v19, v18);
                    *(v256_u *)v14 = concat256_128(v21, v20);
                    sub_144d9c130(v7);
                    v7 = v14;
                    v5 = (uint32_t)(uint16_t)v5 + 16;
                    xmm4 = __clobbered_xmm4;
                    v10 = __clobbered_ymm6h;
                    ymm4h = __clobbered_ymm4h;
                    goto L_b29;
                }
            L_b9:
                if (v7 == NULL) {
                    v7 = v14;
                    v5 = (uint32_t)(uint16_t)v5 + 16;
                    xmm4 = __clobbered_xmm4;
                    v10 = __clobbered_ymm6h;
                    ymm4h = __clobbered_ymm4h;
                } else {
                    sub_144d9c130(v7);
                    v7 = v14;
                    v5 = (uint32_t)(uint16_t)v5 + 16;
                    xmm4 = __clobbered_xmm4;
                    v10 = __clobbered_ymm6h;
                    ymm4h = __clobbered_ymm4h;
                }
            }
        L_b29:
            *(uint32_u *)(v7 + v12) = 0x43160000;
            v7 = v14;
            v8 = 150.0f;
        } else {
            v24 = sub_144dc06d0(v13, *(uint32_u *)&g_14abbef40);
            if (v6 == v11) {
                v25 = (void *)sub_144d9c140(4, (v11 << 2) + 64);
                if ((uint16_t)v6 != 0) {
                    if ((uint16_t)v6 != 16) {
                        if ((uint16_t)v6 != 32) {
                            memcpy(v25, v7, v12);
                            goto L_b5;
                        }
                        v26 = *(v256_u *)(v7 + 64);
                        v27 = *(v256_u *)v7;
                        v28 = *(v256_u *)(v7 + 32);
                        *(v256_u *)(v25 + 96) = *(v256_u *)(v7 + 96);
                        *(v256_u *)(v25 + 64) = v26;
                        v29 = trunc128_256(v28);
                        v30 = extract128_256(v28, 128);
                        v31 = trunc128_256(v27);
                        v32 = extract128_256(v27, 128);
                    } else {
                        v33 = *(v256_u *)v7;
                        v34 = *(v256_u *)(v7 + 32);
                        v29 = trunc128_256(v34);
                        v30 = extract128_256(v34, 128);
                        v31 = trunc128_256(v33);
                        v32 = extract128_256(v33, 128);
                    }
                    *(v256_u *)(v25 + 32) = concat256_128(v30, v29);
                    *(v256_u *)v25 = concat256_128(v32, v31);
                    sub_144d9c130(v7);
                    v7 = v25;
                    xmm4 = __clobbered_xmm4;
                    v5 = (uint32_t)(uint16_t)v5 + 16;
                    ymm4h = __clobbered_ymm4h;
                    goto L_b22;
                }
            L_b5:
                if (v7 == NULL) {
                    v7 = v25;
                    xmm4 = __clobbered_xmm4;
                    v5 = (uint32_t)(uint16_t)v5 + 16;
                    ymm4h = __clobbered_ymm4h;
                } else {
                    sub_144d9c130(v7);
                    v7 = v25;
                    xmm4 = __clobbered_xmm4;
                    v5 = (uint32_t)(uint16_t)v5 + 16;
                    ymm4h = __clobbered_ymm4h;
                }
            }
        L_b22:
            v35 = f32_min_x86(0.001f * (float)(int64_t)(uint64_t)(uint32_t)v24, 150.0f);
            v9 = insert128(0x3a83126f, as_u32(f32_min_x86(v35, as_f32((uint32_t)v9))), 0, 32);
            *(float_u *)(v7 + v12) = v35;
            if (!(v35 > v8)) {
                v10 = 0;
            } else {
                v8 = v35;
                v10 = 0;
            }
        }
        v6 = v6 + 1;
    } while (v6 != v4);
    if (as_f32((uint32_t)v9) >= v8) {
        local_1f0 = v5;
        v36 = concat256_128(ymm4h, xmm4);
        v37 = (void *)local_218;
        v38 = zext256_64((uint64_t)v4 - 1);
        v39 = xor256(v_shuffle64x4(v38, v38, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v40 = 0;
        do {
            v41 = v_shuffle64x4(zext256_64(v40), zext256_64(v40), 0, 0, 0, 0);
            v42 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v41, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v41, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)));
            v43 = xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v_eq32x8(v36, v36));
            v44 = ((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43));
            v45 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v44, v44, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v40,   v7,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v45),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v45, 128));
            v40 = v40 + 8;
        } while (((uint32_t)((uint64_t)v4 + 7) & 0xfffffff8) != v40);
    } else {
        local_1f0 = v5;
        v37 = (void *)local_218;
        v46 = zext256_64((uint64_t)v4 - 1);
        v47 = zext256_32((uint32_t)v9);
        v48 = concat256_128(v10, v9);
        v49 = xor256(v_shuffle64x4(v46, v46, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v50 = zext256_32(as_u32(1.0f / (v8 - as_f32((uint32_t)v9))));
        v51 = 0;
        do {
            v52 = v_shuffle64x4(zext256_64(v51), zext256_64(v51), 0, 0, 0, 0);
            v53 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v49)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v49)));
            v54 = xor256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), v_eq32x8(v48, v48));
            v55 = ((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54));
            v56 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v55, v55, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v51,   v7,   trunc128_256(v56),   extract128_256(v56, 128),   &v57,   &v58);
            v59 = v_fmin_x86_32x8(v_fmul32x8(v_fsub32x8(concat256_128(v57, v58), v_shuffle32x8(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0)), v_shuffle32x8(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
            v60 = v_fmul32x8(v59, v59);
            __unknown("unlifted vmaskmovps mem=rw",   v51,   v7,   trunc128_256(v56),   trunc128_256(v60),   extract128_256(v56, 128),   extract128_256(v60, 128));
            v51 = v51 + 8;
        } while (((uint32_t)((uint64_t)v4 + 7) & 0xfffffff8) != v51);
    }
    v61 = *(uint128_t *)(a3 + 112);
    v62 = *(uint128_t *)(a3 + 80);
    *(ptr_u *)&local_1b8[48] = a3;
    local_f8 = v61;
    sub_144dc3790(&local_f8, &local_168);
    v63 = 0;
    v64 = 0;
    v65 = NULL;
    v66 = 0;
    v67 = 0;
    do {
        v68 = (uint16_t)v63;
        if (v64 == v68) {
            v69 = (void *)sub_144d9c140(4, (v68 << 2) + 64);
            if ((uint16_t)v64 != 0) {
                if ((uint16_t)v64 != 16) {
                    if ((uint16_t)v64 != 32) {
                        memcpy(v69, v65, v66);
                        v37 = (void *)local_218;
                        goto L_b42;
                    }
                    v70 = *(v256_u *)(v65 + 64);
                    v71 = *(v256_u *)v65;
                    v72 = *(v256_u *)(v65 + 32);
                    *(v256_u *)(v69 + 96) = *(v256_u *)(v65 + 96);
                    *(v256_u *)(v69 + 64) = v70;
                    v73 = trunc128_256(v72);
                    v74 = extract128_256(v72, 128);
                    v75 = trunc128_256(v71);
                    v76 = extract128_256(v71, 128);
                } else {
                    v77 = *(v256_u *)v65;
                    v78 = *(v256_u *)(v65 + 32);
                    v73 = trunc128_256(v78);
                    v74 = extract128_256(v78, 128);
                    v75 = trunc128_256(v77);
                    v76 = extract128_256(v77, 128);
                }
                *(v256_u *)(v69 + 32) = concat256_128(v74, v73);
                *(v256_u *)v69 = concat256_128(v76, v75);
                sub_144d9c130(v65);
                v37 = (void *)local_218;
                v65 = v69;
                v63 = (uint32_t)(uint16_t)v63 + 16;
                v67 = __clobbered_ymm8h;
                goto L_b51;
            }
        L_b42:
            if (v65 == NULL) {
                v65 = v69;
                v63 = (uint32_t)(uint16_t)v63 + 16;
                v67 = __clobbered_ymm8h;
            } else {
                sub_144d9c130(v65);
                v37 = (void *)local_218;
                v65 = v69;
                v63 = (uint32_t)(uint16_t)v63 + 16;
                v67 = __clobbered_ymm8h;
            }
        }
    L_b51:
        v79 = v65 + v66;
        *(uint32_u *)v79 = 0xbf800000;
        v80 = *(uint32_u *)(*(uint64_u *)v37 + v66);
        v81 = (uint64_t)v80 & 0xffff;
        if (v81 == 0xffff || (uint32_t)v81 > 4799) {
            v82 = -1.0f;
        } else {
            v83 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v81 << 3) + 3120);
            if (v83 == NULL) {
                v82 = -1.0f;
            } else {
                v84 = v83->f0x8_16;
                v85 = v80 >> 16;
                v86 = v83->f0x48_16 != 0;
                if (v85 >= v84 || ((v84 != 0) | v86) == 0) {
                    v82 = -1.0f;
                } else {
                    v87 = (void *)v83->f0x0_64;
                    if (v87 == NULL) {
                        v82 = -1.0f;
                    } else {
                        v88 = v_fsub32x4(*(uint128_u *)(v87 + (uint64_t)v85 * 52), local_168);
                        v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                        v92 = rsqrtps(v91);
                        v93 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v91) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v88);
                        v94 = v_shuffle32x4(v93, v93, 1, 1, 7, 7);
                        v82 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v62, v62, 1, 1, 3, 3)), as_f32((uint32_t)v94), as_f32((uint32_t)v62) * as_f32((uint32_t)v93));
                        if (!(0.0f > v82)) {
                            v95 = v82;
                            goto continue_b59;
                        }
                    }
                }
            }
        }
        v95 = 4.0f * v82;
    continue_b59:
        *(float_u *)v79 = v95;
        v64 = v64 + 1;
        v66 = v66 + 4;
    } while (v4 != v64);
    local_1e0 = (uint64_t)v7;
    local_210 = (uint64_t)v65;
    v96 = 0;
    v97 = 0;
    v98 = NULL;
    v99 = 0;
    do {
        v100 = (uint16_t)v96;
        if (v97 != v100) goto continue_b73;
        v101 = (void *)sub_144d9c140(4, (v100 << 2) + 64);
        if ((uint16_t)v97 != 0) {
            if ((uint16_t)v97 != 16) {
                if ((uint16_t)v97 != 32) {
                    memcpy(v101, v98, v99);
                    v37 = (void *)local_218;
                    goto L_b64;
                }
                v102 = *(v256_u *)(v98 + 64);
                v103 = *(v256_u *)v98;
                v104 = *(v256_u *)(v98 + 32);
                *(v256_u *)(v101 + 96) = *(v256_u *)(v98 + 96);
                *(v256_u *)(v101 + 64) = v102;
                v105 = trunc128_256(v104);
                v106 = extract128_256(v104, 128);
                v107 = trunc128_256(v103);
                v108 = extract128_256(v103, 128);
            } else {
                v109 = *(v256_u *)v98;
                v110 = *(v256_u *)(v98 + 32);
                v105 = trunc128_256(v110);
                v106 = extract128_256(v110, 128);
                v107 = trunc128_256(v109);
                v108 = extract128_256(v109, 128);
            }
            *(v256_u *)(v101 + 32) = concat256_128(v106, v105);
            *(v256_u *)v101 = concat256_128(v108, v107);
            sub_144d9c130(v98);
            v37 = (void *)local_218;
            v98 = v101;
            v96 = (uint32_t)(uint16_t)v96 + 16;
            v67 = __clobbered_ymm8h;
            goto continue_b73;
        }
    L_b64:
        if (v98 == NULL) {
            v98 = v101;
            v96 = (uint32_t)(uint16_t)v96 + 16;
            v67 = __clobbered_ymm8h;
        } else {
            sub_144d9c130(v98);
            v37 = (void *)local_218;
            v98 = v101;
            v96 = (uint32_t)(uint16_t)v96 + 16;
            v67 = __clobbered_ymm8h;
        }
    continue_b73:
        *(uint32_u *)(v98 + v99) = 0;
        v97 = v97 + 1;
        v99 = v99 + 4;
    } while (v4 != v97);
    v111 = sub_142f57bb0(*(uint32_u *)(local_208 + 32));
    if (v111 != 0) {
        local_108 = *(uint128_t *)(v111 + 112);
        sub_144dc3790(&local_108, local_1b8);
        v112 = *(ptr_u *)&g_14a9e88c0;
        v113 = *(ptr_u *)v37;
        v114 = 0;
        v115 = 0x7f7fffff;
        v116 = 0.0f;
        do {
            v117 = v114 << 2;
            v118 = v98 + v117;
            *(uint32_u *)v118 = 0xbf800000;
            v119 = *(uint32_u *)(v113 + v117);
            v120 = (uint64_t)v119 & 0xffff;
            if (v120 == 0xffff || (uint32_t)v120 > 4799) goto continue_b84;
            v121 = *(ptr_u *)(v112 + (v120 << 3) + 3120);
            if (v121 == NULL) goto continue_b84;
            v122 = v121->f0x8_16;
            v123 = v119 >> 16;
            v124 = v121->f0x48_16 != 0;
            if (v123 >= v122 || ((v122 != 0) | v124) == 0) goto continue_b84;
            v125 = (void *)v121->f0x0_64;
            if (v125 != NULL) {
                v126 = v_fsub32x4(*(uint128_u *)(v125 + (uint64_t)v123 * 52), *(uint128_u *)local_1b8);
                v127 = v_fmul32x4(v126, v126);
                v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                v129 = as_f32(rsqrtss((uint32_t)v128));
                v62 = insert128(v128, as_u32(f32_fma(f32_fma(-0.5f, v129 * v129 * as_f32((uint32_t)v128), 0.5f), v129, v129) * as_f32((uint32_t)v128)), 0, 32);
                v130 = as_f32((uint32_t)(v62 & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v128)), 0, 32)));
                *(float_u *)v118 = v130;
                v115 = as_u32(f32_min_x86(v130, as_f32(v115)));
                v116 = f32_max_x86(v130, v116);
                v67 = 0;
            }
        continue_b84:
            v114 = v114 + 1;
        } while (v4 != v114);
        if (v116 > as_f32(v115)) {
            v131 = zext256_32(v115);
            v132 = concat256_128(v67, v62);
            v133 = zext256_64((uint64_t)v4 - 1);
            v134 = xor256(v_shuffle64x4(v133, v133, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v135 = zext256_32(as_u32(1.0f / (v116 - as_f32(v115))));
            v136 = 0;
            do {
                v137 = v_shuffle64x4(zext256_64(v136), zext256_64(v136), 0, 0, 0, 0);
                v138 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v137, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v134)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v137, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v134)));
                v139 = xor256(v_shuffle64x4(v138, v138, 0, 2, 1, 3), v_eq32x8(v132, v132));
                v140 = ((uint128_t)v_truncsats32to16x4(extract128_256(v139, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v139));
                v141 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v140, v140, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v136,   v98,   trunc128_256(v141),   extract128_256(v141, 128),   &v142,   &v143);
                v144 = v_fsub32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x8(v_fmul32x8(v_fsub32x8(concat256_128(v142, v143), v_shuffle32x8(v131, v131, 0, 0, 0, 0, 0, 0, 0, 0)), v_shuffle32x8(v135, v135, 0, 0, 0, 0, 0, 0, 0, 0)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)));
                v145 = v_fmul32x8(v144, v144);
                __unknown("unlifted vmaskmovps mem=rw",   v136,   v98,   trunc128_256(v141),   trunc128_256(v145),   extract128_256(v141, 128),   extract128_256(v145, 128));
                v136 = v136 + 8;
            } while (((uint32_t)((uint64_t)v4 + 7) & 0xfffffff8) != v136);
        }
    }
    *(uint64_u *)&local_1b8[32] = v96;
    *(uint64_u *)&local_1b8[40] = v63;
    v146 = 0;
    v147 = 0;
    v148 = NULL;
    v149 = 0;
    v150 = NULL;
    do {
        v151 = (uint16_t)v146;
        if (v147 == v151) {
            v152 = (void *)sub_144d9c140(4, (v151 << 2) + 64);
            if ((uint16_t)v147 != 0) {
                if ((uint16_t)v147 != 16) {
                    if ((uint16_t)v147 != 32) {
                        memcpy(v152, v148, v147 << 2);
                        goto L_b91;
                    }
                    v153 = *(v256_u *)(v148 + 64);
                    v154 = *(v256_u *)v148;
                    v155 = *(v256_u *)(v148 + 32);
                    *(v256_u *)(v152 + 96) = *(v256_u *)(v148 + 96);
                    *(v256_u *)(v152 + 64) = v153;
                    v156 = trunc128_256(v155);
                    v157 = extract128_256(v155, 128);
                    v158 = trunc128_256(v154);
                    v159 = extract128_256(v154, 128);
                } else {
                    v160 = *(v256_u *)v148;
                    v161 = *(v256_u *)(v148 + 32);
                    v156 = trunc128_256(v161);
                    v157 = extract128_256(v161, 128);
                    v158 = trunc128_256(v160);
                    v159 = extract128_256(v160, 128);
                }
                *(v256_u *)(v152 + 32) = concat256_128(v157, v156);
                *(v256_u *)v152 = concat256_128(v159, v158);
                sub_144d9c130(v148);
                v148 = v152;
                v146 = (uint32_t)(uint16_t)v146 + 16;
                goto L_b100;
            }
        L_b91:
            if (v148 == NULL) {
                v148 = v152;
                v146 = (uint32_t)(uint16_t)v146 + 16;
            } else {
                sub_144d9c130(v148);
                v148 = v152;
                v146 = (uint32_t)(uint16_t)v146 + 16;
            }
        }
    L_b100:
        v162 = (uint16_t)v149;
        v163 = v147 << 2;
        *(uint32_u *)(v148 + v163) = 0;
        if (v147 != v162) goto continue_b111;
        v164 = (void *)sub_144d9c140(4, (v162 << 2) + 64);
        if ((uint16_t)v147 != 0) {
            if ((uint16_t)v147 != 16) {
                if ((uint16_t)v147 != 32) {
                    *(uint64_u *)local_200 = v146;
                    memcpy(v164, v150, v163);
                    v146 = *(uint64_u *)local_200;
                    goto L_b102;
                }
                v165 = *(v256_u *)(v150 + 64);
                v166 = *(v256_u *)v150;
                v167 = *(v256_u *)(v150 + 32);
                *(v256_u *)(v164 + 96) = *(v256_u *)(v150 + 96);
                *(v256_u *)(v164 + 64) = v165;
                v168 = trunc128_256(v167);
                v169 = extract128_256(v167, 128);
                v170 = trunc128_256(v166);
                v171 = extract128_256(v166, 128);
            } else {
                v172 = *(v256_u *)v150;
                v173 = *(v256_u *)(v150 + 32);
                v168 = trunc128_256(v173);
                v169 = extract128_256(v173, 128);
                v170 = trunc128_256(v172);
                v171 = extract128_256(v172, 128);
            }
            *(v256_u *)(v164 + 32) = concat256_128(v169, v168);
            *(v256_u *)v164 = concat256_128(v171, v170);
            sub_144d9c130(v150);
            v150 = v164;
            v149 = (uint32_t)(uint16_t)v149 + 16;
            goto continue_b111;
        }
    L_b102:
        if (v150 == NULL) {
            v150 = v164;
            v149 = (uint32_t)(uint16_t)v149 + 16;
        } else {
            sub_144d9c130(v150);
            v150 = v164;
            v149 = (uint32_t)(uint16_t)v149 + 16;
        }
    continue_b111:
        *(uint32_u *)(v150 + v163) = 0;
        v147 = v147 + 1;
    } while (v147 != v4);
    *(uint64_u *)&local_1b8[24] = v149;
    *(uint64_u *)local_200 = v146;
    v174 = sub_142f57c30(local_208, local_1b8);
    v175 = (void *)local_218;
    if ((uint8_t)v174 != 0) {
        v176 = sub_142f57bb0(*(uint32_u *)(local_208 + 32));
        if (v176 != 0) {
            local_118 = *(uint128_t *)(v176 + 112);
            sub_144dc3790(&local_118, local_1d8);
            v177 = (void *)local_1f8;
            v178 = local_168;
            v179 = *(uint16_u *)v177;
            local_1e8 = *(uint64_u *)&g_14a9e88c0;
            if (v179 != 0xffff) {
                v180 = *(uint32_u *)v177;
                v181 = (uint64_t)v180 & 0xffff;
                if (v181 != 0xffff && (uint32_t)v181 <= 4799) {
                    v182 = *(ptr_u *)(local_1e8 + (v181 << 3) + 3120);
                    if (v182 != NULL) {
                        v183 = v182->f0x8_16;
                        v184 = v180 >> 16;
                        v185 = v182->f0x48_16 != 0;
                        if (v184 < v183 && ((v183 != 0) | v185) != 0) {
                            v186 = (void *)v182->f0x0_64;
                            if (v186 != NULL) {
                                v178 = *(uint128_u *)(v186 + (uint64_t)v184 * 52);
                            }
                        }
                    }
                }
            }
            *(uint64_u *)&local_1b8[56] = *(uint64_u *)v175;
            v187 = 0;
            do {
                v188 = *(ptr_u *)&local_1b8[56];
                v189 = v187 << 2;
                v190 = v148 + v189;
                *(uint32_u *)v190 = 0xbf800000;
                v191 = *(uint32_u *)(v188 + v189);
                v192 = (uint64_t)v191 & 0xffff;
                if (v192 == 0xffff || (uint32_t)v192 > 4799) goto continue_b140;
                v193 = *(ptr_u *)(local_1e8 + (v192 << 3) + 3120);
                if (v193 == NULL) goto continue_b140;
                v194 = v193->f0x8_16;
                v195 = v191 >> 16;
                v196 = v193->f0x48_16 != 0;
                if (v195 >= v194 || ((v194 != 0) | v196) == 0) goto continue_b140;
                v197 = (void *)v193->f0x0_64;
                if (v197 == NULL) goto continue_b140;
                v198 = v197 + (uint64_t)v195 * 52;
                v199 = *(uint128_u *)v198;
                local_1f8 = (uint64_t)v198;
                v200 = v_fsub32x4(v199, *(uint128_u *)local_1d8);
                v201 = (struct s_142f56aa0_39 *)local_208;
                v202 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
                v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                v205 = rsqrtps(v204);
                v206 = v_fsub32x4(*(uint128_t *)local_1b8, v199);
                v207 = v_shuffle32x4(v_fmul32x4(v206, v206), 0, 0, 1, 2, 7);
                v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                v210 = rsqrtps(v209);
                v211 = v_fmul32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v209) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v210, v210), v209), u128(0x3f0000003f000000, 0x3f0000003f000000)), v210, v210), v206), v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v204) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v205, v205), v204), u128(0x3f0000003f000000, 0x3f0000003f000000)), v205, v205), v200));
                *(uint32_u *)v190 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
                v212 = (struct s_142f56aa0_40 *)sub_142f56820(v201->f0x20_32);
                if (v212 == NULL) goto continue_b140;
                v213 = v212->f0x2a10_16;
                if (v213 == 0) goto continue_b140;
                v214 = v212->f0x2a08_64 + 16;
                v215 = 0;
                do {
                    v216 = (void *)(v214 + v215);
                    v217 = *(ptr_u *)(v216 - 16);
                    if (v217 == NULL) {
                        *(uint128_t *)local_1c8 = *(uint128_t *)v216;
                    } else {
                        local_128 = *(uint128_t *)(v217 + 112);
                        sub_144dc3790(&local_128, local_1c8);
                    }
                    v218 = *(uint32_u *)local_1c8;
                    v219 = *(uint32_u *)&local_1c8[4];
                    v220 = *(uint64_u *)local_1d8;
                    v221 = *(uint128_u *)local_1f8;
                    local_148 = v178;
                    local_138 = v220;
                    if ((uint8_t)sub_142f57d70(&local_138, v218, v219, &local_148, (uint32_t)v221, (uint32_t)(v221 >> 32)) != 0) {
                        *(uint32_u *)(v150 + v189) = 0x3f800000;
                    }
                    v215 = v215 + 32;
                } while ((uint32_t)v213 << 5 != v215);
            continue_b140:
                v187 = v187 + 1;
            } while (v187 != v4);
            v175 = (void *)local_218;
        }
    }
    v222 = *(ptr_u *)v175;
    v223 = *(ptr_u *)&g_14a9e88c0;
    v224 = *(uint8_t *)(*(uint64_u *)&local_1b8[48] + 250) - 5;
    v225 = 0;
    v226 = (void *)local_210;
    v227 = -3.4028235e38f;
    do {
        v228 = v225 << 2;
        v229 = v150 + v228;
        v230 = *(float_u *)v229;
        v231 = *(float_u *)(v148 + v228);
        v232 = 5.0f * *(float_u *)(local_1e0 + v228);
        v233 = v230 + v230;
        v234 = *(float_u *)(v98 + v228);
        if (v224 > 1) {
            v235 = f32_fma(1.5f, *(float_u *)(v226 + v228), f32_fma(v234, 1.25f, f32_fma(v231, 2.5f, v232) + v233));
        } else {
            v235 = f32_fma(v234, 2.25f, f32_fma(v231, 1.5f, v232) + v233);
            v236 = sub_142f57bb0(*(uint32_u *)(local_208 + 32));
            if (v236 == 0) {
                v226 = (void *)local_210;
            } else {
                local_158 = *(uint128_t *)(v236 + 112);
                sub_144dc3790(&local_158, local_1d8);
                v237 = *(uint32_u *)(v222 + v228);
                v238 = (uint64_t)v237 & 0xffff;
                if (v238 != 0xffff) {
                    v226 = (void *)local_210;
                    if ((uint32_t)v238 <= 4799) {
                        v239 = *(ptr_u *)(v223 + (v238 << 3) + 3120);
                        if (v239 != NULL) {
                            v240 = v239->f0x8_16;
                            v241 = v237 >> 16;
                            v242 = v239->f0x48_16 != 0;
                            if (v241 < v240 && ((v240 != 0) | v242) != 0) {
                                v243 = (void *)v239->f0x0_64;
                                if (v243 != NULL) {
                                    v244 = v_fsub32x4(*(uint128_u *)(v243 + (uint64_t)v241 * 52), *(uint128_u *)local_1d8);
                                    v245 = v_fmul32x4(v244, v244);
                                    v246 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7)));
                                    v247 = as_f32(rsqrtss(as_u32(v246)));
                                    v235 = as_f32((uint32_t)~(int32_t)-(int32_t)(200.0f < as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v246) & as_u32(f32_fma(f32_fma(v247 * v247 * v246, -0.5f, 0.5f), v247, v247) * v246))) & as_u32(v235));
                                }
                            }
                        }
                    }
                } else {
                    v226 = (void *)local_210;
                }
            }
        }
        if (v235 > v227) {
            *(uint32_u *)*(uint64_u *)&local_1b8[72] = *(uint32_u *)(v222 + v228);
            *(uint8_t *)*(uint64_u *)&local_1b8[64] = *(float_u *)v229 > 0.0f;
            v227 = v235;
        }
        v225 = v225 + 1;
    } while (v4 != v225);
    if (*(uint16_u *)&local_1b8[24] != 0) {
        sub_144d9c130(v150);
        v226 = (void *)local_210;
    }
    if (*(uint16_u *)local_200 != 0) {
        sub_144d9c130(v148);
        v226 = (void *)local_210;
    }
    v248 = local_1f0;
    if (*(uint16_u *)&local_1b8[32] != 0) {
        sub_144d9c130(v98);
        v226 = (void *)local_210;
    }
    if (((v226 == NULL) | (*(uint16_u *)&local_1b8[40] == 0)) == 0) {
        sub_144d9c130(v226);
    }
    v249 = local_1e0;
    if (v248 != 0) {
        sub_144d9c130(v249); return;
    }
    return;
}

uint64_t sub_142f57bb0(uint32_t a1)
{
    struct s_142f57bb0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_142f57bb0_33 *v4;

    v1 = (struct s_142f57bb0_32 *)sub_142f56820(a1);
    if (v1 != NULL) {
        v2 = v1->f0x2a78_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            }
        }
    }
    return 0;
}

int8_t sub_142f57c30(struct s_142f57c30_0 *a1, void *a2)
{
    struct s_142f57c30_32 *v1;
    uint8_t v2;
    uint16_t v3;
    uint32_t v4, v5, v6, v7, v9, v13;
    int32_t v8, v12;
    uint64_t v10, v11, v14;
    void *v15;
    uint128_t local_58;
    uint128_t local_48;

    *(uint128_t *)a2 = 0;
    v1 = (struct s_142f57c30_32 *)sub_142f56820(a1->f0x20_32);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        v3 = v1->f0x2a10_16;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = a1->f0x24_32;
            if (v4 != 0) {
                v5 = a1->f0x28_32;
                if (v5 < v3) {
                    v6 = *(uint32_u *)&g_14abbef40;
                    if ((uint32_t)sub_144dc06d0(v4, v6) < 0x2bf21) {
                        v7 = v5;
                        goto L_b9;
                    }
                    v8 = (int32_t)(v5 + 1) % v3;
                    a1->f0x28_32 = v8;
                    v9 = v6;
                    v7 = v8;
                    a1->f0x24_32 = v9;
                    goto L_b9;
                }
            }
            v10 = *(uint64_u *)&g_146df5b88;
            v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
            *(uint64_u *)&g_146df5b88 = v11;
            v12 = f32_to_i32_trunc((float)(int32_t)(uint32_t)v3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v11 & 0x7fff));
            a1->f0x28_32 = v12;
            v13 = *(uint32_u *)&g_14abbef40;
            v7 = v12;
            a1->f0x24_32 = v13;
        L_b9:
            v14 = v1->f0x2a08_64 + ((uint64_t)v7 << 5);
            v15 = *(ptr_u *)v14;
            if (v15 == NULL) {
                local_58 = *(uint128_t *)(v14 + 16);
            } else {
                local_48 = *(uint128_t *)(v15 + 112);
                sub_144dc3790(&local_48, &local_58);
                v14 = (uint64_t)&local_48;
            }
            *(uint128_t *)a2 = local_58;
            v2 = 1;
        }
    }
    return (v1 != NULL) & v2;
}

int8_t sub_142f57d70(void *a1, uint128_t a2, uint128_t a3, struct s_142f57d70_3 *a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25;
    float v9;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a1;
    v3 = a4->f0x4_32;
    v4 = v_shuffle32x4(v1, v2, 0, 4, -1, -1);
    v5 = v_fsub32x4(v4, v_shuffle32x4((uint128_t)a5, a2, 0, 4, 2, 3));
    v6 = v_shuffle32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2, 0, 5, 2, 3);
    v7 = v_fsub32x4(v_shuffle32x4((uint128_t)a6, a3, 0, 4, 2, 3), v6);
    v8 = v_fmul32x4(v7, v_shuffle32x4(v5, v5, 1, 0, 6, 7));
    v9 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    if (v9 == 0.0f) {
        return 0;
    }
    v10 = v_fmuladd32x4(v5, v6, v_fmul32x4(v7, v4));
    v11 = v_shuffle32x4(v7, v5, 0, 5, 2, 3);
    v12 = (uint128_t)as_u32(1.0f / v9);
    v13 = v_fmul32x4(v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 1, 0, 6, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 0, 6, 7), v_shuffle32x4(v5, v7, 0, 5, 2, 3)))), v_shuffle32x4(v12, v12, 0, 0, 0, 0));
    v14 = v_fsub32x4(v13, v2);
    v15 = v_fmul32x4(v14, v_shuffle32x4(v7, v5, 5, 1, -1, -1));
    if (as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) > as_f32((uint32_t)v15)) {
        v16 = v_fmul32x4(v14, v14);
        v17 = (uint64_t)v_shuffle32x4(v_shuffle32x4(v5, v5, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), v7, 0, 5, 2, 3);
        v18 = v_shuffle64x2(v17, v17, 0, 0);
        v19 = v_fmul32x4(v18, v18);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
            v20 = v_fsub32x4(v13, v1);
            v21 = v_fmul32x4(v20, v_shuffle32x4(v5, v7, 0, 4, -1, -1));
            if (as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3)) > as_f32((uint32_t)v21)) {
                v22 = v_fmul32x4(v20, v20);
                v23 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v7, 0, 0, 4, 4);
                v24 = v_shuffle32x4(v23, v23, 0, 2, 5, 7);
                v25 = v_fmul32x4(v24, v24);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
