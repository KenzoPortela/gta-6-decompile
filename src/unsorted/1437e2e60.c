#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437e2e60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/140007340.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001a900.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140031d50.h"
#include "unsorted/140034cb0.h"
#include "unsorted/14003b530.h"
#include "unsorted/1400400b0.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140072420.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140188910.h"
#include "unsorted/140275110.h"
#include "unsorted/140323580.h"
#include "unsorted/1403283c0.h"
#include "unsorted/14038d530.h"
#include "unsorted/1403d91c0.h"
#include "unsorted/140438a40.h"
#include "unsorted/140440e30.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405e9d50.h"
#include "unsorted/140692440.h"
#include "unsorted/1407dad90.h"
#include "unsorted/140835770.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140935d20.h"
#include "unsorted/14095e9b0.h"
#include "unsorted/140adf130.h"
#include "unsorted/140c52380.h"
#include "unsorted/140c95450.h"
#include "unsorted/1411917b0.h"
#include "unsorted/14127c2e0.h"
#include "unsorted/141e396a0.h"
#include "unsorted/141f96920.h"
#include "unsorted/14269a8c0.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/1437745a0.h"
#include "unsorted/1447ac370.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e74b90.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f66800.h"
#include "unsorted/14502b780.h"
#include "unsorted/1451e6d40.h"
#include "unsorted/145224180.h"
#include "unsorted/1452697f0.h"
#include "unsorted/145560970.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

