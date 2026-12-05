#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14531c4a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140007210.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1405d7e90.h"
#include "unsorted/1405d7eb0.h"
#include "unsorted/1405d7f00.h"
#include "unsorted/1405d8060.h"
#include "unsorted/1407cca10.h"
#include "unsorted/140e5f1b0.h"
#include "unsorted/141435ae0.h"
#include "unsorted/141478650.h"
#include "unsorted/141841660.h"
#include "unsorted/1419488b0.h"
#include "unsorted/1435e4e80.h"
#include "unsorted/1455db8cc.h"

void sub_14531c4a0(void)
{
    uint64_t rbp;
    struct s_14531c4a0_34 *v1;
    struct s_14531c4a0_35 *v2;
    void *v3, *v18, *v23, *v24, *v25, *v31, *v39, *v40, *v41, *v43, *v49, *v52;
    uint64_t v4, v14, v16, v22, v29, v37, v38, v45, v46, v48, v50;
    uint32_t v5, v6, v10, v11, v12, v13, v15, v19, v26, v28, v32, v33, v36, v42, v44, v53, v54, v55;
    uint8_t v7, v8, v9, v21, v30, v51;
    struct s_14531c4a0_39 *v17;
    struct s_14531c4a0_40 *v20;
    struct s_14531c4a0_41 *v27;
    bool v34, v35;
    uint16_t v47;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = *(ptr_u *)&g_148d7ab88;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + 0xb4f0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v3 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    }
    if (*(uint64_u *)v4 == 0) {
        *(uint64_u *)&local_60[8] = 0;
    }
    v5 = v1->f0x60_32;
    v6 = v1->f0x4c_32;
    v7 = v1->f0x8a_8;
    v8 = (v7 << 5) | (v1->f0x89_8 << 4) | ((v1->f0x88_8 << 3) | ((uint8_t)((((uint64_t)v5 & 0xffffffffffffff00) | v7) << 2) | (((v5 == 2) << 1) | (v5 == 1))));
    if (v7 == 1) {
        v9 = ~(uint8_t)(v6 >> 6) & 0x40;
    } else {
        v9 = 0;
    }
    *(uint8_t *)local_60 = (((v1->f0x54_8 << 5) & 0x80) | (v9 | v8)) - 128;
    v10 = v1->f0x58_32;
    v11 = ~v6;
    *(uint8_t *)&local_60[2] = ((uint8_t)(v7 != 0 ? 0 : (uint32_t)(((uint8_t)v6 >> 3) & 8)) | (((uint8_t)(v10 >> 20) & 4) | ((uint8_t)(v10 >> 19) & 2) | !((v10 >> 8) & 1))) ^ 6;
    *(uint8_t *)&local_60[1] = ((v1->f0x8f_8 << 7) | ((v1->f0x8e_8 << 6) | ((v1->f0x8d_8 << 5) | ((v1->f0x8c_8 << 4) | ((v1->f0x8b_8 << 3) | (((uint8_t)(v10 >> 14) & 4) | ((((uint8_t)v10 >> 6) & 2) | (((uint8_t)v10 & 0x40) == 0)))))))) ^ 6;
    *(uint32_u *)&local_60[4] = v1->f0x5c_32;
    v12 = v11 & 0x40;
    if (((uint8_t)v6 & 1) == 0) {
        v13 = v12 | 1;
    } else {
        v13 = v12;
    }
    if ((v11 & 0x4000241) != 0) {
        *(uint32_u *)&local_60[8] = (v11 & 0x4000000) | (v13 | (v11 & 0x200));
    }
    v14 = v1->f0x20_64;
    local_68 = (uint64_t)v1;
    *(uint64_u *)&local_60[16] = v14;
    if ((uint8_t)sub_1405d8060(v2, v1, local_60) != 0) {
        *(uint8_t *)(local_68 + 48) = 1;
        return;
    }
    v15 = *(uint32_u *)&g_148d7abcc;
    if (v15 != 0) {
        *(uint64_u *)&local_60[24] = (uint64_t)*(uint16_u *)(local_68 + 34) * 60 + *(uint64_u *)(v2->f0x0_64 + 8);
        v16 = v15;
        do {
            v17 = *(ptr_u *)&g_148d7abd0;
            v18 = (void *)v17 + ((uint64_t)(uint32_t)v16 << 5);
            v19 = v17->f0x20_32;
            v20 = (struct s_14531c4a0_40 *)v17->f0x28_64;
            v21 = v17->f0x30_8;
            rbp = (rbp & 0xffffffffffffff00) | v21;
            v22 = v17->f0x38_64;
            v17->f0x20_32 = *(uint32_u *)v18;
            v23 = v18 + 8;
            v17->f0x28_64 = *(uint64_u *)v23;
            v24 = v18 + 16;
            v17->f0x30_8 = *(uint8_t *)v24;
            v25 = v18 + 24;
            v17->f0x38_64 = *(uint64_u *)v25;
            *(uint32_u *)v18 = v19;
            *(ptr_u *)v23 = v20;
            *(uint8_t *)v24 = v21;
            *(uint64_u *)v25 = v22;
            *(ptr_u *)v17->f0x38_64 = (void *)v17 + 32;
            *(ptr_u *)*(uint64_u *)v25 = v18;
            v26 = v16 - 1;
            *(uint32_u *)&g_148d7abcc = v26;
            if ((uint32_t)v16 >= 3) {
                v27 = *(ptr_u *)&g_148d7abd0;
                v28 = v27->f0x20_32;
                v29 = v27->f0x28_64;
                v30 = v27->f0x30_8;
                v31 = (void *)v27->f0x38_64;
                v32 = v27->f0x40_32;
                if (v26 == 2) {
                    if (v32 >= v28) goto L_b26;
                    v33 = 2;
                } else {
                    v34 = v32 < v28;
                    v35 = v27->f0x60_32 < *(uint32_u *)((void *)v27 + ((uint32_t)v34 << 5) + 32);
                    if ((v34 | v35) == 0) goto L_b26;
                    v33 = (uint32_t)v35 | 2;
                }
                v36 = 1;
                for (;;) {
                    v37 = v33;
                    v38 = v37 << 5;
                    v39 = (void *)v27 + v38;
                    v40 = (void *)v27 + ((uint64_t)v36 << 5);
                    *(uint32_u *)v40 = *(uint32_u *)v39;
                    *(uint64_u *)(v40 + 8) = *(uint64_u *)(v39 + 8);
                    *(uint8_t *)(v40 + 16) = *(uint8_t *)(v39 + 16);
                    v41 = *(ptr_u *)(v39 + 24);
                    *(ptr_u *)(v40 + 24) = v41;
                    *(ptr_u *)v41 = v40;
                    v42 = v33 << 1;
                    v27 = *(ptr_u *)&g_148d7abd0;
                    v43 = (void *)v27 + v38;
                    *(uint32_u *)v43 = v28;
                    if (v42 > v26) {
                        v44 = v37;
                    } else if (*(uint32_u *)((void *)v27 + ((uint64_t)v42 << 5)) < v28) {
                        v44 = v42;
                    } else {
                        v44 = v37;
                    }
                    if (v42 >= v26) goto continue_b23;
                    v45 = (uint32_t)((v37 << 1) + 1);
                    v46 = v44;
                    if (*(uint32_u *)((void *)v27 + (v45 << 5)) >= *(uint32_u *)((void *)v27 + (v46 << 5))) {
                        v45 = v46;
                    }
                    v44 = v45;
                continue_b23:
                    if (v44 != v33) {
                        v33 = v44;
                        v36 = v37;
                    } else {
                        break;
                    }
                }
                if (v33 != 1) {
                    *(uint64_u *)(v43 + 8) = v29;
                    *(uint8_t *)(v43 + 16) = v30;
                    *(ptr_u *)(v43 + 24) = v31;
                    *(ptr_u *)v31 = v43;
                }
            }
        L_b26:
            v47 = v20->f0x16_16;
            v48 = (uint64_t)(v21 == 0 ? (uint32_t)v47 : (uint32_t)((uint64_t)v47 + 0xfde8)) * 12;
            v49 = (void *)&g_148d7abe0 + v48;
            v50 = v48 + (uint64_t)g_148d7abe8;
            if ((uint8_t)sub_14531c9a0(v49, v20, *(uint8_t *)(g_148d7abea + v48) & 1, *(uint32_u *)&local_60[16], *(uint32_u *)(g_148d7abe4 + v48), *(uint8_t *)v50) != 0) {
                *(uint8_t *)(local_68 + 48) = 1;
                return;
            }
            v51 = v20->f0x2c_8;
            if (v51 == 0) goto continue_b32;
            v52 = (void *)((uint64_t)v47 * 60 + *(uint64_u *)(v2->f0x0_64 + 8));
            v53 = 0;
            do {
                if (v53 != *(uint8_t *)v50) {
                    if ((uint8_t)sub_14531ca20(v52, v49, (uint32_t)rbp, (uint64_t)(*(uint32_u *)(v52 + 56) + v53) * 20 + *(uint64_u *)(v2->f0x8_64 + 8), 0, v2, local_60, *(uint64_u *)&local_60[24]) != 0) {
                        *(uint8_t *)(local_68 + 48) = 1;
                        return;
                    }
                }
                v54 = v53 + 1;
                v53 = v54;
            } while (v51 != v53);
        continue_b32:
            v55 = *(uint32_u *)&g_148d7abcc;
            v16 = v55;
        } while (v55 != 0);
    }
    if (*(uint32_u *)&g_148d7aba8 == -1) {
        return;
    }
    *(uint8_t *)(local_68 + 48) = 1;
    return;
}

