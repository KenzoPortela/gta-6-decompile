#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451a12b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007210.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140019db0.h"
#include "unsorted/14004b990.h"
#include "unsorted/14005bce0.h"
#include "unsorted/14005feb0.h"
#include "unsorted/140065780.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14021fda0.h"
#include "unsorted/1402dee20.h"
#include "unsorted/1402deeb0.h"
#include "unsorted/140494cd0.h"
#include "unsorted/1404be590.h"
#include "unsorted/14074f6d0.h"
#include "unsorted/140759340.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d8a0.h"
#include "unsorted/144de5900.h"
#include "unsorted/144e695b0.h"
#include "unsorted/144f57850.h"
#include "unsorted/144f578f0.h"
#include "unsorted/144fa78a0.h"
#include "unsorted/144ff6190.h"
#include "unsorted/1450c9b40.h"
#include "unsorted/1450e8000.h"
#include "unsorted/145109ec0.h"
#include "unsorted/1451a26b0.h"
#include "unsorted/1451a27c0.h"
#include "unsorted/1451cae60.h"
#include "unsorted/1451cd250.h"
#include "unsorted/145240170.h"
#include "unsorted/14534f0a0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456d2170.h"

void sub_1451a12b0(struct s_1451a12b0_0 *a1, struct s_1451a12b0_1 *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v4, v6, v9, v10, v14, v15, v16, v21, v29, v30, v53, v54, v56, v57, v60, v65, v67, v84,
        v110, v126, v128, v131, v136, v140, v142, v145, v153, v155, v156, v160, v162, v163, v166;
    uint32_t v2, v5, v20, v22, v23, v25, v32, v37, v38, v40, v44, v48, v49, v50, v51, v52, v58, v62, v63,
        v112, v115, v127, v137, v138, v139, v143, v144, v146, v148, v150, v154, v158, v161;
    struct s_1451a12b0_34 *v3;
    uint8_t v7, v8, v26, v27, v85;
    uint128_t v11, v13, v36, v55, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v87, v88, v89, v92, v93, v94, v97, v98, v99, v102, v103, v104, v107, v108, v109, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v129, v130, v132, v133, v134;
    float v12, v28, v31, v33, v34, v35, v90, v91, v95, v96, v100, v101, v105, v106;
    uint16_t v17, v66;
    void *v18, *v19, *v46, *v47, *v64, *v114, *v141, *v149, *v152, *v157, *v159, *v164, *v165;
    struct s_1451a12b0_38 *v24;
    struct s_1451a12b0_39 *v39;
    struct s_1451a12b0_40 *v41;
    struct s_1451a12b0_51 *v42;
    struct s_14074f750_0 *v43;
    struct s_1451a12b0_41 *v45;
    struct s_1451a12b0_42 *v59;
    struct s_1451a12b0_43 *v61;
    struct s_1451a12b0_44 *v86;
    struct s_1451a12b0_45 *v111;
    struct s_1451a12b0_47 *v113;
    bool v135, v147;
    struct s_1451a12b0_49 *v151;
    uint8_t local_b78[100];
    uint8_t local_b14[16];
    uint32_t local_b04;
    uint32_t local_b00;
    uint8_t local_afc[140];
    uint8_t local_a6c[4];
    uint8_t local_a68[32];
    uint8_t local_a48[32];
    uint8_t local_a28[48];
    uint8_t local_9f8[64];
    uint8_t local_9b8[96];
    uint128_t local_958;
    uint128_t local_948;
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint128_t local_8b8;
    uint128_t local_8a8;
    uint128_t local_898;
    uint128_t local_888;
    uint128_t local_878;
    uint128_t local_868;
    uint128_t local_858;
    uint128_t local_848;
    uint128_t local_838;
    uint128_t local_828;
    uint128_t local_818;
    uint128_t local_808;
    uint8_t local_7f8[64];
    uint32_t local_768;
    uint8_t local_728[96];
    uint8_t local_688[16];
    uint8_t local_678[768];
    uint8_t local_378[16];
    uint8_t local_368[640];

    v1 = *(int32_u *)&g_14a210d10;
    *(ptr_u *)&local_afc[124] = a3;
    *(ptr_u *)&local_afc[76] = a2;
    *(ptr_u *)&local_afc[108] = a4;
    v2 = *(uint32_u *)(g_1488ce010 + (v1 << 2));
    a1->f0x4_32 = 0;
    memset(a2->f0x8_64, 0, (uint64_t)a2->f0x4_32 << 2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (struct s_1451a12b0_34 *)a6;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v5 = *(uint32_u *)v4;
    if (((uint8_t)v5 & 6) != 0) {
        v6 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(uint32_u *)v4;
        } else {
            v7 = v5;
        }
        if ((v7 & 0x20) == 0) {
            v6 = 88;
        } else {
            v6 = 92;
        }
    }
    v8 = *(uint8_t *)&g_148d59c29 | *(uint8_t *)&g_148d59c28;
    *(ptr_u *)&local_b78[72] = a1;
    v9 = *(int32_u *)(g_14a210cb8 + v6);
    *(ptr_u *)&local_378[8] = local_368;
    *(uint64_u *)local_378 = 40;
    *(ptr_u *)&local_688[8] = local_678;
    *(uint64_u *)local_688 = 48;
    v10 = v9 * 1840;
    *(uint8_t *)&local_b78[71] = v8;
    v11 = *(uint128_t *)(g_14a94bfb0 + v10);
    *(uint64_u *)v3 = 0;
    *(uint64_u *)((void *)v3 + 8) = 0x3f8000003f800000;
    v3->f0x50_64 = 0;
    *(v256_u *)((void *)v3 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v3 + 48) = v256(0, 0, 0, 0);
    if (v2 == 0) {
        *(uint32_u *)&local_688[4] = 0;
    } else {
        v12 = as_f32(a5);
        *(uint32_u *)&local_b78[96] = 0;
        *(uint64_u *)&local_b78[80] = v2;
        *(ptr_u *)&local_afc[20] = (void *)g_14a94bbb0 + v10;
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(ptr_u *)&local_afc[84] = (void *)g_1488ce080 + v1 * 48;
        *(ptr_u *)&local_afc[132] = (void *)g_1488cda10 + v1 * 768;
        *(uint128_t *)&local_afc[4] = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v11);
        v14 = 0;
        v15 = v2;
        v16 = 0;
        do {
            v17 = *(uint16_u *)(*(uint64_u *)&local_afc[132] + ((uint64_t)(~(uint32_t)v14 + (uint32_t)v15) << 1));
            v18 = (void *)(*(uint64_u *)&g_146b52050 + (uint64_t)v17 * 976);
            v19 = v18 + 124;
            v20 = *(uint32_u *)v19;
            if ((v20 & 0x2000000) != 0) {
                v15 = *(uint64_u *)&local_b78[80];
            } else {
                v21 = (uint64_t)v17 << 2;
                v22 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_afc[124] + 8) + v21);
                sub_1451a2690(v22, local_afc, &local_b00, local_b14);
                *(uint32_u *)&local_378[4] = 0;
                *(uint32_u *)&local_688[4] = 0;
                if ((int8_t)v20 < 0) {
                    v23 = 1.0f == *(float_u *)(v18 + 892);
                } else {
                    v23 = 0;
                }
                v24 = *(ptr_u *)&g_149f148d8;
                if (v24 != NULL) {
                    v25 = 2 - (uint32_t)(v24->f0xc8_64 == 0);
                } else {
                    v25 = 1;
                }
                if (*(uint8_t *)&g_148d4229a != 1) {
                    v26 = 0;
                } else {
                    v26 = ((uint8_t)v23 ^ 1) & ((v20 & v25) != 0);
                }
                if ((((local_b00 == 0) | (uint8_t)v16 | (v22 == 0)) & 1) == 0) {
                    v27 = *(uint8_t *)&local_b78[71];
                    v28 = f32_max_x86(*(float_u *)(v18 + 108), *(float_u *)(v18 + 112));
                    *(float_u *)&local_b14[12] = v28;
                    if (((v27 | v26 | !(v28 > v12)) & 1) == 0) {
                        v16 = 0;
                        v15 = *(uint64_u *)&local_b78[80];
                    } else {
                        if ((v27 & 1) != 0) {
                            *(uint32_u *)&local_b78[88] = 0;
                            if ((((uint8_t)v23 ^ 1) | (((uint8_t)v20 & 0x40) == 0)) != 0) {
                                v15 = *(uint64_u *)&local_b78[80];
                                v16 = 0;
                                v12 = as_f32(a5);
                                goto continue_b15;
                            }
                        } else {
                            if ((uint8_t)v23 != 0 && *(uint64_u *)(v18 + 832) != 0) {
                                v29 = sub_1451cd250(v18, (*(uint32_u *)(*(uint64_u *)&local_afc[84] + ((uint64_t)((uint32_t)v17 >> 5) << 2)) >> ((uint32_t)v17 & 0x1f)) & 1);
                                if ((int32_t)v29 >= 0) {
                                    local_808 = *(uint128_t *)&local_afc[4];
                                    sub_144ff6190(v18, &local_808, local_728, local_7f8);
                                    if (1.0f > *(float_u *)&local_728[4]) {
                                        v16 = 0;
                                        v15 = *(uint64_u *)&local_b78[80];
                                        goto continue_b15;
                                    }
                                    v16 = sub_1450caa60((uint32_t)v29);
                                    v30 = sub_1451a27c0((uint32_t)v29);
                                    v31 = *(float_u *)(v16 + 4);
                                    v32 = *(uint32_u *)v16;
                                    sub_14534f0a0(local_728, (uint8_t)v30, v32);
                                    if (v32 == 3) {
                                        v33 = v31 * 6.035534f;
                                    } else {
                                        v33 = 12.071068f;
                                    }
                                    v34 = v33 / (float)(int64_t)(uint64_t)*(uint32_u *)local_728;
                                    *(float_u *)&local_b78[88] = v34;
                                    goto L_b29;
                                }
                            }
                            if (v26 == 0) {
                                v16 = 0;
                                v15 = *(uint64_u *)&local_b78[80];
                                goto continue_b15;
                            }
                            v35 = 0.0f;
                            v16 = (uint64_t)local_728;
                            *(float_u *)&local_b78[88] = v35;
                        }
                    L_b29:
                        *(uint128_t *)&local_afc[52] = sub_144e695b0(v18);
                        v36 = *(uint128_t *)v18;
                        *(uint64_u *)local_a28 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_a28[8] = 0x7f7fffff7f7fffff;
                        *(uint64_u *)local_a48 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_a48[8] = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_a28[16] = 0xff7fffffff7fffff;
                        *(uint64_u *)&local_a28[24] = 0xff7fffffff7fffff;
                        *(uint64_u *)&local_a48[16] = 0xff7fffffff7fffff;
                        *(uint64_u *)&local_a48[24] = 0xff7fffffff7fffff;
                        local_868 = 0;
                        sub_1451cbac0(v18, local_a48, &local_868);
                        v37 = *(uint32_u *)(v18 + 840);
                        *(uint64_u *)&local_afc[100] = sub_144f57850(v37);
                        sub_144d9d8a0((uint16_t)(v37 >> 16), &local_b04);
                        if (*(uint8_t *)(v18 + 870) != 0) {
                            v38 = 0;
                        } else {
                            v39 = *(ptr_u *)(v18 + 648);
                            if (v39 == NULL) {
                                v38 = 0;
                            } else {
                                v40 = v39->f0xa0_32;
                                if (((v40 >> 16 == 0xfffc) | (((uint8_t)(v40 >> 16) & 3) != 0)) != 0) {
                                    v38 = (v40 >> 17) & 1;
                                } else {
                                    v41 = *(ptr_u *)&g_149f148d8;
                                    if (v41 != NULL) {
                                        v42 = (struct s_1451a12b0_51 *)v41->f0xc8_64;
                                        if (v42 == NULL) {
                                            v38 = 0;
                                        } else {
                                            v43 = (struct s_14074f750_0 *)v42->f0x190_64;
                                            if (v43 == NULL) {
                                                v38 = 0;
                                            } else {
                                                v44 = *(uint32_u *)&g_149e5813c;
                                                if ((int16_t)v44 == (int32_t)(int16_t)(uint16_t)(v40 >> 16) >> 2) {
                                                    v38 = ((uint64_t)v43 & 0xffffffffffffff00) | 1;
                                                    v16 = v44;
                                                } else {
                                                    v38 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(((uint32_t)sub_14074f750(v43, v39->f0xa4_32) >> (v44 & 0x1f)) & 1);
                                                    v16 = v44;
                                                }
                                            }
                                        }
                                    } else {
                                        v38 = 0;
                                    }
                                }
                            }
                        }
                        v45 = *(ptr_u *)&local_afc[76];
                        *(uint32_u *)&local_b78[92] = v38;
                        v46 = (void *)v45->f0x8_64;
                        v47 = v46 + v21;
                        v48 = *(uint32_u *)v47;
                        *(ptr_u *)&local_b14[4] = v46;
                        v49 = v48 | 1;
                        *(uint32_u *)v47 = v49;
                        v50 = *(uint32_u *)local_afc;
                        v51 = *(uint32_u *)local_b14;
                        if (v50 >= v51) {
                            v52 = v49;
                            v53 = 0;
                            v54 = 0;
                        } else {
                            v55 = v_fsub32x4(v36, *(uint128_u *)&local_afc[4]);
                            v56 = *(uint64_u *)&local_afc[20];
                            *(uint64_u *)&local_afc[44] = v56 + 1536;
                            *(uint64_u *)&local_afc[36] = v56 + 1472;
                            *(uint128_t *)&local_9b8[64] = v55;
                            *(uint128_t *)&local_9b8[80] = v_shuffle32x4(v55, (uint128_t)*(uint32_u *)&local_afc[52], 0, 1, 2, 4);
                            v57 = v50;
                            v53 = 0;
                            v58 = v51;
                            v54 = 0;
                            do {
                                v59 = *(ptr_u *)&local_afc[108];
                                *(uint64_u *)&local_afc[116] = v57;
                                v16 = v59->f0x8_64;
                                v60 = v16 + (v57 << 4);
                                v61 = *(ptr_u *)v60;
                                if (v61 == NULL) goto continue_b69;
                                if ((uint64_t)v61 != *(uint64_u *)&local_afc[100]) {
                                    v62 = 0;
                                } else {
                                    v63 = local_b04;
                                    if (v63 > 30) {
                                        v62 = 0;
                                    } else {
                                        v62 = v63;
                                    }
                                }
                                v64 = (void *)v61->f0x118_64;
                                v65 = v62;
                                v66 = *(uint16_u *)(v60 + 8);
                                v67 = v65 * 80;
                                *(uint64_u *)&local_afc[92] = v67;
                                if (*(uint32_u *)(v64 + v67 + 44) <= v66) {
                                    v16 = v60;
                                } else {
                                    *(uint64_u *)&local_afc[28] = v65;
                                    sub_1451a26b0(v61, local_9b8, v62, v66);
                                    v68 = *(uint128_t *)local_9b8;
                                    v69 = *(uint128_t *)&local_afc[4];
                                    v70 = *(uint128_t *)&local_9b8[16];
                                    v71 = *(uint128_t *)&local_9b8[32];
                                    v72 = *(uint128_t *)&local_9b8[48];
                                    v73 = *(uint128_t *)v18;
                                    *(uint128_t *)local_9f8 = v_fsub32x4(v68, v69);
                                    *(uint128_t *)&local_9f8[16] = v_fsub32x4(v70, v69);
                                    *(uint128_t *)&local_9f8[32] = v_fsub32x4(v71, v69);
                                    *(uint128_t *)&local_9f8[48] = v_fsub32x4(v72, v69);
                                    sub_145241d20(local_9b8, &local_818);
                                    v74 = local_818;
                                    v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                                    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                                    v78 = rsqrtps(v77);
                                    *(uint64_u *)local_a68 = 0x7f7fffff7f7fffff;
                                    *(uint64_u *)&local_a68[8] = 0x7f7fffff7f7fffff;
                                    *(uint128_t *)&local_a28[32] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v74);
                                    *(uint64_u *)&local_a68[16] = 0xff7fffffff7fffff;
                                    *(uint64_u *)&local_a68[24] = 0xff7fffffff7fffff;
                                    sub_1450e8000(local_9b8, local_a68);
                                    v79 = *(uint128_t *)local_a68;
                                    v80 = *(uint128_t *)&local_a68[16];
                                    v81 = v_fmul32x4(v_fsub32x4(v80, v79), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    if (1.1920929e-7f > as_f32((uint32_t)v81) || 1.1920929e-7f > as_f32((uint32_t)v_shuffle32x4(v81, v81, 1, 1, 3, 3)) || 1.1920929e-7f > as_f32((uint32_t)v_shuffle64x2(v81, v81, 1, 2))) {
                                        v82 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v79, v80), v_fmul32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)&local_a28[32]));
                                        v79 = v_fmin_x86_32x4(v82, v79);
                                        v80 = v_fmax_x86_32x4(v82, v80);
                                        *(uint128_t *)local_a68 = v79;
                                        *(uint128_t *)&local_a68[16] = v80;
                                    }
                                    v83 = *(uint128_t *)v18;
                                    local_878 = v83;
                                    v84 = sub_145241cc0(local_9b8, &local_878);
                                    if (v26 != 0) {
                                        v85 = 1;
                                    } else {
                                        if ((((uint8_t)v84 ^ 1) | ((*(uint8_t *)v19 & 1) == 0)) != 0) {
                                            v85 = 0;
                                        } else {
                                            v86 = *(ptr_u *)&g_149f148d8;
                                            if (v86 != NULL && v86->f0xc8_64 != 0) {
                                                v85 = 0;
                                            } else {
                                                v85 = *(uint8_t *)(v60 + 10);
                                            }
                                        }
                                        if ((uint8_t)v84 != 0) {
                                            if (v85 == 0) {
                                                local_888 = v83;
                                                sub_145115600(local_9b8, local_728, &local_888);
                                                if (as_f32((uint32_t)*(uint128_t *)&local_afc[52]) > *(float_u *)local_728) {
                                                    local_8a8 = v80;
                                                    local_898 = v79;
                                                    if ((uint8_t)sub_1402e0270(v18, &local_898, &local_8a8) != 0) {
                                                        v87 = v_fsub32x4(v68, v73);
                                                        v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
                                                        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                                                        v90 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)));
                                                        v91 = as_f32(rsqrtss(as_u32(v90)));
                                                        v92 = v_fsub32x4(v70, v73);
                                                        v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                                                        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                                                        v95 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
                                                        v96 = as_f32(rsqrtss(as_u32(v95)));
                                                        v97 = v_fsub32x4(v71, v73);
                                                        v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                                                        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                                                        v100 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)));
                                                        v101 = as_f32(rsqrtss(as_u32(v100)));
                                                        v102 = v_fsub32x4(v72, v73);
                                                        v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
                                                        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                                                        v105 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)));
                                                        v106 = as_f32(rsqrtss(as_u32(v105)));
                                                        v107 = *(uint128_t *)&local_9b8[64];
                                                        local_828 = v107;
                                                        sub_1402df060(local_728, &local_828, local_9f8, 1, *(uint32_u *)&local_b14[12], f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v90) & as_u32(f32_fma(f32_fma(-0.5f, v91 * v91 * v90, 0.5f), v91, v91) * v90))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v95) & as_u32(f32_fma(f32_fma(-0.5f, v96 * v96 * v95, 0.5f), v96, v96) * v95))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v100) & as_u32(f32_fma(f32_fma(-0.5f, v101 * v101 * v100, 0.5f), v101, v101) * v100))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v105) & as_u32(f32_fma(f32_fma(-0.5f, v106 * v106 * v105, 0.5f), v106, v106) * v105))) * *(float_u *)&local_b78[88], 0);
                                                        local_838 = *(uint128_t *)&local_afc[4];
                                                        local_8b8 = v107;
                                                        sub_1402dff10(local_728, local_a28, &local_8b8, *(uint128_t *)&local_afc[52], &local_838);
                                                        v108 = v_fmax_x86_32x4(*(uint128_t *)local_a28, *(uint128_u *)local_a48);
                                                        v109 = v_fmin_x86_32x4(*(uint128_t *)&local_a28[16], *(uint128_u *)&local_a48[16]);
                                                        *(uint128_t *)local_a28 = v108;
                                                        *(uint128_t *)&local_a28[16] = v109;
                                                        local_8d8 = v109;
                                                        local_8c8 = v108;
                                                        if ((uint32_t)sub_144de5900(&local_8c8, &local_8d8, *(uint64_u *)&local_afc[36], *(uint64_u *)&local_afc[44]) != 0) {
                                                            v110 = sub_1402dfa20(local_728, local_378);
                                                            if ((*(uint8_t *)&local_b78[92] & 1) != 0) {
                                                                *(uint32_u *)&local_b78[92] = (v110 & 0xffffffffffffff00) | 1;
                                                            } else {
                                                                *(uint32_u *)local_7f8 = 0;
                                                                v111 = *(ptr_u *)v60;
                                                                v112 = *(uint32_u *)(*(uint64_u *)(v111->f0x118_64 + *(uint64_u *)&local_afc[92] + 48) + ((uint64_t)v66 << 2));
                                                                sub_144f578f0(*(uint64_u *)(v111->f0x20_64 + 224), v112, &local_768, local_a6c, local_7f8);
                                                                v113 = *(ptr_u *)&g_149f148d8;
                                                                if (v113 != NULL) {
                                                                    v114 = (void *)v113->f0xc8_64;
                                                                } else {
                                                                    v114 = NULL;
                                                                }
                                                                *(uint32_u *)&local_b78[92] = (uint32_t)sub_1402dfdf0(v111, *(uint64_u *)&local_afc[28], v114, *(uint32_u *)&g_149e5813c, v112, *(uint32_u *)local_7f8);
                                                            }
                                                        }
                                                        v85 = 0;
                                                        goto L_b50;
                                                    }
                                                }
                                                v85 = 0;
                                            }
                                        }
                                    }
                                L_b50:
                                    local_8f8 = v80;
                                    local_8e8 = v79;
                                    if ((uint32_t)sub_144de5900(&local_8e8, &local_8f8, *(uint64_u *)&local_afc[36], *(uint64_u *)&local_afc[44]) != 0) {
                                        if (v85 == 0 && ((uint8_t)v84 != 0 || *(uint8_t *)(v60 + 10) != 1)) {
                                            v115 = 0;
                                        } else {
                                            v116 = *(uint128_t *)&local_a28[32];
                                            v117 = *(uint128_t *)local_9f8;
                                            v118 = *(uint128_t *)&local_9f8[16];
                                            v119 = *(uint128_t *)&local_9f8[32];
                                            v120 = *(uint128_t *)&local_9f8[48];
                                            v121 = v_fmul32x4(v116, u128(0x3e0000003e000000, 0x3e0000003e000000));
                                            local_848 = v116;
                                            *(uint128_t *)local_7f8 = v_fsub32x4(v117, v121);
                                            *(uint128_t *)&local_7f8[16] = v_fsub32x4(v118, v121);
                                            *(uint128_t *)&local_7f8[32] = v_fsub32x4(v119, v121);
                                            *(uint128_t *)&local_7f8[48] = v_fsub32x4(v120, v121);
                                            sub_1402df060(local_728, &local_848, local_7f8, 0, 0, 0x3e000000, 1);
                                            sub_1402dfa20(local_728, local_378);
                                            v115 = 0x3e000000;
                                        }
                                        local_858 = 0;
                                        sub_1402df060(local_728, &local_858, local_9f8, 0, 0, v115, 0);
                                        v122 = *(uint128_t *)&local_728[80];
                                        local_918 = 0;
                                        local_908 = v122;
                                        if ((uint8_t)sub_1402deec0(&local_908, &local_918) == 0) {
                                            v60 = (uint64_t)local_728;
                                        } else {
                                            local_928 = *(uint128_t *)&local_9b8[80];
                                            if ((uint8_t)sub_1402deef0(local_728, &local_928) == 0) {
                                                v60 = (uint64_t)local_728;
                                            } else {
                                                v123 = *(uint128_t *)local_a48;
                                                v124 = *(uint128_t *)&local_a48[16];
                                                v125 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v124, v123), v_fneg32x4(*(uint128_u *)&local_afc[4]));
                                                local_948 = v_fmul32x4(v_fsub32x4(v124, v123), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                                local_938 = v125;
                                                ((uint128_t (*)(FD_ANYARGS))sub_1402df690)(local_728, &local_938, &local_948,   &v126);
                                                if ((uint8_t)v126 == 0) {
                                                    v60 = (uint64_t)local_728;
                                                } else {
                                                    sub_144fa78a0(*(uint64_u *)&local_afc[20], &local_768);
                                                    v127 = (uint32_t)sub_1402defd0(local_9b8, local_7f8, &local_768);
                                                    if (v127 == 0) {
                                                        v60 = (uint64_t)local_728;
                                                    } else {
                                                        v128 = 0;
                                                        v129 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                                                        v130 = 0;
                                                        do {
                                                            v131 = v128 + 16;
                                                            v132 = v_fmul32x4((uint128_t)*(uint64_u *)(local_b78 + v128 + 896), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                                            v133 = v_shuffle32x4(v_fadd32x4(0x3f000000, v132), v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v132), 0, 5, 2, 3);
                                                            v134 = v_shuffle32x4(v133, v133, 0, 1, 4, 4);
                                                            v129 = v_fmin_x86_32x4(v129, v134);
                                                            v130 = v_fmax_x86_32x4(v130, v134);
                                                            v128 = v131;
                                                        } while ((uint64_t)v127 << 4 != v128);
                                                        local_958 = *(uint128_t *)&local_afc[4];
                                                        sub_145115600(local_9b8, &local_768, &local_958);
                                                        v135 = 0.1f > as_f32(local_768);
                                                        if (v135) {
                                                            v136 = 0x3f8000003f800000;
                                                        } else {
                                                            v136 = v130;
                                                        }
                                                        if (v135) {
                                                            v129 = 0;
                                                        }
                                                        v137 = *(uint32_u *)&local_688[4];
                                                        if (v137 == *(uint32_u *)local_688) {
                                                            v138 = (v137 < 2 ? 1 : v137 >> 1) + v137;
                                                            if (v138 < 49) {
                                                                v139 = v137;
                                                                v140 = (uint64_t)local_678;
                                                            } else {
                                                                v140 = sub_144d9c140(4, (uint64_t)v138 << 4);
                                                                v139 = *(uint32_u *)&local_688[4];
                                                            }
                                                            if (v139 != 0) {
                                                                memcpy(v140, *(uint64_u *)&local_688[8], (uint64_t)v139 << 4);
                                                            }
                                                            v141 = *(ptr_u *)&local_688[8];
                                                            if (((v141 == NULL) | ((void *)local_678 == v141)) == 0) {
                                                                sub_144d9c130(v141);
                                                            }
                                                            *(uint64_u *)&local_688[8] = v140;
                                                            *(uint32_u *)local_688 = v138;
                                                            v142 = *(uint32_u *)&local_688[4];
                                                        } else {
                                                            v142 = v137;
                                                            v140 = *(uint64_u *)&local_688[8];
                                                        }
                                                        *(uint32_u *)&local_688[4] = v142 + 1;
                                                        *(uint128_u *)(v140 + ((uint64_t)(uint32_t)v142 << 4)) = insert128(v129, v136, 64, 64);
                                                        sub_1402df820(local_728, local_688);
                                                        v60 = (uint64_t)local_728;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    v143 = *(uint32_u *)&local_378[4];
                                    v144 = *(uint32_u *)&local_688[4];
                                    v53 = v143 / 5;
                                    v54 = v144 / 6;
                                    if (v143 > 79 || v144 > 95) {
                                        v145 = *(uint64_u *)&local_b14[4] + v21;
                                        v146 = *(uint32_u *)v145 & 0xfffffffe;
                                        *(uint32_u *)v145 = v146;
                                        v52 = v146;
                                        v16 = v60;
                                        goto L_b87;
                                    }
                                    v58 = *(uint32_u *)local_b14;
                                    v16 = v60;
                                }
                            continue_b69:
                                v57 = *(uint64_u *)&local_afc[116] + 1;
                            } while (v57 < v58);
                            v52 = *(uint32_u *)(*(uint64_u *)&local_b14[4] + v21);
                        }
                    L_b87:
                        if (((uint8_t)v52 & 1) == 0) {
                            v15 = *(uint64_u *)&local_b78[80];
                            v16 = 0;
                            v12 = as_f32(a5);
                        } else {
                            v12 = as_f32(a5);
                            v147 = (uint32_t)(v53 + v54) + *(uint32_u *)(*(uint64_u *)&local_b78[72] + 4) > 7999;
                            if (v147) {
                                v148 = v52 & 0xfffffffe;
                                v149 = *(ptr_u *)&local_b14[4];
                            } else {
                                v150 = *(uint32_u *)&local_378[4];
                                v151 = *(ptr_u *)&local_b78[72];
                                if (v150 != 0) {
                                    v152 = *(ptr_u *)&local_378[8];
                                    v153 = 0;
                                    do {
                                        v154 = v151->f0x4_32;
                                        if (v154 == v151->f0x0_32) {
                                            sub_1456d2170(*(uint64_u *)&local_b78[72], (v154 > 1 ? v154 >> 1 : 1) + v154);
                                            v155 = *(uint32_u *)(*(uint64_u *)&local_b78[72] + 4);
                                        } else {
                                            v155 = v154;
                                        }
                                        v151 = *(ptr_u *)&local_b78[72];
                                        v156 = v153 + 16;
                                        v157 = (void *)v151->f0x8_64;
                                        v151->f0x4_32 = v155 + 1;
                                        *(uint128_u *)(v157 + ((uint64_t)(uint32_t)v155 << 4)) = *(uint128_u *)(v152 + v153);
                                        v153 = v156;
                                    } while ((uint64_t)v150 << 4 != v153);
                                }
                                v158 = *(uint32_u *)&local_688[4];
                                if (v158 != 0) {
                                    v159 = *(ptr_u *)&local_688[8];
                                    v160 = 0;
                                    do {
                                        v161 = v151->f0x4_32;
                                        if (v161 == v151->f0x0_32) {
                                            sub_1456d2170(*(uint64_u *)&local_b78[72], (v161 > 1 ? v161 >> 1 : 1) + v161);
                                            v162 = *(uint32_u *)(*(uint64_u *)&local_b78[72] + 4);
                                        } else {
                                            v162 = v161;
                                        }
                                        v151 = *(ptr_u *)&local_b78[72];
                                        v163 = v160 + 16;
                                        v164 = (void *)v151->f0x8_64;
                                        v151->f0x4_32 = v162 + 1;
                                        *(uint128_u *)(v164 + ((uint64_t)(uint32_t)v162 << 4)) = *(uint128_u *)(v159 + v160);
                                        v160 = v163;
                                    } while ((uint64_t)v158 << 4 != v160);
                                }
                                v149 = *(ptr_u *)&local_b14[4];
                                v148 = (uint32_t)((((uint32_t)v54 & 0x1f) << 23) + ((uint64_t)*(uint16_u *)&local_b78[96] << 2)) | (((uint32_t)v53 & 0x1f) << 18) | (*(uint32_u *)(v149 + v21) & 0xf0000001);
                            }
                            v15 = *(uint64_u *)&local_b78[80];
                            *(uint32_u *)(v149 + v21) = v148;
                            v16 = (v16 & 0xffffffffffffff00) | (uint8_t)v147;
                        }
                        *(uint32_u *)&local_b78[96] = *(uint32_u *)(*(uint64_u *)&local_b78[72] + 4);
                    }
                } else {
                    v15 = *(uint64_u *)&local_b78[80];
                }
            }
        continue_b15:
            v14 = v14 + 1;
        } while (v14 != v15);
        v165 = *(ptr_u *)&local_688[8];
        *(uint32_u *)&local_688[4] = 0;
        if (((v165 == NULL) | ((void *)local_678 == v165)) == 0) {
            sub_144d9c130(v165);
        }
    }
    *(uint32_u *)&local_378[4] = 0;
    v166 = *(uint64_u *)&local_378[8];
    if (((v166 == 0) | ((uint64_t)local_368 == v166)) == 0) {
        sub_144d9c130(v166);
    }
    return;
}

int16_t sub_1451a2690(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;

    v1 = a1 >> 16;
    *(uint32_u *)a2 = (uint16_t)a1;
    *(uint32_u *)a3 = v1;
    *(uint32_u *)a4 = v1 + *(uint32_u *)a2;
    return a1;
}