int32_t sub_1437e2e60(struct s_1437e2e60_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1437e2e60_33 *v1, *v77, *v166;
    struct s_1437e2e60_34 *v2;
    uint64_t v3, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v26, v29, v33, v35, v40, v42, v44,
        v45, v47, v48, v49, v58, v60, v61, v63, v65, v66, v68, v70, v71, v72, v73, v74, v78, v79, v88,
        v93, v94, v102, v103, v104, v106, v109, v110, v111, v114, v118, v120, v124, v127, v134, v136,
        v140, v142, v146, v153, v155, v156, v160, v163, v172;
    uint32_t v4, v5, v19, v21, v22, v31, v34, v38, v46, v59, v62, v64, v67, v69, v90, v97, v105, v107,
        v117, v122, v126, v128, v135, v139, v141, v143, v147, v154, v161, v162, v168, v171;
    bool v8, v55;
    void *v18, *v24, *v28, *v30, *v32, *v36, *v39, *v41, *v80, *v89, *v92, *v101, *v123, *v132, *v133,
        *v151, *v152, *v170, *v173, *v174, *v175, *v176, *v177, *v178, *v179, *v180, *v181, *v182, *v183,
        *v184, *v185, *v186, *v187, *v188;
    uint8_t v20, v23, v25, v27, v37, v51, v54, v57, v75, v76, v81, v82, v83, v84, v85, v86, v87, v91,
        v96, v98, v99, v108, v113, v116, v125, v144, v157, v158, v159, v164, v165, v167;
    struct s_145560970_0 *v43;
    struct s_1437e2e60_42 *v50;
    struct s_1437e2e60_43 *v52, *v53, *v56;
    int8_t v95;
    struct s_145560970_0 *v100;
    struct s_1437e2e60_46 *v112;
    struct s_1437e2e60_47 *v115;
    struct s_1437e2e60_48 *v119;
    struct s_1437e2e60_57 *v121;
    v256_t v129, v130, v131, v148, v149, v150;
    struct s_1437e2e60_49 *v137;
    struct s_1437e2e60_50 *v138;
    struct s_1437e2e60_56 *v145;
    struct s_145560970_0 *v169;
    uint8_t local_5d8[32];
    uint8_t local_5b8[72];
    uint8_t local_1b8[32];
    uint8_t local_198[32];
    uint8_t local_178[32];
    uint8_t local_158[112];
    uint8_t local_e8[16];
    uint8_t local_d8[24];
    uint8_t local_c0[16];
    uint8_t local_ac[12];
    uint8_t local_a0[96];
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
    v1 = (struct s_1437e2e60_33 *)a1->f0x80_64;
    *(uint8_t *)&local_a0[83] = a4;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1437e2e60_34 *)v1->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2852) = 1;
    v4 = a1->f0xc_32;
    v5 = v4 << 1;
    if (v5 == 0) {
        v6 = 0;
        v7 = (uint64_t)local_5d8;
    } else {
        __chkstk();
        v6 = (uint64_t)local_5d8 - (((uint64_t)v5 * 104 + 15) & 0xfffffffffffffff0);
        v7 = v6;
    }
    *(uint32_u *)&local_a0[4] = 0;
    *(uint64_u *)&local_a0[8] = v6;
    *(uint32_u *)local_a0 = v5;
    v8 = v4 == 0;
    if (v8) {
        *(uint32_u *)&local_c0[12] = 0;
        *(uint64_u *)&local_c0[4] = 0;
        *(uint64_u *)&local_a0[64] = 0;
        *(uint64_u *)&local_a0[48] = 0;
        v9 = 0;
    } else {
        __chkstk();
        v10 = v7 - ((((uint64_t)v4 << 3) + 15) & 0xfffffffffffffff0);
        *(uint32_u *)&local_c0[4] = 0;
        *(uint64_u *)&local_a0[48] = v10;
        *(uint64_u *)&local_c0[8] = v10;
        __chkstk();
        v9 = v10 - ((((uint64_t)v4 << 2) + 15) & 0xfffffffffffffff0);
        *(uint64_u *)&local_a0[64] = v4;
        v7 = v9;
    }
    *(uint32_u *)&local_e8[4] = 0;
    *(uint64_u *)&local_e8[8] = v9;
    *(uint32_u *)local_c0 = v4;
    *(uint32_u *)local_e8 = v4;
    *(uint64_u *)&local_158[104] = v9;
    *(uint64_u *)&local_d8[16] = sub_144e4c850(v2->f0x58_32, v2->f0x84_8);
    *(uint64_u *)&local_a0[16] = v4;
    v11 = (v3 & 0xffffffffffffff00) | ((uint8_t)a2 | a3);
    if (v8) {
        v12 = 0;
        v13 = v3;
    } else {
        v14 = *(uint64_u *)&local_a0[64];
        v15 = a1->f0x10_64;
        v16 = 0;
        v13 = v3;
        v12 = 0;
        do {
            v17 = v16 << 3;
            v18 = *(ptr_u *)(v15 + v17);
            if (v18 == NULL) goto continue_b42;
            if ((*(uint8_t *)(v18 + 110) & 1) == 0 && *(uint8_t *)(v18 + 109) >= 240) {
                v19 = (uint32_t)*(uint8_t *)(v18 + 108) & 0xf;
                if (v19 == 4) {
                    v20 = 0;
                    goto L_b32;
                }
                if (v19 == 3) goto L_1437e3097;
                v15 = v19;
            }
            if ((*(uint8_t *)(v18 + 78) & 1) == 0 && *(uint8_t *)(v18 + 77) >= 240) {
                v21 = (uint32_t)*(uint8_t *)(v18 + 76) & 0xf;
                if (v21 == 3) goto L_1437e3097;
                if (v21 == 4) {
                    v20 = 0;
                    goto L_b32;
                }
                v15 = v21;
            }
            if ((*(uint8_t *)(v18 + 46) & 1) == 0 && *(uint8_t *)(v18 + 45) >= 240) {
                v22 = (uint32_t)*(uint8_t *)(v18 + 44) & 0xf;
                if (v22 == 3) goto L_1437e3097;
                if (v22 == 4) {
                    v20 = 0;
                    goto L_b32;
                }
                v15 = v22;
            }
            v20 = 1;
            goto L_b32;
        L_1437e3097:
            v23 = *(uint8_t *)(v18 + 150);
            v24 = v18 + 152;
            v25 = *(uint8_t *)v24;
            v11 = v23 < 2 ? 1 : (uint32_t)(uint8_t)v11;
            v13 = v23 == 1 ? (uint32_t)v23 : (uint32_t)(uint8_t)v13;
            if ((v25 & 4) == 0) {
                if (v23 > 5 || !(((uint32_t)39 >> ((uint32_t)v23 & 0x1f)) & 1)) {
                    *(uint8_t *)v24 = v25 & 0xeb;
                    v12 = (v12 & 0xffffffffffffff00) | 1;
                    goto L_b36;
                }
                *(uint8_t *)v24 = v25 | 8;
                v26 = *(uint64_u *)(a1->f0x10_64 + v17) + 152;
                *(uint8_t *)v26 = *(uint8_t *)v26 & 0xef;
                v12 = (v12 & 0xffffffffffffff00) | 1;
                goto L_b36;
            L_b32:
                if ((uint8_t)a2 != 0) {
                    v27 = *(uint8_t *)(v18 + 150);
                    v11 = v27 < 2 ? 1 : (uint32_t)(uint8_t)v11;
                    v13 = v27 == 1 ? 1 : (uint32_t)(uint8_t)v13;
                }
                if (v20 != 0) {
                    v28 = v18 + 152;
                    *(uint8_t *)v28 = *(uint8_t *)v28 | 0x10;
                    v29 = *(uint64_u *)(a1->f0x10_64 + v17) + 152;
                    *(uint8_t *)v29 = *(uint8_t *)v29 & 0xf7;
                }
            }
        L_b36:
            v15 = a1->f0x10_64;
            v30 = *(ptr_u *)(v15 + v17);
            if ((*(uint8_t *)(v30 + 108) & 0xf) == 3) {
                *(uint8_t *)(v30 + 111) = 1;
            }
            if ((*(uint8_t *)(v30 + 76) & 0xf) == 3) {
                *(uint8_t *)(v30 + 79) = 1;
            }
            if ((*(uint8_t *)(v30 + 44) & 0xf) == 3) {
                *(uint8_t *)(v30 + 47) = 1;
            }
        continue_b42:
            v16 = v16 + 1;
        } while (v14 != v16);
    }
    v31 = a1->f0x1c_32;
    if (v31 != 0) {
        v32 = (void *)a1->f0x20_64;
        v33 = 0;
        v34 = v31;
        do {
            v35 = v33 << 3;
            v36 = *(ptr_u *)(v32 + v35);
            if (v36 == NULL) goto continue_b55;
            v37 = *(uint8_t *)(v36 + 12);
            if ((~v37 & 0xf) != 0) goto continue_b55;
            v38 = (uint32_t)v37 & 0xfffffff0;
            if (v38 == 32) {
                v39 = v36 + 13;
                *(uint8_t *)v39 = *(uint8_t *)v39 & 0xfe;
                v40 = *(uint64_u *)(a1->f0x20_64 + v35) + 13;
                *(uint8_t *)v40 = *(uint8_t *)v40 | 2;
            } else if (v38 == 48) {
                v41 = v36 + 13;
                *(uint8_t *)v41 = *(uint8_t *)v41 | 1;
                v42 = *(uint64_u *)(a1->f0x20_64 + v35) + 13;
                *(uint8_t *)v42 = *(uint8_t *)v42 & 0xfd;
            }
            v32 = (void *)a1->f0x20_64;
            v34 = a1->f0x1c_32;
            v12 = (*(uint8_t *)(*(uint64_u *)(v32 + v35) + 13) & 1) != 0 ? 1 : (uint32_t)(uint8_t)v12;
        continue_b55:
            v33 = v33 + 1;
        } while (v33 < v34);
    }
    if (a5 == 0) {
        v43 = *(ptr_u *)&g_14a210cb0;
        *(ptr_u *)local_1b8 = local_158;
        *(ptr_u *)local_158 = a1;
        *(ptr_u *)&local_1b8[8] = (void *)sub_1437e4350;
        *(uint128_t *)local_5d8 = 0;
        *(uint32_u *)&local_5d8[24] = 4;
        *(uint64_u *)local_5b8 = 0;
        *(uint64_u *)&local_5d8[16] = 0x500000010;
        *(uint32_u *)&local_5d8[8] = 12;
        *(ptr_u *)&local_1b8[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_1b8[24] = (void *)sub_140004380;
        ((void (*)(FD_ANYARGS))sub_1400548c0)(v43, local_d8, local_1b8, local_5d8,   &v44);
    } else {
        ((void (*)(FD_ANYARGS))sub_1437e4360)(a1,   &v44);
    }
    v45 = *(uint64_u *)&local_a0[64];
    v46 = (v44 & 0xffffffffffffff00) | 1;
    *(uint32_u *)&local_a0[36] = v11;
    *(uint8_t *)&local_a0[62] = a3;
    *(uint32_u *)&local_a0[28] = v12;
    *(uint8_t *)&local_a0[95] = a2;
    *(uint128_t *)local_d8 = 0;
    v47 = (__clobbered_rdx & 0xffffffffffffff00) | (a1->f0xda_8 ^ 1);
    if (*(uint32_u *)&local_a0[16] == 0) {
        *(uint32_u *)&local_a0[76] = v46;
        v48 = 0;
    } else {
        *(uint32_u *)&local_a0[76] = v46;
        v11 = 0;
        v48 = 0;
        do {
            v49 = v11 << 3;
            v50 = *(ptr_u *)(a1->f0x10_64 + v49);
            if (v50 == NULL) goto continue_b150;
            if ((v50->f0x98_8 & 4) != 0) goto continue_b150;
            v51 = v50->f0x6d_8;
            v52 = (void *)v50 + 16;
            v53 = (void *)v50 + 80;
            *(uint32_u *)&local_a0[84] = v13;
            v54 = (v51 < 240) | v50->f0x6e_8;
            v3 = (v3 & 0xffffffffffffff00) | v54;
            v55 = (v54 & 1) != 0;
            if (v55 || (v50->f0x6c_8 & 0xf) != 3) {
                if ((v50->f0x4e_8 & 1) != 0 || v50->f0x4d_8 < 240 || (v50->f0x4c_8 & 0xf) != 3) {
                    if ((v50->f0x2e_8 & 1) != 0 || v50->f0x2d_8 < 240 || (v50->f0x2c_8 & 0xf) != 3) {
                        v56 = NULL;
                    } else {
                        v56 = v52;
                    }
                } else {
                    v56 = (void *)v50 + 48;
                }
            } else {
                v56 = v53;
            }
            v57 = v50->f0x96_8;
            if (v57 > 6) {
                v13 = *(uint32_u *)&local_a0[84];
            } else {
                v58 = *(int32_u *)(g_146758f70 + ((uint64_t)v57 << 2)) + (uint64_t)g_146758f70;
                switch ((uint64_t)v57) {
                case 0:
                    *(uint32_u *)&local_a0[88] = v47;
                    *(uint64_u *)&local_a0[40] = v48;
                    if (v56 != NULL) {
                        v59 = v56->f0x18_32;
                        if ((~v59 & 0x3fffff) != 0) {
                            v60 = sub_14003b530(&g_14a92e7d0, v59);
                            if (v60 != 0) {
                                v61 = *(uint64_u *)v60;
                                if (v61 != 0) goto L_b127;
                            }
                        }
                    }
                    if (v55 || (v50->f0x6c_8 & 0xf) != 4) {
                        if ((v50->f0x4e_8 & 1) != 0 || v50->f0x4d_8 < 240 || (v50->f0x4c_8 & 0xf) != 4) {
                            if ((v50->f0x2e_8 & 1) != 0) {
                                v61 = 0;
                                goto L_b127;
                            }
                            if (v50->f0x2d_8 < 240) {
                                v61 = 0;
                                goto L_b127;
                            }
                            if ((v50->f0x2c_8 & 0xf) != 4) {
                                v61 = 0;
                                goto L_b127;
                            }
                            v53 = v52;
                        } else {
                            v53 = (void *)v50 + 48;
                        }
                    }
                    v62 = v53->f0x18_32;
                    if ((~v62 & 0x3fffff) == 0) {
                        v61 = 0;
                    } else {
                        v63 = sub_14003b530(&g_14a92e7d0, v62);
                        if (v63 == 0) {
                            v61 = 0;
                        } else {
                            v61 = *(uint64_u *)v63;
                        }
                    }
                L_b127:
                    v64 = *(uint32_u *)&local_a0[76];
                    *(uint32_u *)&local_a0[76] = ((uint64_t)v64 & 0xffffffffffffff00) | ((uint8_t)v64 & (v61 != 0));
                    v65 = sub_140438a40(a1, v50);
                    v66 = *(uint64_u *)&local_a0[40];
                    v47 = *(uint32_u *)&local_a0[88];
                    v45 = *(uint64_u *)&local_a0[64];
                    v13 = *(uint32_u *)&local_a0[84];
                    v48 = (v66 & 0xffffffffffffff00) | ((uint8_t)v66 | (uint8_t)v65);
                    break;
                case 1:
                    *(uint32_u *)&local_a0[88] = v47;
                    if (v56 != NULL) {
                        v67 = v56->f0x18_32;
                        if ((~v67 & 0x3fffff) != 0) {
                            *(uint64_u *)&local_a0[40] = v48;
                            v68 = sub_14003b530(&g_14a92e8a0, v67);
                            v48 = *(uint64_u *)&local_a0[40];
                            if (v68 != 0 && *(uint64_u *)v68 != 0) goto L_b134;
                        }
                    }
                    v13 = *(uint32_u *)&local_a0[84];
                    if (v55 || (v50->f0x6c_8 & 0xf) != 4) {
                        if ((v50->f0x4e_8 & 1) != 0 || v50->f0x4d_8 < 240 || (v50->f0x4c_8 & 0xf) != 4) {
                            if ((v50->f0x2e_8 & 1) != 0 || v50->f0x2d_8 < 240 || (v50->f0x2c_8 & 0xf) != 4) {
                                *(uint32_u *)&local_a0[76] = 0;
                                goto L_b146;
                            }
                            v53 = v52;
                        } else {
                            v53 = (void *)v50 + 48;
                        }
                    }
                    v69 = v53->f0x18_32;
                    if ((~v69 & 0x3fffff) == 0) {
                        *(uint32_u *)&local_a0[76] = 0;
                        v70 = sub_140438a40(a1, v50);
                        v47 = *(uint32_u *)&local_a0[88];
                        v45 = *(uint64_u *)&local_a0[64];
                        v48 = (v48 & 0xffffffffffffff00) | ((uint8_t)v48 | (uint8_t)v70);
                        break;
                    }
                    v71 = sub_14003b530(&g_14a92e8a0, v69);
                    if (v71 == 0) {
                        *(uint32_u *)&local_a0[76] = 0;
                        goto L_b146;
                    }
                    if (*(uint64_u *)v71 == 0) {
                        v13 = *(uint32_u *)&local_a0[84];
                        *(uint32_u *)&local_a0[76] = 0;
                        goto L_b146;
                    }
                    v56 = v53;
                L_b134:
                    if ((v56->f0x1c_8 & 0xf) != 3) {
                        v13 = *(uint32_u *)&local_a0[84];
                    } else {
                        v13 = *(uint32_u *)&local_a0[84];
                        if (v55 || (v50->f0x6c_8 & 0xf) != 4) {
                            if ((v50->f0x4e_8 & 1) != 0 || v50->f0x4d_8 < 240 || (v50->f0x4c_8 & 0xf) != 4) {
                                if ((v50->f0x2e_8 & 1) == 0 && v50->f0x2d_8 >= 240 && (v50->f0x2c_8 & 0xf) == 4) goto L_b146;
                                v13 = (v13 & 0xffffffffffffff00) | 1;
                                v72 = sub_140438a40(a1, v50);
                                v47 = *(uint32_u *)&local_a0[88];
                                v45 = *(uint64_u *)&local_a0[64];
                                v48 = (v48 & 0xffffffffffffff00) | ((uint8_t)v48 | (uint8_t)v72);
                                break;
                            }
                        }
                    }
                    v73 = sub_140438a40(a1, v50);
                    v47 = *(uint32_u *)&local_a0[88];
                    v45 = *(uint64_u *)&local_a0[64];
                    v48 = (v48 & 0xffffffffffffff00) | ((uint8_t)v48 | (uint8_t)v73);
                    break;
                L_b146:
                    v74 = sub_140438a40(a1, v50);
                    v47 = *(uint32_u *)&local_a0[88];
                    v45 = *(uint64_u *)&local_a0[64];
                    v48 = (v48 & 0xffffffffffffff00) | ((uint8_t)v48 | (uint8_t)v74);
                    break;
                case 2: case 3: case 4: case 5:
                    if (v56 != NULL) {
                        v75 = v56->f0x1c_8;
                        goto L_b77;
                    }
                    v13 = *(uint32_u *)&local_a0[84];
                    break;
                case 6:
                    v76 = *(uint8_t *)&local_a0[95] ^ 1;
                    if (((v56 != NULL) | v76) != 0) {
                        if (v56 == NULL) {
                            v13 = *(uint32_u *)&local_a0[84];
                            break;
                        }
                        v52 = v56;
                    } else if ((v50->f0x2e_8 & 1) != 0 || v50->f0x2d_8 < 240 || (v50->f0x2c_8 & 0xf) != 4) {
                        if ((v50->f0x4e_8 & 1) != 0 || v50->f0x4d_8 < 240 || (v50->f0x4c_8 & 0xf) != 4) {
                            if (v55) {
                                v13 = *(uint32_u *)&local_a0[84];
                                break;
                            }
                            if ((v50->f0x6c_8 & 0xf) != 4) {
                                v13 = *(uint32_u *)&local_a0[84];
                                break;
                            }
                            v52 = v53;
                        } else {
                            v52 = (void *)v50 + 48;
                        }
                    }
                    v3 = (uint32_t)v47;
                    if ((((v52->f0x1c_8 & 0xf) != 3) & v76) != 0) {
                        v75 = v52->f0x1c_8;
                        v56 = v52;
                        v47 = v3;
                        goto L_b77;
                    }
                    v77 = (struct s_1437e2e60_33 *)a1->f0x80_64;
                    VCALL(v77, 21)(v77, v47, v45);
                    v78 = sub_144d9fa40(*(uint32_u *)(a1->f0x80_64 + 156));
                    v45 = *(uint64_u *)&local_a0[64];
                    if (v78 == 0) {
                        v75 = v52->f0x1c_8;
                        v56 = v52;
                        v47 = v3;
                        goto L_b77;
                    }
                    v79 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
                    v80 = (void *)(v78 + v79);
                    v81 = *(uint8_t *)(v80 + 24);
                    if (v81 != 30) {
                        v82 = v81;
                    } else {
                        v83 = *(uint8_t *)(v80 + 25);
                        if (v83 != 30) {
                            v82 = v83;
                        } else {
                            v84 = *(uint8_t *)(v80 + 26);
                            if (v84 != 30) {
                                v82 = v84;
                            } else {
                                v85 = *(uint8_t *)(v80 + 27);
                                if (v85 != 30) {
                                    v82 = v85;
                                } else {
                                    v86 = *(uint8_t *)(v80 + 28);
                                    if (v86 != 30) {
                                        v82 = v86;
                                    } else {
                                        v87 = *(uint8_t *)(v80 + 29);
                                        if (v87 == 30) {
                                            v75 = v52->f0x1c_8;
                                            v56 = v52;
                                            v47 = v3;
                                            goto L_b77;
                                        }
                                        v82 = v87;
                                    }
                                }
                            }
                        }
                    }
                    v88 = *(uint64_u *)(v78 + ((uint64_t)v82 << 3) + 160);
                    if (v88 == 0) {
                        v75 = v52->f0x1c_8;
                        v56 = v52;
                        v47 = v3;
                        goto L_b77;
                    }
                    sub_1437e46b0(v88, *(uint64_u *)(a1->f0x10_64 + v49), v52, local_d8);
                    v45 = *(uint64_u *)&local_a0[64];
                    v75 = v52->f0x1c_8;
                    v56 = v52;
                    v47 = v3;
                    goto L_b77;
                default:
                    __unreachable();
                }
            }
        L_b148:
            if (((uint8_t)v47 & 1) == 0) goto continue_b150;
            v89 = *(ptr_u *)(a1->f0x10_64 + v49);
            v47 = (*(uint8_t *)(v89 + 108) & 0xe) == 2 ? 0 : ((*(uint8_t *)(v89 + 76) & 0xe) == 2 ? 0 : ((*(uint8_t *)(v89 + 44) & 0xe) == 2 ? 0 : (uint32_t)(uint8_t)v47));
            goto continue_b150;
        L_b77:
            if ((v75 & 0xf) != 3) {
                v13 = *(uint32_u *)&local_a0[84];
                goto L_b148;
            }
            v56->f0x1c_8 = (v75 & 0xf0) | 4;
            *(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + v49) + 8) = v56;
            v48 = (v48 & 0xffffffffffffff00) | 1;
            v13 = *(uint32_u *)&local_a0[84];
            goto L_b148;
        continue_b150:
            v11 = v11 + 1;
        } while (v45 != v11);
    }
    v90 = a1->f0x1c_32;
    *(uint32_u *)&local_a0[88] = v47;
    if (v90 == 0) {
        v91 = *(uint8_t *)&local_a0[95];
    } else {
        v92 = (void *)a1->f0x20_64;
        v91 = *(uint8_t *)&local_a0[95];
        v93 = 0;
        do {
            v94 = *(uint64_u *)(v92 + v93) + 12;
            v95 = *(uint8_t *)v94;
            v96 = v95 >> 4;
            if (v96 == 4) goto continue_b165;
            if (v96 != 3) {
                *(uint32_u *)&local_a0[88] = 0;
            } else {
                *(uint8_t *)v94 = (v95 & 0xf) | 0x40;
                v48 = (v48 & 0xffffffffffffff00) | 1;
            }
        continue_b165:
            v93 = v93 + 8;
        } while ((uint64_t)v90 << 3 != v93);
    }
    v97 = *(uint32_u *)&local_a0[88];
    v98 = (uint8_t)v97 & 1;
    a1->f0xd9_8 = v98;
    if (v98 != 0) {
        a1->f0xe1_8 = 0;
    }
    v99 = a5;
    *(uint64_u *)&local_a0[40] = v48;
    if (v99 == 0) {
        v100 = *(ptr_u *)&g_14a210cb0;
        *(ptr_u *)local_158 = a1;
        *(ptr_u *)local_198 = local_158;
        *(uint8_t *)&local_158[8] = v98;
        *(ptr_u *)&local_198[8] = (void *)sub_1437e4b00;
        *(uint128_t *)local_5d8 = 0;
        *(uint32_u *)&local_5d8[24] = 4;
        *(uint64_u *)local_5b8 = 0;
        *(uint64_u *)&local_5d8[16] = 0x500000010;
        *(uint32_u *)&local_5d8[8] = 12;
        *(ptr_u *)&local_198[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_198[24] = (void *)sub_140004380;
        sub_1400548c0(v100, local_ac, local_198, local_5d8);
    } else {
        sub_1437e4b20(a1->f0x80_64, ((uint64_t)v97 & 0xffffffffffffff00) | v98);
    }
    v101 = *(ptr_u *)&local_a0[48];
    v102 = *(uint64_u *)&local_a0[64];
    v103 = *(uint32_u *)&local_a0[88];
    if (a1->f0xd9_8 == 1) {
        v104 = a1->f0x70_64;
        if (v104 != 0) {
            ((fn_t)v104)(a1->f0x80_64, v103);
            v101 = *(ptr_u *)&local_a0[48];
            v102 = *(uint64_u *)&local_a0[64];
            v103 = *(uint32_u *)&local_a0[88];
        }
    }
    if ((*(uint8_t *)&local_a0[76] & 1) != 0 || ((uint8_t)v13 & 1) != 0) {
        if (*(uint32_u *)&local_a0[16] == 0) {
            v105 = 0;
            v106 = __clobbered_r8;
        } else {
            v107 = *(uint32_u *)&local_a0[36];
            *(uint32_u *)&local_a0[84] = v13;
            *(uint32_u *)&local_a0[32] = 0;
            *(uint64_u *)&local_ac[4] = 0;
            v108 = ((uint8_t)v107 ^ 1) | *(uint8_t *)&local_a0[83];
            *(uint8_t *)&local_a0[61] = (uint8_t)v13 | (uint8_t)v107;
            v109 = 0;
            v106 = __clobbered_r8;
            do {
                v110 = v109 << 3;
                v111 = a1->f0x10_64 + v110;
                v112 = *(ptr_u *)v111;
                if (v112 == NULL) goto continue_b236;
                v113 = v112->f0x98_8;
                v114 = (v3 & 0xffffffffffffff00) | v113;
                if ((v113 & 4) != 0) {
                    v3 = v114;
                    goto continue_b236;
                }
                if ((v112->f0x6e_8 & 1) != 0 || v112->f0x6d_8 < 240 || (v112->f0x6c_8 & 0xf) != 4) {
                    if ((v112->f0x4e_8 & 1) != 0 || v112->f0x4d_8 < 240 || (v112->f0x4c_8 & 0xf) != 4) {
                        if ((v112->f0x2e_8 & 1) != 0 || v112->f0x2d_8 < 240 || (v112->f0x2c_8 & 0xf) != 4) {
                            v3 = v114;
                            goto continue_b236;
                        }
                        v115 = (void *)v112 + 16;
                    } else {
                        v115 = (void *)v112 + 48;
                    }
                } else {
                    v115 = (void *)v112 + 80;
                }
                v116 = v112->f0x96_8;
                if (v116 != 1) {
                    if ((((v116 != 0) | v108) & 1) != 0) {
                        v3 = v114;
                        goto continue_b236;
                    }
                    v117 = v115->f0x18_32;
                    if ((~v117 & 0x3fffff) != 0) {
                        v118 = sub_14003b530(&g_14a92e7d0, v117);
                        if (v118 == 0) {
                            v119 = NULL;
                        } else {
                            v119 = *(ptr_u *)v118;
                        }
                        v106 = __clobbered_r8;
                        v102 = *(uint64_u *)&local_a0[64];
                        v101 = *(ptr_u *)&local_a0[48];
                    } else {
                        v119 = NULL;
                    }
                    v103 = *(uint32_u *)&local_a0[88];
                    if (v119->f0xc8_64 == 0) {
                        v3 = v114;
                        v91 = *(uint8_t *)&local_a0[95];
                        goto continue_b236;
                    }
                    *(ptr_u *)&local_5d8[16] = local_5b8;
                    *(uint64_u *)local_5d8 = 16;
                    v120 = *(uint64_u *)(g_148fe6dc8 + (int64_t)(int32_t)a1->f0x0_32 * 584);
                    if (v120 == 0) {
                        v3 = v114;
                        v91 = *(uint8_t *)&local_a0[95];
                        goto continue_b236;
                    }
                    v121 = *(ptr_u *)v111;
                    *(uint8_t *)&local_a0[63] = v108;
                    v3 = v121->f0x88_64;
                    ((fn_t)v120)(v121->f0x80_32, local_5d8);
                    v122 = *(uint32_u *)&local_5d8[4];
                    v123 = *(ptr_u *)&local_5d8[16];
                    *(uint64_u *)&local_a0[16] = v122;
                    if (v122 != 0) {
                        *(uint64_u *)&local_a0[16] = *(uint64_u *)&local_a0[16] << 6;
                        v124 = 0;
                        v125 = 0;
                        do {
                            v126 = *(uint32_u *)(v123 + v124);
                            v127 = v119->f0xc8_64;
                            *(uint8_t *)(v7 - 16) = v125;
                            sub_14269a9a0(local_158, v127, v126, v3, __unset(stack_28));
                            v128 = *(uint32_u *)&local_a0[4];
                            v129 = *(v256_u *)local_158;
                            v130 = *(v256_u *)&local_158[32];
                            v131 = *(v256_u *)&local_158[64];
                            v132 = *(ptr_u *)&local_a0[8];
                            *(uint32_u *)&local_a0[4] = v128 + 1;
                            v133 = v132 + (uint64_t)v128 * 104;
                            *(v256_u *)v133 = v129;
                            *(v256_u *)(v133 + 32) = v130;
                            *(v256_u *)(v133 + 64) = v131;
                            *(uint64_u *)(v133 + 96) = *(uint64_u *)&local_158[96];
                            sub_1437e4b40(*(uint8_t *)(a1->f0x80_64 + 48), v133, 0);
                            v124 = v124 + 64;
                            v125 = v125 + 1;
                        } while (*(uint64_u *)&local_a0[16] != v124);
                        v108 = (uint8_t)(uint64_t)v123;
                        v123 = *(ptr_u *)&local_5d8[16];
                    }
                    v101 = *(ptr_u *)&local_a0[48];
                    v102 = *(uint64_u *)&local_a0[64];
                    v103 = *(uint32_u *)&local_a0[88];
                    v108 = *(uint8_t *)&local_a0[63];
                    *(uint32_u *)&local_5d8[4] = 0;
                    if ((void *)local_5b8 == v123) {
                        v106 = __clobbered_r8;
                        v91 = *(uint8_t *)&local_a0[95];
                        goto continue_b236;
                    }
                    if (v123 == NULL) {
                        v106 = __clobbered_r8;
                        v91 = *(uint8_t *)&local_a0[95];
                        goto continue_b236;
                    }
                    sub_144d9c130(v123);
                    v134 = v7 - 32;
                    v102 = *(uint64_u *)&local_a0[64];
                    v7 = v134 + 32;
                    v101 = *(ptr_u *)&local_a0[48];
                    v106 = __clobbered_r8;
                    v103 = *(uint32_u *)&local_a0[88];
                } else {
                    if ((*(uint8_t *)&local_a0[61] & 1) == 0) {
                        v3 = v114;
                        goto continue_b236;
                    }
                    v135 = v115->f0x18_32;
                    if ((~v135 & 0x3fffff) != 0) {
                        v136 = sub_14003b530(&g_14a92e8a0, v135);
                        if (v136 == 0) {
                            v119 = NULL;
                        } else {
                            v119 = *(ptr_u *)v136;
                        }
                        v101 = *(ptr_u *)&local_a0[48];
                        v106 = __clobbered_r8;
                        v102 = *(uint64_u *)&local_a0[64];
                    } else {
                        v119 = NULL;
                    }
                    if (*(uint64_u *)&local_d8[16] == 0) {
                        v103 = *(uint32_u *)&local_a0[88];
                    } else {
                        v137 = (struct s_1437e2e60_49 *)v119->f0x18_64;
                        v138 = (struct s_1437e2e60_50 *)v137->f0x18_64;
                        if (v138 == NULL) {
                            v103 = *(uint32_u *)&local_a0[88];
                        } else if ((*(uint8_t *)&local_a0[84] & 1) == 0) {
                            v103 = *(uint32_u *)&local_a0[88];
                        } else {
                            v139 = *(uint32_u *)&local_a0[32];
                            if (v139 != 0) {
                                v106 = (uint64_t)v139 << 3;
                                v140 = 0;
                                do {
                                    if (*(uint64_u *)(v101 + v140) == (uint64_t)v137) {
                                        v103 = *(uint32_u *)&local_a0[88];
                                        goto L_b221;
                                    }
                                    v140 = v140 + 8;
                                } while (v106 != v140);
                            }
                            if ((v113 & 1) != 0) {
                                v106 = 0;
                            } else {
                                v112->f0x78_32 = v138->f0x64_32;
                                v141 = *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + v110) + 112);
                                if (v141 != 0) {
                                    v106 = v141;
                                } else {
                                    v106 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_d8[16] + 24) + 24) + 40) + 28);
                                }
                            }
                            v142 = *(uint64_u *)&local_ac[4];
                            *(uint32_u *)&local_a0[32] = *(uint32_u *)&local_a0[32] + 1;
                            v143 = v142 + 1;
                            *(uint32_u *)(*(uint64_u *)&local_158[104] + ((uint64_t)(uint32_t)v142 << 2)) = v106;
                            if (v101 == NULL) {
                                *(uint64_u *)&local_ac[4] = v143;
                                v103 = *(uint32_u *)&local_a0[88];
                            } else {
                                *(ptr_u *)(v101 + ((uint64_t)v139 << 3)) = v137;
                                *(uint64_u *)&local_ac[4] = v143;
                                v103 = *(uint32_u *)&local_a0[88];
                            }
                        }
                    }
                L_b221:
                    v144 = v113 | v108;
                    v3 = (v3 & 0xffffffffffffff00) | v144;
                    if ((v144 & 1) == 0) {
                        v145 = (struct s_1437e2e60_56 *)v119->f0x10_64;
                        if (v145 == NULL && v119->f0x38_64 == 0) {
                            v91 = *(uint8_t *)&local_a0[95];
                            goto continue_b236;
                        }
                        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, v145->f0x18_64,   &v146);
                        sub_140c531b0(local_5d8, v119, v146, 0);
                        v147 = *(uint32_u *)&local_a0[4];
                        v148 = *(v256_u *)local_5d8;
                        v149 = *(v256_u *)local_5b8;
                        v150 = *(v256_u *)&local_5b8[32];
                        v151 = *(ptr_u *)&local_a0[8];
                        *(uint32_u *)&local_a0[4] = v147 + 1;
                        v152 = v151 + (uint64_t)v147 * 104;
                        *(v256_u *)v152 = v148;
                        *(v256_u *)(v152 + 32) = v149;
                        *(v256_u *)(v152 + 64) = v150;
                        *(uint64_u *)(v152 + 96) = *(uint64_u *)&local_5b8[64];
                        sub_1437e4b40(*(uint8_t *)(a1->f0x80_64 + 48), v152, v119);
                        v153 = v7 - 32;
                        v102 = *(uint64_u *)&local_a0[64];
                        v7 = v153 + 32;
                        v101 = *(ptr_u *)&local_a0[48];
                        v106 = __clobbered_r8;
                        v103 = *(uint32_u *)&local_a0[88];
                        v91 = *(uint8_t *)&local_a0[95];
                        goto continue_b236;
                    }
                }
                v91 = *(uint8_t *)&local_a0[95];
            continue_b236:
                v109 = v109 + 1;
            } while (v109 != v102);
            v13 = *(uint32_u *)&local_a0[84];
            *(uint32_u *)&local_c0[4] = *(uint32_u *)&local_a0[32];
            v105 = *(uint64_u *)&local_ac[4];
        }
        *(uint32_u *)&local_e8[4] = v105;
    } else {
        v106 = __clobbered_r8;
    }
    if (((uint8_t)v103 & 1) != 0) {
        v154 = a1->f0xbc_32;
        a1->f0xc4_32 = v154;
        v155 = a1->f0x68_64;
        if (v155 != 0) {
            ((fn_t)v155)(a1->f0x80_64, v154);
        }
        v156 = sub_144e34680(*(uint32_u *)(a1->f0x80_64 + 156));
        if (v156 == 0) {
            v106 = __clobbered_r8;
        } else {
            sub_1437e4d80(v156 + 16, a1);
            v106 = __clobbered_r8;
        }
    }
    if (*(uint8_t *)(g_148fe6dac + (int64_t)(int32_t)a1->f0x0_32 * 584) != 1) {
        v157 = 0;
        v158 = *(uint64_u *)&local_a0[40];
    } else {
        v158 = *(uint64_u *)&local_a0[40];
        if ((*(uint8_t *)&local_a0[76] & 1) == 0) {
            v159 = v91;
        } else {
            v159 = ((uint8_t)v13 | v91) & 1;
        }
        if (v159 != 0) {
            v160 = sub_1437e4db0(a1, local_c0, local_e8);
            v161 = *(uint8_t *)&local_a0[36];
            v162 = (uint8_t)v160 != 0 ? v161 : (*(uint8_t *)&local_a0[83] != 0 ? v161 : (uint32_t)*(uint8_t *)&local_a0[62]);
            if ((uint8_t)v160 == 0) {
                *(uint32_u *)&local_a0[36] = v162;
                v106 = __clobbered_r8;
                v157 = 0;
                v158 = *(uint64_u *)&local_a0[40];
            } else {
                v157 = 1;
                v163 = *(uint64_u *)(g_148fe6db8 + (int64_t)(int32_t)a1->f0x0_32 * 584);
                if (v163 == 0) {
                    v106 = __clobbered_r8;
                    v158 = *(uint64_u *)&local_a0[40];
                } else {
                    ((fn_t)v163)(a1, a1->f0x80_64);
                    v106 = __clobbered_r8;
                    v158 = *(uint64_u *)&local_a0[40];
                }
            }
        } else {
            v157 = 0;
        }
    }
    if (a1->f0xd9_8 == 1) {
        sub_1437e5000(a1, (uint8_t)v13 & 1);
        v158 = *(uint64_u *)&local_a0[40];
        v106 = __clobbered_r8;
    }
    if ((v158 & 1) != 0 || ((uint8_t)v13 & 1) != 0 || (*(uint8_t *)&local_a0[28] & 1) != 0) {
        v164 = (uint8_t)*(uint32_u *)&local_a0[36] | *(uint8_t *)&local_a0[83];
        if (v91 != 0 || (v164 & 1) != 0) {
            v165 = *(uint32_u *)&local_a0[28];
            if ((v164 & *(uint8_t *)(g_148fe6dac + (int64_t)(int32_t)a1->f0x0_32 * 584)) == 1) {
                sub_1405e9d50(a1, local_a0, v106);
            }
            v166 = (struct s_1437e2e60_33 *)a1->f0x80_64;
            v167 = v166->f0x30_8;
            if (v167 == 4) {
                if (*(uint8_t *)(g_148fe6dad + (int64_t)(int32_t)a1->f0x0_32 * 584) != 1) {
                    v168 = 0;
                } else {
                    sub_140ae0b10(v166, 0);
                    v168 = 0;
                }
            } else if (v167 != 2) {
                v168 = 0;
            } else {
                a1->f0xdf_8 = a1->f0xdf_8 | (v157 | (*(uint32_u *)&local_a0[4] != 0));
                v168 = 0x48fe6b01;
            }
        } else {
            v165 = *(uint32_u *)&local_a0[28];
            v168 = 0;
        }
        if ((v165 & 1) != 0 && a1->f0x60_64 != 0) {
            if (a5 == 0) {
                if (a6 == 0) {
                    v169 = *(ptr_u *)&g_14a210cb0;
                    *(ptr_u *)local_178 = local_158;
                    *(ptr_u *)local_158 = a1;
                    *(ptr_u *)&local_178[8] = (void *)sub_1437e51a0;
                    *(uint128_t *)local_5d8 = 0;
                    *(uint32_u *)&local_5d8[24] = 4;
                    *(uint64_u *)local_5b8 = 0;
                    *(uint64_u *)&local_5d8[16] = 0x500000010;
                    *(uint32_u *)&local_5d8[8] = 12;
                    *(ptr_u *)&local_178[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_178[24] = (void *)sub_140004380;
                    sub_1400548c0(v169, local_ac, local_178, local_5d8);
                } else {
                    a1->f0xe9_8 = 1;
                }
            } else {
                sub_1411917b0(a1);
            }
        }
    } else {
        v168 = 0;
    }
    v170 = *(ptr_u *)&local_d8[8];
    v171 = *(uint32_u *)local_d8;
    if (v171 != 0) {
        v172 = 0;
        do {
            v173 = v170 + v172;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
            }
            v174 = v173 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
            }
            v175 = v173 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v176 = v173 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v177 = v173 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
            }
            v178 = v173 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                *(uint8_t *)v178 = 128;
            }
            v179 = v173 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
            }
            v180 = v173 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
            }
            v181 = v173 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
            }
            v182 = v173 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
            }
            v183 = v173 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
            }
            v184 = v173 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
            }
            v185 = v173 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                *(uint8_t *)v185 = 128;
            }
            v186 = v173 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
            }
            v187 = v173 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                *(uint8_t *)v187 = 128;
            }
            v188 = v173 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                *(uint8_t *)v188 = 128;
            }
            v172 = v172 + 272;
        } while ((uint64_t)v171 * 272 != v172);
    }
    if (v170 != NULL) {
        sub_144d9c130(v170);
    }
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2852) = 0;
    return v168;
}