int8_t sub_14531c9a0(struct s_14531c9a0_0 *a1, struct s_14531c9a0_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v6;
    uint32_t v2, v3, v7, v8;
    bool v4;
    struct s_14531c9a0_32 *v5;

    v1 = a6;
    v2 = a5;
    v3 = *(uint32_u *)&g_148d7aba8;
    v4 = v3 < v2;
    if (v4 || a2->f0x14_32 != a4) {
        return v4;
    }
    v5 = *(ptr_u *)&g_148d7ab88;
    v6 = v5->f0x64_8;
    if (((v6 == v1) | (v6 == 255)) == 0) {
        v7 = v5->f0x68_32;
        if (v7 == 0) {
            return v4;
        }
        v8 = v7 + v2;
    } else {
        v8 = v2;
    }
    if (v8 < v3) {
        *(uint32_u *)&g_148d7aba8 = v8;
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v2;
        a1->f0x8_8 = v1;
        a1->f0xa_8 = (a1->f0xa_8 & 0xfe) | a3;
    }
    return v4;
}

int32_t sub_14531ca20(struct s_14531ca20_0 *a1, struct s_14531ca20_1 *a2, uint64_t a3, struct s_14531ca20_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v8, v9, v11, v16, v23, v24, v26, v35, v36, v39, v40, v42, v46, v48, v57, v58, v67, v68,
        v70, v74, v77, v83, v84, v91, v94, v96, v97, v98, v99, v104, v105, v107, v111, v112, v113, v114,
        v122, v124, v133, v134, v142, v143, v144, v148, v151, v157, v158, v170, v172, v180, v183, v184,
        v185, v187;
    uint32_t v2, v7, v10, v13, v14, v25, v27, v29, v33, v34, v41, v45, v50, v51, v55, v56, v66, v75, v76,
        v82, v86, v88, v93, v95, v100, v103, v108, v110, v116, v117, v121, v126, v127, v129, v131, v132,
        v141, v149, v150, v156, v159, v162, v167, v169, v173, v177, v181, v186;
    struct s_14531ca20_43 *v3;
    struct s_14531ca20_42 *v4;
    struct s_14531ca20_33 *v5, *v30;
    void *v6, *v17, *v19, *v20, *v31, *v32, *v47, *v49, *v69, *v71, *v73, *v78, *v79, *v80, *v81, *v85,
        *v87, *v89, *v90, *v92, *v101, *v102, *v106, *v123, *v125, *v145, *v147, *v152, *v153, *v154,
        *v155, *v160, *v161, *v163, *v164, *v165, *v166, *v168, *v171, *v174, *v175, *v176, *v178, *v179;
    uint8_t v12, v15, v18, v21, v22, v28, v38, v43, v52, v54, v65, v72, v109, v115, v118, v119, v128,
        v146, v182;
    uint16_t v37;
    struct s_14531ca20_37 *v44;
    struct s_14531ca20_38 *v53;
    uint128_t v59, v60, v61, v62, v63, v135, v136, v137, v138, v139;
    struct s_14531ca20_39 *v64;
    struct s_14531ca20_36 *v120;
    struct s_14531ca20_40 *v130;
    struct s_14531ca20_41 *v140;
    uint8_t local_aa;
    uint8_t local_a0[8];
    uint8_t local_90[8];
    uint8_t local_58[8];

    v1 = a8;
    v2 = a5;
    v3 = (struct s_14531ca20_43 *)a7;
    v4 = (struct s_14531ca20_42 *)a6;
    v5 = (struct s_14531ca20_33 *)v4->f0x8_64;
    v6 = *(ptr_u *)(v4->f0x0_64 + 8);
    v7 = a1->f0x14_32;
    v8 = (uint64_t)v6 + (uint64_t)a4->f0x2_16 * 60;
    v9 = v8 + 20;
    v10 = *(uint32_u *)v9;
    v11 = v8 + 44;
    v12 = *(uint8_t *)v11;
    v13 = *(uint32_u *)(v8 + 56);
    *(uint32_u *)local_a0 = v7;
    v14 = v10 >> 16;
    v15 = (uint8_t)sub_14531d7f0(v5, v7, v12, v13);
    v16 = (uint64_t)(v15 == 0 ? v14 : v14 + 0xfde8) * 12;
    v17 = (void *)g_148d7abe0 + v16;
    v18 = v3->f0x0_8;
    if ((v18 & 2) == 0) {
        if (((v12 > 2) | ((*(uint8_t *)(v8 + 12) & 0x10) >> 4)) == 1) {
            if ((v18 & 8) != 0) {
                if ((v18 & 4) != 0) {
                    if ((a4->f0xc_8 & 1) != 0) goto L_14531cb07;
                    if ((int8_t)a1->f0x32_8 < 0 || *(int8_t *)(v8 + 50) <= -1) goto L_14531cb07;
                }
                if (a4->f0x6_8 == 0) {
                    return 0;
                }
            }
        L_14531cb07:
            v19 = v6 + (uint64_t)v14 * 60;
            v20 = v19 + 44;
            v21 = *(uint8_t *)v20;
            v22 = 255;
            if (v21 != 0) {
                v23 = *(uint32_u *)(v19 + 56);
                v24 = v5->f0x8_64;
                v25 = *(uint32_u *)local_a0;
                v26 = 0;
                while (*(uint32_u *)(v24 + (uint64_t)(uint32_t)(v23 + v26) * 20) != v25) {
                    v26 = v26 + 1;
                    if (v21 == v26) goto L_b11;
                }
                v22 = v26;
            }
        L_b11:
            if (v10 == v3->f0x10_32) {
                v27 = (uint32_t)((fn_t)*(uint64_u *)&g_148d7abb8)(a2->f0x0_32, v8, a4, v3);
                if ((uint8_t)sub_14531c9a0(v17, v8, (uint8_t)a3, v3->f0x10_32, v27, v22) != 0) {
                    return (a3 & 0xffffffffffffff00) | 1;
                }
                v28 = *(uint8_t *)v11;
            } else {
                v28 = v12;
            }
            if (v28 == 0) {
                return 0;
            }
            *(uint32_u *)local_58 = v28;
            v29 = 0;
            do {
                v30 = (struct s_14531ca20_33 *)v4->f0x8_64;
                v31 = v19 + 56;
                v32 = (void *)(v30->f0x8_64 + (uint64_t)(*(uint32_u *)v31 + v29) * 20);
                v33 = *(uint32_u *)v32;
                if (v33 == *(uint32_u *)local_a0) goto continue_b33;
                v34 = v33 >> 16;
                v35 = (uint64_t)v34 * 60 + *(uint64_u *)(v4->f0x0_64 + 8);
                v36 = (uint8_t)sub_14531d7f0(v30, *(uint32_u *)v9, *(uint8_t *)(v35 + 44), *(uint32_u *)(v35 + 56)) == 0 ? v34 : v34 + 0xfde8;
                v37 = *(uint16_u *)(sub_14531d810(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + 0xb4f0), v35, v19) + 10);
                v38 = ((((uint32_t)1 << (v22 & 0x1f)) & v37) != 0) | (v37 == 0xffff);
                if ((v3->f0x0_8 & 0x10) != 0 && v38 == 0) goto continue_b33;
                v39 = v36 * 12;
                v40 = v39 + (uint64_t)g_148d7abe0;
                v41 = (uint32_t)((fn_t)*(uint64_u *)&g_148d7abc0)(a2->f0x0_32, a1, v8, v35, a4, v32, v38, v3)   + v2;
                if (v41 >= *(uint32_u *)v40) goto continue_b33;
                if ((uint8_t)sub_14531d860(v3, a1, v35, v32) == 0) goto continue_b33;
                v42 = v16 + (uint64_t)g_148d7abe8;
                v43 = *(uint8_t *)v42;
                if (v43 != 255 && (v3->f0x0_8 & 2) != 0 && *(uint8_t *)v11 > 2) {
                    v44 = (struct s_14531ca20_37 *)sub_1405d7f00(*(uint32_u *)(v19 + 52));
                    if (v44 != NULL) {
                        v45 = *(uint32_u *)v31;
                        v46 = *(uint64_u *)(v4->f0x8_64 + 8);
                        v47 = *(ptr_u *)(v4->f0x0_64 + 8);
                        v48 = *(uint16_u *)(v46 + (uint64_t)(v43 + v45) * 20 + 2);
                        v49 = v47 + v48 * 60;
                        v50 = *(uint32_u *)(v49 + 52);
                        v51 = *(uint32_u *)(v47 + (uint64_t)*(uint16_u *)(v35 + 22) * 60 + 52);
                        *(uint32_u *)local_90 = v51;
                        if ((uint8_t)sub_1405d7eb0(v44, v51, v50) == 0) {
                            v52 = v44->f0xd8_8;
                            local_aa = v52;
                            if (v52 == 1) {
                                v53 = (struct s_14531ca20_38 *)sub_1405d7e90(v44, *(uint32_u *)local_90);
                                v54 = *(uint8_t *)v20;
                                if (v54 != 0) {
                                    v55 = *(uint32_u *)((void *)v53 + ((uint64_t)((uint32_t)v53->f0x12_8 ^ 1) << 2) + 8);
                                    v56 = v45;
                                    v57 = v54;
                                    do {
                                        v58 = v46 + (uint64_t)v56 * 20;
                                        if (*(uint32_u *)(v47 + (uint64_t)*(uint16_u *)(v58 + 2) * 60 + 52) != v55) goto continue_14531d356;
                                        if (*(uint8_t *)(v58 + 6) == 0) goto continue_b33;
                                        if (*(uint8_t *)(v58 + 7) != 0) break;
                                        goto continue_b33;
                                    continue_14531d356:
                                        v56 = v56 + 1;
                                        v57 = v57 - 1;
                                    } while (v57 != 0);
                                }
                            }
                            v59 = *(uint128_u *)v1;
                            v60 = v_fsub32x4(*(uint128_u *)v8, v59);
                            v61 = v_fsub32x4(*(uint128_u *)v49, v59);
                            v62 = v_fmul32x4(v60, v60);
                            v63 = v_fmul32x4(v61, v61);
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)))) && v52 == 0) {
                                v64 = (struct s_14531ca20_39 *)sub_1405d7e90(v44, *(uint32_u *)local_90);
                                v65 = *(uint8_t *)v20;
                                if (v65 != 0) {
                                    v66 = *(uint32_u *)((void *)v64 + ((uint64_t)((uint32_t)v64->f0x12_8 ^ 1) << 2) + 8);
                                    v67 = 0;
                                    do {
                                        v68 = *(uint16_u *)(v46 + (uint64_t)(uint32_t)(v45 + v67) * 20 + 2);
                                        if (*(uint32_u *)(v47 + v68 * 60 + 52) != v66) goto continue_14531d3f8;
                                        if (*(uint32_u *)(g_148d7abe4 + v68 * 12) == -2) break;
                                        *(uint8_t *)v42 = v67;
                                        break;
                                    continue_14531d3f8:
                                        v67 = v67 + 1;
                                    } while (v65 != v67);
                                }
                                *(uint32_u *)(g_148d7abe4 + v48 * 12) = 0xfffffffe;
                            }
                        }
                    }
                }
                v69 = v19 + 20;
                v70 = *(uint64_u *)(v4->f0x0_64 + 8) + (uint64_t)*(uint16_u *)(v35 + 22) * 60;
                v71 = (void *)(v70 + 44);
                v72 = *(uint8_t *)v71;
                v73 = (void *)(v70 + 56);
                v74 = sub_14531d7f0(v4->f0x8_64, *(uint32_u *)v69, v72, *(uint32_u *)v73);
                v75 = (uint32_t)((fn_t)*(uint64_u *)&g_148d7abb0)(v35, v1, v72)   + v41;
                if (*(uint32_u *)v40 == -1) {
                    v76 = *(uint32_u *)&g_148d7abcc;
                    if (v76 >= *(uint32_u *)&g_148d7abc8 - 1) goto continue_b33;
                    v77 = (uint64_t)v76 + 1;
                    *(uint32_u *)v40 = v41;
                    *(uint32_u *)(g_148d7abe4 + v39) = v75;
                    *(uint32_u *)&g_148d7abcc = v77;
                    v78 = *(ptr_u *)&g_148d7abd0;
                    v79 = v78 + (v77 << 5);
                    *(uint32_u *)v79 = v75;
                    v80 = v79 + 8;
                    *(uint64_u *)v80 = v35;
                    *(uint8_t *)(v79 + 16) = v74;
                    v81 = v79 + 24;
                    *(ptr_u *)v81 = (void *)&g_148d7abd8;
                    *(ptr_u *)&g_148d7abd8 = v79;
                    if (v76 == 0) {
                        v82 = 1;
                    } else {
                        v83 = *(uint64_u *)v80;
                        v82 = v77;
                        v84 = v82;
                        v85 = *(ptr_u *)v81;
                        v86 = v82;
                        for (;;) {
                            v78 = *(ptr_u *)&g_148d7abd0;
                            v84 = (uint32_t)v84 >> 1;
                            v87 = v78 + (v84 << 5);
                            v88 = *(uint32_u *)v87;
                            if (v88 <= v75) {
                                v84 = v86;
                                break;
                            }
                            *(ptr_u *)local_90 = v85;
                            v89 = v78 + ((uint64_t)v86 << 5);
                            *(uint32_u *)v89 = v88;
                            *(uint64_u *)(v89 + 8) = *(uint64_u *)(v87 + 8);
                            *(uint8_t *)(v89 + 16) = *(uint8_t *)(v87 + 16);
                            v90 = *(ptr_u *)(v87 + 24);
                            *(ptr_u *)(v89 + 24) = v90;
                            v85 = *(ptr_u *)local_90;
                            *(ptr_u *)v90 = v89;
                            if (v86 <= 3) {
                                v78 = *(ptr_u *)&g_148d7abd0;
                                break;
                            }
                            v86 = v84;
                        }
                        if ((uint32_t)v84 != (uint32_t)v77) {
                            v91 = (uint64_t)v78 + ((uint64_t)(uint32_t)v84 << 5);
                            *(uint32_u *)v91 = v75;
                            *(uint64_u *)(v91 + 8) = v83;
                            *(uint8_t *)(v91 + 16) = v74;
                            *(ptr_u *)(v91 + 24) = v85;
                            *(uint64_u *)v85 = v91;
                            v82 = v84;
                            v78 = *(ptr_u *)&g_148d7abd0;
                        }
                    }
                    v92 = v78 + ((uint64_t)v82 << 5);
                    *(ptr_u *)*(uint64_u *)(v92 + 24) = v92;
                } else {
                    *(uint32_u *)v40 = v41;
                    *(uint32_u *)(g_148d7abe4 + v39) = v75;
                    v93 = *(uint32_u *)&g_148d7abcc;
                    if (v93 != 0) {
                        v94 = *(uint64_u *)&g_148d7abd0;
                        v95 = 1;
                        do {
                            v96 = v95;
                            v97 = v94 + (v96 << 5);
                            v98 = *(uint64_u *)(v97 + 8);
                            if (v98 != v35) goto continue_14531cd78;
                            if (*(uint8_t *)(v97 + 16) != (uint8_t)v74) goto continue_14531cd78;
                            *(uint32_u *)v97 = v75;
                            if (v95 < 2) break;
                            v99 = *(uint64_u *)(v97 + 24);
                            v100 = v96;
                            for (;;) {
                                v101 = *(ptr_u *)&g_148d7abd0;
                                v96 = (uint32_t)v96 >> 1;
                                v102 = v101 + (v96 << 5);
                                v103 = *(uint32_u *)v102;
                                if (v103 <= v75) {
                                    v96 = v100;
                                    break;
                                }
                                v104 = (uint64_t)v101 + ((uint64_t)v100 << 5);
                                *(uint32_u *)v104 = v103;
                                v105 = *(uint64_u *)(v102 + 8);
                                *(uint64_u *)local_90 = v104;
                                *(uint64_u *)(v104 + 8) = v105;
                                *(uint8_t *)(v104 + 16) = *(uint8_t *)(v102 + 16);
                                v106 = *(ptr_u *)(v102 + 24);
                                *(ptr_u *)(v104 + 24) = v106;
                                *(uint64_u *)v106 = *(uint64_u *)local_90;
                                if (v100 <= 3) break;
                                v100 = v96;
                            }
                            if ((uint32_t)v96 == v95) break;
                            v107 = *(uint64_u *)&g_148d7abd0 + ((uint64_t)(uint32_t)v96 << 5);
                            *(uint32_u *)v107 = v75;
                            *(uint64_u *)(v107 + 8) = v98;
                            *(uint8_t *)(v107 + 16) = v74;
                            *(uint64_u *)(v107 + 24) = v99;
                            *(uint64_u *)v99 = v107;
                            break;
                        continue_14531cd78:
                            v108 = v95 + 1;
                            v95 = v108;
                        } while (v95 <= v93);
                    }
                }
                v109 = *(uint8_t *)v71;
                if (v109 != 0) {
                    v110 = *(uint32_u *)v69;
                    v111 = *(uint32_u *)v73;
                    v112 = *(uint64_u *)(v4->f0x8_64 + 8);
                    v113 = 0;
                    do {
                        if (*(uint32_u *)(v112 + (uint64_t)(uint32_t)(v111 + v113) * 20) == v110) {
                            *(uint8_t *)(g_148d7abe8 + v39) = v113;
                            break;
                        }
                        v113 = v113 + 1;
                    } while (v109 != v113);
                }
                v114 = v39 + (uint64_t)g_148d7abea;
                v115 = ((*(uint8_t *)v114 & 0xfc) + v15) | (uint8_t)((uint32_t)a3 << 1);
                *(uint8_t *)(g_148d7abe9 + v39) = v22;
                *(uint8_t *)v114 = v115;
            continue_b33:
                v116 = v29 + 1;
                v29 = v116;
            } while (v29 != *(uint32_u *)local_58);
            return 0;
        }
    }
    v117 = (uint32_t)((fn_t)*(uint64_u *)&g_148d7abb8)(a2->f0x0_32, v8, a4, v3)   + v2;
    if (v117 >= *(uint32_u *)v17) {
        return 0;
    }
    if ((uint8_t)sub_14531d860(v3, a1, v8, a4) == 0) {
        return 0;
    }
    v118 = a2->f0x8_8;
    if (v118 != 255 && (v3->f0x0_8 & 2) != 0) {
        v119 = a1->f0x2c_8;
        if (v119 >= 3) {
            v120 = (struct s_14531ca20_36 *)sub_1405d7f00(a1->f0x34_32);
            if (v120 != NULL) {
                v121 = a1->f0x38_32;
                v122 = *(uint64_u *)(v4->f0x8_64 + 8);
                v123 = *(ptr_u *)(v4->f0x0_64 + 8);
                v124 = *(uint16_u *)(v122 + (uint64_t)(v118 + v121) * 20 + 2);
                *(uint64_u *)local_58 = v124;
                v125 = v123 + v124 * 60;
                v126 = *(uint32_u *)(v125 + 52);
                v127 = *(uint32_u *)(v123 + (uint64_t)*(uint16_u *)(v8 + 22) * 60 + 52);
                *(uint32_u *)local_a0 = v127;
                if ((uint8_t)sub_1405d7eb0(v120, v127, v126) == 0) {
                    v128 = v120->f0xd8_8;
                    v129 = (__clobbered_r10 & 0xffffffffffffff00) | v128;
                    if (v128 == 1) {
                        v130 = (struct s_14531ca20_40 *)sub_1405d7e90(v120, *(uint32_u *)local_a0);
                        v129 = v129;
                        v131 = *(uint32_u *)((void *)v130 + ((uint64_t)((uint32_t)v130->f0x12_8 ^ 1) << 2) + 8);
                        v132 = v121;
                        v133 = v119;
                        do {
                            v134 = v122 + (uint64_t)v132 * 20;
                            if (*(uint32_u *)(v123 + (uint64_t)*(uint16_u *)(v134 + 2) * 60 + 52) != v131) goto continue_14531d60b;
                            if (*(uint8_t *)(v134 + 6) == 0) {
                                return 0;
                            }
                            if (*(uint8_t *)(v134 + 7) != 0) break;
                            return 0;
                        continue_14531d60b:
                            v132 = v132 + 1;
                            v133 = v133 - 1;
                        } while (v133 != 0);
                    }
                    v135 = *(uint128_u *)v1;
                    v136 = v_fsub32x4(*(uint128_u *)a1, v135);
                    v137 = v_fsub32x4(*(uint128_u *)v125, v135);
                    v138 = v_fmul32x4(v136, v136);
                    v139 = v_fmul32x4(v137, v137);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7)))) && (uint8_t)v129 == 0) {
                        v140 = (struct s_14531ca20_41 *)sub_1405d7e90(v120, *(uint32_u *)local_a0);
                        v141 = *(uint32_u *)((void *)v140 + ((uint64_t)((uint32_t)v140->f0x12_8 ^ 1) << 2) + 8);
                        v142 = 0;
                        do {
                            v143 = *(uint16_u *)(v122 + (uint64_t)(uint32_t)(v121 + v142) * 20 + 2);
                            if (*(uint32_u *)(v123 + v143 * 60 + 52) != v141) goto continue_14531d69c;
                            if (*(uint32_u *)(g_148d7abe4 + v143 * 12) == -2) break;
                            a2->f0x8_8 = v142;
                            break;
                        continue_14531d69c:
                            v142 = v142 + 1;
                        } while (v119 != v142);
                        *(uint32_u *)(g_148d7abe4 + *(uint64_u *)local_58 * 12) = 0xfffffffe;
                    }
                }
            }
        }
    }
    v144 = *(uint64_u *)(v4->f0x0_64 + 8) + (uint64_t)*(uint16_u *)(v8 + 22) * 60;
    v145 = (void *)(v144 + 44);
    v146 = *(uint8_t *)v145;
    v147 = (void *)(v144 + 56);
    v148 = sub_14531d7f0(v4->f0x8_64, a1->f0x14_32, v146, *(uint32_u *)v147);
    v149 = (uint32_t)((fn_t)*(uint64_u *)&g_148d7abb0)(v8, v1, v146)   + v117;
    if (*(uint32_u *)v17 == -1) {
        v150 = *(uint32_u *)&g_148d7abcc;
        if (v150 >= *(uint32_u *)&g_148d7abc8 - 1) {
            return 0;
        }
        v151 = (uint64_t)v150 + 1;
        *(uint32_u *)v17 = v117;
        *(uint32_u *)(g_148d7abe4 + v16) = v149;
        *(uint32_u *)&g_148d7abcc = v151;
        v152 = *(ptr_u *)&g_148d7abd0;
        v153 = v152 + (v151 << 5);
        *(uint32_u *)v153 = v149;
        v154 = v153 + 8;
        *(uint64_u *)v154 = v8;
        *(uint8_t *)(v153 + 16) = v148;
        v155 = v153 + 24;
        *(ptr_u *)v155 = (void *)&g_148d7abd8;
        *(ptr_u *)&g_148d7abd8 = v153;
        if (v150 == 0) {
            v156 = 1;
        } else {
            v157 = *(uint64_u *)v154;
            v156 = v151;
            v158 = v156;
            v159 = v156;
            v160 = *(ptr_u *)v155;
            for (;;) {
                v152 = *(ptr_u *)&g_148d7abd0;
                v158 = (uint32_t)v158 >> 1;
                v161 = v152 + (v158 << 5);
                v162 = *(uint32_u *)v161;
                if (v162 <= v149) {
                    v158 = v159;
                    break;
                }
                *(ptr_u *)local_a0 = v160;
                v163 = v152 + ((uint64_t)v159 << 5);
                *(uint32_u *)v163 = v162;
                *(uint64_u *)(v163 + 8) = *(uint64_u *)(v161 + 8);
                *(uint8_t *)(v163 + 16) = *(uint8_t *)(v161 + 16);
                v164 = *(ptr_u *)(v161 + 24);
                *(ptr_u *)(v163 + 24) = v164;
                *(ptr_u *)v164 = v163;
                v160 = *(ptr_u *)local_a0;
                if (v159 <= 3) {
                    v152 = *(ptr_u *)&g_148d7abd0;
                    break;
                }
                v159 = v158;
            }
            if ((uint32_t)v158 != (uint32_t)v151) {
                v165 = v152 + ((uint64_t)(uint32_t)v158 << 5);
                *(uint32_u *)v165 = v149;
                *(uint64_u *)(v165 + 8) = v157;
                *(uint8_t *)(v165 + 16) = v148;
                *(ptr_u *)(v165 + 24) = v160;
                *(ptr_u *)v160 = v165;
                v156 = v158;
                v152 = *(ptr_u *)&g_148d7abd0;
            }
        }
        v166 = v152 + ((uint64_t)v156 << 5);
        *(ptr_u *)*(uint64_u *)(v166 + 24) = v166;
    } else {
        *(uint32_u *)v17 = v117;
        *(uint32_u *)(g_148d7abe4 + v16) = v149;
        v167 = *(uint32_u *)&g_148d7abcc;
        if (v167 != 0) {
            v168 = *(ptr_u *)&g_148d7abd0;
            v169 = 1;
            do {
                v170 = v169;
                v171 = v168 + (v170 << 5);
                v172 = *(uint64_u *)(v171 + 8);
                if (v172 != v8) goto continue_14531d07e;
                if (*(uint8_t *)(v171 + 16) != (uint8_t)v148) goto continue_14531d07e;
                *(uint32_u *)v171 = v149;
                if (v169 < 2) break;
                v173 = v170;
                v174 = *(ptr_u *)(v171 + 24);
                for (;;) {
                    v175 = *(ptr_u *)&g_148d7abd0;
                    v170 = (uint32_t)v170 >> 1;
                    v176 = v175 + (v170 << 5);
                    v177 = *(uint32_u *)v176;
                    if (v177 <= v149) {
                        v170 = v173;
                        break;
                    }
                    *(ptr_u *)local_a0 = v174;
                    v178 = v175 + ((uint64_t)v173 << 5);
                    *(uint32_u *)v178 = v177;
                    *(uint64_u *)(v178 + 8) = *(uint64_u *)(v176 + 8);
                    *(uint8_t *)(v178 + 16) = *(uint8_t *)(v176 + 16);
                    v179 = *(ptr_u *)(v176 + 24);
                    *(ptr_u *)(v178 + 24) = v179;
                    *(ptr_u *)v179 = v178;
                    v174 = *(ptr_u *)local_a0;
                    if (v173 <= 3) break;
                    v173 = v170;
                }
                if ((uint32_t)v170 == v169) break;
                v180 = *(uint64_u *)&g_148d7abd0 + ((uint64_t)(uint32_t)v170 << 5);
                *(uint32_u *)v180 = v149;
                *(uint64_u *)(v180 + 8) = v172;
                *(uint8_t *)(v180 + 16) = v148;
                *(ptr_u *)(v180 + 24) = v174;
                *(uint64_u *)v174 = v180;
                break;
            continue_14531d07e:
                v181 = v169 + 1;
                v169 = v181;
            } while (v169 <= v167);
        }
    }
    v182 = *(uint8_t *)v145;
    if (v182 == 0) {
        v183 = v16 + (uint64_t)g_148d7abea;
        *(uint8_t *)v183 = (*(uint8_t *)v183 & 0xfe) | (uint8_t)a3;
        return 0;
    }
    v184 = *(uint32_u *)v147;
    v185 = *(uint64_u *)(v4->f0x8_64 + 8);
    v186 = a1->f0x14_32;
    v187 = 0;
    while (*(uint32_u *)(v185 + (uint64_t)(uint32_t)(v184 + v187) * 20) != v186) {
        v187 = v187 + 1;
        if (v182 == v187) {
            v183 = v16 + (uint64_t)g_148d7abea;
            *(uint8_t *)v183 = (*(uint8_t *)v183 & 0xfe) | (uint8_t)a3;
            return 0;
        }
    }
    *(uint8_t *)(g_148d7abe8 + v16) = v187;
    v183 = v16 + (uint64_t)g_148d7abea;
    *(uint8_t *)v183 = (*(uint8_t *)v183 & 0xfe) | (uint8_t)a3;
    return 0;
}

