#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145407590.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004550.h"
#include "unsorted/140007210.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140032130.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140052c00.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c0460.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14016a240.h"
#include "unsorted/140176410.h"
#include "unsorted/1403484f0.h"
#include "unsorted/1403485d0.h"
#include "unsorted/140395ba0.h"
#include "unsorted/14052f6a0.h"
#include "unsorted/140574300.h"
#include "unsorted/1408a57b0.h"
#include "unsorted/1408a5910.h"
#include "unsorted/1408a5920.h"
#include "unsorted/1408a59e0.h"
#include "unsorted/1408a5cc0.h"
#include "unsorted/1408a62f0.h"
#include "unsorted/1408a64f0.h"
#include "unsorted/1408a6810.h"
#include "unsorted/1408a7450.h"
#include "unsorted/1420156a0.h"
#include "unsorted/14339a650.h"
#include "unsorted/14339dbf0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd13d0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144fa7490.h"
#include "unsorted/1452007c0.h"
#include "unsorted/1453325c0.h"

void sub_145407590(struct s_145407590_0 *a1, void *a2, struct s_145407590_2 *a3)
{
    uint8_t local_20[16];

    if ((uint8_t)(*(uint8_t *)(a2 + 250) - 9) >= 3) {
        if ((*(uint8_t *)(a2 + 237) & 0x10) == 0 && (a1->f0x255_8 & 0x20) == 0) {
            *(ptr_u *)local_20 = a2;
            *(uint64_u *)&local_20[8] = sub_145200810(a3->f0x28_32);
            sub_1454075e0(a1, local_20);
        }
    }
    return;
}