void sub_1437e4350(void *a1)
{
    sub_1437e4360(*(uint64_u *)a1); return;
}

void sub_1437e4360(struct s_1437e4360_0 *a1)
{
    struct s_144f40660_0 *v1;
    uint32_t v2, v6, v9, v12, v19, v27, v35, v40, v44, v48;
    void *v3;
    uint64_t v4, v7, v10, v13, v15, v16, v21, v29, v37, v41, v45, v49;
    struct s_1437e4360_37 *v5;
    struct s_1437e4360_38 *v8;
    struct s_1437e4360_39 *v11;
    struct s_1437e4360_40 *v14;
    struct s_1437e4360_33 *v17, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v33, *v36;
    uint8_t v18, v34, v43;
    struct s_1437e4360_34 *v23;
    struct s_145269840_3 *v25, *v31;
    struct s_1437e4360_35 *v38;
    struct s_145269840_3 *v39, *v42;
    struct s_1437e4360_36 *v46;
    struct s_145269840_3 *v47, *v50;
    uint32_t local_44;

    v1 = *(ptr_u *)(a1->f0x80_64 + 40);
    local_44 = 0;
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    if (v1 == NULL) {
        v3 = (void *)a1->f0x10_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if (v5 == NULL) goto continue_b70;
            if ((v5->f0x98_8 & 4) != 0) goto continue_b70;
            if (v5->f0x6f_8 == 1) {
                if (v5->f0x96_8 != 1) {
                    v5->f0x6f_8 = 0;
                } else {
                    v6 = v5->f0x68_32;
                    if ((~v6 & 0x3fffff) == 0) {
                        v5->f0x6f_8 = 0;
                    } else {
                        v7 = sub_14003b530(&g_14a92e8a0, v6);
                        if (v7 == 0) {
                            v5->f0x6f_8 = 0;
                        } else {
                            v8 = *(ptr_u *)v7;
                            if (v8 == NULL) {
                                v5->f0x6f_8 = 0;
                            } else if (v8->f0x18_64 != 0) {
                                v5->f0x6f_8 = 0;
                            }
                        }
                    }
                }
            }
            if (v5->f0x4f_8 == 1) {
                if (v5->f0x96_8 != 1) {
                    v5->f0x4f_8 = 0;
                } else {
                    v9 = v5->f0x48_32;
                    if ((~v9 & 0x3fffff) == 0) {
                        v5->f0x4f_8 = 0;
                    } else {
                        v10 = sub_14003b530(&g_14a92e8a0, v9);
                        if (v10 == 0) {
                            v5->f0x4f_8 = 0;
                        } else {
                            v11 = *(ptr_u *)v10;
                            if (v11 == NULL) {
                                v5->f0x4f_8 = 0;
                            } else if (v11->f0x18_64 != 0) {
                                v5->f0x4f_8 = 0;
                            }
                        }
                    }
                }
            }
            if (v5->f0x2f_8 != 1) goto continue_b70;
            if (v5->f0x96_8 == 1) {
                v12 = v5->f0x28_32;
                if ((~v12 & 0x3fffff) != 0) {
                    v13 = sub_14003b530(&g_14a92e8a0, v12);
                    if (v13 != 0) {
                        v14 = *(ptr_u *)v13;
                        if (v14 != NULL && v14->f0x18_64 == 0) goto continue_b70;
                    }
                }
            }
            v5->f0x2f_8 = 0;
        continue_b70:
            v4 = v4 + 1;
            if (v2 == v4) {
                return;
            }
        }
    }
    v15 = 0;
    do {
        v16 = v15 << 3;
        v17 = *(ptr_u *)(a1->f0x10_64 + v16);
        if (v17 == NULL) goto continue_b44;
        if ((v17->f0x98_8 & 4) != 0) goto continue_b44;
        if (v17->f0x6f_8 == 1) {
            v18 = v17->f0x96_8;
            if (v18 == 1) {
                v19 = v17->f0x68_32;
                if ((~v19 & 0x3fffff) == 0) {
                    v20 = v17;
                    v17->f0x6f_8 = 0;
                    v17 = v20;
                    goto L_b18;
                }
                v21 = sub_14003b530(&g_14a92e8a0, v19);
                if (v21 == 0) {
                    v22 = v17;
                    v17->f0x6f_8 = 0;
                    v17 = v22;
                    goto L_b18;
                }
                v23 = *(ptr_u *)v21;
                if (v23 == NULL) {
                    v24 = v17;
                    v17->f0x6f_8 = 0;
                    v17 = v24;
                    goto L_b18;
                }
                v25 = (struct s_145269840_3 *)v23->f0x18_64;
                if (v25 == NULL) goto L_b18;
                sub_1452697f0(v1, a1->f0x80_64, v25, &local_44);
                v26 = *(ptr_u *)(a1->f0x10_64 + v16);
            } else {
                if (v18 == 0) {
                    v27 = v17->f0x68_32;
                    if ((~v27 & 0x3fffff) == 0) {
                        v28 = v17;
                        v17->f0x6f_8 = 0;
                        v17 = v28;
                        goto L_b18;
                    }
                    v29 = sub_14003b530(&g_14a92e7d0, v27);
                    if (v29 == 0) {
                        v30 = v17;
                        v17->f0x6f_8 = 0;
                        v17 = v30;
                        goto L_b18;
                    }
                    v31 = *(ptr_u *)v29;
                    if (v31 != NULL) {
                        sub_1452697f0(v1, a1->f0x80_64, v31, &local_44);
                        v32 = *(ptr_u *)(a1->f0x10_64 + v16);
                        v17->f0x6f_8 = 0;
                        v17 = v32;
                        goto L_b18;
                    }
                    v33 = v17;
                    v17->f0x6f_8 = 0;
                    v17 = v33;
                    goto L_b18;
                }
                v26 = v17;
            }
            v17->f0x6f_8 = 0;
            v17 = v26;
        }
    L_b18:
        if (v17->f0x4f_8 == 1) {
            v34 = v17->f0x96_8;
            if (v34 == 1) {
                v35 = v17->f0x48_32;
                if ((~v35 & 0x3fffff) == 0) {
                    v36 = v17;
                } else {
                    v37 = sub_14003b530(&g_14a92e8a0, v35);
                    if (v37 == 0) {
                        v36 = v17;
                    } else {
                        v38 = *(ptr_u *)v37;
                        if (v38 == NULL) {
                            v36 = v17;
                        } else {
                            v39 = (struct s_145269840_3 *)v38->f0x18_64;
                            if (v39 == NULL) goto L_b31;
                            sub_1452697f0(v1, a1->f0x80_64, v39, &local_44);
                            v36 = *(ptr_u *)(a1->f0x10_64 + v16);
                        }
                    }
                }
            } else if (v34 != 0) {
                v36 = v17;
            } else {
                v40 = v17->f0x48_32;
                if ((~v40 & 0x3fffff) == 0) {
                    v36 = v17;
                } else {
                    v41 = sub_14003b530(&g_14a92e7d0, v40);
                    if (v41 == 0) {
                        v36 = v17;
                    } else {
                        v42 = *(ptr_u *)v41;
                        if (v42 != NULL) {
                            sub_1452697f0(v1, a1->f0x80_64, v42, &local_44);
                            v36 = *(ptr_u *)(a1->f0x10_64 + v16);
                        } else {
                            v36 = v17;
                        }
                    }
                }
            }
            v17->f0x4f_8 = 0;
            v17 = v36;
        }
    L_b31:
        if (v17->f0x2f_8 != 1) goto continue_b44;
        v43 = v17->f0x96_8;
        if (v43 == 1) {
            v44 = v17->f0x28_32;
            if ((~v44 & 0x3fffff) != 0) {
                v45 = sub_14003b530(&g_14a92e8a0, v44);
                if (v45 != 0) {
                    v46 = *(ptr_u *)v45;
                    if (v46 != NULL) {
                        v47 = (struct s_145269840_3 *)v46->f0x18_64;
                        if (v47 == NULL) goto continue_b44;
                        sub_1452697f0(v1, a1->f0x80_64, v47, &local_44);
                    }
                }
            }
        } else if (v43 == 0) {
            v48 = v17->f0x28_32;
            if ((~v48 & 0x3fffff) != 0) {
                v49 = sub_14003b530(&g_14a92e7d0, v48);
                if (v49 != 0) {
                    v50 = *(ptr_u *)v49;
                    if (v50 != NULL) {
                        sub_1452697f0(v1, a1->f0x80_64, v50, &local_44);
                    }
                }
            }
        }
        v17->f0x2f_8 = 0;
    continue_b44:
        v15 = v15 + 1;
    } while (v2 != v15);
    return;
}