int8_t sub_14531d7f0(struct s_14531d7f0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    if (a3 != 2) {
        return 0;
    }
    return *(uint32_u *)(a1->f0x8_64 + (uint64_t)(a4 + 1) * 20) == a2;
}

void *sub_14531d810(struct s_14531d810_0 *a1, struct s_14531d810_1 *a2, struct s_14531d810_2 *a3)
{
    uint64_t r10;
    uint8_t v1;
    uint32_t v2, v3, v5, v6, v8;
    void *v4, *v7;

    if (a2 == NULL || a3 == NULL) {
        return NULL;
    }
    v1 = a2->f0x2c_8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = a2->f0x38_32;
    v3 = a3->f0x14_32;
    v4 = *(ptr_u *)(a1->f0x8_64 + 8);
    v5 = 0;
    v6 = (r10 & 0xffffffffffff0000) | 1;
    for (;;) {
        v7 = v4 + (uint64_t)(v5 + v2) * 20;
        if (*(uint32_u *)v7 == v3) break;
        v8 = (int16_t)v6;
        if (v1 <= v8) {
            return NULL;
        }
        v5 = v8;
        v6 = v6 + 1;
    }
    return v7;
}

int8_t sub_14531d860(struct s_14531d860_0 *a1, struct s_14531d860_1 *a2, struct s_14531d860_2 *a3, struct s_14531d860_3 *a4)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v12, v13;
    int8_t v3;
    uint8_t v7, v10, v11;

    v1 = a3->f0xc_32;
    if ((a1->f0x8_32 & v1) != 0) {
        return 0;
    }
    v2 = a3->f0x10_32;
    if ((a1->f0xc_32 & v2) != 0) {
        return 0;
    }
    v3 = a1->f0x0_8;
    if ((v3 & 0x20) != 0 && (a3->f0x30_8 & 1) != 0) {
        return 0;
    }
    if ((v3 & 0x40) != 0) {
        v4 = a3->f0x30_32;
        if ((v4 & 0x20008) != 0) {
        } else {
            v5 = v1 & 0x1000;
            if (((v4 & 2) | v5) == 0) {
            } else {
                v6 = a2->f0xc_32 & 0x1000;
                if (((a2->f0x30_32 & 2) | v6) == 0) {
                    return 0;
                }
            }
        }
    }
    v7 = a1->f0x1_8;
    if ((v7 & 1) != 0 && (a3->f0x30_8 & 0x40) != 0) {
        return 0;
    }
    if ((v7 & 2) != 0 && (int8_t)a3->f0x30_8 < 0) {
        return 0;
    }
    if ((v7 & 4) != 0 && (a3->f0x32_8 & 1) != 0) {
        return 0;
    }
    v8 = a4->f0xc_32;
    if (((v3 < 0) & (uint8_t)((v8 & 4) >> 2)) != 0) {
        return 0;
    }
    v9 = a3->f0x2b_8;
    v10 = 1;
    if ((*(uint32_u *)((void *)a1 + ((uint64_t)(v9 >> 5) << 2) + 4) >> (v9 & 0x1f)) & 1) {
        v11 = 1;
    } else {
        v12 = a2->f0x2b_8;
        v11 = (v7 >> 4) & !((*(uint32_u *)((void *)a1 + ((uint64_t)(v12 >> 5) << 2) + 4) >> (v12 & 0x1f)) & 1);
    }
    v13 = a3->f0x14_32;
    if (v13 != a1->f0x10_32 && v13 != *(uint32_u *)&g_148d7aba0) {
        v10 = v13 == *(uint32_u *)&g_148d7aba4;
    }
    if ((v11 != 0 || ((v10 ^ 1) | ((v7 & 8) == 0)) == 0) && ((v3 & 8) == 0 || ((v3 & 4) != 0 && (((uint8_t)v8 & 1) != 0 || (int8_t)a3->f0x32_8 <= -1)) || a4->f0x6_8 != 0)) {
        return 1;
    }
    return 0;
}