void sub_1454075e0(struct s_1454075e0_0 *a1, struct s_1454075e0_1 *a2)
{
    uint64_t v1, v5, v12, v25, v27, v29, v30, v45, v50, v52, v61, v63, v64, v66, v71, v83, v88, v92, v93,
        v99, v104, v176;
    struct s_1454075e0_32 *v2;
    uint32_t v3, v11, v24, v28, v46, v47, v67, v68, v90, v98, v105, v106, v133, v138, v175;
    struct s_1454075e0_33 *v4;
    struct s_1454075e0_34 *v6;
    void *v7, *v32, *v36, *v41, *v43, *v65, *v69, *v70, *v87, *v89, *v91, *v94, *v96, *v97, *v101, *v102,
        *v108, *v110, *v113, *v115, *v118, *v119, *v122, *v124, *v150;
    uint128_t v8, v9, v16, v17, v19, v20, v21, v22, v26, v35, v37, v38, v39, v40, v42, v48, v49, v53,
        v54, v55, v56, v57, v58, v59, v74, v75, v76, v77, v78, v79, v80, v107, v125, v126, v127, v128,
        v129, v130, v131, v132, v134, v135, v136, v137, v140, v141, v142, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v172, v174, v177, v178, v179, v180, v181, v182;
    struct s_1454075e0_35 *v10;
    float v13, v103, v109, v111, v116, v120, v145;
    struct s_1454075e0_36 *v14;
    struct s_1454075e0_37 *v15;
    struct s_1454075e0_39 *v18;
    uint8_t v23, v51, v72, v73, v82, v123, v139, v147, v148, v183, v184;
    struct s_144e40a00_0 *v31;
    int16_t v33;
    struct s_1420156a0_0 *v34;
    struct s_1454075e0_40 *v44;
    bool v60, v81, v112, v114, v117, v121;
    struct s_1454075e0_41 *v62;
    struct s_1403484f0_0 *v84;
    struct s_1454075e0_44 *v85;
    uint16_t v86;
    struct s_1454075e0_46 *v95;
    struct s_1408a57b0_0 *v100;
    struct s_1454075e0_48 *v143;
    struct s_1454075e0_49 *v144;
    struct s_1454075e0_50 *v146;
    struct s_1454075e0_53 *v149;
    struct s_1454075e0_54 *v173;
    uint8_t local_1fb;
    uint8_t local_1fa;
    uint8_t local_1f9;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint8_t local_1d0[8];
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint8_t local_1bc[20];
    uint8_t local_1a8[80];
    uint8_t local_158[16];
    uint8_t local_148[48];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];

    if (a1->f0x258_8 != 0) {
        return;
    }
    v1 = a2->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1454075e0_32 *)a2->f0x0_64;
    a1->f0x250_8 = a1->f0x250_8 & 0xfb;
    v3 = v2->f0x9c_32;
    v4 = (struct s_1454075e0_33 *)sub_144dd1230(v3);
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0x10_8 & 1) == 0) {
        return;
    }
    if (v4->f0x14_32 == 0) {
        return;
    }
    if (!(v4->f0x18_f32 > -100000000.0f)) {
        return;
    }
    local_1d8 = (uint64_t)v4;
    local_1f0 = sub_144db7a10(v3);
    v5 = sub_145200c40(v3);
    v6 = (struct s_1454075e0_34 *)local_1d8;
    *(uint64_u *)&local_1a8[72] = v5;
    if (v5 == 0) {
        return;
    }
    v7 = (void *)v2 + 112;
    v8 = *(uint128_t *)v7;
    local_1e8 = v1;
    local_e8 = v8;
    sub_144dc3790(&local_e8, local_c8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_c8, 0,   &v9);
    v10 = (struct s_1454075e0_35 *)local_1d8;
    if (v10->f0x14_32 == 0) {
        v11 = 0xccbebc20;
    } else {
        v11 = v10->f0x18_32;
    }
    *(uint32_u *)local_1bc = v11;
    local_f8 = *(uint128_t *)v7;
    sub_144dc3790(&local_f8, local_1a8);
    *(uint64_u *)&local_1a8[16] = 0x3e4ccccd00000000;
    v12 = v10->f0x8_64;
    *(ptr_u *)local_148 = local_1bc;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_148[40] = 0;
    *(uint64_u *)&local_1a8[24] = v12 & 0xfffffffffffffff0;
    *(uint64_u *)&local_1a8[32] = 0;
    sub_1453325c0((void *)v6 + 16, local_1a8, local_148);
    v13 = *(float_u *)local_1bc;
    v14 = (struct s_1454075e0_36 *)local_1e8;
    if (v13 == -100000000.0f) {
        return;
    }
    v15 = (struct s_1454075e0_37 *)v2->f0x38_64;
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v17 = *(uint128_t *)((void *)v15 + 128);
        v18 = *(ptr_u *)(v15->f0x8_64 + 32);
        v19 = v18->f0x44_32;
        v20 = v18->f0x48_32;
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v22 = v18->f0x40_32;
        v16 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)((void *)v15 + 112), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)((void *)v15 + 96), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)((void *)v15 + 80), v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v17)))), (uint128_t)v18->f0x14_32, 0, 1, 2, 4);
    }
    if ((uint8_t)sub_144fa7490() != 0) {
        local_1fb = 1;
    } else {
        local_1fb = (uint8_t)sub_1408a5910();
    }
    v23 = v6->f0x10_8;
    v24 = v14->f0x4_32;
    *(uint8_t *)&local_1bc[12] = (v23 & 2) == 0;
    v25 = sub_1408a62f0(v24);
    v26 = v_shuffle32x4(v16, v16, 3, 3, 7, 7);
    local_1f8 = v25;
    if (v25 == 0) {
        v27 = (uint64_t)local_1a8;
    } else if ((uint8_t)sub_1408a6810(a1) == 0) {
        v27 = (uint64_t)local_1a8;
    } else {
        v28 = a1->f0x1e4_32;
        if (v28 == 0) {
            v27 = (uint64_t)local_1a8;
        } else {
            *(uint8_t *)&local_1bc[12] = *(uint8_t *)&local_1bc[12] & v23;
            v29 = a1->f0x1e8_64 + 95;
            v30 = 0;
            v31 = (struct s_144e40a00_0 *)local_1f0;
            v27 = (uint64_t)local_1a8;
            do {
                if (v2->f0xfa_8 == 1) {
                    v32 = (void *)(v29 + v30);
                    if (*(uint8_t *)(v32 - 2) == 1) {
                        v33 = *(uint16_u *)(((uint32_t)*(uint8_t *)(v32 - 1) << 4) + ((uint64_t)!(0.0f > *(float_u *)(v32 - 79)) << 1) + *(uint64_u *)*(uint64_u *)(v2->f0x20_64 + 248) + 828);
                        v27 = (uint32_t)v33;
                        if (v33 != -1) {
                            v34 = (struct s_1420156a0_0 *)sub_144e258f0(v2);
                            if ((uint8_t)sub_1420156a0(v34, (uint32_t)v33) != 0) {
                                v31 = (struct s_144e40a00_0 *)local_1f0;
                                *(uint8_t *)v32 = 1;
                                goto continue_b22;
                            }
                        }
                        v31 = (struct s_144e40a00_0 *)local_1f0;
                        *(uint8_t *)v32 = 0;
                    }
                }
                v35 = *(uint128_t *)v7;
                v36 = (void *)(v29 + v30);
                v37 = *(uint32_u *)(v36 - 79);
                v38 = *(uint32_u *)(v36 - 75);
                v39 = *(uint32_u *)(v36 - 71);
                v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v41 = v36 - 63;
                v42 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 96), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 80), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 64), v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v35))));
                *(uint128_t *)(v36 - 47) = *(uint128_t *)v41;
                *(uint128_t *)v41 = v42;
                v43 = v36 - 7;
                *(uint32_u *)(v36 - 11) = *(uint32_u *)v43;
                *(uint32_u *)v43 = (uint32_t)(v42 >> 64);
            continue_b22:
                v30 = v30 + 96;
            } while (((uint64_t)v28 << 5) + ((uint64_t)v28 << 6) != v30);
            v44 = (struct s_1454075e0_40 *)local_1f8;
            v45 = a1->f0x1e8_64;
            v46 = a1->f0x1e4_32;
            *(uint32_u *)local_1d0 = 0;
            if (v44->f0x40_32 == 0 || v46 < 2) {
                v47 = v46;
            } else {
                v48 = *(uint128_t *)(v45 + 32);
                v49 = *(uint128_t *)(v45 + 128);
                v50 = v45 + 96;
                if (v31 == NULL) {
                    v51 = (uint8_t)(v_fcmp_olt32x4(v49, v48) >> 64);
                    *(uint32_u *)local_1d0 = v51;
                    *(uint64_u *)&local_1bc[4] = (v51 & 1) != 0 ? v50 : v45;
                    v47 = v46;
                    goto L_b28;
                }
                ((void (*)(FD_ANYARGS))sub_144e40a00)(v31, local_1a8,   &v52);
                v53 = *(uint128_t *)local_1a8;
                v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = rsqrtps(v56);
                v58 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v49, v48), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v56), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v53), 0x3f800000)), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) > 0.0f;
                *(uint32_u *)local_1d0 = (v52 & 0xffffffffffffff00) | (uint8_t)v60;
                v45 = v60 ? v50 : v45;
                v47 = a1->f0x1e4_32;
            }
            *(uint64_u *)&local_1bc[4] = v45;
            if (v47 == 0) goto L_b36;
        L_b28:
            v61 = 93;
            v62 = (struct s_1454075e0_41 *)local_1d8;
            v63 = 0;
            v27 = 0;
            do {
                v64 = a1->f0x1e8_64 + v61;
                if (*(uint8_t *)(v64 + 2) != 0) goto continue_b34;
                *(uint32_u *)local_158 = *(uint32_u *)local_1bc;
                v65 = (void *)(v64 - 61);
                *(uint128_t *)local_1a8 = *(uint128_t *)v65;
                *(uint64_u *)&local_1a8[16] = 0x3e4ccccd00000001;
                v66 = v62->f0x8_64;
                *(ptr_u *)local_148 = local_158;
                *(uint128_u *)&local_148[8] = 0;
                *(uint64_u *)&local_1a8[24] = v66 & 0xfffffffffffffff0;
                *(uint64_u *)&local_1a8[32] = 0;
                *(uint64_u *)&local_148[40] = 0;
                *(uint128_u *)&local_148[24] = 0;
                sub_1453325c0((void *)v6 + 16, local_1a8, local_148);
                *(uint128_t *)(v64 - 29) = *(uint128_t *)v65;
                *(uint32_u *)(v64 - 21) = *(uint32_u *)local_158;
                sub_144e75fe0(&local_118);
                v67 = *(uint32_u *)(local_1f8 + 64);
                if (v67 == 4) {
                    v68 = 0xff800000;
                } else {
                    v68 = v26;
                }
                v69 = (void *)(v64 - 93);
                v70 = *(ptr_u *)&local_1bc[4];
                v71 = local_1e8;
                v72 = local_1fb;
                v73 = *(uint8_t *)&local_1bc[12];
                v74 = *(uint128_t *)v65;
                *(ptr_u *)local_1a8 = v2;
                v75 = v_fsub32x4(v74, local_118);
                *(uint64_u *)&local_1a8[8] = v71;
                *(ptr_u *)&local_1a8[16] = v69;
                *(uint32_u *)&local_1a8[24] = v9;
                v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v79 = rsqrtps(v78);
                v80 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v78) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v75);
                *(uint32_u *)&local_1a8[28] = *(uint32_u *)local_158;
                *(uint32_u *)&local_1a8[32] = v68;
                *(uint32_u *)&local_1a8[36] = (uint32_t)v_shuffle32x4(v80, v80, 2, 3, 4, 5) ^ 0x80000000;
                *(uint32_u *)&local_1a8[40] = v63;
                v81 = v69 != v70;
                *(uint8_t *)&local_1a8[44] = v81;
                *(uint8_t *)&local_1a8[46] = (v69 == v70) & *(uint8_t *)local_1d0;
                *(uint8_t *)&local_1a8[47] = v72;
                *(uint8_t *)&local_1a8[48] = v73;
                if (v67 != 0) {
                    v64 = local_1f8 + v81 + 104;
                }
                *(uint8_t *)&local_1a8[45] = *(uint8_t *)v64;
                v27 = (v27 & 0xffffffffffffff00) | ((uint8_t)v27 | (uint8_t)sub_1408a59e0(local_1a8));
                v47 = a1->f0x1e4_32;
            continue_b34:
                v63 = v63 + 1;
                v61 = v61 + 96;
                v62 = (struct s_1454075e0_41 *)local_1d8;
            } while (v63 < v47);
            if (((uint8_t)v27 & 1) != 0) {
                v82 = 0;
                v83 = (v27 & 0xffffffffffffff00) | 1;
                goto L_b57;
            }
        }
    }