void sub_1437e46b0(uint64_t a1, struct s_1437e46b0_1 *a2, struct s_1437e46b0_2 *a3, struct s_1437e46b0_3 *a4)
{
    uint32_t v1, v4, v5, v6, v8, v9, v10, v11, v13, v16, v17, v18, v19, v20, v22, v24, v25, v26, v27,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v41, v56, v57, v61, v62;
    uint64_t v2, v28, v39, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v55, v58, v63;
    struct s_1437e46b0_32 *v3;
    void *v7, *v14, *v40, *v51, *v53, *v54, *v59;
    uint8_t v12;
    uint128_t v15, v60;
    struct s_1407dad90_0 *v21;
    struct s_1407dad90_1 *v23;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a3->f0x18_32;
    if ((~v1 & 0x3fffff) == 0) {
        return;
    }
    v2 = sub_14003b530(&g_149251178, v1);
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    v4 = a2->f0x70_32;
    local_68 = a1;
    local_70 = (uint64_t)v3;
    if (v4 == 0 || v3->f0x1a_8 != 2) {
        v5 = v1;
    } else {
        a2->f0x88_64 = (a2->f0x88_64 << 32) | v4;
        v5 = a3->f0x18_32;
    }
    local_78 = v4;
    local_7c = v5;
    for (;;) {
        v6 = a4->f0x0_32;
        v7 = (void *)a4->f0x8_64;
        if (v6 == 0) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = a2->f0x84_32;
            v11 = v6 - 1;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = (v10 >> 7) & v11;
            for (;;) {
                v14 = v7 + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v14 + 16 + (v18 << 4)) != v10) goto continue_1437e47d1;
                        v19 = v6 << 4;
                        v20 = v18 | (v13 << 4);
                        if (v20 != v19) {
                            v21 = (struct s_1407dad90_0 *)local_68;
                            v22 = local_7c;
                            v23 = (struct s_1407dad90_1 *)local_70;
                            v24 = local_78;
                            v25 = v20;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) {
                                    v26 = v25;
                                    goto L_b37;
                                }
                                v27 = v25 + 1;
                                v25 = v27;
                            } while (v19 != v25);
                            v26 = v19;
                        } else {
                            v26 = v19;
                            v22 = local_7c;
                            v24 = local_78;
                            v21 = (struct s_1407dad90_0 *)local_68;
                            v23 = (struct s_1407dad90_1 *)local_70;
                        }
                    L_b37:
                        v28 = v26 >> 4;
                        v29 = v26 & 0xf;
                        goto break_b38;
                    continue_1437e47d1:
                        v30 = (v17 - 1) & v17;
                        v17 = v30;
                    } while (v17 != 0);
                }
                v31 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v31 != 0) break;
                v13 = (v13 + 1) & v11;
            }
            v32 = a4->f0x4_32;
            if (v32 != v6 * 1392 / 100) {
                v33 = ctz32(v31);
                *(uint8_t *)(v14 + v33) = v12;
                a4->f0x4_32 = a4->f0x4_32 + 1;
                v34 = (v13 << 4) | v33;
                v7 = (void *)a4->f0x8_64;
                v35 = a4->f0x0_32 << 4;
                if (v34 != v35) {
                    v21 = (struct s_1407dad90_0 *)local_68;
                    v22 = local_7c;
                    v23 = (struct s_1407dad90_1 *)local_70;
                    v24 = local_78;
                    v36 = v34;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v36 >> 4) * 272 + (v36 & 0xf)))) break;
                        v37 = v36 + 1;
                        if (v35 == v37) {
                            v36 = v35;
                            break;
                        }
                        v36 = v37;
                    }
                } else {
                    v36 = v34;
                    v22 = local_7c;
                    v24 = local_78;
                    v21 = (struct s_1407dad90_0 *)local_68;
                    v23 = (struct s_1407dad90_1 *)local_70;
                }
                v38 = v36 & 0xf;
                v28 = v36 >> 4;
                v39 = (v38 << 4) + (v28 * 272 + (uint64_t)v7);
                *(uint32_u *)(v39 + 16) = a2->f0x84_32;
                *(uint64_u *)(v39 + 20) = 0xffffffff;
                *(uint8_t *)(v39 + 28) = 255;
                v40 = (void *)(v39 + 29);
                *(uint8_t *)v40 = *(uint8_t *)v40 & 0xfc;
                v29 = v38;
                break;
            }
            v8 = v32;
            v9 = v6;
        }
        v41 = v8 << 1;
        v42 = mulhi_u64((uint64_t)(v41 < 17 ? 16 : v41) * 100 + 86, 0x2f149902f149903) - 1;
        v43 = (v42 >> 1) | v42;
        v44 = (v43 >> 2) | v43;
        v45 = (v44 >> 4) | v44;
        v46 = (v45 >> 8) | v45;
        v47 = ((v46 >> 16) | v46) + 1;
        v48 = (v47 >> 4) * 272;
        v49 = sub_144d9c140(16, v48);
        a4->f0x8_64 = v49;
        a4->f0x0_32 = (uint32_t)(v47 >> 4);
        v50 = 0;
        do {
            *(uint64_u *)(v49 + v50) = 0x8080808080808080;
            *(uint64_u *)((void *)(v49 + v50) + 8) = 0x8080808080808080;
            v50 = v50 + 272;
        } while (v48 != v50);
        if (v9 != 0) {
            v51 = v7;
            do {
                v52 = 0;
                do {
                    v53 = v51 + v52;
                    if (sub_overflow_s8(0, *(uint8_t *)v53)) goto continue_b26;
                    v54 = (void *)a4->f0x8_64;
                    v55 = (uint64_t)v51 + 16 + (v52 << 4);
                    v56 = *(uint32_u *)v55;
                    v57 = a4->f0x0_32 - 1;
                    v58 = (v56 >> 7) & v57;
                    for (;;) {
                        v59 = v54 + v58 * 272;
                        v60 = *(uint128_t *)v59;
                        v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                        if (v61 != 0) break;
                        v58 = ((uint32_t)v58 + 1) & v57;
                    }
                    v62 = ctz32(v61);
                    *(uint8_t *)(v59 + v62) = (uint8_t)v56 & 0x7f;
                    *(uint128_u *)(v59 + (v62 << 4) + 16) = *(uint128_u *)v55;
                    *(uint8_t *)v53 = 128;
                continue_b26:
                    v52 = v52 + 1;
                } while (v52 != 16);
                v51 = v51 + 272;
            } while ((uint64_t)v51 != (uint64_t)v9 * 272 + (uint64_t)v7);
        }
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
    }
