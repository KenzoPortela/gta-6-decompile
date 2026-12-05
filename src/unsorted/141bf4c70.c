#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bf4c70.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140040480.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/14020a340.h"
#include "unsorted/140307190.h"
#include "unsorted/1404dd870.h"
#include "unsorted/1405583d0.h"
#include "unsorted/140aede00.h"
#include "unsorted/140ee3110.h"
#include "unsorted/14139b230.h"
#include "unsorted/1416eafc0.h"
#include "unsorted/14198d4a0.h"
#include "unsorted/14198d500.h"
#include "unsorted/1419b3f10.h"
#include "unsorted/141a0b200.h"
#include "unsorted/142995040.h"
#include "unsorted/143e08f30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f61f30.h"
#include "unsorted/14546c500.h"
#include "unsorted/1454bfed0.h"
#include "unsorted/145647140.h"
#include "unsorted/1456a9260.h"
#include "unsorted/145892090.h"

void sub_141bf4c70(struct s_141bf4c70_0 *a1, int32_t a2)
{
    uint64_t rbp;
    uint16_t v1, v13, v20, v30, v35, v42;
    void *v2, *v4, *v6, *v7, *v14, *v15, *v17, *v19, *v22, *v24, *v26, *v28, *v33, *v34, *v36, *v38, *v39;
    uint64_t v3, v9, v16, v23, v25, v31, v32;
    int64_t v5, v18, v27;
    struct s_141bf4c70_33 *v8;
    uint32_t v10, v11, v37;
    struct s_141bf4c70_34 *v12;
    bool v21;
    int32_t v29, v40, v41;
    uint64_t local_68;
    uint64_t local_60;

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13110_16;
    if (v1 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v2 = (void *)a1->f0x13108_64;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v4 + v3 * 112;
        if (*(int32_u *)v6 < a2) {
            v3 = ~v3 + v5;
            v4 = v6 + 112;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 112 || *(uint32_u *)v4 != (uint32_t)a2) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v7 = v4 + 8;
    v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v9 = v8->f0x11b8_64;
    v10 = (rbp & 0xffffffffffffff00) | v8->f0x11b0_8;
    v11 = v8->f0x11b4_32;
    v12 = (struct s_141bf4c70_34 *)sub_14546c500();
    sub_140004b40(&g_149df78b0);
    v13 = v12->f0x13110_16;
    if (v13 == 0) {
        v14 = NULL;
    } else {
        v15 = (void *)v12->f0x13108_64;
        v16 = v13;
        v17 = v15;
        v18 = v13;
        do {
            v16 = v16 >> 1;
            v19 = v17 + v16 * 112;
            if (*(int32_u *)v19 < a2) {
                v16 = ~v16 + v18;
                v17 = v19 + 112;
            }
            v18 = v16;
        } while (v18 > 0);
        if ((uint64_t)v17 == (uint64_t)v15 + (uint64_t)v13 * 112) {
            v14 = NULL;
        } else if (*(uint32_u *)v17 != (uint32_t)a2) {
            v14 = NULL;
        } else {
            v14 = v17 + 8;
        }
    }
    sub_144d9dab0(&g_149df78b0);
    v8->f0x11b0_8 = 1;
    v8->f0x11b4_32 = a2;
    v8->f0x11b8_64 = (uint64_t)v14;
    sub_141bf4ff0(a1, v7, 1, 1);
    sub_141bf52d0(v7);
    v20 = a1->f0x13110_16;
    v21 = a1->f0x13100_8 == 0;
    if (v21) {
        if (v20 == 0) goto L_b35;
        v22 = (void *)a1->f0x13108_64;
        v23 = 0;
        while (*(uint32_u *)v22 != (uint32_t)a2) {
            v23 = v23 + 1;
            if (v20 == v23) goto L_b35;
            v22 = v22 + 112;
        }
    } else {
        if (v20 == 0) goto L_b35;
        v24 = (void *)a1->f0x13108_64;
        v25 = v20;
        v26 = v24;
        v27 = v20;
        do {
            v25 = v25 >> 1;
            v28 = v26 + v25 * 112;
            if (*(int32_u *)v28 < a2) {
                v25 = ~v25 + v27;
                v26 = v28 + 112;
            }
            v27 = v25;
        } while (v27 > 0);
        if ((uint64_t)v26 == (uint64_t)v20 * 112 + (uint64_t)v24 || *(uint32_u *)v26 != (uint32_t)a2) goto L_b35;
        v23 = mulhi_u64(((uint64_t)v26 - (uint64_t)v24) >> 4, 0x2492492492492493);
    }
    if ((int32_t)v23 >= 0) {
        local_60 = (uint64_t)&a1->f0x13108_64;
        if (v21) {
            sub_142997800((void *)a1 + 0x13108, v23);
        } else {
            v29 = (uint32_t)v20 - 1;
            if (v29 <= (uint16_t)v23) {
                v30 = v29;
                a1->f0x13110_16 = v30;
            } else {
                v31 = (uint16_t)v23;
                v32 = v31 * 112 + 208;
                do {
                    v33 = (void *)(a1->f0x13108_64 + v32);
                    v34 = v33 - 184;
                    *(uint32_u *)(v33 - 208) = *(uint32_u *)(v33 - 96);
                    *(uint64_u *)(v33 - 200) = *(uint64_u *)(v33 - 88);
                    *(uint8_t *)(v33 - 192) = *(uint8_t *)(v33 - 80);
                    if (*(uint16_u *)(v33 - 176) != *(uint16_u *)(v33 - 64)) {
                        v35 = *(uint16_u *)(v33 - 174);
                        if (v35 != 0) {
                            sub_141a0b990(*(uint64_u *)v34, v35);
                        }
                    }
                    sub_141a0b800(v34, v33 - 72);
                    sub_141a0b680(v33 - 168, v33 - 56);
                    sub_141a0b680(v33 - 156, v33 - 44);
                    v36 = v33 - 140;
                    *(uint32_u *)v36 = 0;
                    v37 = *(uint32_u *)(v33 - 28);
                    if (v37 != 0) {
                        v38 = v33 - 144;
                        v39 = *(ptr_u *)(v33 - 24);
                        local_68 = (uint64_t)v38;
                        sub_145892090(v38, v37);
                        memcpy(*(uint64_u *)(v33 - 136), v39, (uint64_t)v37 << 3);
                        *(uint32_u *)v36 = v37;
                    }
                    sub_141a0b680(v33 - 128, v33 - 16);
                    sub_141a0bba0(v33 - 112, v33);
                    v11 = v11;
                    v40 = (uint32_t)v31 + 1;
                    v10 = v10;
                    v41 = (uint32_t)a1->f0x13110_16 - 1;
                    v32 = v32 + 112;
                    v31 = (uint32_t)v40;
                } while (v41 > v40);
                v42 = v41;
                a1->f0x13110_16 = v42;
            }
        }
    }
L_b35:
    v8->f0x11b0_8 = v10;
    v8->f0x11b4_32 = v11;
    v8->f0x11b8_64 = v9;
    sub_144d9dab0(&g_149df78b0); return;
}

void sub_141bf4ff0(struct s_141bf4ff0_0 *a1, struct s_141bf4ff0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v5, v9, v10, v13, v14, v20, v23, v24, v27, v28, v29, v31, v32, v33, v34;
    struct s_141bf4ff0_33 *v2;
    uint16_t v3;
    uint64_t v4, v11, v15, v16, v17, v18, v19, v30;
    struct s_141bf4ff0_35 *v6;
    uint8_t v7, v12, v35;
    int32_t v8;
    void *v21, *v25;
    uint128_t v22, v26;
    uint8_t local_68[32];
    uint32_t local_44;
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
    sub_140004b40(&g_149df78b0);
    sub_1454bfed0(&local_44, a2->f0x4_32);
    v1 = local_44;
    if (v1 != 0) {
        v2 = (struct s_141bf4ff0_33 *)sub_144f61f30(v1);
        if (v2 != NULL && v2->f0x344_8 != 7) {
            if (*(uint8_t *)(sub_144f61f30(local_44) + 729) == 0) {
                sub_141bf52d0(a2);
            }
        }
    }
    sub_14139b230((void *)a2 + 32);
    sub_14139b230((void *)a2 + 44);
    v3 = a2->f0x18_16;
    if (v3 != 0) {
        __chkstk();
        v4 = (uint64_t)local_68 - ((uint32_t)(((uint64_t)v3 << 2) + 15) & 0xfffffff0);
        v5 = 0;
        v6 = (void *)a2 + 8;
        v7 = 0;
        do {
            v8 = v5 + 1;
            *(uint32_u *)(v4 + ((uint64_t)v7 << 2)) = *(uint32_u *)(v6->f0x8_64 + (uint64_t)v5 * 304 + 16);
            if (v8 < v6->f0x10_16) {
                v5 = v8;
            } else {
                v5 = 0;
                v6 = NULL;
            }
            v7 = v7 + 1;
        } while (v5 != 0 || v6 != NULL);
        v9 = a1->f0x130f0_32;
        if (v9 != 0) {
            *(uint64_u *)local_68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528;
            v10 = v9;
            v11 = v4;
            v12 = 0;
            v13 = a3;
            v14 = a4;
            for (;;) {
                if (v10 != 0) {
                    *(uint64_u *)&local_68[24] = v11;
                    v15 = *(uint32_u *)(v11 + ((uint64_t)v12 << 2));
                    v16 = *(int32_u *)(*(uint64_u *)local_68 + 4);
                    *(uint64_u *)&local_68[16] = v16;
                    v17 = v16 << 32;
                    *(uint64_u *)&local_68[8] = v15;
                    v18 = ((v17 >> 33) ^ (v17 + v15)) * 0xff51afd7ed558ccd;
                    v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
                    v20 = (v19 >> 33) ^ v19;
                    v21 = (void *)a1->f0x130f8_64;
                    v22 = (uint8_t)v20 & 0x7f;
                    v23 = v20 >> 7;
                    for (;;) {
                        v24 = v23 & (v10 - 1);
                        v25 = v21 + (uint64_t)v24 * 656;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v27 != 0) {
                            v28 = (uint16_t)v27;
                            do {
                                v29 = ctz32(v28);
                                v30 = (uint64_t)v25 + 16 + (uint64_t)v29 * 40;
                                if (*(uint32_u *)v30 != (uint32_t)*(uint64_u *)&local_68[8] || *(uint32_u *)(v30 + 4) != (uint32_t)*(uint64_u *)&local_68[16]) goto continue_141bf5297;
                                v11 = *(uint64_u *)&local_68[24];
                                v31 = v14;
                                v32 = v13;
                                v33 = (v24 << 4) | v29;
                                if (v33 == -1) {
                                    v13 = v32;
                                    v14 = v31;
                                    goto break_b22;
                                }
                                *(uint8_t *)(v4 - 16) = 1;
                                sub_141bf5360(a1, v21 + (uint64_t)(v33 >> 4) * 656 + (uint64_t)(v29 & 0xf) * 40 + 24, (uint8_t)v13, (uint8_t)v14, __unset(stack_28));
                                v13 = v32;
                                v14 = v31;
                                goto break_b22;
                            continue_141bf5297:
                                v34 = (v28 - 1) & v28;
                                v14 = v14;
                                v13 = v13;
                                v28 = v34;
                            } while (v28 != 0);
                        }
                        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                            v11 = *(uint64_u *)&local_68[24];
                            break;
                        }
                        v23 = v24 + 1;
                    }
                }
            break_b22:
                v35 = v12 + 1;
                if (v3 <= (uint16_t)v35) break;
                v10 = a1->f0x130f0_32;
                v12 = v35;
            }
        }
    }
    a2->f0x18_16 = 0;
    a2->f0x8_8 = 1;
    sub_144d9dab0(&g_149df78b0); return;
}