L_b36:
    v84 = *(ptr_u *)(*(uint64_u *)&local_1a8[72] + 112);
    if (v84 == NULL) {
        v82 = 1;
        v83 = (v27 & 0xffffffffffffff00) | 1;
    } else {
        v85 = (struct s_1454075e0_44 *)sub_1403484f0(v84);
        v86 = v85->f0x8_16;
        *(ptr_u *)&local_1bc[12] = v85;
        if ((uint8_t)sub_1403485d0(a1, v86) == 0) {
            return;
        }
        if (v86 == 0) {
            v82 = 1;
            v83 = (v27 & 0xffffffffffffff00) | 1;
        } else {
            v87 = (void *)a1->f0x1d8_64;
            *(uint64_u *)local_1d0 = *(uint64_u *)(*(uint64_u *)&local_1a8[72] + 112) + 288;
            v88 = 0;
            do {
                v89 = v87 + v88;
                *(uint8_t *)(v89 + 36) = ((int8_t)(v6->f0x10_8 << 6) >> 7) & *(uint8_t *)(v89 + 37);
                if ((v6->f0x10_8 & 2) == 0) {
                    v90 = 0;
                } else {
                    v90 = *(uint32_u *)(v89 + 168);
                }
                *(uint32_u *)(v89 + 164) = v90;
                *(uint8_t *)(v89 + 172) = 0;
                *(uint32_u *)(v89 + 160) = 0;
                v88 = v88 + 192;
            } while ((uint64_t)((uint32_t)v86 << 6) * 3 != v88);
            *(uint64_u *)&local_1bc[4] = (uint64_t)((uint32_t)v86 << 4) * 3;
            v91 = NULL;
            v92 = 0;
            v93 = 0;
            v83 = (v27 & 0xffffffffffffff00) | 1;
            do {
                v94 = *(ptr_u *)&local_1bc[12];
                v95 = *(ptr_u *)&local_1a8[72];
                v96 = (void *)a1->f0x1d8_64;
                local_1f8 = (uint64_t)v91;
                v97 = (void *)(*(uint64_u *)v94 + v92);
                v98 = *(uint32_u *)(v97 + 36);
                v99 = *(uint64_u *)(v95->f0x70_64 + 192) + ((uint64_t)*(uint32_u *)(v97 + 32) << 6);
                if (*(uint32_u *)(v99 + 28) <= v98 || *(uint8_t *)(*(uint64_u *)(v99 + 32) + v98) != 1) {
                    v91 = v96 + v93;
                    sub_145200c70(v91, v2, v97);
                    local_1c0 = 0xff800000;
                    v100 = *(ptr_u *)local_1d0;
                    v101 = v96 + (v92 << 2);
                    v102 = v101 + 8;
                    v103 = *(float_u *)v102;
                    *(uint128_t *)local_148 = *(uint128_t *)v101;
                    v104 = sub_1408a57b0(v100, local_148, &local_1c0, local_158, local_1a8, 0);
                    local_1c4 = v83;
                    if ((uint8_t)v104 == 0) {
                        v105 = *(uint32_u *)(v101 + 32);
                    } else {
                        v106 = local_1c0;
                        *(uint32_u *)(v101 + 32) = v106;
                        v105 = v106;
                    }
                    v107 = v105;
                    *(uint8_t *)(v101 + 37) = as_f32(v105) > v103;
                    v108 = v101 + 56;
                    v109 = *(float_u *)v108;
                    v110 = v101 + 72;
                    v111 = *(float_u *)v110;
                    v112 = as_f32(v105) > v109;
                    v113 = v101 + 160;
                    *(uint8_t *)v113 = v112;
                    v114 = as_f32(v105) > v111;
                    *(uint8_t *)(v101 + 161) = v114;
                    v115 = v101 + 88;
                    v116 = *(float_u *)v115;
                    v117 = as_f32(v105) > v116;
                    *(uint8_t *)(v101 + 162) = v117;
                    v118 = v101 + 144;
                    *(uint128_u *)v118 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
                    v119 = v101 + 104;
                    v120 = *(float_u *)v119;
                    v121 = as_f32(v105) > v120;
                    v122 = v101 + 163;
                    *(uint8_t *)v122 = v121;
                    if (v121 || v117 || v114 || v112) {
                        local_1fa = v117;
                        local_1f9 = v112;
                        if (!(as_f32(v105) > v120) || !(as_f32(v105) > v116) || !(as_f32(v105) > v111) || !(as_f32(v105) > v109)) {
                            v123 = local_1f9;
                            v124 = v101 + 168;
                            *(uint32_u *)v124 = 1;
                            a1->f0x200_32 = 0;
                            local_1e0 = 0;
                            if (v112 ^ v114) {
                                v125 = sub_144e8f130(*(uint32_u *)v118, *(uint32_u *)v108, *(uint32_u *)v110);
                                v126 = *(uint128_t *)(v101 + 48);
                                v127 = *(uint128_t *)(v101 + 64);
                                v128 = (uint32_t)v125;
                                local_1e0 = 1;
                                *(uint128_t *)(v101 + 112) = v_fmuladd32x4(v_fsub32x4(v127, v126), v_shuffle32x4(v128, v128, 0, 0, 0, 0), v126);
                                v123 = v114;
                            }
                            if (v123 != local_1fa) {
                                v129 = sub_144e8f130(*(uint32_u *)(v101 + 148), *(uint32_u *)v110, *(uint32_u *)v115);
                                v130 = *(uint128_t *)(v101 + 64);
                                v131 = *(uint128_t *)(v101 + 80);
                                v132 = (uint32_t)v129;
                                v133 = local_1e0;
                                local_1e0 = v133 + 1;
                                *(uint128_t *)(v101 + (v133 << 4) + 112) = v_fmuladd32x4(v_fsub32x4(v131, v130), v_shuffle32x4(v132, v132, 0, 0, 0, 0), v130);
                            }
                            if (v117 ^ v121) {
                                v134 = sub_144e8f130(*(uint32_u *)(v101 + 152), *(uint32_u *)v115, *(uint32_u *)v119);
                                v135 = *(uint128_t *)(v101 + 80);
                                v136 = *(uint128_t *)(v101 + 96);
                                v137 = (uint32_t)v134;
                                v138 = local_1e0;
                                local_1e0 = v138 + 1;
                                *(uint128_t *)(v101 + (v138 << 4) + 112) = v_fmuladd32x4(v_fsub32x4(v136, v135), v_shuffle32x4(v137, v137, 0, 0, 0, 0), v135);
                                v139 = *(uint8_t *)v122;
                                local_1f9 = *(uint8_t *)v113;
                                local_1fa = v139;
                            }
                            if (local_1fa != local_1f9) {
                                v140 = sub_144e8f130(*(uint32_u *)(v101 + 156), *(uint32_u *)v119, *(uint32_u *)v108);
                                v141 = *(uint128_t *)(v101 + 96);
                                v142 = (uint32_t)v140;
                                *(uint128_t *)(v101 + ((uint32_t)local_1e0 << 4) + 112) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v101 + 48), v141), v_shuffle32x4(v142, v142, 0, 0, 0, 0), v141);
                            }
                            if (*(uint32_u *)v124 != 2) {
                                v83 = 0;
                                v91 = (void *)local_1f8;
                                goto continue_b55;
                            }
                        } else {
                            *(uint32_u *)(v101 + 168) = 2;
                            a1->f0x200_32 = 0;
                        }
                        if (local_1f8 != 0) {
                            if (!(*(float_u *)(local_1f8 + 8) > *(float_u *)v102)) {
                                v91 = (void *)local_1f8;
                            }
                        }
                        v83 = local_1c4;
                    } else {
                        *(uint32_u *)(v101 + 168) = 0;
                        v83 = 0;
                        v91 = (void *)local_1f8;
                    }
                } else {
                    *(uint8_t *)(v96 + (v92 << 2) + 172) = 1;
                    v91 = (void *)local_1f8;
                }
            continue_b55:
                v92 = v92 + 48;
                v93 = v93 + 192;
            } while (*(uint64_u *)&local_1bc[4] != v92);
            v82 = 1;
        }
    }