break_b38:
    v63 = (v29 << 4) + (v28 * 272 + (uint64_t)v7);
    local_60 = 0;
    sub_1407dad90(v21, v23, (void *)a2 + 136, v63 + 20, 0, v24, &local_60, 0, v22, 0);
    a2->f0x78_32 = *(uint32_u *)(v63 + 24);
    return;
}

void sub_1437e4b00(struct s_1437e4b00_0 *a1, uint64_t a2)
{
    sub_1437e4b20(*(uint64_u *)(a1->f0x0_64 + 128), (a2 & 0xffffffffffffff00) | a1->f0x8_8); return;
}

void sub_1437e4b20(struct s_1437e4b20_0 *a1, uint32_t a2)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x28_64;
        if (v1 != NULL) {
            VCALL(v1, 13)(v1, a1, a2); return;
        }
    }
    return;
}

uint8_t sub_1437e4b40(uint8_t a1, void *a2, struct s_1437e4b40_2 *a3)
{
    uint64_t v1, v7, v21;
    struct s_1437e4b40_36 *v2, *v19;
    struct s_1437e4b40_35 *v3;
    uint32_t v4, v5, v8, v10, v12, v22;
    bool v6, v9, v14, v18;
    int64_t v11, v13, v15, v16, v17;
    uint8_t v20;
    struct s_1437e4b40_37 *v23;
    uint64_t local_60;
    uint8_t local_58[16];

    if (a1 != 2) {
        *(uint8_t *)(a2 + 32) = 1;
        if (a3 == NULL) {
            v1 = 0;
            *(uint8_t *)(a2 + 34) = v1;
            return v1;
        }
    } else {
        if (a3 == NULL) {
            sub_1437745a0(a2 + 8, a2 + 16);
            *(uint8_t *)(a2 + 32) = 1;
            v1 = 0;
            *(uint8_t *)(a2 + 34) = v1;
            return v1;
        }
        *(uint128_u *)(a2 + 8) = 0;
        *(uint8_t *)(a2 + 32) = 1;
    }
    if (a3->f0x10_64 == 0) {
        v1 = 0;
        *(uint8_t *)(a2 + 34) = v1;
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2852) != 1) {
        v1 = a3->f0x40_64;
        if (v1 != 0) {
            v2 = *(ptr_u *)v1;
            if (v2 != NULL) {
                v1 = (v1 & 0xffffffffffffff00) | 1;
                if (v2->f0x18_8 != 0) {
                    *(uint8_t *)(a2 + 34) = v1;
                    return v1;
                }
            }
        }
    } else {
        sub_140c95450(sub_141e396a0(), local_58, a3);
        v3 = *(ptr_u *)&local_58[8];
        v4 = v3->f0x0_32;
        for (;;) {
            if ((v4 & 0x1ff0000) == 0) {
                v5 = v3->f0x0_32;
                v6 = v4 == v5;
                v3->f0x0_32 = v6 ? v4 + 1 : v5;
                if (v4 == v5) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = v3->f0x0_32;
                v9 = v4 == v8;
                v3->f0x0_32 = v9 ? v4 + 256 : v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = ((uint32_t)v3->f0x8_64 >> 7) & 0xffffff;
                v11 = v3->f0x8_64;
                v12 = v10;
                while (v12 != 0) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = v3->f0x8_64;
                    } else {
                        v13 = v3->f0x8_64;
                        v14 = v11 == v13;
                        v3->f0x8_64 = v14 ? v11 + -4294967296 : v13;
                        v15 = v14 ? v11 : v13;
                        if (v11 == v15) goto L_b24;
                        v11 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = v3->f0x8_64;
                do {
                    local_60 = v16;
                    for (; v16 <= 4294967295; v16 = local_60) {
                        if ((uint8_t)sub_140006180((void *)v3 + 8, 1, &local_60) != 0) goto L_b24;
                    }
                    v17 = v3->f0x8_64;
                    v18 = v16 == v17;
                    v3->f0x8_64 = v18 ? v16 + -4294967296 : v17;
                    v16 = v18 ? v16 : v17;
                } while (local_60 != (uint64_t)v16);
            L_b24:
                v4 = v7;
            }
        }
        v19 = *(ptr_u *)a3->f0x40_64;
        if (v19 == NULL) {
            sub_140323580(v3);
            ((uint64_t (*)(FD_ANYARGS))sub_141f96920)(sub_141e396a0(), local_58,   &v1);
        } else {
            v20 = v19->f0x18_8;
            sub_140323580(v3);
            ((uint64_t (*)(FD_ANYARGS))sub_141f96920)(sub_141e396a0(), local_58,   &v21);
            v1 = (v21 & 0xffffffffffffff00) | 1;
            if (v20 != 0) {
                *(uint8_t *)(a2 + 34) = v1;
                return v1;
            }
        }
    }
    v22 = a3->f0xb8_32;
    v1 = (v1 & 0xffffffffffffff00) | 1;
    if ((v22 >> 17) & 1 || (v22 >> 16) & 1) {
        *(uint8_t *)(a2 + 34) = v1;
        return v1;
    }
    if (a3->f0xbc_f32 > 0.0f) {
        *(uint8_t *)(a2 + 34) = v1;
        return v1;
    }
    v23 = (struct s_1437e4b40_37 *)a3->f0xa0_64;
    if (v23 == NULL || (v23->f0x2_8 & 2) == 0) {
        v1 = 0;
        *(uint8_t *)(a2 + 34) = v1;
        return v1;
    }
    v1 = ((uint64_t)v23 & 0xffffffffffffff00) | (uint8_t)(v23->f0x98_16 != 0);
    *(uint8_t *)(a2 + 34) = v1;
    return v1;
}

