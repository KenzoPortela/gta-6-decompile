#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141de7530.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140072420.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1401da720.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14080e220.h"
#include "unsorted/140982620.h"
#include "unsorted/14152fbc0.h"
#include "unsorted/141a7b710.h"
#include "unsorted/141c1a200.h"
#include "unsorted/141fcf220.h"
#include "unsorted/141fcf430.h"
#include "unsorted/141fcf4d0.h"
#include "unsorted/142bebe50.h"
#include "unsorted/142c0eb00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145b25410.h"
#include "unsorted/145b6e820.h"
#include "unsorted/145cf4890.h"
#include "unsorted/145cf4a40.h"

void sub_141de7530(void)
{
    uint128_t xmm12;
    struct s_141de7530_32 *v1;
    uint32_t v2, v15, v16, v17, v19, v36, v38, v50, v55, v56, v57, v65, v67, v79, v84, v85, v86, v94,
        v96, v109, v114, v115, v116, v123, v127, v134, v136, v141, v143, v144, v148, v152, v156, v158,
        v159, v160, v161, v177;
    uint64_t v3, v6, v10, v11, v18, v20, v21, v23, v35, v37, v39, v40, v42, v43, v46, v49, v51, v52, v54,
        v59, v64, v66, v68, v69, v71, v72, v75, v78, v80, v81, v83, v88, v93, v95, v97, v98, v100, v102,
        v105, v108, v110, v111, v113, v118, v124, v125, v128, v129, v130, v131, v132, v135, v137, v139,
        v140, v142, v151, v154, v155, v157, v162, v167, v175, v176, v178;
    struct s_141de7530_33 *v4;
    void *v5, *v7, *v12, *v13, *v28, *v45, *v47, *v48, *v53, *v58, *v60, *v62, *v63, *v74, *v76, *v77,
        *v82, *v87, *v89, *v91, *v92, *v104, *v106, *v107, *v112, *v117, *v119, *v121, *v122, *v138, *v146,
        *v147, *v149, *v153, *v168, *v174, *v183;
    struct s_142bebe50_0 *v8;
    uint16_t v9, v22, v27, v30, v44, v61, v73, v90, v103, v120, v145;
    struct s_141de7530_34 *v14;
    uint128_t v24, v31, v32, v34, v166, v171, v173, v179, v180, v181, v182;
    struct s_141de7530_35 *v25;
    struct s_141de7530_36 *v26;
    struct s_141de7530_37 *v29;
    struct s_141de7530_38 *v33;
    struct s_141de7530_39 *v41;
    struct s_141de7530_40 *v70;
    struct s_141de7530_41 *v99;
    uint8_t v101;
    struct s_141de7530_42 *v126;
    struct s_141de7530_43 *v133;
    bool v150;
    v256_t v163, v164, v165, v169, v170, v172;
    uint8_t local_1f4[4];
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[64];

    sub_145b6e820();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_128, 0, 0);
    *(uint64_u *)&local_128[29] = 0;
    *(uint64_u *)&local_128[24] = 0;
    *(uint32_u *)&local_128[37] = 1;
    *(uint8_t *)&local_128[41] = 1;
    *(uint64_u *)&local_128[44] = 0;
    *(uint64_u *)&local_128[56] = 0;
    *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_188 = v256(0, 0, 0, 0);
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_128[16] = 0xffffffff000001d9;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 473) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_128);
    v7 = (void *)v4 + 148;
    while (v4->f0x94_32 != -1) {
        if (v4->f0xa1_8 == 0) {
            v8 = (struct s_142bebe50_0 *)sub_144f97130(80);
            *(v256_u *)((void *)v8 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v8 = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v8 + 48) = v256(0, 0, 0, 0);
            if ((uint8_t)sub_145b25410(v4, v8) == 0) {
                sub_142bebe50(v8);
                sub_144d9c130(v8);
            } else {
                v9 = *(uint16_u *)&g_149eddcb8;
                v10 = v4->f0xb8_64;
                if (v9 != *(uint16_u *)&g_149eddcba) {
                    v11 = v9;
                } else {
                    sub_145cf4890((uint64_t)v9 + 16, v9);
                    v11 = *(uint16_u *)&g_149eddcb8;
                }
                v12 = *(ptr_u *)&g_149eddcb0;
                *(uint16_u *)&g_149eddcb8 = v11 + 1;
                v13 = v12 + ((uint32_t)(uint16_t)v11 << 4);
                *(ptr_u *)v13 = v8;
                *(uint64_u *)(v13 + 8) = v10;
            }
        }
        v14 = *(ptr_u *)&g_14abcd238;
        v15 = *(uint32_u *)v7;
        v16 = v14->f0x4_32;
        v17 = v15;
        v18 = (uint64_t)(v15 + 1) * 192 - 192;
        for (;;) {
            v19 = v17 + 1;
            if (v19 >= v16) {
                v4 = (void *)v14 + 96;
                break;
            }
            v20 = v14->f0x8_64;
            v21 = v18 + 192;
            if (*(uint32_u *)(v20 + v18 + 336) == v4->f0x90_32) {
                v4 = (struct s_141de7530_33 *)(v20 + v21);
                break;
            }
            v17 = v19;
            v18 = v21;
        }
        v7 = (void *)v4 + 148;
    }
    v22 = *(uint16_u *)&g_149eddcb8;
    if (v22 == 0) {
        return;
    }
    v23 = *(uint64_u *)&g_149eddcb0;
    v24 = v_eq32x4(xmm12, xmm12);
    local_1f0 = ((uint32_t)v22 << 4) + v23;
    *(v256_u *)local_1c8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v25 = (struct s_141de7530_35 *)__clobbered_r11;
    do {
        local_1e8 = v23;
        v26 = *(ptr_u *)v23;
        v27 = v26->f0x48_16;
        if (v27 == 0) goto continue_b212;
        v28 = (void *)v26->f0x40_64;
        local_1e0 = (uint64_t)v28 + ((uint64_t)v27 << 3);
        do {
            v29 = *(ptr_u *)v28;
            local_1d8 = (uint64_t)v28;
            v30 = v29->f0x70_16;
            *(uint32_u *)local_1f4 = v30;
            if (v30 == 0) {
                v31 = u128(0x4974240049742400, 0x4974240049742400);
                v32 = u128(0xc9742400c9742400, 0xc9742400c9742400);
            } else {
                v33 = (struct s_141de7530_38 *)v29->f0x68_64;
                local_1d0 = (*(uint32_u *)local_1f4 << 7) + (uint64_t)v33;
                v31 = u128(0x4974240049742400, 0x4974240049742400);
                v32 = u128(0xc9742400c9742400, 0xc9742400c9742400);
                do {
                    v34 = *(uint128_t *)v33;
                    v35 = v33->f0x48_64;
                    if (v35 != 0) {
                        v36 = *(uint32_u *)&g_149eddcc0;
                        if (v36 == 0) {
                            v37 = v36;
                        } else {
                            v38 = v36 - 1;
                            v39 = *(uint64_u *)&g_149eddcc8;
                            v40 = v38 & (uint32_t)v35;
                            v41 = (struct s_141de7530_39 *)(v39 + v40 * 24);
                            v42 = *(uint64_u *)v41;
                            v25 = (struct s_141de7530_35 *)(((uint64_t)v25 & 0xffffffffffffff00) | (uint8_t)(v42 != 0));
                            if (v42 != 0 && v42 != v35) {
                                do {
                                    v40 = ((uint32_t)((v39 + 24 + v40 * 24 - v39) >> 3) * 0xaaaaaaab) & v38;
                                    v41 = (struct s_141de7530_39 *)(v39 + v40 * 24);
                                    v43 = *(uint64_u *)v41;
                                    v25 = (struct s_141de7530_35 *)(((v40 * 3) & 0xffffffffffffff00) | (uint8_t)(v43 != 0));
                                } while (v43 != 0 && v43 != v35);
                            }
                            if ((uint8_t)(uint64_t)v25 != 0) {
                                v44 = v41->f0x10_16;
                                v45 = (void *)v41->f0x8_64;
                                if (v44 != v41->f0x12_16) {
                                    v46 = v44;
                                    v47 = (void *)v41 + 16;
                                    goto L_b56;
                                }
                                v48 = (void *)sub_144d9c140(8, ((uint64_t)v44 << 3) + 128);
                                if (v44 != 0) {
                                    memcpy(v48, v45, (uint32_t)v44 << 3);
                                }
                                if (v45 != NULL) {
                                    sub_144d9c130(v45);
                                }
                                v41->f0x12_16 = v44 + 16;
                                v41->f0x8_64 = (uint64_t)v48;
                                v47 = (void *)v41 + 16;
                                goto L_b55;
                            }
                            v37 = v36;
                        }
                        for (;;) {
                            if ((uint32_t)v37 == 0) goto continue_b38;
                            v49 = v33->f0x48_64;
                            v50 = v37 - 1;
                            v51 = *(uint64_u *)&g_149eddcc8;
                            v52 = v50 & (uint32_t)v49;
                            v53 = (void *)(v51 + v52 * 24);
                            v54 = *(uint64_u *)v53;
                            if (v54 != v49) {
                                while (v54 != 0) {
                                    v52 = ((uint32_t)(((uint64_t)v53 - v51 + 24) >> 3) * 0xaaaaaaab) & v50;
                                    v53 = (void *)(v51 + v52 * 24);
                                    v54 = *(uint64_u *)v53;
                                    if (v54 == v49) goto L_b134;
                                }
                                if (*(uint32_u *)&g_149eddcc4 == (uint32_t)v37 * 75 / 100) goto continue_b38;
                                *(uint64_u *)v53 = v49;
                                *(uint32_u *)&g_149eddcc4 = *(uint32_u *)&g_149eddcc4 + 1;
                                v51 = *(uint64_u *)&g_149eddcc8;
                                v55 = *(uint32_u *)&g_149eddcc0;
                                v56 = (uint32_t)(((uint64_t)v53 - v51) >> 3) * 0xaaaaaaab;
                                if (v55 == v56) {
                                    v37 = v56;
                                } else {
                                    v37 = v56;
                                    for (;;) {
                                        if (*(uint64_u *)(v51 + (uint64_t)(uint32_t)v37 * 24) != 0) break;
                                        v57 = (uint32_t)v37 + 1;
                                        if (v55 == v57) {
                                            v37 = v55;
                                            break;
                                        }
                                        v37 = v57;
                                    }
                                }
                                v58 = (void *)(v51 + (uint64_t)(uint32_t)v37 * 24);
                                *(uint64_u *)(v58 + 8) = 0;
                                *(uint32_u *)(v58 + 16) = 0;
                                break;
                            }
                            for (;;) {
                            L_b134:
                                if ((uint32_t)v37 == (uint32_t)v52) goto break_b51;
                                v59 = (uint32_t)v52;
                                if (*(uint64_u *)(v51 + v59 * 24) != 0) {
                                    v37 = v59;
                                    goto break_b51;
                                }
                                v52 = (uint32_t)v52 + 1;
                            }
                        continue_b38:
                            sub_141fcf220(&g_149eddcc0, (uint32_t)v37 << 1);
                            v37 = *(uint32_u *)&g_149eddcc0;
                            v25 = (struct s_141de7530_35 *)__clobbered_r11;
                        }
                    break_b51:
                        v60 = (void *)(v51 + (uint64_t)(uint32_t)v37 * 24);
                        v47 = v60 + 16;
                        v61 = *(uint16_u *)v47;
                        v62 = v60 + 8;
                        v45 = *(ptr_u *)v62;
                        v63 = v60 + 18;
                        if (v61 != *(uint16_u *)v63) {
                            v46 = v61;
                        } else {
                            v48 = (void *)sub_144d9c140(8, ((uint64_t)v61 << 3) + 128);
                            if (v61 != 0) {
                                memcpy(v48, v45, (uint32_t)v61 << 3);
                            }
                            if (v45 != NULL) {
                                sub_144d9c130(v45);
                            }
                            *(uint16_u *)v63 = v61 + 16;
                            *(ptr_u *)v62 = v48;
                        L_b55:
                            v46 = *(uint16_u *)v47;
                            v45 = v48;
                            v25 = (struct s_141de7530_35 *)__clobbered_r11;
                        }
                    L_b56:
                        *(uint16_u *)v47 = v46 + 1;
                        *(ptr_u *)(v45 + ((uint64_t)(uint16_t)v46 << 3)) = v29;
                    }
                    v64 = v33->f0x50_64;
                    if (v64 != 0) {
                        v65 = *(uint32_u *)&g_149eddcc0;
                        if (v65 == 0) {
                            v66 = v65;
                        } else {
                            v67 = v65 - 1;
                            v68 = *(uint64_u *)&g_149eddcc8;
                            v69 = v67 & (uint32_t)v64;
                            v70 = (struct s_141de7530_40 *)(v68 + v69 * 24);
                            v71 = *(uint64_u *)v70;
                            v25 = (struct s_141de7530_35 *)(((uint64_t)v25 & 0xffffffffffffff00) | (uint8_t)(v71 != 0));
                            if (v71 != 0 && v71 != v64) {
                                do {
                                    v69 = ((uint32_t)((v68 + 24 + v69 * 24 - v68) >> 3) * 0xaaaaaaab) & v67;
                                    v70 = (struct s_141de7530_40 *)(v68 + v69 * 24);
                                    v72 = *(uint64_u *)v70;
                                    v25 = (struct s_141de7530_35 *)(((v69 * 3) & 0xffffffffffffff00) | (uint8_t)(v72 != 0));
                                } while (v72 != 0 && v72 != v64);
                            }
                            if ((uint8_t)(uint64_t)v25 != 0) {
                                v73 = v70->f0x10_16;
                                v74 = (void *)v70->f0x8_64;
                                if (v73 != v70->f0x12_16) {
                                    v75 = v73;
                                    v76 = (void *)v70 + 16;
                                    goto L_b87;
                                }
                                v77 = (void *)sub_144d9c140(8, ((uint64_t)v73 << 3) + 128);
                                if (v73 != 0) {
                                    memcpy(v77, v74, (uint32_t)v73 << 3);
                                }
                                if (v74 != NULL) {
                                    sub_144d9c130(v74);
                                }
                                v70->f0x12_16 = v73 + 16;
                                v70->f0x8_64 = (uint64_t)v77;
                                v76 = (void *)v70 + 16;
                                goto L_b86;
                            }
                            v66 = v65;
                        }
                        for (;;) {
                            if ((uint32_t)v66 == 0) goto continue_b69;
                            v78 = v33->f0x50_64;
                            v79 = v66 - 1;
                            v80 = *(uint64_u *)&g_149eddcc8;
                            v81 = v79 & (uint32_t)v78;
                            v82 = (void *)(v80 + v81 * 24);
                            v83 = *(uint64_u *)v82;
                            if (v83 != v78) {
                                while (v83 != 0) {
                                    v81 = ((uint32_t)(((uint64_t)v82 - v80 + 24) >> 3) * 0xaaaaaaab) & v79;
                                    v82 = (void *)(v80 + v81 * 24);
                                    v83 = *(uint64_u *)v82;
                                    if (v83 == v78) goto L_b138;
                                }
                                if (*(uint32_u *)&g_149eddcc4 == (uint32_t)v66 * 75 / 100) goto continue_b69;
                                *(uint64_u *)v82 = v78;
                                *(uint32_u *)&g_149eddcc4 = *(uint32_u *)&g_149eddcc4 + 1;
                                v80 = *(uint64_u *)&g_149eddcc8;
                                v84 = *(uint32_u *)&g_149eddcc0;
                                v85 = (uint32_t)(((uint64_t)v82 - v80) >> 3) * 0xaaaaaaab;
                                if (v84 == v85) {
                                    v66 = v85;
                                } else {
                                    v66 = v85;
                                    for (;;) {
                                        if (*(uint64_u *)(v80 + (uint64_t)(uint32_t)v66 * 24) != 0) break;
                                        v86 = (uint32_t)v66 + 1;
                                        if (v84 == v86) {
                                            v66 = v84;
                                            break;
                                        }
                                        v66 = v86;
                                    }
                                }
                                v87 = (void *)(v80 + (uint64_t)(uint32_t)v66 * 24);
                                *(uint64_u *)(v87 + 8) = 0;
                                *(uint32_u *)(v87 + 16) = 0;
                                break;
                            }
                            for (;;) {
                            L_b138:
                                if ((uint32_t)v66 == (uint32_t)v81) goto break_b82;
                                v88 = (uint32_t)v81;
                                if (*(uint64_u *)(v80 + v88 * 24) != 0) {
                                    v66 = v88;
                                    goto break_b82;
                                }
                                v81 = (uint32_t)v81 + 1;
                            }
                        continue_b69:
                            sub_141fcf220(&g_149eddcc0, (uint32_t)v66 << 1);
                            v66 = *(uint32_u *)&g_149eddcc0;
                            v25 = (struct s_141de7530_35 *)__clobbered_r11;
                        }
                    break_b82:
                        v89 = (void *)(v80 + (uint64_t)(uint32_t)v66 * 24);
                        v76 = v89 + 16;
                        v90 = *(uint16_u *)v76;
                        v91 = v89 + 8;
                        v74 = *(ptr_u *)v91;
                        v92 = v89 + 18;
                        if (v90 != *(uint16_u *)v92) {
                            v75 = v90;
                        } else {
                            v77 = (void *)sub_144d9c140(8, ((uint64_t)v90 << 3) + 128);
                            if (v90 != 0) {
                                memcpy(v77, v74, (uint32_t)v90 << 3);
                            }
                            if (v74 != NULL) {
                                sub_144d9c130(v74);
                            }
                            *(uint16_u *)v92 = v90 + 16;
                            *(ptr_u *)v91 = v77;
                        L_b86:
                            v75 = *(uint16_u *)v76;
                            v74 = v77;
                            v25 = (struct s_141de7530_35 *)__clobbered_r11;
                        }
                    L_b87:
                        *(uint16_u *)v76 = v75 + 1;
                        *(ptr_u *)(v74 + ((uint64_t)(uint16_t)v75 << 3)) = v29;
                    }
                    v93 = v33->f0x40_64;
                    if (v93 == 0) goto continue_b130;
                    v94 = *(uint32_u *)&g_149eddcd0;
                    if (v94 == 0) {
                        v95 = v94;
                    } else {
                        v96 = v94 - 1;
                        v97 = *(uint64_u *)&g_149eddcd8;
                        v98 = v96 & (uint32_t)v93;
                        v99 = (struct s_141de7530_41 *)(v97 + v98 * 24);
                        v100 = *(uint64_u *)v99;
                        v101 = v100 != 0;
                        if (v100 != 0 && v100 != v93) {
                            do {
                                v98 = ((uint32_t)((v97 + 24 + v98 * 24 - v97) >> 3) * 0xaaaaaaab) & v96;
                                v99 = (struct s_141de7530_41 *)(v97 + v98 * 24);
                                v102 = *(uint64_u *)v99;
                                v101 = v102 != 0;
                            } while (v102 != 0 && v102 != v93);
                        }
                        if (v101 != 0) {
                            v103 = v99->f0x10_16;
                            v104 = (void *)v99->f0x8_64;
                            if (v103 != v99->f0x12_16) {
                                v105 = v103;
                                v106 = (void *)v99 + 16;
                                goto L_b118;
                            }
                            v107 = (void *)sub_144d9c140(8, ((uint64_t)v103 << 3) + 128);
                            if (v103 != 0) {
                                memcpy(v107, v104, (uint32_t)v103 << 3);
                            }
                            if (v104 != NULL) {
                                sub_144d9c130(v104);
                            }
                            v99->f0x12_16 = v103 + 16;
                            v99->f0x8_64 = (uint64_t)v107;
                            v106 = (void *)v99 + 16;
                            goto L_b117;
                        }
                        v95 = v94;
                    }
                    for (;;) {
                        if ((uint32_t)v95 == 0) goto continue_b100;
                        v108 = v33->f0x40_64;
                        v109 = v95 - 1;
                        v110 = *(uint64_u *)&g_149eddcd8;
                        v111 = v109 & (uint32_t)v108;
                        v112 = (void *)(v110 + v111 * 24);
                        v113 = *(uint64_u *)v112;
                        if (v113 != v108) {
                            while (v113 != 0) {
                                v111 = ((uint32_t)(((uint64_t)v112 - v110 + 24) >> 3) * 0xaaaaaaab) & v109;
                                v112 = (void *)(v110 + v111 * 24);
                                v113 = *(uint64_u *)v112;
                                if (v113 == v108) goto L_b142;
                            }
                            if (*(uint32_u *)&g_149eddcd4 == (uint32_t)v95 * 75 / 100) goto continue_b100;
                            *(uint64_u *)v112 = v108;
                            *(uint32_u *)&g_149eddcd4 = *(uint32_u *)&g_149eddcd4 + 1;
                            v110 = *(uint64_u *)&g_149eddcd8;
                            v114 = *(uint32_u *)&g_149eddcd0;
                            v115 = (uint32_t)(((uint64_t)v112 - v110) >> 3) * 0xaaaaaaab;
                            if (v114 == v115) {
                                v95 = v115;
                            } else {
                                v95 = v115;
                                for (;;) {
                                    if (*(uint64_u *)(v110 + (uint64_t)(uint32_t)v95 * 24) != 0) break;
                                    v116 = (uint32_t)v95 + 1;
                                    if (v114 == v116) {
                                        v95 = v114;
                                        break;
                                    }
                                    v95 = v116;
                                }
                            }
                            v117 = (void *)(v110 + (uint64_t)(uint32_t)v95 * 24);
                            *(uint64_u *)(v117 + 8) = 0;
                            *(uint32_u *)(v117 + 16) = 0;
                            break;
                        }
                        for (;;) {
                        L_b142:
                            if ((uint32_t)v95 == (uint32_t)v111) goto break_b113;
                            v118 = (uint32_t)v111;
                            if (*(uint64_u *)(v110 + v118 * 24) != 0) {
                                v95 = v118;
                                goto break_b113;
                            }
                            v111 = (uint32_t)v111 + 1;
                        }
                    continue_b100:
                        sub_141fcf220(&g_149eddcd0, (uint32_t)v95 << 1);
                        v95 = *(uint32_u *)&g_149eddcd0;
                    }
                break_b113:
                    v119 = (void *)(v110 + (uint64_t)(uint32_t)v95 * 24);
                    v106 = v119 + 16;
                    v120 = *(uint16_u *)v106;
                    v121 = v119 + 8;
                    v104 = *(ptr_u *)v121;
                    v122 = v119 + 18;
                    if (v120 != *(uint16_u *)v122) {
                        v105 = v120;
                    } else {
                        v107 = (void *)sub_144d9c140(8, ((uint64_t)v120 << 3) + 128);
                        if (v120 != 0) {
                            memcpy(v107, v104, (uint32_t)v120 << 3);
                        }
                        if (v104 != NULL) {
                            sub_144d9c130(v104);
                        }
                        *(uint16_u *)v122 = v120 + 16;
                        *(ptr_u *)v121 = v107;
                    L_b117:
                        v105 = *(uint16_u *)v106;
                        v104 = v107;
                    }
                L_b118:
                    *(uint16_u *)v106 = v105 + 1;
                    *(ptr_u *)(v104 + ((uint64_t)(uint16_t)v105 << 3)) = v29;
                    if ((v33->f0x34_8 & 2) != 0) goto continue_b130;
                    v123 = *(uint32_u *)&g_149eddd08;
                    if (v123 == 0) {
                        sub_145cf4a40();
                        v124 = *(uint32_u *)&g_149eddd08;
                    } else {
                        v125 = v33->f0x40_64;
                        v126 = *(ptr_u *)(*(uint64_u *)&g_149eddd00 + ((v125 % v123) << 3));
                        for (; v126 != NULL; v126 = v126->f0x10_64) {
                            if (v125 == v126->f0x0_64) goto continue_b130;
                        }
                        v124 = v123;
                    }
                    v127 = *(uint32_u *)&g_149eddd10 + 1;
                    *(uint32_u *)&g_149eddd10 = v127;
                    if (v127 == (uint32_t)v124 && *(uint8_t *)&g_149eddd17 != 0) {
                        v128 = sub_1400f6200(v124);
                        sub_141fcf430((uint32_t)v128);
                        v124 = *(uint32_u *)&g_149eddd08;
                    }
                    v129 = v33->f0x40_64;
                    v130 = (v129 % (uint32_t)v124) << 3;
                    v131 = *(uint64_u *)&g_149eddd00 + v130;
                    v132 = *(uint64_u *)v131;
                    v133 = (struct s_141de7530_43 *)sub_144f97130(24);
                    if (v133 != NULL) {
                        v133->f0x0_64 = v129;
                        v133->f0x8_8 = 0;
                        v133->f0x10_64 = v132;
                    }
                    *(ptr_u *)v131 = v133;
                    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&g_149eddd00 + v130) + 8) = 1;
                continue_b130:
                    v31 = v_fmin_x86_32x4(v31, v34);
                    v32 = v_fmax_x86_32x4(v32, v34);
                    v33->f0x70_64 = sub_142c0eb00(v33->f0x38_32);
                    v33 = (void *)v33 + 128;
                    v25 = (struct s_141de7530_35 *)__clobbered_r11;
                } while ((uint64_t)v33 != local_1d0);
                v25 = (struct s_141de7530_35 *)__clobbered_r11;
            }
            if (v29->f0x30_64 != 0) {
                for (;;) {
                    v134 = *(uint32_u *)&g_149eddce0;
                    if (v134 == 0) goto continue_b165;
                    v135 = v29->f0x30_64;
                    v136 = v134 - 1;
                    v137 = *(uint64_u *)&g_149eddce8;
                    v138 = (void *)(v137 + ((uint64_t)(v136 & (uint32_t)v135) << 4));
                    v139 = *(uint64_u *)v138;
                    if (v139 == v135) break;
                    while (v139 != 0) {
                        v138 = (void *)(v137 + ((uint64_t)((uint32_t)(((uint64_t)v138 - v137 + 16) >> 4) & v136) << 4));
                        v139 = *(uint64_u *)v138;
                        if (v139 == v135) goto break_b171;
                    }
                    if (*(uint32_u *)&g_149eddce4 == v134 * 75 / 100) goto continue_b165;
                    *(uint64_u *)v138 = v135;
                    *(uint32_u *)&g_149eddce4 = *(uint32_u *)&g_149eddce4 + 1;
                    v140 = *(uint64_u *)&g_149eddce8;
                    v141 = *(uint32_u *)&g_149eddce0;
                    v142 = (uint64_t)v138 - v140;
                    v143 = v142 >> 4;
                    if (v141 != (uint32_t)(v142 >> 4)) {
                        for (;;) {
                            if (*(uint64_u *)(v140 + ((uint64_t)v143 << 4)) != 0) break;
                            v144 = v143 + 1;
                            if (v141 == v144) {
                                v143 = v141;
                                break;
                            }
                            v143 = v144;
                        }
                    }
                    *(ptr_u *)(v140 + ((uint64_t)v143 << 4) + 8) = v29;
                    break;
                continue_b165:
                    sub_141fcf4d0(v134 << 1);
                    v25 = (struct s_141de7530_35 *)__clobbered_r11;
                }
            }
        break_b171:
            v145 = v29->f0x28_16;
            if (v145 != 0) {
                v146 = (void *)v29->f0x20_64;
                v147 = v146;
                for (;;) {
                    v148 = *(uint32_u *)&g_149eddcf0;
                    v149 = *(ptr_u *)&g_149eddcf8;
                    v150 = v148 == 0;
                    if (!v150) {
                        v151 = *(uint64_u *)v147;
                        v152 = v148 - 1;
                        v153 = v149 + ((uint64_t)(v152 & (uint32_t)v151) << 4);
                        v154 = *(uint64_u *)v153;
                        if (v154 != v151) {
                            while (v154 != 0) {
                                v153 = v149 + ((uint64_t)((uint32_t)(((uint64_t)v153 - (uint64_t)v149 + 16) >> 4) & v152) << 4);
                                v154 = *(uint64_u *)v153;
                                if (v154 == v151) goto L_b185;
                            }
                            if (*(uint32_u *)&g_149eddcf4 == v148 * 75 / 100) goto L_141de82d9;
                            *(uint64_u *)v153 = v151;
                            *(uint32_u *)&g_149eddcf4 = *(uint32_u *)&g_149eddcf4 + 1;
                            v155 = *(uint64_u *)&g_149eddcf8;
                            v156 = *(uint32_u *)&g_149eddcf0;
                            v157 = (uint64_t)v153 - v155;
                            v158 = v157 >> 4;
                            if (v156 != (uint32_t)(v157 >> 4)) {
                                for (;;) {
                                    if (*(uint64_u *)(v155 + ((uint64_t)v158 << 4)) != 0) break;
                                    v159 = v158 + 1;
                                    if (v156 == v159) {
                                        v158 = v156;
                                        break;
                                    }
                                    v158 = v159;
                                }
                            }
                            *(ptr_u *)(v155 + ((uint64_t)v158 << 4) + 8) = v29;
                        }
                    L_b185:
                        v147 = v147 + 8;
                        if ((uint64_t)v147 != (uint64_t)v146 + ((uint64_t)v145 << 3)) continue;
                        break;
                    }
                L_141de82d9:
                    v160 = v148 << 1;
                    v161 = v160 < 33 ? 32 : v160;
                    v162 = sub_144d9c140(8, (uint64_t)v161 << 4);
                    v163 = *(v256_u *)local_1c8;
                    *(uint64_u *)&g_149eddcf8 = v162;
                    *(uint32_u *)&g_149eddcf0 = v161;
                    v164 = zext256_64((uint64_t)v161 - 1);
                    v165 = v_shuffle64x4(v164, v164, 0, 0, 0, 0);
                    v166 = trunc128_256(v165) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v167 = 0;
                    v168 = (void *)(v162 + 48);
                    do {
                        v169 = v_shuffle64x4(zext256_64(v167), zext256_64(v167), 0, 0, 0, 0);
                        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v169) ^ u128(0x8000000000000000, 0x8000000000000000), v166) & 1) != 0) {
                            *(uint64_u *)(v168 - 48) = 0;
                        }
                        v170 = or256(v169, v256(0x3, 0x2, 0x1, 0x0));
                        v171 = v_sgt64x2(trunc128_256(v170) ^ u128(0x8000000000000000, 0x8000000000000000), v166);
                        if (((uint8_t)((v24 ^ v_shuffle32x4(v171, v171, 2, 2, 2, 2)) >> 32) & 1) != 0) {
                            *(uint64_u *)(v168 - 32) = 0;
                        }
                        v172 = v_sgt64x4(xor256(v170, v163), xor256(v165, v163));
                        v173 = extract64_256(v172, 128);
                        if (((uint8_t)((v24 ^ v_shuffle64x2(v173, v173, 0, 0)) >> 64) & 1) != 0) {
                            *(uint64_u *)(v168 - 16) = 0;
                        }
                        if (((uint8_t)((v24 ^ v_shuffle32x4(extract128_256(v172, 128), extract128_256(v172, 128), 2, 2, 2, 2)) >> 96) & 1) != 0) {
                            *(uint64_u *)v168 = 0;
                        }
                        v167 = v167 + 4;
                        v168 = v168 + 64;
                    } while ((((uint64_t)v161 + 3) & 0xfffffffffffffffc) != v167);
                    if (v150) {
                        v25 = (struct s_141de7530_35 *)__clobbered_r11;
                    } else {
                        v174 = v149;
                        v25 = (struct s_141de7530_35 *)__clobbered_r11;
                        do {
                            v175 = *(uint64_u *)v174;
                            if (v175 == 0) goto continue_b205;
                            v176 = *(uint64_u *)&g_149eddcf8;
                            v177 = *(uint32_u *)&g_149eddcf0 - 1;
                            v178 = (uint32_t)v175 & v177;
                            v25 = (struct s_141de7530_35 *)(v176 + (v178 << 4));
                            if (v25->f0x0_64 != 0) {
                                do {
                                    v178 = (uint32_t)(((v178 << 4) + (v176 + 16) - v176) >> 4) & v177;
                                    v25 = (struct s_141de7530_35 *)(v176 + (v178 << 4));
                                } while (v25->f0x0_64 != 0);
                            }
                            v25->f0x0_64 = v175;
                            v25->f0x8_64 = *(uint64_u *)(v174 + 8);
                            *(uint64_u *)v174 = 0;
                        continue_b205:
                            v174 = v174 + 16;
                        } while ((uint64_t)v174 != ((uint64_t)v148 << 4) + (uint64_t)v149);
                    }
                    if (v149 != NULL) {
                        sub_144d9c130(v149);
                        v25 = (struct s_141de7530_35 *)__clobbered_r11;
                    }
                }
            }
            if (*(uint16_u *)local_1f4 == 0) {
                v179 = 0;
                v180 = 0;
            } else {
                v181 = v_fadd32x4(v31, u128(0xc1200000c0000000, 0xc1200000c1200000));
                v182 = v_fadd32x4(v32, u128(0x4120000040000000, 0x4120000041200000));
                v179 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v181, v182));
                v180 = v_fsub32x4(v182, v181);
            }
            v183 = (void *)local_1d8;
            *(uint128_t *)((void *)v29 + 128) = v179;
            *(uint128_t *)((void *)v29 + 144) = v180;
            v28 = v183 + 8;
        } while ((uint64_t)v28 != local_1e0);
    continue_b212:
        v23 = local_1e8 + 16;
    } while (v23 != local_1f0);
    return;
}
