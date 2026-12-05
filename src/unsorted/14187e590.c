#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14187e590.h"
#include "unsorted/14002ca80.h"
#include "unsorted/140031d50.h"
#include "unsorted/140047dc0.h"
#include "unsorted/14006bb80.h"
#include "unsorted/1400763f0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402956d0.h"
#include "unsorted/140645740.h"
#include "unsorted/1412a60e0.h"
#include "unsorted/141427680.h"
#include "unsorted/1417ca490.h"
#include "unsorted/142056680.h"
#include "unsorted/1437706a0.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144f97130.h"
#include "unsorted/145289d30.h"
#include "unsorted/1453bbaf0.h"
#include "unsorted/145464b80.h"

uint64_t sub_14187e590(struct class_1463e5de0 *a1)
{
    struct s_14187e590_32 *v1;
    struct s_14187e630_1 *v2;
    uint64_t v3, v5, v8;
    uint16_t v4;
    void *v6, *v7, *v9;

    v1 = (struct s_14187e590_32 *)sub_144e4c850(a1->f0x58_32, a1->f0x84_8);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14187e630_1 *)sub_145289d30((uint32_t)(int16_t)a1->f0x3c8_16);
    v3 = sub_14187e630(v1, v2, a1);
    if (a1->f0x420_64 != 0) {
        v1 = (struct s_14187e590_32 *)v3;
    } else {
        v4 = v1->f0x36_16;
        v5 = (uint32_t)v4 << 4;
        v6 = (void *)sub_144f97130(v5);
        a1->f0x420_64 = (uint64_t)v6;
        if (v4 == 0) {
            v1 = (struct s_14187e590_32 *)v6;
        } else {
            v7 = (void *)v1->f0x28_64;
            v8 = 0;
            v1 = v6 + 8;
            do {
                v9 = v7 + v8;
                *(uint64_u *)((void *)v1 - 8) = *(uint64_u *)(v9 + 56);
                v8 = v8 + 80;
                *(uint64_u *)v1 = *(uint64_u *)(v9 + 64);
                v1 = (void *)v1 + 16;
            } while (v5 * 5 != v8);
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_14187e630(struct s_14187e630_0 *a1, struct s_14187e630_1 *a2, struct class_1463e5de0 *a3)
{
    uint16_t v1, v34, v38, v39, v53, v60, v61, v67, v68, v76, v77, v83, v84, v98, v104, v105, v126, v127,
        v148, v149, v160, v161, v171, v172, v177, v184, v189, v194, v199, v200;
    void *v2, *v14, *v18, *v28, *v37, *v40, *v72, *v73, *v75, *v80, *v82, *v91, *v99, *v100, *v101, *v103,
        *v111, *v115, *v141, *v145, *v147, *v154, *v156, *v159, *v162, *v166, *v175, *v185, *v190, *v193,
        *v195, *v198, *v201, *v203, *v207;
    uint64_t v3, v5, v8, v25, v29, v31, v33, v43, v48, v49, v51, v52, v54, v55, v56, v57, v59, v65, v66,
        v88, v95, v121, v122, v125, v128, v131, v132, v133, v134, v135, v136, v143, v144, v153, v158,
        v163, v169, v170, v173, v178, v179, v202, v205;
    uint8_t v4, v30, v32, v35, v36, v41, v42, v44, v181, v182;
    struct s_14187e630_33 *v6;
    uint32_t v7, v10, v11, v12, v13, v16, v17, v20, v21, v22, v23, v24, v26, v45, v46, v62, v63, v69,
        v70, v71, v78, v79, v85, v86, v90, v92, v93, v94, v106, v107, v108, v110, v113, v114, v117, v118,
        v119, v120, v123, v129, v137, v138, v139, v140, v142, v150, v151, v155, v164, v165, v174, v176,
        v183, v206, v212;
    struct s_14187e630_34 *v9;
    uint128_t v15, v19, v112, v116, v196, v204, v208, v209, v210, v211;
    struct s_14187e630_36 *v27;
    bool v47, v50, v186;
    int16_t v58, v64, v74, v81, v102, v124, v146, v157, v167, v168, v191, v197;
    struct s_14187e630_40 *v87;
    struct s_14187e630_1 *v89;
    struct s_14187e630_41 *v96;
    struct s_14187e630_42 *v97;
    struct s_14187e630_43 *v109;
    struct s_1401e2960_0 *v130;
    struct s_14187e630_46 *v152;
    struct s_14187e630_47 *v180;
    int32_t v187;
    struct class_1463e5de0 *v188;
    float v192;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[24];
    uint8_t local_8c[20];
    uint64_t local_78;
    uint8_t local_70[24];

    v1 = a1->f0x34_16;
    v2 = (void *)a1->f0x20_64;
    v3 = sub_14006bb80(v2, v1, *(uint8_t *)&g_1492e1578 == 0 ? (uint32_t)0 : 0xb85cc15b);
    v4 = *(uint8_t *)&g_1492e157c;
    *(uint32_u *)&local_8c[4] = v3;
    v5 = sub_14006bb80(v2, v1, v4 == 0 ? (uint32_t)0 : 0x4ee87cdf);
    *(uint64_u *)local_70 = 0;
    v6 = *(ptr_u *)(a1->f0x10_64 + 32);
    v7 = a2->f0x20_32;
    v8 = (uint64_t)(v6->f0x20_f32 - v6->f0x30_f32 > 1.6f) << 45;
    if (v7 == 0) {
        v9 = NULL;
    } else {
        v10 = *(uint32_u *)(*(uint64_u *)&g_146c3f980 + 104);
        v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
        v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
        v13 = (v12 >> 16) ^ v12;
        v14 = (void *)a2->f0x28_64;
        v15 = (uint8_t)v13 & 0x7f;
        v16 = v13 >> 7;
        for (;;) {
            v17 = v16 & (v7 - 1);
            v18 = v14 + (uint64_t)v17 * 144;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v20 != 0) {
                v21 = (uint16_t)v20;
                do {
                    v22 = ctz32(v21);
                    if (*(uint32_u *)(v18 + ((uint64_t)v22 << 3) + 16) != v10) goto continue_14187e756;
                    v23 = (v17 << 4) | v22;
                    if (v23 == -1) {
                        v9 = NULL;
                        goto L_b11;
                    }
                    v9 = *(ptr_u *)(a2->f0x18_64 + ((uint64_t)*(uint32_u *)(v14 + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 20) << 3));
                    goto L_b11;
                continue_14187e756:
                    v24 = (v21 - 1) & v21;
                    v21 = v24;
                } while (v21 != 0);
            }
            if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
            v16 = v17 + 1;
        }
        v9 = NULL;
    }
L_b11:
    *(ptr_u *)&local_a8[16] = a3;
    local_b8 = (uint64_t)v9;
    v25 = v8 | 0x40;
    *(uint32_u *)&local_a8[12] = v5;
    if (a3 == NULL) {
        *(uint64_u *)local_c0 = 192;
        if (v9 == NULL) {
            local_c8 = 0x1002017ff3fe0;
        } else {
            v26 = v9->f0x2c_32;
            local_c8 = 0x1002017ff3fe0;
            local_b0 = v26;
            if (v26 != 0) {
                v27 = (struct s_14187e630_36 *)local_b8;
                local_b0 = local_b0 << 2;
                v28 = (void *)v27->f0x30_64;
                v29 = 0;
                v30 = 0;
                do {
                    v31 = sub_14006bb80(v2, v1, *(uint32_u *)(v28 + v29));
                    v29 = v29 + 4;
                    v32 = v30 | ((uint16_t)v31 != 0xffff);
                    v30 = v32;
                } while (local_b0 != v29);
                local_c8 = (v32 & 1) == 0 ? (uint64_t)0x1002017ff3fe0 : 0x1002003f33e40;
                *(uint64_u *)local_c0 = (uint64_t)(((uint32_t)(uint8_t)~v32 & 1) << 6) | 0x80;
            }
        }
    } else {
        v33 = sub_14006bb80(v2, v1, 0xd418625e);
        v34 = (uint32_t)v5 & *(uint32_u *)&local_8c[4];
        if ((uint16_t)v33 == 0xffff) {
            v35 = 0;
            v36 = 0;
        } else {
            v37 = v2 + (int64_t)(int16_t)v33 * 112;
            v38 = *(uint16_u *)(v37 + 26);
            v39 = *(uint16_u *)(v37 + 32);
            if (v38 >= v39) {
                v35 = 0;
                v36 = 0;
            } else {
                v40 = (void *)(((uint32_t)((uint64_t)v38 * 5) << 4) + a1->f0x28_64 + 48);
                v41 = 0;
                v42 = 0;
                v43 = (uint64_t)v38 + 1;
                for (;;) {
                    v44 = *(uint8_t *)(*(uint64_u *)v40 + 16);
                    v45 = v44 != 5 ? 1 : (uint32_t)v41;
                    v46 = v44 == 5 ? 1 : (uint32_t)v42;
                    if (v43 >= v39) {
                        v35 = v46;
                        v36 = v45;
                        break;
                    }
                    if (((uint8_t)v46 & (uint8_t)v45 & 1) != 0) {
                        v35 = v46;
                        v36 = v45;
                        break;
                    }
                    v40 = v40 + 80;
                    v41 = v45;
                    v42 = v46;
                    v43 = v43 + 1;
                }
            }
        }
        if (v34 != 0xffff || (v35 & 1) != 0) {
            if ((v36 & 1) == 0) {
                v47 = v34 == 0xffff;
                v48 = 0x1002003f33e40;
                local_c8 = v47 ? 0x1002017ff3fe0 : v48;
                v49 = 192;
            } else {
                local_c8 = v34 == 0xffff ? (uint64_t)0x82042983fe0 : 0x1002003f33e40;
                v49 = v25;
            }
            *(uint64_u *)local_c0 = v34 == 0xffff ? v49 : 128;
        } else {
            v50 = (uint16_t)v5 == 0xffff;
            v51 = 0x1002003f33e40;
            local_c8 = v50 ? 0x1002017ff3fe0 : v51;
            v52 = 192;
            *(uint64_u *)local_c0 = v34 == 0xffff ? v52 : 128;
        }
    }
    sub_1417ca490(a1, 0xffffffffffffffff, 0xffffffffffffffff);
    v53 = a1->f0x36_16;
    if (v53 != 0) {
        v54 = 48;
        v55 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(a1->f0x28_64 + v54) + 16) == 5) {
                v56 = 128;
                v57 = 0x1002003f33e40;
            } else {
                v56 = *(uint64_u *)local_c0;
                v57 = local_c8;
            }
            sub_1412a6170(a1, (uint16_t)v55, v56);
            sub_1412a61d0(a1, (uint16_t)v55, v57);
            v55 = v55 + 1;
            v54 = v54 + 80;
        } while (v53 != v55);
    }
    v58 = *(uint32_u *)&local_8c[4];
    if (v58 != -1) {
        v59 = a1->f0x20_64 + (int64_t)v58 * 112;
        v60 = *(uint16_u *)(v59 + 26);
        v61 = *(uint16_u *)(v59 + 32);
        if (v60 < v61) {
            v62 = v60;
            do {
                sub_1412a6170(a1, (uint16_t)v62, v25);
                sub_1412a61d0(a1, (uint16_t)v62, 0x82042983fe0);
                v63 = v62 + 1;
                v62 = v63;
            } while (v61 != (uint16_t)v62);
        }
    }
    v64 = *(uint32_u *)&local_a8[12];
    *(ptr_u *)local_c0 = a2;
    v65 = local_b8;
    if (v64 != -1) {
        v66 = a1->f0x20_64 + (int64_t)v64 * 112;
        v67 = *(uint16_u *)(v66 + 26);
        v68 = *(uint16_u *)(v66 + 32);
        if (v67 < v68) {
            v69 = v67;
            do {
                sub_1412a6170(a1, (uint16_t)v69, v25);
                sub_1412a61d0(a1, (uint16_t)v69, 0x82042983fe0);
                v70 = v69 + 1;
                v69 = v70;
            } while (v68 != (uint16_t)v69);
        }
    }
    if (v65 != 0) {
        v71 = *(uint32_u *)(local_b8 + 44);
        if (v71 != 0) {
            v72 = *(ptr_u *)(local_b8 + 48);
            local_c8 = (uint64_t)v72 + ((uint64_t)v71 << 2);
            do {
                v73 = (void *)a1->f0x20_64;
                v74 = (uint16_t)sub_14006bb80(v73, a1->f0x34_16, *(uint32_u *)v72);
                if (v74 == -1) goto continue_b49;
                v75 = v73 + (int64_t)v74 * 112;
                v76 = *(uint16_u *)(v75 + 26);
                v77 = *(uint16_u *)(v75 + 32);
                if (v76 < v77) {
                    v78 = v76;
                    do {
                        sub_1412a6170(a1, (uint16_t)v78, v25);
                        sub_1412a61d0(a1, (uint16_t)v78, 0x82042983fe0);
                        v79 = v78 + 1;
                        v78 = v79;
                    } while (v77 != (uint16_t)v78);
                }
            continue_b49:
                v72 = v72 + 4;
            } while ((uint64_t)v72 != local_c8);
        }
    }
    v80 = (void *)a1->f0x20_64;
    v81 = (uint16_t)sub_14006bb80(v80, a1->f0x34_16, 0x8fdb7afb);
    if (v81 != -1) {
        v82 = v80 + (int64_t)v81 * 112;
        v83 = *(uint16_u *)(v82 + 26);
        v84 = *(uint16_u *)(v82 + 32);
        if (v83 < v84) {
            v85 = v83;
            do {
                sub_1412a6170(a1, (uint16_t)v85, 0);
                sub_1412a61d0(a1, (uint16_t)v85, 0);
                v86 = v85 + 1;
                v85 = v86;
            } while (v84 != (uint16_t)v85);
        }
    }
    v87 = (struct s_14187e630_40 *)local_b8;
    v88 = *(uint64_u *)&local_a8[16];
    v89 = *(ptr_u *)local_c0;
    if (v87 != NULL) {
        v90 = v87->f0x18_32;
        v91 = (void *)v87->f0x20_64;
        v92 = v90 << 4;
        if (v92 == 0) {
            v93 = 0;
        } else {
            v93 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v91 + (uint64_t)(v93 >> 4) * 1808 + (v93 & 0xf)))) break;
                v94 = v93 + 1;
                if (v92 == v94) {
                    v93 = v92;
                    break;
                }
                v93 = v94;
            }
        }
        v95 = (uint64_t)(v93 >> 4) * 1808 + (v93 & 0xf) * 112;
        if (v95 != (uint64_t)(v90 & 0xfffffff) * 1808) {
            *(uint32_u *)&local_8c[16] = v92;
            *(ptr_u *)&local_70[8] = v91;
            v96 = v91 + (v95 + 16);
            do {
                v97 = (struct s_14187e630_42 *)a1->f0x18_64;
                *(uint32_u *)&local_a8[12] = v93;
                *(uint64_u *)&local_70[16] = v97->f0x18_64;
                v98 = v96->f0x18_16;
                local_c8 = (uint64_t)v96;
                if (v98 != 0) {
                    if (v96->f0x60_8 == 1) {
                        v99 = (void *)v96->f0x10_64;
                        v100 = v99;
                        do {
                            if (v96->f0x60_8 != 1) goto continue_b69;
                            v101 = (void *)a1->f0x20_64;
                            v102 = (uint16_t)sub_14006bb80(v101, a1->f0x34_16, *(uint32_u *)v100);
                            if (v102 == -1) goto continue_b69;
                            v103 = v101 + (int64_t)v102 * 112;
                            v104 = *(uint16_u *)(v103 + 26);
                            v105 = *(uint16_u *)(v103 + 32);
                            if (v104 < v105) {
                                v106 = v104;
                                do {
                                    sub_1412a6170(a1, (uint16_t)v106, 64);
                                    sub_1412a61d0(a1, (uint16_t)v106, 0x1002017ff3fe0);
                                    v107 = v106 + 1;
                                    v106 = v107;
                                } while (v105 != (uint16_t)v106);
                            }
                        continue_b69:
                            v96 = (struct s_14187e630_41 *)local_c8;
                            v100 = v100 + 4;
                        } while ((uint64_t)v100 != (uint64_t)v99 + ((uint64_t)v98 << 2));
                    }
                }
                v108 = v96->f0x30_32;
                v109 = (struct s_14187e630_43 *)local_b8;
                if (v108 != 0) {
                    v110 = v109->f0x8_32;
                    if (v110 != 0) {
                        v111 = (void *)v109->f0x10_64;
                        v112 = (uint8_t)v108 & 0x7f;
                        v113 = v108 >> 7;
                        for (;;) {
                            v114 = v113 & (v110 - 1);
                            v115 = v111 + (uint64_t)v114 * 976;
                            v116 = *(uint128_t *)v115;
                            v117 = movemask8x16(v_eq8x16(v116, v_shuffle8x16(v112, v112, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v117 != 0) {
                                v118 = (uint16_t)v117;
                                do {
                                    v119 = ctz32(v118);
                                    if (*(uint32_u *)(v115 + 16 + (uint64_t)v119 * 60) != v108) goto continue_14187ed48;
                                    v120 = (v114 << 4) | v119;
                                    v121 = (uint64_t)(v119 & 0xf) * 60 + ((uint64_t)v111 + (uint64_t)(v120 >> 4) * 976) + 16;
                                    *(uint64_u *)&local_8c[4] = v121;
                                    local_b0 = v120 != -1 ? v121 : 0;
                                    if (v120 == -1 || v96->f0x18_16 == 0) goto break_b95;
                                    local_b0 = local_b0 + 4;
                                    v122 = 0;
                                    for (;;) {
                                        *(uint32_u *)local_8c = 0xffffffff;
                                        v123 = *(uint32_u *)(v96->f0x10_64 + (v122 << 2));
                                        if (v123 == 0) goto continue_14187eeba;
                                        if ((uint8_t)sub_140047dc0(*(uint64_u *)&local_70[16], v123, local_8c) == 0) goto continue_14187eeba;
                                        v124 = (uint16_t)sub_1453bbaf0(a1, *(uint32_u *)local_8c);
                                        if (v124 == -1) goto continue_14187eeba;
                                        v125 = a1->f0x20_64 + (int64_t)v124 * 112;
                                        v126 = *(uint16_u *)(v125 + 26);
                                        v127 = *(uint16_u *)(v125 + 32);
                                        *(uint16_u *)local_c0 = v127;
                                        if (v126 >= v127) goto continue_14187eeba;
                                        v128 = (uint64_t)((uint32_t)((uint64_t)v126 * 5) << 4) + 64;
                                        v129 = v126;
                                        do {
                                            v130 = (struct s_1401e2960_0 *)local_b0;
                                            v131 = a1->f0x28_64 + v128;
                                            v132 = *(uint64_u *)(v131 - 8);
                                            *(uint64_u *)local_a8 = v132;
                                            v133 = *(uint64_u *)v131;
                                            local_78 = v133;
                                            sub_1401e2960(v130, local_a8, &local_78, local_70);
                                            v134 = *(uint64_u *)local_a8;
                                            if (v134 != v132) {
                                                sub_1412a6170(a1, (uint16_t)v129, v134);
                                                v133 = *(uint64_u *)v131;
                                            }
                                            v135 = local_78;
                                            if (v135 != v133) {
                                                sub_1412a61d0(a1, (uint16_t)v129, v135);
                                            }
                                            if (*(uint8_t *)(*(uint64_u *)&local_8c[4] + 55) == 1) {
                                                v136 = *(uint64_u *)(v131 - 16) + 17;
                                                *(uint8_t *)v136 = *(uint8_t *)v136 | 4;
                                            }
                                            v137 = v129 + 1;
                                            v128 = v128 + 80;
                                            v129 = v137;
                                        } while (*(uint16_u *)local_c0 != (uint16_t)v129);
                                    continue_14187eeba:
                                        v96 = (struct s_14187e630_41 *)local_c8;
                                        v122 = v122 + 1;
                                        if (v122 >= v96->f0x18_16) {
                                            v109 = (struct s_14187e630_43 *)local_b8;
                                            goto break_b95;
                                        }
                                    }
                                continue_14187ed48:
                                    v138 = (v118 - 1) & v118;
                                    v118 = v138;
                                } while (v118 != 0);
                            }
                            if (movemask8x16(v_select8x16(v116, v_neg8x16(v116), v116) & v_ne8x16(v116, 0)) != 0) break;
                            v113 = v114 + 1;
                        }
                    }
                }
            break_b95:
                v139 = *(uint32_u *)&local_8c[16];
                v140 = *(uint32_u *)&local_a8[12];
                v88 = *(uint64_u *)&local_a8[16];
                v141 = *(ptr_u *)&local_70[8];
                if (v140 == v139) {
                    v142 = v139;
                    goto continue_b103;
                }
                v142 = v140 + 1;
                for (;;) {
                    if (v142 >= v139) {
                        if (v142 == v139) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v141 + (uint64_t)(v142 >> 4) * 1808 + (v142 & 0xf)))) goto continue_b103;
                    v142 = v142 + 1;
                }
                v142 = v139;
            continue_b103:
                v143 = (uint64_t)(v142 & 0xf) * 112 + ((uint64_t)(v142 >> 4) * 1808 + (uint64_t)v141);
                v93 = v142;
                v96 = (struct s_14187e630_41 *)(v143 + 16);
            } while (v143 != (uint64_t)(v109->f0x18_32 & 0xfffffff) * 1808 + v109->f0x20_64);
            v89 = a2;
        }
    }
    if (v88 != 0) {
        if (*(uint32_u *)(*(uint64_u *)&local_a8[16] + 476) == 4) {
            v144 = 0;
            do {
                v145 = (void *)a1->f0x20_64;
                v146 = (uint16_t)sub_14006bb80(v145, a1->f0x34_16, *(uint32_u *)(g_1492e13c0 + (v144 << 2)));
                if (v146 == -1) goto continue_b110;
                v147 = v145 + (int64_t)v146 * 112;
                v148 = *(uint16_u *)(v147 + 26);
                v149 = *(uint16_u *)(v147 + 32);
                if (v148 < v149) {
                    v150 = v148;
                    do {
                        sub_1412a6170(a1, (uint16_t)v150, 0);
                        v151 = v150 + 1;
                        v150 = v151;
                    } while (v149 != (uint16_t)v150);
                }
            continue_b110:
                v144 = v144 + 1;
            } while (v144 != 22);
        }
    }
    v152 = (struct s_14187e630_46 *)sub_145464b80(v89);
    if (v152 != NULL) {
        if (v152->f0x8_16 != 0) {
            *(ptr_u *)local_c0 = v152;
            v153 = 0;
            do {
                v154 = (void *)v152->f0x0_64;
                local_c8 = v153;
                v155 = *(uint32_u *)(v154 + (v153 << 2));
                if (v155 == 0) goto continue_b131;
                v156 = (void *)a1->f0x20_64;
                v157 = (uint16_t)sub_14006bb80(v156, a1->f0x34_16, v155);
                if (v157 == -1) goto continue_b131;
                v158 = (int64_t)v157 * 112;
                v159 = v156 + v158;
                v160 = *(uint16_u *)(v159 + 26);
                v161 = *(uint16_u *)(v159 + 32);
                if (v160 < v161) {
                    local_b0 = v158;
                    v162 = *(ptr_u *)&local_a8[16];
                    v163 = (uint64_t)((uint32_t)((uint64_t)v160 * 5) << 4) + 64;
                    v164 = v160;
                    do {
                        *(uint64_u *)local_a8 = *(uint64_u *)(a1->f0x28_64 + v163);
                        if ((uint8_t)sub_142056680(a2, v162, local_a8, 0) != 0) {
                            sub_1412a61d0(a1, (uint16_t)v164, *(uint64_u *)local_a8);
                        }
                        v165 = v164 + 1;
                        v163 = v163 + 80;
                        v164 = v165;
                    } while (v161 != (uint16_t)v164);
                    v156 = (void *)a1->f0x20_64;
                    v158 = local_b0;
                }
                v166 = v156 + v158;
                v167 = *(uint16_u *)(v166 + 20);
                v168 = *(uint16_u *)(v166 + 24) + v167;
                if (v167 >= v168) goto continue_b131;
                v169 = v167;
                do {
                    if (v169 == -1) goto continue_b130;
                    v170 = a1->f0x20_64 + v169 * 112;
                    v171 = *(uint16_u *)(v170 + 26);
                    v172 = *(uint16_u *)(v170 + 32);
                    if (v171 >= v172) goto continue_b130;
                    v173 = (uint64_t)((uint32_t)((uint64_t)v171 * 5) << 4) + 64;
                    v174 = v171;
                    do {
                        v175 = *(ptr_u *)&local_a8[16];
                        *(uint64_u *)local_a8 = *(uint64_u *)(a1->f0x28_64 + v173);
                        if ((uint8_t)sub_142056680(a2, v175, local_a8, 0) != 0) {
                            sub_1412a61d0(a1, (uint16_t)v174, *(uint64_u *)local_a8);
                        }
                        v176 = v174 + 1;
                        v173 = v173 + 80;
                        v174 = v176;
                    } while (v172 != (uint16_t)v174);
                continue_b130:
                    v169 = v169 + 1;
                } while (v169 != (uint64_t)v168);
            continue_b131:
                v152 = *(ptr_u *)local_c0;
                v153 = local_c8 + 1;
            } while (v153 < v152->f0x8_16);
        }
    }
    v177 = a1->f0x36_16;
    if (v177 != 0) {
        v178 = 0;
        do {
            v179 = v178 * 80;
            v180 = *(ptr_u *)(a1->f0x28_64 + v179 + 48);
            if ((int32_t)VCALL(v180, 11)(v180)   < 1) {
                v181 = 0;
                v182 = 0;
            } else {
                v183 = 0;
                v182 = 0;
                v181 = 0;
                for (;;) {
                    v184 = (uint16_t)VCALL(v180, 10)(v180, v183);
                    v185 = (void *)a1->f0x28_64;
                    v186 = v184 == *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 800);
                    if ((*(uint32_u *)(v185 + v179 + 64) & 0x210002) == 0 || *(uint32_u *)&g_14abb3284 <= v184) goto continue_b140;
                    if (*(float_u *)(*(uint64_u *)&g_14abb3288 + ((uint64_t)v184 << 2)) > 0.0f) {
                        v182 = 1;
                    }
                continue_b140:
                    v181 = v181 | v186;
                    v187 = v183 + 1;
                    if (v187 < (int32_t)VCALL(v180, 11)(v180, v184, v185)) {
                        v183 = v187;
                    } else {
                        break;
                    }
                }
            }
            if ((((v180->f0x18_32 != 0xaba78e68) | v181) & 1) == 0 || (v181 & 1) != 0) {
                sub_1412a6170(a1, (uint16_t)v178, 16);
                sub_1412a61d0(a1, (uint16_t)v178, 0x800000);
            }
            if ((v182 & 1) != 0) {
                sub_1412a6170(a1, (uint16_t)v178, *(uint64_u *)(a1->f0x28_64 + v179 + 56) | 0x100000000000);
            }
            v178 = v178 + 1;
        } while (v178 != v177);
    }
    v188 = *(ptr_u *)&local_a8[16];
    sub_1412a60e0(a1, v188);
    if (v188 == NULL || v188->f0x214_8 != 1 || v188->f0x1dc_32 != 0) {
        return sub_143770d60(a1, *(uint64_u *)local_70);
    }
    v189 = a1->f0x34_16;
    v190 = (void *)a1->f0x20_64;
    v191 = (uint16_t)sub_14006bb80(v190, v189, 0x1b5fbc3c);
    if (v191 == -1) {
        v192 = 0.0f;
    } else {
        v193 = v190 + (int64_t)v191 * 112;
        v194 = *(uint16_u *)(v193 + 26);
        if (v194 >= *(uint16_u *)(v193 + 32)) {
            v192 = 0.0f;
        } else {
            v195 = *(ptr_u *)(a1->f0x28_64 + ((uint32_t)((uint64_t)v194 * 5) << 4) + 48);
            v196 = v_fsub32x4(*(uint128_t *)(v195 + 32), *(uint128_u *)(v195 + 48));
            v192 = as_f32((uint32_t)v196) * as_f32((uint32_t)v_shuffle32x4(v196, v196, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v196, v196, 1, 2));
        }
    }
    v197 = (uint16_t)sub_14006bb80(v190, v189, 0xb85cc15b);
    if (v197 == -1) {
        return sub_143770d60(a1, *(uint64_u *)local_70);
    }
    v198 = v190 + (int64_t)v197 * 112;
    v199 = *(uint16_u *)(v198 + 26);
    v200 = *(uint16_u *)(v198 + 32);
    if (v199 >= v200) {
        return sub_143770d60(a1, *(uint64_u *)local_70);
    }
    v201 = (void *)a1->f0x28_64;
    v202 = (uint32_t)((uint64_t)v199 * 5) << 4;
    v203 = v201 + v202 + 48;
    v204 = 0;
    v205 = v199;
    v206 = (v202 & 0xffffffffffff0000) | 0xffff;
    do {
        v207 = *(ptr_u *)v203;
        v208 = v_fsub32x4(*(uint128_t *)(v207 + 32), *(uint128_u *)(v207 + 48));
        v209 = (uint32_t)v208;
        v210 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v209, v209, 0, 0, 0, 0), v_shuffle32x4(v208, v208, 1, 1, 5, 5)), v_shuffle32x4(v208, v208, 2, 2, 6, 6));
        v211 = v_fcmp_olt32x4(v204, v210);
        if (v211 != 0) {
            v204 = v210;
        }
        v212 = v211 == 0 ? v206 : (uint32_t)v205;
        v205 = v205 + 1;
        v203 = v203 + 80;
        v206 = v212;
    } while (v200 != v205);
    if ((uint16_t)v212 != 0xffff && as_f32((uint32_t)v204) * 0.4f > v192) {
        sub_1412a6170(a1, (uint16_t)v212, *(uint64_u *)(v201 + ((uint32_t)((uint64_t)(uint16_t)v212 * 5) << 4) + 56) | 0x10000000000);
        v188->f0x9a_8 = v188->f0x9a_8 | 0x80;
    }
    return sub_143770d60(a1, *(uint64_u *)local_70);
}