uint64_t sub_1437e4d80(void *a1, struct s_145224180_0 *a2)
{
    struct s_145224180_0 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    if (v1 != a2) {
        if (v1 == NULL) {
            v2 = (uint64_t)a1;
        } else {
            v2 = sub_145224180(v1);
        }
        *(ptr_u *)a1 = a2;
        a1 = (void *)v2;
    }
    return (uint64_t)a1;
}

int32_t sub_1437e4db0(struct s_1437e4db0_0 *a1, struct s_1437e4db0_1 *a2, struct s_1437e4db0_2 *a3)
{
    uint64_t rbp;
    struct s_1437e4db0_32 *v1;
    struct s_1437e4db0_33 *v2;
    struct s_1437e4db0_34 *v3;
    uint32_t v4, v13;
    bool v5;
    struct s_14127c2e0_0 *v6;
    struct s_1437e4db0_35 *v7;
    uint8_t v8, v9;
    struct s_1437e4db0_36 *v10;
    uint64_t v11, v14;
    struct s_1437e52c0_1 *v12;
    struct s_1437e52c0_1 *v15;
    uint8_t local_298[9];
    uint8_t local_288[196];
    uint8_t local_1c0[388];

    v1 = (struct s_1437e4db0_32 *)a1->f0x80_64;
    v2 = (struct s_1437e4db0_33 *)sub_144e258f0(v1);
    v3 = (struct s_1437e4db0_34 *)sub_144d9fa40(v1->f0x9c_32);
    v4 = a2->f0x4_32;
    v5 = v2 == NULL;
    if ((v5 | (v4 == 0)) == 0) {
        *(uint32_u *)&local_1c0[384] = 0;
        *(uint32_u *)&local_288[192] = 0;
        *(v256_u *)&local_288[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_288[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_288[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_288[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_288[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_288 = v256(0, 0, 0, 0);
        sub_1447af200(v4, a2->f0x8_64, a3->f0x8_64, local_1c0, local_288);
        v6 = (struct s_14127c2e0_0 *)sub_14502b780(*(uint32_u *)(a1->f0x80_64 + 156));
        if (v6 != NULL) {
            sub_14127c2e0(v6);
        }
        if (v3 != NULL) {
            sub_14095f180(v3, 0, 0);
            v7 = (struct s_1437e4db0_35 *)sub_144db7870(v3);
            sub_1447af110(v7, local_298, a2->f0x4_32, a2->f0x8_64, a3->f0x8_64);
            v8 = *(uint8_t *)local_298;
            v9 = *(uint8_t *)&local_298[1];
            v10 = (struct s_1437e4db0_36 *)v7->f0x80_64;
            if (v10 == NULL) {
                v11 = (rbp & 0xffffffffffffff00) | (v8 | v9);
            } else {
                v12 = (struct s_1437e52c0_1 *)v10->f0x40_64;
                v11 = (rbp & 0xffffffffffffff00) | (v8 | v9);
                if (v12 != NULL) goto L_b12;
            }
            VCALL(v2, 142)(v2, local_288);
            goto L_b16;
        }
        v12 = (struct s_1437e52c0_1 *)sub_1451e6d40(v2->f0x170_64, v2->f0x1a0_64);
        if (v12 == NULL) {
            VCALL(v2, 142)(v2, local_288);
            v11 = 0;
            return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
        }
        v11 = (uint32_t)sub_140328660(v12, *(uint32_u *)&local_1c0[384], local_1c0, local_288);
    L_b12:
        sub_1437e52c0(a1, v12);
        VCALL(v2, 142)(v2, local_288);
        if (v3 == NULL) {
            return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
        }
    L_b16:
        *(uint8_t *)&local_298[8] = 0;
        v13 = v3->f0x190_32;
        if (v13 == 0) {
            return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
        }
        v14 = 0;
        do {
            if ((*(uint8_t *)((void *)v3 + (v14 << 2) + 445) & 0x10) != 0) {
                sub_144e74b90(*(uint64_u *)((void *)v3 + (v14 << 3) + 160), (__clobbered_rdx & 0xffffffffffffff00) | 12, (__clobbered_r8 & 0xffffffffffffff00) | 255, local_298);
            }
            v14 = v14 + 1;
        } while (v13 != v14);
        return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
    }
    if (!v5) {
        v15 = (struct s_1437e52c0_1 *)sub_144e25940(v2->f0x170_64, v2->f0x1a0_64);
        if (v15 != NULL) {
            sub_1437e52c0(a1, v15);
        }
    }
    v11 = 0;
    return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
}

void sub_1437e5000(struct s_1437e5000_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v11;
    struct s_1437e5000_32 *v4;
    void *v5, *v6, *v8, *v9, *v10;
    struct s_1437e5000_33 *v7;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a1->f0x10_64 + v3);
        if (v4 == NULL) goto continue_b24;
        v5 = (void *)v4->f0x0_64;
        if (v5 == NULL) goto continue_b24;
        if ((v4->f0x98_8 & 4) != 0) goto continue_b24;
        if ((uint8_t)VCALL(v5, 7)(v5)   == 0) {
            v6 = *(ptr_u *)(a1->f0x10_64 + v3);
            if (v6 == NULL) goto continue_b24;
            if ((*(uint8_t *)(v6 + 110) & 1) != 0 || *(uint8_t *)(v6 + 109) < 240 || (*(uint8_t *)(v6 + 108) & 0xf) != 4) {
                if ((*(uint8_t *)(v6 + 78) & 1) != 0 || *(uint8_t *)(v6 + 77) < 240 || (*(uint8_t *)(v6 + 76) & 0xf) != 4) {
                    if ((*(uint8_t *)(v6 + 46) & 1) != 0 || *(uint8_t *)(v6 + 45) < 240 || (*(uint8_t *)(v6 + 44) & 0xf) != 4) goto continue_b24;
                    v7 = v6 + 16;
                } else {
                    v7 = v6 + 48;
                }
            } else {
                v7 = v6 + 80;
            }
            v8 = (void *)v4->f0x0_64;
            VCALL(v8, 4)(v8, a1, a1->f0x80_64, v7->f0x18_32, v4->f0x80_32, v4->f0x84_32, v4->f0x98_8 & 1, a2);
            v9 = (void *)v4->f0x0_64;
            if ((uint8_t)VCALL(v9, 7)(v9)   == 0) goto continue_b24;
        } else {
            if (a2 == 0) goto continue_b24;
            v10 = (void *)v4->f0x0_64;
            VCALL(v10, 5)(v10, a1->f0x80_64);
        }
        v11 = *(uint64_u *)(g_148fe6dd0 + (int64_t)(int32_t)a1->f0x0_32 * 584);
        if (v11 != 0) {
            ((fn_t)v11)(a1->f0x80_64, v4->f0x80_32, v4->f0x84_32, v4->f0x98_8 & 1);
        }
    continue_b24:
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

void sub_1437e51a0(void *a1)
{
    sub_1411917b0(*(uint64_u *)a1); return;
}

void sub_1437e51b0(struct s_1437e51b0_0 *a1, struct s_1437e51b0_1 *a2, struct s_1437e51b0_2 *a3, struct s_1437e51b0_3 *a4, uint64_t a5)
{
    uint64_t rbx;
    uint64_t r11;
    struct s_1437e51b0_34 *v1;
    uint64_t v2, v3, v4, v14, v15, v16;
    struct s_1437e51b0_32 *v5;
    uint8_t v6, v7, v18;
    uint32_t v8, v10, v11, v13, v19, v21;
    void *v9, *v12, *v20, *v22;
    struct s_1437e51b0_33 *v17;

    v1 = (struct s_1437e51b0_34 *)a5;
    if (a1->f0xc_32 != 0) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = a1->f0x10_64 + v3;
            v5 = *(ptr_u *)v4;
            if (v5 == NULL) goto continue_b10;
            v6 = v5->f0x98_8;
            rbx = (rbx & 0xffffffffffffff00) | v6;
            if ((v6 & 8) != 0) {
                v7 = v5->f0x96_8;
                if (v7 <= 5 && ((uint32_t)39 >> ((uint32_t)v7 & 0x1f)) & 1 && (v6 & 4) == 0) {
                    v8 = a2->f0x4_32;
                    v9 = (void *)a2->f0x8_64;
                    v10 = v8 + 1;
                    a2->f0x4_32 = v10;
                    *(uint64_u *)(v9 + ((uint64_t)v8 << 3)) = *(uint64_u *)v4;
                    v5 = *(ptr_u *)(a1->f0x10_64 + v3);
                    rbx = ((uint64_t)v10 & 0xffffffffffffff00) | v5->f0x98_8;
                }
            }
            if (((uint8_t)rbx & 0x10) != 0) {
                v11 = a3->f0x4_32;
                v12 = (void *)a3->f0x8_64;
                v13 = v11 + 1;
                a3->f0x4_32 = v13;
                *(uint32_u *)(v12 + ((uint64_t)v11 << 2)) = v5->f0x80_32;
                rbx = v13;
            }
        continue_b10:
            r11 = a1->f0xc_32;
            v2 = v2 + 1;
        } while (v2 < r11);
    }
    if (a1->f0x1c_32 == 0) {
        return;
    }
    v14 = 0;
    do {
        v15 = v14 << 3;
        v16 = a1->f0x20_64 + v15;
        v17 = *(ptr_u *)v16;
        if (v17 == NULL) goto continue_b18;
        v18 = v17->f0xd_8;
        if ((v18 & 1) == 0) {
            r11 = (r11 & 0xffffffffffffff00) | v18;
        } else {
            v19 = a4->f0x4_32;
            v20 = (void *)a4->f0x8_64;
            a4->f0x4_32 = v19 + 1;
            *(uint64_u *)(v20 + ((uint64_t)v19 << 3)) = *(uint64_u *)v16;
            v17 = *(ptr_u *)(a1->f0x20_64 + v15);
            r11 = ((uint64_t)v19 & 0xffffffffffffff00) | v17->f0xd_8;
        }
        if (((uint8_t)r11 & 2) != 0) {
            v21 = v1->f0x4_32;
            v22 = (void *)v1->f0x8_64;
            v1->f0x4_32 = v21 + 1;
            *(uint64_u *)(v22 + ((uint64_t)v21 << 3)) = v17->f0x0_64;
            r11 = v21;
        }
    continue_b18:
        v14 = v14 + 1;
    } while (v14 < a1->f0x1c_32);
    return;
}

void sub_1437e52c0(struct s_1437e52c0_0 *a1, struct s_1437e52c0_1 *a2)
{
    uint32_t v1, v8;
    uint64_t v2, v3;
    struct s_1437e52c0_32 *v4;
    uint8_t v5;
    int32_t v6, v9;
    int64_t v7;
    struct s_1437e52c0_33 *v10;
    struct s_1437e52c0_34 *v11;

    v1 = a1->f0xc_32;
    if (a2->f0x1d4_32 >= 1141) {
        __trap("bp");
    }
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a1->f0x10_64 + v3);
        if (v4 == NULL) goto continue_1437e53a4;
        if (((v4->f0x6e_8 & 1) != 0 || v4->f0x6d_8 < 240 || (uint8_t)((v4->f0x6c_8 & 0xf) - 3) > 1) && ((v4->f0x4e_8 & 1) != 0 || v4->f0x4d_8 < 240 || (uint8_t)((v4->f0x4c_8 & 0xf) - 3) >= 2)) {
            if ((v4->f0x2e_8 & 1) != 0 || v4->f0x2d_8 < 240) {
                v5 = 0;
                goto L_b15;
            }
            if ((uint8_t)((v4->f0x2c_8 & 0xf) - 3) >= 2) {
                v5 = 0;
                goto L_b15;
            }
        }
        v6 = a2->f0x14_32;
        if (((v6 > 0) & (v4->f0x78_32 != 0)) != 1) {
            v5 = 0;
        } else {
            v7 = 0;
            v8 = 0;
            v5 = 0;
            v9 = v6;
            do {
                v10 = *(ptr_u *)((void *)a2 + (v7 << 3) + 24);
                v11 = *(ptr_u *)(a1->f0x10_64 + v3);
                if (v10->f0x64_32 != v11->f0x78_32) {
                    v8 = v8 + v10->f0x6c_16;
                } else {
                    v11->f0x7c_32 = v8;
                    v9 = a2->f0x14_32;
                    v5 = 1;
                }
                v7 = v7 + 1;
            } while (v7 < v9);
            v4 = *(ptr_u *)(a1->f0x10_64 + v3);
        }
    L_b15:
        if ((((v4->f0x96_8 != 1) | v5) & 1) != 0) goto continue_1437e53a4;
        if (v4->f0x7c_32 != 0) {
            v4->f0x7c_32 = 0xffffffff;
        }
    continue_1437e53a4:
        v2 = v2 + 1;
    } while (v2 != v1);
    return;
}