void sub_141bf52d0(struct s_141bf52d0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    sub_140004b40(&g_149df78b0);
    if (a1->f0x2c_32 != 0) {
        v1 = a1->f0x3c_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x40_64;
            v3 = 0;
            do {
                v4 = *(uint64_u *)(v2 + v3);
                sub_143e08f30(sub_144f61f30(a1->f0x34_32), v4);
                v3 = v3 + 8;
            } while ((uint64_t)v1 << 3 != v3);
        }
    }
    a1->f0x3c_32 = 0;
    v5 = a1->f0x40_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    sub_144d9dab0(&g_149df78b0); return;
}

void sub_141bf5360(struct s_141bf5360_0 *a1, struct s_141bf5360_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v16, *v21, *v29, *v39, *v47, *v57, *v58, *v59, *v62, *v67, *v75, *v78, *v81, *v88, *v95,
        *v96, *v97, *v100, *v101, *v105, *v108, *v109, *v123, *v133, *v136, *v151, *v158, *v173, *v177;
    uint32_t v3, v4, v6, v8, v18, v20, v25, v27, v28, v31, v32, v33, v35, v37, v38, v40, v43, v45, v46,
        v49, v50, v51, v53, v54, v56, v61, v63, v64, v65, v68, v72, v98, v106, v118, v119, v120, v126,
        v145, v149, v154, v156, v157, v160, v161, v162, v164, v165, v167, v168, v172, v175, v176, v179,
        v180, v181, v183, v184;
    uint64_t v5, v7, v9, v13, v22, v23, v24, v34, v41, v42, v52, v66, v70, v74, v82, v83, v84, v86, v89,
        v90, v91, v93, v99, v102, v103, v104, v107, v110, v111, v112, v115, v116, v117, v121, v122, v124,
        v125, v127, v128, v129, v130, v131, v132, v134, v135, v146, v148, v150, v152, v153, v163, v169,
        v170, v171, v182;
    struct s_141bf5360_34 *v10;
    uint16_t v11, v79, v94, v139, v140;
    struct s_141bf5360_35 *v12, *v14;
    int64_t v15, v85, v92;
    struct s_141bf5360_36 *v17;
    int32_t v19, v77, v87, v113, v114, v137, v138, v141, v143, v147;
    uint128_t v26, v30, v44, v48, v155, v159, v174, v178;
    struct s_141bf5360_38 *v36;
    struct s_141bf5360_37 *v55;
    struct s_141bf5360_39 *v60, *v69;
    struct s_141bf5360_40 *v71;
    struct s_141bf5360_41 *v73;
    struct s_141bf5360_42 *v76;
    bool v80, v142;
    struct s_141bf5360_47 *v144;
    struct s_141bf5360_49 *v166;
    uint8_t local_d1[9];
    uint8_t local_c3;
    uint8_t local_c2;
    uint8_t local_c1[9];
    uint8_t local_b8[40];
    uint8_t local_90[32];
    uint8_t local_70[48];

    v1 = a5;
    local_c2 = a4;
    local_c3 = a3;
    *(ptr_u *)local_b8 = a2;
    *(uint8_t *)local_c1 = v1;
    sub_140004b40(&g_149df78b0);
    if (a2 == NULL) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    sub_142997970(a2);
    if (a2->f0x1c_32 != 3) {
        sub_1429979a0(a1, a2->f0xc_32, a2->f0x10_32);
    }
    v2 = (void *)a1 + 0x13118;
    *(ptr_u *)&local_c1[1] = v2;
    sub_140004b40(v2);
    v3 = a1->f0x1313c_32;
    *(ptr_u *)&local_b8[16] = a1;
    if (v3 != 0) {
        *(uint64_u *)&local_d1[1] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528;
        v4 = 0;
        do {
            v5 = v4;
            v6 = a2->f0x10_32;
            v7 = v5 * 24;
            v8 = *(uint32_u *)(a1->f0x13140_64 + v7 + 8);
            sub_140004b40(&g_149df78b0);
            if (v6 != 0) {
                v9 = v6;
            } else {
                v9 = *(uint32_u *)(*(uint64_u *)&local_d1[1] + 4);
            }
            v10 = (struct s_141bf5360_34 *)sub_14546c500();
            sub_140004b40(&g_149df78b0);
            v11 = v10->f0x13110_16;
            if (v11 == 0) {
                sub_144d9dab0(&g_149df78b0);
                v9 = 0;
                v8 = 0;
            } else {
                v12 = (struct s_141bf5360_35 *)v10->f0x13108_64;
                v13 = v11;
                v14 = v12;
                v15 = v11;
                do {
                    v13 = v13 >> 1;
                    v16 = (void *)v14 + v13 * 112;
                    if (*(int32_u *)v16 < (int32_t)v9) {
                        v13 = ~v13 + v15;
                        v14 = v16 + 112;
                    }
                    v15 = v13;
                } while (v15 > 0);
                if ((uint64_t)v14 == (uint64_t)v12 + (uint64_t)v11 * 112) {
                    sub_144d9dab0(&g_149df78b0);
                    v9 = 0;
                    v8 = 0;
                } else if (v14->f0x0_32 != (uint32_t)v9) {
                    sub_144d9dab0(&g_149df78b0);
                    v9 = 0;
                    v8 = 0;
                } else {
                    sub_144d9dab0(&g_149df78b0);
                    v17 = (struct s_141bf5360_36 *)sub_14546c500();
                    sub_140004b40(&g_149df78b0);
                    v18 = v17->f0x130f0_32;
                    if (v18 == 0) {
                        sub_144d9dab0(&g_149df78b0);
                        v9 = 0;
                    } else {
                        v19 = v14->f0xc_32;
                        v20 = v14->f0x8_32;
                        v21 = (void *)v17->f0x130f8_64;
                        v22 = (int64_t)v19 << 32;
                        v23 = ((v22 >> 33) ^ (v22 + v20)) * 0xff51afd7ed558ccd;
                        v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
                        v25 = (v24 >> 33) ^ v24;
                        v26 = (uint8_t)v25 & 0x7f;
                        v27 = v25 >> 7;
                        for (;;) {
                            v28 = v27 & (v18 - 1);
                            v29 = v21 + (uint64_t)v28 * 656;
                            v30 = *(uint128_t *)v29;
                            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v31 != 0) {
                                v32 = (uint16_t)v31;
                                do {
                                    v33 = ctz32(v32);
                                    v34 = (uint64_t)v29 + 16 + (uint64_t)v33 * 40;
                                    if (*(uint32_u *)v34 != v20 || *(uint32_u *)(v34 + 4) != (uint32_t)v19) goto continue_141bf5574;
                                    v35 = (v28 << 4) | v33;
                                    sub_144d9dab0(&g_149df78b0);
                                    if (v35 == -1) {
                                        v9 = 0;
                                        a1 = *(ptr_u *)&local_b8[16];
                                        goto L_b24;
                                    }
                                    v36 = *(ptr_u *)(v21 + (uint64_t)(v35 >> 4) * 656 + (uint64_t)(v33 & 0xf) * 40 + 24);
                                    if (v36 == NULL) {
                                        v9 = 0;
                                        a1 = *(ptr_u *)&local_b8[16];
                                        goto L_b24;
                                    }
                                    if (v36->f0x15_8 != 0) {
                                        a1 = *(ptr_u *)&local_b8[16];
                                        goto L_b24;
                                    }
                                    v9 = 0;
                                    a1 = *(ptr_u *)&local_b8[16];
                                    goto L_b24;
                                continue_141bf5574:
                                    v37 = (v32 - 1) & v32;
                                    v32 = v37;
                                } while (v32 != 0);
                            }
                            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                            v27 = v28 + 1;
                        }
                        sub_144d9dab0(&g_149df78b0);
                        v9 = 0;
                    }
                    a1 = *(ptr_u *)&local_b8[16];
                }
            }
        L_b24:
            v38 = a1->f0x13050_32;
            v39 = (void *)a1->f0x13058_64;
            if (v38 == 0) {
                v40 = 0xffffffff;
            } else {
                v41 = (((uint32_t)v9 >> 1) ^ (v8 | (v9 << 32))) * 0xff51afd7ed558ccd;
                v42 = ((v41 >> 33) ^ v41) * 0xc4ceb9fe1a85ec53;
                v43 = (v42 >> 33) ^ v42;
                v44 = (uint8_t)v43 & 0x7f;
                v45 = v43 >> 7;
                for (;;) {
                    v46 = v45 & (v38 - 1);
                    v47 = v39 + (uint64_t)v46 * 208;
                    v48 = *(uint128_t *)v47;
                    v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v49 != 0) {
                        v50 = (uint16_t)v49;
                        do {
                            v51 = ctz32(v50);
                            v52 = (uint64_t)v47 + 16 + (uint64_t)v51 * 12;
                            if (*(uint32_u *)v52 == v8 && *(uint32_u *)(v52 + 4) == (uint32_t)v9) {
                                v40 = v51 | (v46 << 4);
                                goto break_b34;
                            }
                            v53 = (v50 - 1) & v50;
                            v50 = v53;
                        } while (v50 != 0);
                    }
                    if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) {
                        v40 = 0xffffffff;
                        break;
                    }
                    v45 = v46 + 1;
                }
            }
        break_b34:
            v54 = *(uint32_u *)(v40 == -1 ? (uint64_t)&g_147bc51c8 : (v40 != -1 ? (uint64_t)v39 + (uint64_t)(v40 >> 4) * 208 + (uint64_t)(v40 & 0xf) * 12 + 16 : 0) + 8);
            sub_144d9dab0(&g_149df78b0);
            if (v54 != -1) {
                v55 = (struct s_141bf5360_37 *)sub_140ee3110(a1, v54);
                if (v55 != NULL && v55->f0x24_32 == a2->f0x8_32) {
                    v56 = a1->f0x1313c_32 - 1;
                    if (v56 != v4) {
                        v57 = (void *)a1->f0x13140_64;
                        v58 = v57 + (uint64_t)v56 * 24;
                        v59 = v57 + v7;
                        *(uint32_u *)(v59 + 16) = *(uint32_u *)(v58 + 16);
                        *(uint128_u *)v59 = *(uint128_u *)v58;
                        *(uint32_u *)(v59 + 20) = *(uint32_u *)(v58 + 20);
                        v5 = a1->f0x1313c_32 - 1;
                    }
                    a1->f0x1313c_32 = v5;
                    continue;
                }
            }
            v4 = v4 + 1;
            v5 = a1->f0x1313c_32;
        } while (v4 < (uint32_t)v5);
    }
    sub_144d9dab0(*(uint64_u *)&local_c1[1]);
    v60 = (struct s_141bf5360_39 *)a2->f0x0_64;
    if (v60 == NULL) {
        *(uint8_t *)local_d1 = 0;
    } else {
        *(uint8_t *)local_d1 = v60->f0x15_8;
        v61 = v60->f0x50_32;
        v62 = (void *)v60->f0x58_64;
        v63 = v61 << 4;
        if (v63 == 0) {
            v64 = 0;
        } else {
            v64 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v64 >> 4) * 784 + (v64 & 0xf)))) break;
                v65 = v64 + 1;
                if (v63 == v65) {
                    v64 = v63;
                    break;
                }
                v64 = v65;
            }
        }
        v66 = (uint64_t)(v64 >> 4) * 784 + (v64 & 0xf) * 48;
        if (v66 != (uint64_t)(v61 & 0xfffffff) * 784) {
            v67 = v62 + (v66 + 16);
            do {
                *(uint64_u *)local_70 = *(uint64_u *)&local_b8[16];
                *(ptr_u *)&local_70[8] = local_b8;
                *(ptr_u *)&local_70[16] = local_d1;
                *(ptr_u *)&local_70[24] = &local_c2;
                *(ptr_u *)&local_70[32] = &local_c3;
                *(ptr_u *)&local_70[40] = local_c1;
                *(ptr_u *)local_90 = local_70;
                *(ptr_u *)&local_90[8] = (void *)sub_142997a10;
                *(ptr_u *)&local_90[16] = (void *)sub_1405591b0;
                *(ptr_u *)&local_90[24] = (void *)sub_140004380;
                sub_1429995f0(a2, *(uint32_u *)v67, local_90);
                if (v64 == v63) {
                    v68 = v63;
                    goto continue_b67;
                }
                v68 = v64 + 1;
                for (;;) {
                    if (v68 >= v63) {
                        if (v68 == v63) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v68 >> 4) * 784 + (v68 & 0xf)))) goto continue_b67;
                    v68 = v68 + 1;
                }
                v68 = v63;
            continue_b67:
                a2 = *(ptr_u *)local_b8;
                v69 = (struct s_141bf5360_39 *)a2->f0x0_64;
                v70 = (v68 & 0xf) * 48 + ((uint64_t)(v68 >> 4) * 784 + (uint64_t)v62);
                v67 = (void *)(v70 + 16);
                v64 = v68;
            } while (v70 != (uint64_t)(v69->f0x50_32 & 0xfffffff) * 784 + v69->f0x58_64);
        }
    }
    v71 = *(ptr_u *)&local_b8[16];
    if (v71->f0x13110_16 != 0) {
        v72 = 0;
        v73 = (void *)v71 + 0x13100;
        do {
            v74 = v73->f0x8_64 + (uint64_t)v72 * 112;
            v75 = (void *)(v74 + 8);
            v76 = *(ptr_u *)local_b8;
            if (*(uint8_t *)local_d1 == 1 && *(uint32_u *)(v74 + 12) != v76->f0x10_32) goto continue_b95;
            v77 = v76->f0x8_32;
            v78 = (void *)(v74 + 32);
            v79 = *(uint16_u *)v78;
            v80 = *(uint8_t *)(v74 + 16) == 0;
            if (v80) {
                if (v79 == 0) goto continue_b95;
                v81 = *(ptr_u *)(v74 + 24);
                v82 = 0;
                while (*(uint32_u *)(v81 + v82) != (uint32_t)v77) {
                    v82 = v82 + 304;
                    if ((uint64_t)v79 * 304 == v82) goto continue_b95;
                }
            } else {
                if (v79 == 0) goto continue_b95;
                v81 = *(ptr_u *)(v74 + 24);
                v83 = v79;
                v84 = (uint64_t)v81;
                v85 = v79;
                do {
                    v83 = v83 >> 1;
                    v86 = v83 * 304;
                    if (*(int32_u *)(v84 + v86) < v77) {
                        v83 = ~v83 + v85;
                        v84 = v84 + 304 + v86;
                    }
                    v85 = v83;
                } while (v85 > 0);
                if (v84 == (uint64_t)v79 * 304 + (uint64_t)v81 || *(uint32_u *)v84 != (uint32_t)v77) goto continue_b95;
            }
            if (*(uint32_u *)v75 != (uint32_t)v77) {
                v87 = v77;
            } else {
                *(uint32_u *)v75 = 0;
                v87 = *(uint32_u *)(*(uint64_u *)local_b8 + 8);
            }
            if (v80) {
                if (v79 == 0) goto continue_b95;
                v88 = v81;
                v89 = 0;
                while (*(uint32_u *)v88 != (uint32_t)v87) {
                    v89 = v89 + 1;
                    if (v79 == v89) goto continue_b95;
                    v88 = v88 + 304;
                }
            } else {
                if (v79 == 0) goto continue_b95;
                v90 = v79;
                v91 = (uint64_t)v81;
                v92 = v79;
                do {
                    v90 = v90 >> 1;
                    v93 = v90 * 304;
                    if (*(int32_u *)(v91 + v93) < v87) {
                        v90 = ~v90 + v92;
                        v91 = v91 + 304 + v93;
                    }
                    v92 = v90;
                } while (v92 > 0);
                if (v91 == (uint64_t)v79 * 304 + (uint64_t)v81 || *(uint32_u *)v91 != (uint32_t)v87) goto continue_b95;
                v89 = (v91 - (uint64_t)v81) / 304;
            }
            if ((int32_t)v89 < 0) goto continue_b95;
            if (v80) {
                v94 = v79 - 1;
                *(uint16_u *)v78 = v94;
                v95 = v81 + (uint64_t)(uint16_t)v89 * 304;
                v96 = v81 + (uint64_t)v94 * 304;
                *(uint32_u *)v95 = *(uint32_u *)v96;
                *(uint32_u *)(v95 + 16) = *(uint32_u *)(v96 + 16);
                if ((uint16_t)v89 == v94) {
                    sub_141a0be30(v95 + 64, v96 + 64);
                } else {
                    v97 = v95 + 28;
                    *(uint32_u *)v97 = 0;
                    v98 = *(uint32_u *)(v96 + 28);
                    if (v98 != 0) {
                        v99 = *(uint64_u *)(v96 + 32);
                        *(uint64_u *)&local_d1[1] = (uint64_t)v98 << 3;
                        *(uint64_u *)&local_c1[1] = v99;
                        v100 = v95 + 24;
                        if (*(uint32_u *)v100 < v98) {
                            v101 = v95 + 32;
                            v102 = *(uint64_u *)v101;
                            if (v102 != 0) {
                                sub_144d9c130(v102);
                            }
                            v103 = *(uint64_u *)&local_d1[1];
                            *(uint64_u *)v101 = 0;
                            *(uint32_u *)v100 = 0;
                            v104 = sub_144d9c140(4, v103);
                            *(uint64_u *)v101 = v104;
                            if (v104 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v100 = v98;
                        }
                        memcpy(*(uint64_u *)(v95 + 32), *(uint64_u *)&local_c1[1], *(uint64_u *)&local_d1[1]);
                        *(uint32_u *)v97 = v98;
                    }
                    v105 = v95 + 44;
                    *(uint32_u *)v105 = 0;
                    v106 = *(uint32_u *)(v96 + 44);
                    if (v106 == 0) {
                        sub_141a0be30(v95 + 64, v96 + 64);
                    } else {
                        v107 = *(uint64_u *)(v96 + 48);
                        *(uint64_u *)&local_d1[1] = (uint64_t)v106 << 2;
                        *(uint64_u *)&local_c1[1] = v107;
                        v108 = v95 + 40;
                        if (*(uint32_u *)v108 < v106) {
                            v109 = v95 + 48;
                            v110 = *(uint64_u *)v109;
                            if (v110 != 0) {
                                sub_144d9c130(v110);
                            }
                            v111 = *(uint64_u *)&local_d1[1];
                            *(uint64_u *)v109 = 0;
                            *(uint32_u *)v108 = 0;
                            v112 = sub_144d9c140(4, v111);
                            *(uint64_u *)v109 = v112;
                            if (v112 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v108 = v106;
                        }
                        memcpy(*(uint64_u *)(v95 + 48), *(uint64_u *)&local_c1[1], *(uint64_u *)&local_d1[1]);
                        *(uint32_u *)v105 = v106;
                        sub_141a0be30(v95 + 64, v96 + 64);
                    }
                }
            } else {
                v113 = (uint16_t)v89;
                v114 = (uint32_t)v79 - 1;
                if (v114 > v113) {
                    *(uint32_u *)&local_c1[1] = v113;
                    v115 = (uint64_t)(uint16_t)v89 * 304 + 368;
                    for (;;) {
                        v116 = *(uint64_u *)(v74 + 24);
                        v117 = v116 + v115;
                        v118 = *(uint32_u *)(v117 - 64);
                        v119 = *(uint32_u *)(v117 - 48);
                        *(uint64_u *)&local_d1[1] = v116;
                        *(uint32_u *)(v117 - 368) = v118;
                        *(uint32_u *)(v117 - 352) = v119;
                        *(uint32_u *)(v117 - 340) = 0;
                        v120 = *(uint32_u *)(v117 - 36);
                        if (v120 != 0) {
                            v121 = *(uint64_u *)&local_d1[1];
                            *(uint64_u *)&local_b8[24] = (uint64_t)v120 << 3;
                            v122 = v121 + v115;
                            v123 = (void *)(v122 - 344);
                            v124 = *(uint64_u *)(v122 - 32);
                            *(ptr_u *)&local_b8[8] = v123;
                            *(uint64_u *)&local_b8[32] = v124;
                            sub_1456a9260(v123, v120);
                            memcpy(*(uint64_u *)(*(uint64_u *)&local_b8[8] + 8), *(uint64_u *)&local_b8[32], *(uint64_u *)&local_b8[24]);
                            *(uint32_u *)(*(uint64_u *)&local_b8[8] + 4) = v120;
                        }
                        v125 = *(uint64_u *)&local_d1[1] + v115;
                        *(uint32_u *)(v125 - 324) = 0;
                        v126 = *(uint32_u *)(v125 - 20);
                        *(uint64_u *)&local_b8[8] = v126;
                        if (v126 != 0) {
                            v127 = *(uint64_u *)&local_b8[8];
                            v128 = *(uint64_u *)&local_d1[1] + v115;
                            v129 = *(uint64_u *)(v128 - 16);
                            *(uint64_u *)&local_b8[24] = v127 << 2;
                            *(uint64_u *)&local_b8[32] = v129;
                            if (*(uint32_u *)(v128 - 328) < (uint32_t)v127) {
                                v130 = *(uint64_u *)(*(uint64_u *)&local_d1[1] + v115 - 320);
                                if (v130 != 0) {
                                    sub_144d9c130(v130);
                                }
                                v131 = *(uint64_u *)&local_b8[24];
                                v132 = *(uint64_u *)&local_d1[1] + v115;
                                v133 = (void *)(v132 - 320);
                                *(uint64_u *)v133 = 0;
                                *(uint32_u *)(v132 - 328) = 0;
                                v134 = sub_144d9c140(4, v131);
                                *(uint64_u *)v133 = v134;
                                if (v134 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)(*(uint64_u *)&local_d1[1] + v115 - 328) = *(uint64_u *)&local_b8[8];
                            }
                            v135 = *(uint64_u *)&local_d1[1] + v115;
                            memcpy(*(uint64_u *)(v135 - 320), *(uint64_u *)&local_b8[32], *(uint64_u *)&local_b8[24]);
                            *(uint32_u *)(v135 - 324) = *(uint64_u *)&local_b8[8];
                        }
                        v136 = (void *)(*(uint64_u *)&local_d1[1] + v115);
                        sub_141a0be30(v136 - 304, v136);
                        v137 = *(uint32_u *)&local_c1[1] + 1;
                        v138 = (uint32_t)*(uint16_u *)v78 - 1;
                        *(uint32_u *)&local_c1[1] = v137;
                        if (v138 <= v137) {
                            v139 = v138;
                            break;
                        }
                        v115 = v115 + 304;
                    }
                    *(uint16_u *)v78 = v139;
                } else {
                    v140 = v114;
                    *(uint16_u *)v78 = v140;
                }
            }
        continue_b95:
            v141 = v72 + 1;
            v142 = v141 >= v73->f0x10_16;
            v143 = v142 ? 0 : v141;
            v73 = v142 ? NULL : v73;
            v72 = v143;
        } while (((v73 != NULL) | (v72 != 0)) != 0);
        a2 = *(ptr_u *)local_b8;
        v71 = *(ptr_u *)&local_b8[16];
    }
    sub_14198d500(a2, 1);
    sub_1419b3f10(*(uint32_u *)(*(uint64_u *)local_b8 + 8));
    v144 = *(ptr_u *)local_b8;
    v145 = v71->f0x13148_32;
    v146 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532;
    v147 = *(uint32_u *)v146;
    if (v145 == 0) {
        v148 = (uint32_t)v147;
    } else {
        v149 = v144->f0xc_32;
        v150 = (int64_t)v147 << 32;
        v151 = (void *)v71->f0x13150_64;
        v152 = ((v150 >> 33) ^ (v150 + v149)) * 0xff51afd7ed558ccd;
        v153 = ((v152 >> 33) ^ v152) * 0xc4ceb9fe1a85ec53;
        v154 = (v153 >> 33) ^ v153;
        v155 = (uint8_t)v154 & 0x7f;
        v156 = v154 >> 7;
        for (;;) {
            v157 = v156 & (v145 - 1);
            v158 = v151 + (uint64_t)v157 * 272;
            v159 = *(uint128_t *)v158;
            v160 = movemask8x16(v_eq8x16(v159, v_shuffle8x16(v155, v155, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v160 != 0) {
                v161 = (uint16_t)v160;
                do {
                    v162 = ctz32(v161);
                    v163 = (uint64_t)v158 + 16 + (v162 << 4);
                    if (*(uint32_u *)v163 != v149 || *(uint32_u *)(v163 + 4) != (uint32_t)v147) goto continue_141bf5f4c;
                    v164 = v162 | (v157 << 4);
                    if (v164 == -1) {
                        v148 = (uint32_t)v147;
                        goto break_b149;
                    }
                    sub_142999860((void *)v71 + 0x13148, v164);
                    v144 = *(ptr_u *)local_b8;
                    v148 = *(uint32_u *)v146;
                    goto break_b149;
                continue_141bf5f4c:
                    v165 = (v161 - 1) & v161;
                    v161 = v165;
                } while (v161 != 0);
            }
            if (movemask8x16(v_select8x16(v159, v_neg8x16(v159), v159) & v_ne8x16(v159, 0)) != 0) {
                v148 = (uint32_t)v147;
                break;
            }
            v156 = v157 + 1;
        }
    }
break_b149:
    v166 = *(ptr_u *)&local_b8[16];
    v167 = v166->f0x130f0_32;
    if (v167 == 0) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    v168 = v144->f0x8_32;
    v169 = v148 << 32;
    v170 = ((v169 >> 33) ^ (v169 + v168)) * 0xff51afd7ed558ccd;
    v171 = ((v170 >> 33) ^ v170) * 0xc4ceb9fe1a85ec53;
    v172 = (v171 >> 33) ^ v171;
    v173 = (void *)v166->f0x130f8_64;
    v174 = (uint8_t)v172 & 0x7f;
    v175 = v172 >> 7;
    for (;;) {
        v176 = v175 & (v167 - 1);
        v177 = v173 + (uint64_t)v176 * 656;
        v178 = *(uint128_t *)v177;
        v179 = movemask8x16(v_eq8x16(v178, v_shuffle8x16(v174, v174, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v179 != 0) {
            v180 = (uint16_t)v179;
            do {
                v181 = ctz32(v180);
                v182 = (uint64_t)v177 + 16 + (uint64_t)v181 * 40;
                if (*(uint32_u *)v182 != v168 || *(uint32_u *)(v182 + 4) != (uint32_t)v148) goto continue_141bf6037;
                v183 = v181 | (v176 << 4);
                if (v183 == -1) {
                    sub_144d9dab0(&g_149df78b0);
                    return;
                }
                sub_142999a30((void *)v166 + 0x130f0, v183);
                sub_144d9dab0(&g_149df78b0);
                return;
            continue_141bf6037:
                v184 = (v180 - 1) & v180;
                v180 = v184;
            } while (v180 != 0);
        }
        if (movemask8x16(v_select8x16(v178, v_neg8x16(v178), v178) & v_ne8x16(v178, 0)) != 0) break;
        v175 = v176 + 1;
    }
    sub_144d9dab0(&g_149df78b0);
    return;
}