L_b57:
    sub_1408a64f0(a1, a2, v26);
    v143 = (struct s_1454075e0_48 *)local_1e8;
    if (local_1f0 != 0) {
        sub_144e40a00(local_1f0, local_1a8);
        sub_14016a240((void *)a1 + 400, local_1d8, local_1a8);
    }
    if ((v82 & (uint8_t)v83) == 0) {
        v144 = (struct s_1454075e0_49 *)sub_1408a5920(v143->f0x14_32);
        if (v144 != NULL) {
            v145 = v144->f0xc_f32;
            v146 = (struct s_1454075e0_50 *)local_1d8;
            if (1.0f > v145) {
                v83 = (v83 & 0xffffffffffffff00) | (uint8_t)(v146->f0x44_f32 > v145);
            }
        }
    }
    v147 = a1->f0x250_8;
    v148 = v147;
    if (((uint8_t)v83 & 1) != 0) {
        if ((v147 & 1) == 0) {
            v143 = (struct s_1454075e0_48 *)local_1e8;
            v149 = (struct s_1454075e0_53 *)sub_1408a5920(v143->f0x14_32);
            if (v149 == NULL) {
                v83 = (uint32_t)v83;
            } else {
                sub_1408a7450(v2, local_148, local_158);
                v150 = (void *)v2 + 80;
                v151 = *(uint128_t *)v150;
                v152 = *(uint128_t *)v7;
                v153 = *(uint128_t *)((void *)v2 + 64);
                v154 = *(uint32_u *)&local_158[4];
                v155 = *(uint128_t *)((void *)v2 + 96);
                v156 = *(uint128_t *)local_158;
                v157 = *(uint128_t *)local_148;
                v158 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v152, v152, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v159 = v_fmuladd32x4(v_shuffle64x2(v158, v158, 1, 3), 0x4200000042000000, v152);
                v160 = v_fmuladd32x4(v155, 0, v_fmuladd32x4(v151, v_shuffle32x4(v154, v154, 0, 0, 0, 0), v_fmuladd32x4(v153, 0, v159)));
                if (local_1f0 == 0) {
                    local_108 = v152;
                    sub_144dc3790(&local_108, local_1a8);
                    v161 = *(uint128_t *)local_1a8;
                    v162 = v149->f0x30_32;
                    v163 = v_fmuladd32x4(v_fsub32x4(v160, v161), v_shuffle32x4(v162, v162, 0, 0, 0, 0), v161);
                } else {
                    v164 = v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v155, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v156, v156, 1, 1, 5, 5), v151, v_fmuladd32x4(0, v153, v_fneg32x4(v159)))));
                    sub_144e40a00(local_1f0, &local_d8);
                    v165 = local_d8;
                    v166 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
                    v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                    v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                    v169 = rsqrtps(v168);
                    v170 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v168), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v169, v169), v168), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v169, v169), v165), 0x3f800000), *(uint128_u *)v150), 0, 0, 1, 2, 7);
                    v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                    v172 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7))), 0.5f, 0.5f));
                    v163 = v_fmuladd32x4(v_fsub32x4(v160, v164), v_shuffle32x4(v172, v172, 0, 0, 0, 0), v164);
                }
                v173 = (struct s_1454075e0_54 *)local_1e8;
                *(ptr_u *)local_1a8 = v2;
                *(uint64_u *)&local_1a8[8] = sub_1408a5920(v173->f0x14_32);
                ((uint128_t (*)(FD_ANYARGS))sub_14339dbf0)((void *)a1 + 400,   &v174);
                *(uint32_u *)&local_1a8[16] = v174;
                v175 = *(uint32_u *)local_1bc;
                *(uint128_t *)&local_1a8[48] = v163;
                v176 = local_1f0;
                *(uint32_u *)&local_1a8[56] = v175;
                v177 = v_fmul32x4(v_fsub32x4(v156, v157), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v178 = v_shuffle32x4(v_fmul32x4(v177, v177), 0, 0, 1, 2, 7);
                v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                v181 = rsqrtps(v180);
                *(uint32_u *)&local_1a8[24] = (uint32_t)((v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v180) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v181, v181), v180), u128(0x3f0000003f000000, 0x3f0000003f000000)), v181, v181), v180)) >> 96);
                if (v176 == 0) {
                    v182 = 0;
                } else {
                    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(local_1f0 + 8),   &v182);
                }
                v183 = local_1fb;
                *(uint32_u *)&local_1a8[28] = v182;
                *(uint32_u *)&local_1a8[20] = v9;
                *(uint8_t *)&local_1a8[32] = v183;
                if (as_f32((uint32_t)v174) > 0.0f) {
                    sub_14339b710(local_1a8);
                    a1->f0x1c4_8 = 1;
                }
                v148 = a1->f0x250_8;
                v83 = (uint32_t)v83;
                v143 = (struct s_1454075e0_48 *)local_1e8;
            }
        } else {
            v83 = (uint32_t)v83;
            v143 = (struct s_1454075e0_48 *)local_1e8;
        }
    }
    v184 = local_1fb;
    a1->f0x250_8 = (v148 & 0xfa) | ((uint8_t)v83 & 1) | 4;
    *(ptr_u *)local_1a8 = v2;
    *(ptr_u *)&local_1a8[8] = v143;
    *(ptr_u *)&local_1a8[16] = (void *)a1 + 464;
    *(uint32_u *)&local_1a8[24] = v9;
    *(uint32_u *)&local_1a8[28] = v26;
    *(uint8_t *)&local_1a8[32] = v184;
    sub_1408a5cc0(local_1a8);
    return;
}
