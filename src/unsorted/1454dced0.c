#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454dced0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140040120.h"
#include "unsorted/140091fc0.h"
#include "unsorted/140428a80.h"
#include "unsorted/140f9a040.h"
#include "unsorted/140f9a0b0.h"
#include "unsorted/142aec820.h"
#include "unsorted/143538350.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145edde70.h"

uint64_t sub_1454dced0(struct s_1454dced0_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t rbx;
    uint32_t v1, v4, v11, v19, v31, v38, v48, v54, v55, v56, v61, v72, v83, v88, v89, v92, v99, v103,
        v104, v109, v111, v124, v130, v145, v154, v169, v171, v172, v173;
    uint64_t v2, v5, v16, v18, v30, v32, v33, v34, v36, v42, v57, v58, v63, v66, v67, v70, v74, v75, v77,
        v79, v81, v85, v86, v90, v98, v108, v112, v113, v114, v115, v117, v121, v123, v129, v137, v139,
        v150, v153, v160, v162, v167, v168;
    struct s_1454dced0_34 *v3;
    float v6, v21, v50, v52, v100, v106, v126, v133, v157;
    uint128_t v7, v8, v27, v28, v73, v94, v95, v96, v105, v107;
    v256_t v9, v10, v14, v23, v26, v41, v44, v47, v51, v60, v64, v122, v127, v135, v138, v143, v144, v148,
        v158, v164;
    void *v12, *v13, *v15, *v17, *v20, *v22, *v24, *v25, *v29, *v37, *v39, *v40, *v43, *v45, *v46, *v53,
        *v59, *v62, *v65, *v68, *v76, *v78, *v84, *v93, *v101, *v102, *v110, *v116, *v118, *v125, *v128,
        *v131, *v132, *v134, *v136, *v140, *v141, *v142, *v146, *v147, *v149, *v151, *v152, *v155, *v156,
        *v159, *v161, *v163, *v165, *v166, *v170;
    struct s_1454dced0_35 *v35;
    struct s_1454dced0_36 *v49;
    struct s_1454dced0_37 *v69;
    bool v71;
    uint8_t v80, v97, v119, v120;
    struct s_1454dced0_38 *v82;
    struct s_1454dced0_39 *v87;
    struct s_1454dced0_40 *v91;
    uint8_t local_a3a8[74];
    uint8_t local_a35e;
    uint8_t local_a35d[5];
    uint8_t local_a358[72];
    uint64_t local_a310;
    uint8_t local_a308[48];
    uint128_t local_a2d8;
    uint128_t local_a2c8;
    uint8_t local_a2b8[144];
    uint8_t local_a228[48];
    uint8_t local_a1f8[256];
    uint8_t local_a0f8[24];
    uint8_t local_a0d8[24576];
    uint8_t local_40d8[8200];
    uint8_t local_20d0[8200];

    __chkstk();
    *(ptr_u *)&local_a358[56] = a2;
    if (*(int32_u *)&g_148766c18 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148766c18);
        if (*(uint32_u *)&g_148766c18 == -1) {
            *(uint64_u *)&g_148766c00 = 256;
            *(uint64_u *)&g_148766c08 = sub_144f97130(0x5050);
            atexit(sub_143538ea0);
            sub_1455db934(&g_148766c18);
        }
    }
    *(uint32_u *)&g_148766c04 = 0;
    v1 = a1->f0x10_32;
    if ((uint16_t)v1 > 4799) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_14ab7f678 + ((uint64_t)(uint16_t)v1 << 3) + 32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = v1 >> 16;
            if (v4 >= v3->f0x18_16) {
                v2 = 0;
            } else {
                v2 = v4 * 24 + v3->f0x10_64;
            }
        }
    }
    a1->f0x18_64 = v2;
    *(uint64_u *)&local_a228[16] = v2;
    v5 = a1->f0x8_64;
    *(uint128_t *)local_a228 = *(uint128_t *)v5;
    *(uint32_u *)&local_a228[28] = 0;
    *(uint8_t *)&local_a228[32] = 0;
    v6 = *(float_u *)(v5 + 60);
    v7 = *(uint128_t *)v5;
    v8 = VCALL(a1, 1)(a1, local_a228);
    v9 = *(v256_u *)local_a228;
    v10 = *(v256_u *)&local_a228[16];
    v11 = *(uint32_u *)&g_148766c04 + 1;
    *(uint32_u *)&g_148766c04 = v11;
    v12 = *(ptr_u *)&g_148766c08;
    *(v256_u *)&local_a2b8[96] = v9;
    *(v256_u *)&local_a2b8[112] = v10;
    v13 = v12 + (uint64_t)v11 * 80;
    *(uint32_u *)v13 = v8;
    v14 = *(v256_u *)&local_a2b8[112];
    *(v256_u *)(v13 + 16) = *(v256_u *)&local_a2b8[96];
    *(v256_u *)(v13 + 32) = v14;
    v15 = v13 + 64;
    *(ptr_u *)v15 = (void *)&g_148766c10;
    *(ptr_u *)&g_148766c10 = v13;
    if (v11 < 2) {
        v16 = v11;
    } else {
        v17 = *(ptr_u *)v15;
        v18 = v11;
        v19 = v11;
        for (;;) {
            v12 = *(ptr_u *)&g_148766c08;
            v18 = (uint32_t)v18 >> 1;
            v20 = v12 + v18 * 80;
            v21 = *(float_u *)v20;
            if (!(v21 > as_f32((uint32_t)v8))) {
                v18 = v19;
                break;
            }
            v22 = v12 + (uint64_t)v19 * 80;
            *(float_u *)v22 = v21;
            v23 = *(v256_u *)(v20 + 32);
            *(v256_u *)(v22 + 16) = *(v256_u *)(v20 + 16);
            *(v256_u *)(v22 + 32) = v23;
            v24 = *(ptr_u *)(v20 + 64);
            *(ptr_u *)(v22 + 64) = v24;
            *(ptr_u *)v24 = v22;
            if (v19 <= 3) {
                v12 = *(ptr_u *)&g_148766c08;
                break;
            }
            v19 = v18;
        }
        if ((uint32_t)v18 == v11) {
            v16 = v11;
        } else {
            v16 = (uint32_t)v18;
            v25 = v12 + v16 * 80;
            *(uint32_u *)v25 = v8;
            v26 = *(v256_u *)&local_a2b8[112];
            *(v256_u *)(v25 + 16) = *(v256_u *)&local_a2b8[96];
            *(v256_u *)(v25 + 32) = v26;
            *(ptr_u *)(v25 + 64) = v17;
            *(ptr_u *)v17 = v25;
            v12 = *(ptr_u *)&g_148766c08;
        }
    }
    v27 = (uint128_t)as_u32(v6 * v6);
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = v12 + v16 * 80;
    *(ptr_u *)*(uint64_u *)(v29 + 64) = v29;
    memset(local_20d0, 0, 8196);
    memset(local_40d8, 0, 8196);
    sub_140f9a040(local_20d0, a1->f0x18_64);
    *(ptr_u *)&local_a0f8[16] = local_a0d8;
    *(uint64_u *)local_a0f8 = 512;
    v30 = 32;
    do {
        *(uint64_u *)(local_a3a8 + v30 + 688) = 0;
        v30 = v30 + 48;
    } while ((uint32_t)v30 != 0x6020);
    v31 = *(uint32_u *)&g_148766c04;
    local_a2c8 = 0;
    local_a2d8 = 0;
    local_a35e = 0;
    *(uint8_t *)local_a35d = 0;
    if (v31 == 0) {
        v32 = VCALL(a1, 4)(a1, local_a0f8);
    } else {
        *(uint32_u *)&local_a35d[1] = movemask32x4(v_fcmp_oeq32x4(v28, 0));
        v33 = v31;
        v34 = (rbp & 0xffffffffffffff00) | 1;
        do {
            v35 = *(ptr_u *)&g_148766c08;
            v36 = (uint64_t)(uint32_t)v33 * 80;
            v37 = (void *)v35 + 96;
            v38 = v35->f0x50_32;
            v39 = (void *)v35 + v36;
            *(v256_u *)local_a308 = *(v256_u *)v37;
            v40 = (void *)v35 + 112;
            *(v256_u *)&local_a308[16] = *(v256_u *)v40;
            v41 = *(v256_u *)v37;
            *(v256_u *)&local_a358[16] = *(v256_u *)v40;
            *(v256_u *)local_a358 = v41;
            v42 = v35->f0x90_64;
            v35->f0x50_32 = *(uint32_u *)v39;
            v43 = v39 + 16;
            v44 = *(v256_u *)v43;
            v45 = v39 + 32;
            *(v256_u *)v40 = *(v256_u *)v45;
            *(v256_u *)v37 = v44;
            v46 = v39 + 64;
            v35->f0x90_64 = *(uint64_u *)v46;
            *(uint32_u *)v39 = v38;
            v47 = *(v256_u *)&local_a358[16];
            *(v256_u *)v43 = *(v256_u *)local_a358;
            *(v256_u *)v45 = v47;
            *(uint64_u *)v46 = v42;
            *(ptr_u *)v35->f0x90_64 = (void *)v35 + 80;
            v48 = v33 - 1;
            *(ptr_u *)*(uint64_u *)v46 = v39;
            *(uint32_u *)&g_148766c04 = v48;
            v49 = *(ptr_u *)&g_148766c08;
            v50 = v49->f0x50_f32;
            v51 = *(v256_u *)((void *)v49 + 96);
            *(v256_u *)&local_a358[16] = *(v256_u *)((void *)v49 + 112);
            *(v256_u *)local_a358 = v51;
            if ((uint32_t)v33 >= 3) {
                v52 = v49->f0xa0_f32;
                v53 = (void *)v49->f0x90_64;
                v54 = (uint32_t)(v50 > v52) + 1;
                if (v48 >= 3) {
                    v39 = (void *)(uint64_t)(v54 * 80);
                    if (*(float_u *)((void *)v49 + (uint64_t)v39) > v49->f0xf0_f32) {
                        v55 = 3;
                        goto L_b21;
                    }
                }
                if (!(v50 > v52)) {
                    v36 = v54;
                    goto L_b32;
                }
                v55 = v54;
            L_b21:
                v56 = 1;
                for (;;) {
                    v57 = v55;
                    v39 = (void *)((v57 << 4) + (v57 << 6));
                    v58 = (uint64_t)v49 + (uint64_t)v39;
                    v59 = (void *)v49 + (uint64_t)v56 * 80;
                    *(uint32_u *)v59 = *(uint32_u *)v58;
                    v60 = *(v256_u *)(v58 + 32);
                    *(v256_u *)(v59 + 16) = *(v256_u *)(v58 + 16);
                    *(v256_u *)(v59 + 32) = v60;
                    rbx = *(uint64_u *)(v58 + 64);
                    *(uint64_u *)(v59 + 64) = rbx;
                    *(ptr_u *)rbx = v59;
                    v61 = v55 << 1;
                    v49 = *(ptr_u *)&g_148766c08;
                    v62 = (void *)v49 + (uint64_t)v39;
                    *(float_u *)v62 = v50;
                    if (v61 > v48) {
                        v36 = v57;
                    } else if (!(v50 > *(float_u *)((void *)v49 + (uint64_t)v61 * 80))) {
                        v36 = v57;
                    } else {
                        v36 = v61;
                    }
                    if (v61 < v48) {
                        v63 = (uint32_t)((v57 << 1) + 1);
                        rbx = v63 * 80;
                        if (*(float_u *)((void *)v49 + (uint64_t)(uint32_t)v36 * 80) > *(float_u *)((void *)v49 + rbx)) {
                            v36 = v63;
                        }
                    }
                    if ((uint32_t)v36 == v55) break;
                    v55 = v36;
                    v56 = v57;
                }
                if (v55 != 1) {
                    v64 = *(v256_u *)local_a358;
                    v65 = (void *)v49 + v57 * 80;
                    *(v256_u *)(v65 + 32) = *(v256_u *)&local_a358[16];
                    *(v256_u *)(v65 + 16) = v64;
                    *(ptr_u *)(v65 + 64) = v53;
                    *(ptr_u *)v53 = v62;
                    v39 = v62;
                }
            }
        L_b32:
            if ((uint8_t)VCALL(a1, 3)(a1, local_a308, v36, v39)   != 0 || local_a35e == 1) {
                v66 = sub_140f9bbf0(a1, local_a308, local_a0f8, __noarg);
                v67 = (v66 & 0xffffffffffffff00) | 1;
                goto L_b103;
            }
            v68 = *(ptr_u *)&g_14ab7f678;
            v69 = *(ptr_u *)&local_a308[16];
            v70 = sub_140f9a6b0(v68, v69, local_a1f8, a1->f0x20_8, a1->f0x21_8);
            v71 = (uint32_t)v70 == 0;
            if (v71) {
                rbx = a1->f0x8_64;
                if ((*(uint8_t *)(rbx + 81) & 4) == 0) goto continue_b69;
                v72 = v69->f0x4_32;
                v73 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)(v68 + ((uint64_t)(uint16_t)v72 << 3) + 32) + (v72 >> 16 << 6) + 32);
                v74 = rbx + 96;
                *(uint16_u *)v74 = 0;
                if (*(uint16_u *)(rbx + 98) == 0) {
                    sub_145edde70(rbx + 88);
                    v75 = *(uint16_u *)v74;
                } else {
                    v75 = 0;
                }
                v76 = *(ptr_u *)(rbx + 88);
                v77 = (uint32_t)(uint16_t)v75 << 5;
                *(uint16_u *)v74 = v75 + 1;
                v78 = v76 + v77;
                *(uint128_t *)v78 = v73;
                *(ptr_u *)(v78 + 16) = v69;
                v67 = (v77 & 0xffffffffffffff00) | 1;
                goto L_b103;
            }
            if (v71 | ((v70 >> 31) & 1)) goto continue_b69;
            v79 = (uint32_t)v70;
            v80 = (uint8_t)v34 & 1;
            *(uint64_u *)&local_a358[64] = v79;
            v81 = 0;
            do {
                v82 = *(ptr_u *)(local_a3a8 + (v81 << 3) + 432);
                local_a310 = (uint64_t)v82;
                if ((uint8_t)sub_1454dddc0(local_40d8, v82) != 0) goto continue_b61;
                if (*(uint8_t *)&local_a35d[1] == 0) {
                    v83 = v82->f0x0_32;
                    v84 = *(ptr_u *)&g_14ab7f678;
                    v85 = (uint64_t)v83 & 0xffff;
                    if (v85 == 0xffff) {
                        v86 = 0;
                    } else if ((uint32_t)v85 > 4799) {
                        v86 = 0;
                    } else {
                        v87 = *(ptr_u *)(v84 + (v85 << 3) + 32);
                        if (v87 == NULL) {
                            v86 = 0;
                        } else {
                            v88 = v83 >> 16;
                            if (v88 >= v87->f0x8_16) {
                                v86 = 0;
                            } else {
                                v86 = (v88 << 6) + v87->f0x0_64;
                            }
                        }
                    }
                    v89 = v82->f0x4_32;
                    v90 = (uint64_t)v89 & 0xffff;
                    if (v90 != 0xffff && (uint32_t)v90 <= 4799) {
                        v91 = *(ptr_u *)(v84 + (v90 << 3) + 32);
                        if (v91 != NULL) {
                            v92 = v89 >> 16;
                            if (v92 < v91->f0x8_16 && v86 != 0) {
                                v93 = (void *)v91->f0x0_64;
                                if (v93 != NULL) {
                                    v94 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)(v86 + 32), *(uint128_u *)(v93 + (v92 << 6) + 32)), v7);
                                    v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                                    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                                    if ((v_fcmp_ole32x4(v28, v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b61;
                                }
                            }
                        }
                    }
                }
                if ((uint8_t)VCALL(a1, 5)(a1, local_a308, v82)   != 0) goto continue_b61;
                v97 = *(uint8_t *)&local_a308[32];
                *(ptr_u *)&local_a2b8[16] = v82;
                *(uint8_t *)&local_a2b8[32] = v97;
                v98 = sub_1454dddc0(local_20d0, v82);
                rbx = (rbx & 0xffffffffffffff00) | 1;
                if ((uint8_t)v98 != 0) {
                    v99 = *(uint32_u *)&g_148766c04;
                    if (v99 == 0) {
                        v100 = 3.4028235e38f;
                        v101 = NULL;
                    } else {
                        v102 = *(ptr_u *)&g_148766c08;
                        v103 = 1;
                        for (;;) {
                            v101 = v102 + (uint64_t)v103 * 80;
                            if (*(uint64_u *)(v101 + 32) == (uint64_t)v82) break;
                            v104 = v103 + 1;
                            if (v104 > v99) {
                                v100 = 3.4028235e38f;
                                v101 = NULL;
                                goto L_b42;
                            }
                            v103 = v104;
                        }
                        v100 = *(float_u *)v101;
                        rbx = 0;
                    }
                } else {
                    v100 = 3.4028235e38f;
                    v101 = NULL;
                }
            L_b42:
                v105 = VCALL(a1, 2)(a1, local_a2b8, local_a308, v38, 0, *(uint64_u *)&local_a358[56], v80);
                v106 = as_f32((uint32_t)VCALL(a1, 6)(a1, local_a308, local_a2b8, (uint32_t)((v34 & 0xffffffffffffff00) | v80), &local_a35e, local_a35d, &local_a2c8, &local_a2d8)) + as_f32((uint32_t)v105);
                if (v106 >= v100 && local_a35e != 1) {
                    v79 = *(uint64_u *)&local_a358[64];
                } else {
                    sub_140f9a040(local_40d8, *(uint64_u *)&local_a308[16]);
                    if ((uint8_t)sub_140f9a040(local_20d0, v82) == 0) {
                        v67 = VCALL(a1, 4)(a1, local_a0f8);
                        goto L_b103;
                    }
                    v107 = *(uint128_t *)local_a308;
                    v108 = *(uint64_u *)&local_a308[16];
                    if ((uint8_t)rbx == 0) {
                        v109 = *(uint32_u *)local_a0f8;
                        if (v109 == 0) {
                            v110 = NULL;
                        } else if (v82 == NULL) {
                            v110 = NULL;
                        } else {
                            v111 = v109 - 1;
                            v112 = (((uint64_t)v82 >> 33) ^ (uint64_t)v82) * 0xff51afd7ed558ccd;
                            v113 = *(uint64_u *)&local_a0f8[16];
                            v114 = ((v112 >> 33) ^ v112) * 0xc4ceb9fe1a85ec53;
                            v115 = ((uint32_t)(v114 >> 33) ^ (uint32_t)v114) & v111;
                            v110 = (void *)(v113 + v115 * 48);
                            v116 = *(ptr_u *)v110;
                            if (((v116 == v82) | (v116 == NULL)) == 0) {
                                for (;;) {
                                    v115 = ((uint32_t)((v115 * 48 + (v113 + 48) - v113) >> 4) * 0xaaaaaaab) & v111;
                                    v117 = v115 * 48;
                                    v110 = (void *)(v113 + v117);
                                    v118 = *(ptr_u *)v110;
                                    v119 = v118 != NULL;
                                    if ((v119 & (v118 != v82)) == 0) {
                                        v120 = v119;
                                        break;
                                    }
                                }
                            } else {
                                v120 = v116 != NULL;
                            }
                            if (v120 == 0) {
                                v110 = NULL;
                            }
                        }
                        v121 = v110 == NULL ? (uint64_t)v110 : (uint64_t)v110 + 16;
                        *(uint128_t *)v121 = v107;
                        *(uint64_u *)(v121 + 16) = v108;
                        *(uint64_u *)(v121 + 24) = 0xffffffff;
                        if (v106 == 3.4028235e38f) {
                            v79 = *(uint64_u *)&local_a358[64];
                            goto continue_b61;
                        }
                        if (*(float_u *)v101 > v106) {
                            v122 = *(v256_u *)local_a2b8;
                            *(v256_u *)(v101 + 32) = *(v256_u *)&local_a2b8[16];
                            *(v256_u *)(v101 + 16) = v122;
                            *(float_u *)v101 = v106;
                            v123 = *(uint64_u *)&g_148766c08;
                            v124 = ((int64_t)((uint64_t)v101 - v123) >> 4) * -3689348814741910323;
                            v125 = (void *)(v123 + (uint64_t)v124 * 80);
                            v126 = *(float_u *)v125;
                            v127 = *(v256_u *)(v125 + 16);
                            *(v256_u *)&local_a358[16] = *(v256_u *)(v125 + 32);
                            *(v256_u *)local_a358 = v127;
                            if (v124 < 2) goto L_b58;
                            v128 = *(ptr_u *)(v125 + 64);
                            v129 = v124;
                            v130 = v124;
                            for (;;) {
                                v131 = *(ptr_u *)&g_148766c08;
                                v129 = (uint32_t)v129 >> 1;
                                v132 = v131 + v129 * 80;
                                v133 = *(float_u *)v132;
                                if (!(v133 > v126)) {
                                    v129 = v130;
                                    break;
                                }
                                v134 = v131 + (uint64_t)v130 * 80;
                                *(float_u *)v134 = v133;
                                v135 = *(v256_u *)(v132 + 32);
                                *(v256_u *)(v134 + 16) = *(v256_u *)(v132 + 16);
                                *(v256_u *)(v134 + 32) = v135;
                                v136 = *(ptr_u *)(v132 + 64);
                                *(ptr_u *)(v134 + 64) = v136;
                                *(ptr_u *)v136 = v134;
                                if (v130 <= 3) break;
                                v130 = v129;
                            }
                            if ((uint32_t)v129 == v124) goto L_b58;
                            v137 = *(uint64_u *)&g_148766c08 + (uint64_t)(uint32_t)v129 * 80;
                            *(float_u *)v137 = v126;
                            v138 = *(v256_u *)&local_a358[16];
                            *(v256_u *)(v137 + 16) = *(v256_u *)local_a358;
                            *(v256_u *)(v137 + 32) = v138;
                            *(ptr_u *)(v137 + 64) = v128;
                            *(uint64_u *)v128 = v137;
                            goto L_b58;
                        }
                    } else {
                        sub_140f9a0b0(local_a0f8, local_a358, &local_a310, __noarg);
                        v139 = *(uint32_u *)&local_a358[12];
                        v140 = *(ptr_u *)local_a358;
                        if (*(uint8_t *)&local_a358[16] == 1) {
                            v141 = v140 + v139 * 48;
                            *(uint64_u *)(v141 + 40) = 0xffffffff;
                            *(uint64_u *)(v141 + 32) = 0;
                        }
                        v142 = v140 + v139 * 48;
                        *(uint128_t *)(v142 + 16) = v107;
                        *(uint64_u *)(v142 + 32) = v108;
                        *(uint64_u *)(v142 + 40) = 0xffffffff;
                        if (v106 == 3.4028235e38f) {
                            v79 = *(uint64_u *)&local_a358[64];
                            goto continue_b61;
                        }
                    }
                    v143 = *(v256_u *)&local_a2b8[16];
                    v144 = *(v256_u *)local_a2b8;
                    v145 = *(uint32_u *)&g_148766c04 + 1;
                    *(uint32_u *)&g_148766c04 = v145;
                    v146 = *(ptr_u *)&g_148766c08;
                    *(v256_u *)&local_a2b8[64] = v143;
                    *(v256_u *)&local_a2b8[48] = v144;
                    v147 = v146 + (uint64_t)v145 * 80;
                    *(float_u *)v147 = v106;
                    v148 = *(v256_u *)&local_a2b8[64];
                    *(v256_u *)(v147 + 16) = *(v256_u *)&local_a2b8[48];
                    *(v256_u *)(v147 + 32) = v148;
                    v149 = v147 + 64;
                    *(ptr_u *)v149 = (void *)&g_148766c10;
                    *(ptr_u *)&g_148766c10 = v147;
                    if (v145 < 2) {
                        v150 = v145;
                        v151 = v146 + v150 * 80;
                        *(ptr_u *)*(uint64_u *)(v151 + 64) = v151;
                    } else {
                        v152 = *(ptr_u *)v149;
                        v153 = v145;
                        v154 = v145;
                        for (;;) {
                            v155 = *(ptr_u *)&g_148766c08;
                            v153 = (uint32_t)v153 >> 1;
                            v156 = v155 + v153 * 80;
                            v157 = *(float_u *)v156;
                            if (!(v157 > v106)) {
                                v153 = v154;
                                break;
                            }
                            rbx = (uint64_t)v155 + (uint64_t)v154 * 80;
                            *(float_u *)rbx = v157;
                            v158 = *(v256_u *)(v156 + 32);
                            *(v256_u *)(rbx + 16) = *(v256_u *)(v156 + 16);
                            *(v256_u *)(rbx + 32) = v158;
                            v159 = *(ptr_u *)(v156 + 64);
                            *(ptr_u *)(rbx + 64) = v159;
                            *(uint64_u *)v159 = rbx;
                            if (v154 <= 3) {
                                v155 = *(ptr_u *)&g_148766c08;
                                break;
                            }
                            v154 = v153;
                        }
                        if ((uint32_t)v153 == v145) {
                            v160 = v145;
                            v161 = v155 + v160 * 80;
                            *(ptr_u *)*(uint64_u *)(v161 + 64) = v161;
                        } else {
                            v162 = (uint32_t)v153;
                            v163 = v155 + v162 * 80;
                            *(float_u *)v163 = v106;
                            v164 = *(v256_u *)&local_a2b8[64];
                            *(v256_u *)(v163 + 16) = *(v256_u *)&local_a2b8[48];
                            *(v256_u *)(v163 + 32) = v164;
                            *(ptr_u *)(v163 + 64) = v152;
                            *(ptr_u *)v152 = v163;
                            v165 = *(ptr_u *)&g_148766c08;
                            v166 = v165 + v162 * 80;
                            *(ptr_u *)*(uint64_u *)(v166 + 64) = v166;
                        }
                    }
                L_b58:
                    v167 = a1->f0x8_64;
                    if (*(uint8_t *)local_a35d == 1) {
                        *(uint8_t *)(v167 + 169) = 1;
                    }
                    *(uint128_t *)(v167 + 192) = local_a2d8;
                    *(uint128_t *)(a1->f0x8_64 + 176) = local_a2c8;
                    if (local_a35e == 1) {
                        v168 = a1->f0x8_64;
                        if (*(uint8_t *)(v168 + 169) == 0) {
                            *(uint8_t *)(v168 + 168) = 1;
                            goto continue_b69;
                        }
                        v79 = *(uint64_u *)&local_a358[64];
                    } else {
                        v79 = *(uint64_u *)&local_a358[64];
                    }
                }
            continue_b61:
                v81 = v81 + 1;
            } while (v81 != v79);
        continue_b69:
            v169 = *(uint32_u *)&g_148766c04;
            v33 = v169;
            v34 = 0;
        } while (v169 != 0);
        v32 = VCALL(a1, 4)(a1, local_a0f8);
    }
    v67 = (v32 & 0xffffffffffffff00) | 1;
L_b103:
    v170 = *(ptr_u *)&local_a0f8[16];
    v171 = *(uint32_u *)&local_a0f8[4];
    if (v171 != 0) {
        v172 = v171;
        do {
            if (*(uint64_u *)v170 != 0) {
                v173 = v172 - 1;
                *(uint64_u *)v170 = 0;
                *(uint32_u *)&local_a0f8[4] = v173;
                v172 = v173;
            }
            v170 = v170 + 48;
        } while (v172 != 0);
        v170 = *(ptr_u *)&local_a0f8[16];
    }
    if ((void *)local_a0d8 != v170 && v170 != NULL) {
        sub_144d9c130(v170);
        v67 = (uint32_t)v67;
    }
    return v67;
}

int8_t sub_1454dddc0(struct s_1454dddc0_0 *a1, void *a2)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = a1->f0x2000_32;
    if (v1 < 1) {
        v2 = 0;
    } else if (a1->f0x0_64 == (uint64_t)a2) {
        v2 = 1;
    } else {
        v3 = 0;
        for (;;) {
            if ((uint64_t)((int64_t)v1 - 1) == v3) {
                v4 = v1;
                break;
            }
            v4 = v3 + 1;
            if (*(uint64_u *)((void *)a1 + (v3 << 3) + 8) == (uint64_t)a2) break;
            v3 = v4;
        }
        v2 = v4 < (uint64_t)v1;
    }
    return v2;
}
