#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bb2d60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140040120.h"
#include "unsorted/14005b720.h"
#include "unsorted/140077680.h"
#include "unsorted/1400955c0.h"
#include "unsorted/1400c00a0.h"
#include "unsorted/140239ef0.h"
#include "unsorted/1402abbd0.h"
#include "unsorted/140322b60.h"
#include "unsorted/1405e1120.h"
#include "unsorted/140798fb0.h"
#include "unsorted/140831c50.h"
#include "unsorted/1409b3860.h"
#include "unsorted/140f458b0.h"
#include "unsorted/141bbf460.h"
#include "unsorted/141c886d0.h"
#include "unsorted/141cf0730.h"
#include "unsorted/1420f08a0.h"
#include "unsorted/144432ff0.h"
#include "unsorted/1444561c0.h"
#include "unsorted/144896fb0.h"
#include "unsorted/144f20ec0.h"
#include "unsorted/145033d30.h"
#include "unsorted/14507cd50.h"
#include "unsorted/1450ee3e0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145162950.h"
#include "unsorted/1451ee8c0.h"
#include "unsorted/14553e5c0.h"
#include "unsorted/1455ce8a0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145f35b80.h"

void sub_144bb2d60(struct s_144bb2d60_0 *a1, struct s_144bb2d60_1 *a2, void *a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1, v2, v17;
    uint32_t v3, v5, v7, v13, v20, v21;
    uint64_t v4, v6, v15, v19;
    uint16_t v8, v10, v16;
    void *v9, *v11, *v12, *v14, *v18;
    uint8_t local_58[24];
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
    v1 = a5;
    v2 = a6;
    *(ptr_u *)&local_58[16] = a3;
    *(uint64_u *)&local_58[8] = a4;
    sub_144bb2ec0(a1, a2, a3, a4, v1, v2);
    if (a2->f0x7e_16 == 0) {
        return;
    }
    v3 = a1->f0x1254_32;
    if (v3 == 0) {
        return;
    }
    __chkstk();
    v4 = (uint64_t)local_58 - ((((uint64_t)v3 << 1) + 15) & 0xfffffffffffffff0);
    v5 = 0;
    v6 = 0;
    v7 = v3;
    do {
        v8 = a2->f0x74_16;
        v9 = (void *)(a1->f0x1260_64 + ((uint32_t)((uint64_t)(uint16_t)v5 * 9) << 4));
        v10 = *(uint16_u *)(v9 + 116);
        if (v10 == v8 || *(uint16_u *)(v9 + 124) == 0) goto continue_b15;
        *(uint16_u *)(v4 + ((uint64_t)(uint32_t)v6 << 1)) = v10;
        if ((uint32_t)v6 != -1) {
            v11 = *(ptr_u *)(a1->f0x10_64 + 72);
            v6 = (uint32_t)v6 + 1;
            do {
                v6 = (uint32_t)v6 - 1;
                v12 = v11 + ((uint32_t)*(uint16_u *)(v4 + (v6 << 1)) << 6);
                v13 = *(uint32_u *)(v12 + 36);
                if (v13 == 0) continue;
                v14 = *(ptr_u *)(v12 + 40);
                v15 = 0;
                for (;;) {
                    v16 = *(uint16_u *)(v14 + v15);
                    if (v16 == v8) {
                        v17 = a5;
                        v18 = *(ptr_u *)&local_58[16];
                        v19 = *(uint64_u *)&local_58[8];
                        *(uint8_t *)(v4 - 8) = 1;
                        *(uint8_t *)(v4 - 16) = v17;
                        sub_144bb2ec0(a1, v9, v18, v19, __unset(stack_28), __unset(stack_30));
                        v7 = a1->f0x1254_32;
                        goto continue_b15;
                    }
                    v20 = (uint32_t)v6 + 1;
                    v15 = v15 + 2;
                    *(uint16_u *)(v4 + ((uint64_t)(uint32_t)v6 << 1)) = v16;
                    if ((uint64_t)v13 << 1 != v15) {
                        v6 = v20;
                    } else {
                        v6 = v20;
                        break;
                    }
                }
            } while ((uint32_t)v6 != 0);
        }
        v6 = 0;
    continue_b15:
        v21 = v5 + 1;
        v5 = v21;
    } while (v7 > (uint16_t)v5);
    return;
}

void sub_144bb2ec0(void *a1, struct s_144bb2ec0_1 *a2, void *a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm3;
    uint8_t v1, v2, v34, v43, v44, v45, v51, v70, v92, v109, v110, v111, v113, v135, v166, v167, v168,
        v201;
    uint64_t v3, v5, v10, v12, v16, v17, v18, v19, v20, v21, v22, v23, v27, v28, v35, v36, v38, v39, v40,
        v42, v46, v47, v48, v49, v50, v58, v69, v74, v77, v81, v84, v87, v88, v89, v91, v93, v94, v95,
        v98, v99, v102, v103, v107, v108, v122, v125, v131, v132, v133, v134, v139, v142, v144, v149,
        v151, v152, v154, v157, v158, v159, v161, v163, v164, v165, v172, v179, v184, v189, v192, v198,
        v203, v204, v209, v212, v216, v218, v223, v225, v226, v227, v228, v231, v232, v233;
    uint32_t v4, v7, v9, v11, v15, v37, v57, v60, v61, v63, v66, v68, v72, v76, v80, v82, v85, v86, v97,
        v100, v104, v112, v115, v117, v118, v119, v123, v124, v126, v127, v128, v130, v143, v145, v150,
        v160, v162, v171, v176, v178, v181, v185, v187, v195, v202, v206, v210, v217, v220, v224, v229,
        v239, v241;
    uint16_t v6, v13, v14, v236;
    void *v8, *v54, *v56, *v67, *v73, *v75, *v90, *v106, *v114, *v116, *v120, *v121, *v136, *v153, *v177,
        *v194, *v211, *v213, *v237, *v240;
    v256_t v24, v25, v29, v30, v32, v137, v138, v140, v141, v147, v148, v155, v156, v169, v170, v173,
        v174, v175, v182, v183, v190, v191, v207, v208, v214, v215, v221, v222;
    uint128_t v26, v31, v33, v197;
    struct s_144bb2ec0_33 *v41;
    struct s_144bb2ec0_34 *v52, *v62;
    int32_t v53;
    struct s_144bb2ec0_42 *v55;
    struct s_144bb2ec0_44 *v59;
    struct s_144bb2ec0_37 *v64;
    struct s_144bb2ec0_38 *v65;
    struct s_144bb2ec0_46 *v71;
    struct s_144bb2ec0_50 *v78;
    struct s_144bb2ec0_51 *v79;
    bool v83, v105;
    struct s_144bb2ec0_54 *v96;
    struct s_144bb2ec0_55 *v101;
    struct s_144bb2ec0_59 *v129;
    struct s_144bb2ec0_69 *v146;
    struct s_144bb2ec0_60 *v180;
    struct s_144bb2ec0_61 *v186;
    struct s_140798fb0_0 *v188;
    struct s_144bb2ec0_62 *v193;
    struct s_144bb2ec0_63 *v196;
    struct s_144bb2ec0_65 *v199;
    struct s_144bb2ec0_66 *v200;
    struct s_144bb2ec0_67 *v205;
    struct s_144bb2ec0_68 *v219;
    struct s_144bb2ec0_70 *v230;
    struct s_144bb2ec0_72 *v234;
    struct s_144bb2ec0_76 *v235;
    struct s_141c886d0_1 *v238;
    uint64_t local_178;
    uint8_t local_16c[28];
    uint8_t local_150[48];
    uint8_t local_120[56];
    uint8_t local_e8[40];
    uint8_t local_b9[65];
    uint8_t local_71[9];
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
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = *(uint8_t *)&g_14a95dea8;
    v2 = a5;
    *(ptr_u *)&local_b9[25] = a1;
    *(uint8_t *)local_71 = v2;
    if (v1 != 1) {
        *(uint64_u *)&local_e8[24] = 0;
        v3 = 0;
        v4 = 0;
        v5 = (uint64_t)&local_178;
    } else {
        v6 = a2->f0x80_16;
        if (v6 == 0) {
            *(uint64_u *)&local_e8[24] = 0;
            v3 = 0;
            v4 = 0;
            v5 = (uint64_t)&local_178;
        } else {
            __chkstk();
            v3 = (uint64_t)&local_178 - ((uint32_t)v6 << 4);
            *(uint64_u *)&local_e8[24] = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            v4 = v6;
            v5 = v3;
        }
    }
    v7 = a2->f0x0_32;
    v8 = (void *)a2->f0x20_64;
    *(uint32_u *)&local_120[4] = 0;
    *(uint64_u *)&local_120[8] = v3;
    *(uint32_u *)local_120 = v4;
    *(uint64_u *)&local_120[24] = a4;
    v9 = a2->f0x10_32;
    if (v9 == 0) {
        v10 = 0;
    } else {
        __chkstk();
        v5 = v5 - ((((uint64_t)v9 << 3) + 15) & 0xfffffffffffffff0);
        v10 = v5;
    }
    v11 = a2->f0x8_32;
    if (v11 == 0) {
        v12 = 0;
    } else {
        __chkstk();
        v12 = v5 - (((uint64_t)v11 << 5) + ((uint64_t)v11 << 6));
        v5 = v12;
    }
    v13 = a2->f0x7e_16;
    *(uint64_u *)&local_120[48] = v12;
    if (v13 == 0) {
        v14 = a2->f0x7c_16;
        *(uint32_u *)&local_b9[53] = 0;
        if (v14 == 0) {
            *(uint128_t *)local_e8 = 0;
            goto L_b30;
        }
        if (*(uint32_u *)(a3 + 4) == 0) {
            *(uint128_t *)local_e8 = 0;
            goto L_b30;
        }
    } else if (*(uint32_u *)(a3 + 4) == 0) {
        *(uint32_u *)&local_b9[53] = 0;
        *(uint128_t *)local_e8 = 0;
        goto L_b30;
    }
    v15 = v11 + v7;
    if (v15 == 0) {
        *(uint32_u *)&local_b9[53] = (v12 & 0xffffffffffffff00) | 1;
        *(uint128_t *)local_e8 = 0;
    } else {
        v16 = mulhi_u64((uint64_t)v15 * 100 + 74, 0x369d0369d0369d1) - 1;
        v17 = (v16 >> 1) | v16;
        v18 = (v17 >> 2) | v17;
        v19 = (v18 >> 4) | v18;
        v20 = (v19 >> 8) | v19;
        v21 = (v20 >> 16) | v20;
        v22 = ((v21 >> 32) | v21) + 1;
        __chkstk();
        v5 = v5 - (v22 << 4);
        *(uint32_u *)&local_e8[4] = 0;
        *(uint64_u *)&local_e8[8] = v5;
        *(uint32_u *)local_e8 = v22;
        *(uint32_u *)&local_b9[53] = (v21 & 0xffffffffffffff00) | 1;
        if ((uint32_t)v22 != 0) {
            v23 = (uint32_t)v22;
            xmm3 = v_eq32x4(xmm3, xmm3);
            v24 = zext256_64(v23 - 1);
            v25 = v_shuffle64x4(v24, v24, 0, 0, 0, 0);
            v26 = trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000);
            v27 = 0;
            v28 = v5 + 48;
            do {
                v29 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
                if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000), v26) & 1) != 0) {
                    *(uint64_u *)(v28 - 48) = 0;
                }
                v30 = or256(v29, v256(0x3, 0x2, 0x1, 0x0));
                v31 = v_sgt64x2(trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000), v26);
                if (((uint8_t)((v_shuffle32x4(v31, v31, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) != 0) {
                    *(uint64_u *)(v28 - 32) = 0;
                }
                v32 = v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                v33 = extract64_256(v32, 128);
                if (((uint8_t)((v_shuffle64x2(v33, v33, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                    *(uint64_u *)(v28 - 16) = 0;
                }
                v34 = (uint8_t)((v_shuffle32x4(extract128_256(v32, 128), extract128_256(v32, 128), 2, 2, 2, 2) ^ xmm3) >> 96);
                if ((v34 & 1) != 0) {
                    *(uint64_u *)v28 = 0;
                }
                v27 = v27 + 4;
                v28 = v28 + 64;
            } while (((v23 + 3) & 0xfffffffffffffffc) != v27);
            a4 = v34;
        }
    }
L_b30:
    v35 = a2->f0x50_64;
    *(ptr_u *)&local_b9[33] = a3;
    *(ptr_u *)&local_b9[9] = a2;
    *(uint64_u *)&local_b9[1] = v10;
    *(ptr_u *)&local_120[32] = v8;
    *(uint64_u *)&local_120[40] = a6;
    if (((v7 == 0) | (v35 == 0)) == 0) {
        __chkstk();
        v5 = v5 - ((((uint64_t)v7 << 3) + 15) & 0xfffffffffffffff0);
        *(uint64_u *)&local_120[16] = v5;
    } else {
        *(uint64_u *)&local_120[16] = 0;
        *(uint64_u *)&local_e8[32] = 0;
        if (v7 == 0) {
            v36 = 0;
            v37 = 0;
            goto L_b89;
        }
    }
    v38 = *(uint64_u *)&local_120[40];
    *(uint64_u *)&local_e8[32] = 0;
    *(uint64_u *)&local_16c[20] = (uint32_t)((uint8_t)v38 ^ 1) << 3;
    *(uint64_u *)&local_16c[12] = (uint32_t)(v38 << 3);
    a3 = NULL;
    v36 = 0;
    v39 = v7;
    do {
        v40 = (uint32_t)(uint64_t)a3;
        *(ptr_u *)&local_71[1] = a3;
        v41 = *(ptr_u *)(v8 + (v40 << 3));
        *(uint64_u *)&local_b9[57] = v40;
        v42 = sub_140798fb0(v41);
        v43 = v42;
        v44 = v41->f0x5a_8;
        if (v44 == 0) {
            if (*(uint8_t *)&local_b9[53] != 0) {
                v45 = v41->f0x18_8;
                if ((v45 & 1) != 0) {
                    v46 = *(uint64_u *)&local_16c[12];
                    v47 = *(uint64_u *)((void *)v41 + v46);
                } else if ((v45 & 2) != 0) {
                    v48 = *(uint64_u *)&local_16c[20];
                    v47 = *(uint64_u *)((void *)v41 + v48);
                } else {
                    v47 = 0;
                }
                sub_144bb4150(local_e8, local_150, (void *)v41 + 40);
                *(uint64_u *)(*(uint64_u *)local_150 + ((uint64_t)*(uint32_u *)&local_150[12] << 4) + 8) = v47;
                v10 = *(uint64_u *)&local_b9[1];
            }
            if (*(uint8_t *)&local_e8[24] != 0) {
                sub_144bb42b0(local_120, v41);
            }
        } else if (v44 == 2) {
            a3 = *(ptr_u *)&local_71[1];
            if ((uint8_t)v42 == 0) {
                v49 = *(uint64_u *)&local_b9[57];
                v39 = (uint32_t)v39 - 1;
                *(uint64_u *)(v8 + (v49 << 3)) = *(uint64_u *)(v8 + (v39 << 3));
                continue;
            }
            v50 = *(uint64_u *)&local_b9[57];
            *(uint64_u *)(v10 + ((uint64_t)(uint32_t)v36 << 3)) = *(uint64_u *)(v8 + (v50 << 3));
            v36 = (uint32_t)v36 + 1;
            v39 = (uint32_t)v39 - 1;
            *(uint64_u *)(v8 + (v50 << 3)) = *(uint64_u *)(v8 + (v39 << 3));
            continue;
        }
        if (((uint8_t)v42 & (a2->f0x50_64 != 0)) == 0) {
            a3 = *(ptr_u *)&local_71[1];
        } else {
            v51 = v41->f0x5a_8;
            if (v51 > 2) {
                v52 = (struct s_144bb2ec0_34 *)v41->f0x0_64;
                if (v51 != 3) {
                    v53 = v52->f0x24_32;
                    if (v53 >= 1) {
                        v54 = (void *)v52->f0x28_64;
                        *(uint64_u *)&local_b9[17] = v39;
                        *(uint64_u *)&local_b9[41] = v36;
                        v55 = (struct s_144bb2ec0_42 *)sub_145033d30();
                        v56 = (void *)v55->f0x8_64;
                        v57 = v55->f0x14_32;
                        *(uint64_u *)&local_16c[4] = *(uint64_u *)(*(uint64_u *)&local_b9[25] + 4680);
                        v58 = 0;
                        v43 = 1;
                        for (;;) {
                            v59 = (struct s_144bb2ec0_44 *)sub_14507deb0(*(uint64_u *)(v56 + *(uint16_u *)(v54 + (v58 << 1)) * v57 + 56));
                            if (v59 == NULL || v59->f0x156_8 != 1) goto continue_b74;
                            if ((v41->f0x5c_8 & 2) == 0) {
                                v60 = v59->f0x10_16;
                                if ((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_16c[4] + 16) + ((uint64_t)(v60 >> 5) << 2)) >> (v60 & 0x1f)) & 1) goto continue_b74;
                            }
                            v43 = 0;
                        continue_b74:
                            v58 = v58 + 1;
                            if ((uint64_t)v53 == v58) goto L_b75;
                        }
                    }
                    a2 = *(ptr_u *)&local_b9[9];
                } else if (v52 != NULL && v52->f0x156_8 == 1) {
                    if ((v41->f0x5c_8 & 2) != 0) {
                        a3 = *(ptr_u *)&local_71[1];
                        v43 = 0;
                        goto L_b82;
                    }
                    v61 = v52->f0x10_16;
                    a3 = *(ptr_u *)&local_71[1];
                    if ((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_b9[25] + 4680) + 16) + ((uint64_t)(v61 >> 5) << 2)) >> (v61 & 0x1f)) & 1) {
                        v43 = 1;
                        goto L_b83;
                    }
                    v43 = 0;
                    goto L_b82;
                }
                v43 = 1;
                a3 = *(ptr_u *)&local_71[1];
                goto L_b83;
            }
            v62 = (struct s_144bb2ec0_34 *)v41->f0x0_64;
            v43 = 1;
            if (v62 != NULL && v62->f0x156_8 == 1) {
                if ((v41->f0x5c_8 & 2) != 0) {
                    v43 = 0;
                } else {
                    v63 = v62->f0x10_16;
                    if (!((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_b9[25] + 4680) + 16) + ((uint64_t)(v63 >> 5) << 2)) >> (v63 & 0x1f)) & 1)) {
                        v43 = 0;
                    }
                }
            }
            v64 = (struct s_144bb2ec0_37 *)v41->f0x8_64;
            if (v64 == NULL || v64->f0x156_8 != 1) {
                *(uint64_u *)&local_b9[17] = v39;
                *(uint64_u *)&local_b9[41] = v36;
            } else {
                if ((v41->f0x5c_8 & 2) != 0) {
                    v8 = *(ptr_u *)&local_120[32];
                    a3 = *(ptr_u *)&local_71[1];
                    v43 = 0;
                    goto L_b82;
                }
                v65 = *(ptr_u *)&local_b9[25];
                v66 = v64->f0x10_16;
                *(uint64_u *)&local_b9[17] = v39;
                *(uint64_u *)&local_b9[41] = v36;
                if (!((*(uint32_u *)(*(uint64_u *)(v65->f0x1248_64 + 16) + ((uint64_t)(v66 >> 5) << 2)) >> (v66 & 0x1f)) & 1)) {
                    v8 = *(ptr_u *)&local_120[32];
                    v39 = *(uint64_u *)&local_b9[17];
                    v36 = *(uint64_u *)&local_b9[41];
                    v10 = *(uint64_u *)&local_b9[1];
                    a2 = *(ptr_u *)&local_b9[9];
                    a3 = *(ptr_u *)&local_71[1];
                    v43 = 0;
                    goto L_b82;
                }
            }
        L_b75:
            a2 = *(ptr_u *)&local_b9[9];
            v10 = *(uint64_u *)&local_b9[1];
            v36 = *(uint64_u *)&local_b9[41];
            v8 = *(ptr_u *)&local_120[32];
            v39 = *(uint64_u *)&local_b9[17];
            a3 = *(ptr_u *)&local_71[1];
            if ((v43 & 1) != 0) goto L_b83;
        L_b82:
            v67 = *(ptr_u *)&local_120[16];
            v68 = *(uint64_u *)&local_e8[32];
            *(uint64_u *)&local_e8[32] = v68 + 1;
            *(uint64_u *)(v67 + ((uint64_t)v68 << 3)) = *(uint64_u *)(v8 + (*(uint64_u *)&local_b9[57] << 3));
        }
    L_b83:
        if ((v43 & 1) == 0) {
            v69 = *(uint64_u *)&local_b9[57];
            v39 = (uint32_t)v39 - 1;
            *(uint64_u *)(v8 + (v69 << 3)) = *(uint64_u *)(v8 + (v39 << 3));
        } else {
            a3 = (void *)(uint64_t)((uint32_t)(uint64_t)a3 + 1);
        }
    } while ((uint32_t)(uint64_t)a3 < (uint32_t)v39);
    v37 = v39;
    a4 = __clobbered_r9;
    xmm3 = __clobbered_xmm3;
L_b89:
    v70 = a6;
    v71 = *(ptr_u *)&local_120[24];
    *(uint64_u *)&local_b9[41] = v36;
    *(uint32_u *)&local_b9[17] = v37;
    a2->f0x0_32 = v37;
    if (v70 == 0) {
        v72 = *(uint32_u *)(*(uint64_u *)&local_b9[33] + 0x4c14);
        if (v72 != 0) {
            v73 = *(ptr_u *)&local_b9[33];
            v74 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
            v75 = v73 + 0x4c18;
            do {
                v76 = *(uint32_u *)v75;
                v77 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v76 << 4);
                if (*(uint16_u *)(v77 + 8) != (uint16_t)(v76 >> 16)) goto continue_b108;
                v78 = *(ptr_u *)v77;
                if (v78 == NULL || (v78->f0x1c_8 & 8) != 0) goto continue_b108;
                v79 = (struct s_144bb2ec0_51 *)v78->f0x20_64;
                if (v79 == NULL) goto continue_b108;
                if ((v79->f0x26e_8 & 2) == 0) goto continue_b108;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    xmm3 = __clobbered_xmm3;
                }
                *(uint16_u *)v74 = *(uint16_u *)v74 + 1;
                if ((v79->f0x560_8 & 2) != 0) {
                    sub_1405e1120(v79);
                    v79->f0x560_8 = v79->f0x560_8 & 0xfd;
                    xmm3 = __clobbered_xmm3;
                }
                sub_1451ee8c0(v79, __noarg, __noarg, xmm3);
                v80 = v71->f0x0_32;
                v81 = v71->f0x4_32;
                for (;;) {
                    if ((uint32_t)v81 == v80) break;
                    v82 = v71->f0x4_32;
                    v83 = (uint32_t)v81 == v82;
                    v71->f0x4_32 = v83 ? (uint32_t)(v81 + 1) : v82;
                    v84 = v83 ? v81 : (uint64_t)v82;
                    if ((uint32_t)v81 == v82) {
                        *(uint32_u *)(v71->f0x8_64 + ((uint64_t)(uint32_t)v84 << 2)) = v76;
                        break;
                    }
                    v81 = v84;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v74 = *(uint16_u *)v74 - 1;
                a4 = __clobbered_r9;
                xmm3 = __clobbered_xmm3;
                a3 = (void *)__clobbered_r8;
            continue_b108:
                v75 = v75 + 8;
            } while ((uint64_t)v75 != (uint64_t)v73 + ((uint64_t)v72 << 3) + 0x4c18);
        }
    }
    v85 = a2->f0x8_32;
    *(uint64_u *)&local_71[1] = 0;
    if (v85 == 0) {
        v86 = 0;
    } else {
        *(uint64_u *)&local_b9[57] = (uint32_t)(a6 ^ 1) << 3;
        *(uint64_u *)&local_120[40] = (uint32_t)*(uint64_u *)&local_120[40] << 3;
        v87 = 0;
        v88 = 0;
        v86 = 0;
        do {
            v89 = a2->f0x40_64;
            v90 = (void *)(v89 + v87);
            v91 = sub_140798fb0(v90);
            if (*(uint8_t *)(v90 + 90) != 0) goto continue_b120;
            if (*(uint8_t *)&local_b9[53] != 0) {
                v92 = *(uint8_t *)(v90 + 24);
                if ((v92 & 1) != 0) {
                    v93 = *(uint64_u *)&local_120[40];
                    v94 = *(uint64_u *)(v87 + (v93 + v89));
                } else if ((v92 & 2) != 0) {
                    v95 = *(uint64_u *)&local_b9[57];
                    v94 = *(uint64_u *)(v87 + (v95 + v89));
                } else {
                    v94 = 0;
                }
                sub_144bb4150(local_e8, local_150, v90 + 40);
                *(uint64_u *)(*(uint64_u *)local_150 + ((uint64_t)*(uint32_u *)&local_150[12] << 4) + 8) = v94;
                a2 = *(ptr_u *)&local_b9[9];
            }
            if (*(uint8_t *)&local_e8[24] != 0) {
                sub_144bb42b0(local_120, v90);
            }
        continue_b120:
            v88 = v88 + 1;
            v86 = v86 + (uint8_t)v91;
            v87 = v87 + 96;
        } while (v88 < a2->f0x8_32);
        a3 = (void *)__clobbered_r8;
        a4 = __clobbered_r9;
    }
    v96 = *(ptr_u *)&local_b9[33];
    v97 = v96->f0x4_32;
    if (v97 == 0) {
        v98 = 0;
    } else {
        __chkstk();
        v98 = v5 - ((((uint64_t)v97 << 3) + 15) & 0xfffffffffffffff0);
        v99 = *(uint64_u *)&local_e8[8];
        v100 = *(uint32_u *)local_e8;
        *(uint64_u *)&local_71[1] = 0;
        *(uint64_u *)&local_b9[57] = v99;
        v101 = (void *)v96 + 8;
        do {
            if (*(uint8_t *)&local_b9[53] != 0) {
                a3 = (void *)v101->f0x60_64;
                v102 = sub_145f35b80(v100, *(uint64_u *)&local_b9[57], a3);
                if (v102 == 0) goto continue_b127;
                v103 = *(uint64_u *)&local_e8[8];
                v104 = (v102 - v103) >> 4;
                for (;;) {
                    v105 = v100 == v104;
                    if (v105) goto continue_b127;
                    v106 = (void *)(v103 + ((uint64_t)v104 << 4));
                    if (*(uint64_u *)v106 == 0) goto continue_144bb384f;
                    if (v105) goto continue_b127;
                    v107 = *(uint64_u *)(v106 + 8);
                    if ((uint8_t)sub_140798fb0(v101) == 0) {
                        a3 = (void *)__clobbered_r8;
                        goto continue_b127;
                    }
                    if (v107 == 0) break;
                    v108 = v101->f0x0_64;
                    if (a6 == 0) {
                        if (v108 == v107) {
                            v109 = 1;
                            v101->f0x18_8 = v101->f0x18_8 | v109;
                            break;
                        }
                        if (v101->f0x8_64 != v107) break;
                        v110 = 2;
                    } else {
                        if (v108 != v107) {
                            if (v101->f0x8_64 != v107) break;
                            v111 = 1;
                            v101->f0x18_8 = v101->f0x18_8 | v111;
                            break;
                        }
                        v110 = 2;
                    }
                    v101->f0x18_8 = v101->f0x18_8 | v110;
                    break;
                continue_144bb384f:
                    v104 = v104 + 1;
                }
            } else if ((uint8_t)sub_140798fb0(v101) == 0) {
                a3 = (void *)__clobbered_r8;
                goto continue_b127;
            }
            v112 = *(uint64_u *)&local_71[1];
            v113 = *(uint8_t *)&local_e8[24];
            *(uint64_u *)&local_71[1] = v112 + 1;
            *(ptr_u *)(v98 + ((uint64_t)v112 << 3)) = v101;
            if (v113 == 0) {
                a3 = (void *)__clobbered_r8;
            } else {
                sub_144bb42b0(local_120, v101);
                a3 = (void *)__clobbered_r8;
            }
        continue_b127:
            v101 = (void *)v101 + 104;
        } while ((uint64_t)v101 != (uint64_t)v96 + (uint64_t)v97 * 104 + 8);
        a4 = __clobbered_r9;
    }
    v114 = *(ptr_u *)&local_b9[1];
    v115 = *(uint64_u *)&local_b9[41];
    v116 = *(ptr_u *)&local_120[16];
    v117 = *(uint64_u *)&local_e8[32];
    if (*(uint8_t *)&local_e8[24] != 0) {
        v118 = *(uint32_u *)&local_120[4];
        if (v118 == 0) {
            v119 = 0;
        } else {
            v120 = *(ptr_u *)&local_120[8];
            a3 = NULL;
            v119 = 0;
            do {
                v121 = v120 + (uint64_t)a3;
                if (*(uint16_u *)(v121 + 8) == 0) {
                    a4 = *(uint64_u *)v121;
                    v122 = a4 + 29;
                    *(uint8_t *)v122 = *(uint8_t *)v122 & 0xbf;
                } else {
                    v119 = v119 + 1;
                }
                a3 = a3 + 16;
            } while ((uint64_t)v118 << 4 != (uint64_t)a3);
        }
        a2->f0x80_16 = v119;
    }
    if (a6 != 0) {
        v123 = 0;
    } else {
        v123 = *(uint32_u *)(*(uint64_u *)&local_120[24] + 4) + *(uint32_u *)(*(uint64_u *)&local_b9[33] + 0x340c);
    }
    v124 = v86 + *(uint32_u *)&local_71[1] + v115 + v117 + v123;
    if (v124 <= a2->f0xc_32) {
        v125 = a2->f0x40_64;
    } else {
        v125 = sub_144bb45e0(*(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_b9[25] + 8), v124);
        a3 = (void *)__clobbered_r8;
        a4 = __clobbered_r9;
    }
    if (v125 == 0) {
        if (v124 == 0) {
            v126 = 0;
            v127 = *(uint64_u *)&local_b9[41];
            v128 = 0;
            v129 = *(ptr_u *)&local_b9[33];
        } else {
            v129 = *(ptr_u *)&local_b9[33];
            v127 = *(uint64_u *)&local_b9[41];
            if (a2->f0x8_32 == 0) {
                v130 = 0;
                v126 = 0;
            } else {
                v131 = 92;
                v126 = 0;
                v130 = 0;
                v132 = 0;
                do {
                    v133 = a2->f0x40_64;
                    v134 = v133 + v131;
                    v135 = *(uint8_t *)v134;
                    if ((((v135 >> 2) | ~v135) & 1) != 0) goto continue_b178;
                    v136 = (void *)(v134 - 92);
                    if (*(uint8_t *)(v134 - 2) != 2) {
                        v137 = *(v256_u *)v136;
                        v138 = *(v256_u *)(v134 - 60);
                        v139 = v133 + (uint64_t)v130 * 96;
                        *(v256_u *)(v139 + 64) = *(v256_u *)(v134 - 28);
                        *(v256_u *)(v139 + 32) = v138;
                        *(v256_u *)v139 = v137;
                        v130 = v130 + 1;
                    } else {
                        v140 = *(v256_u *)v136;
                        v141 = *(v256_u *)(v134 - 60);
                        v142 = *(uint64_u *)&local_120[48] + (uint64_t)v126 * 96;
                        *(v256_u *)(v142 + 64) = *(v256_u *)(v134 - 28);
                        *(v256_u *)(v142 + 32) = v141;
                        *(v256_u *)v142 = v140;
                        *(uint8_t *)v134 = *(uint8_t *)v134 | 4;
                        v126 = v126 + 1;
                    }
                continue_b178:
                    v132 = v132 + 1;
                    v131 = v131 + 96;
                } while (v132 < a2->f0x8_32);
            }
            v143 = *(uint64_u *)&local_e8[32];
            if (v143 != 0) {
                v144 = 0;
                v145 = a2->f0xc_32 - v130 - v126;
                do {
                    v146 = *(ptr_u *)(v116 + v144);
                    if (v145 != 0) {
                        v147 = *(v256_u *)v146;
                        v148 = *(v256_u *)((void *)v146 + 32);
                        v149 = a2->f0x40_64 + (uint64_t)v130 * 96;
                        *(v256_u *)(v149 + 64) = *(v256_u *)((void *)v146 + 64);
                        *(v256_u *)(v149 + 32) = v148;
                        *(v256_u *)v149 = v147;
                        v145 = v145 - 1;
                        v130 = v130 + 1;
                    }
                    v146->f0x5c_8 = v146->f0x5c_8 | 4;
                    v144 = v144 + 8;
                } while ((uint64_t)v143 << 3 != v144);
            }
            if (v126 == 0) {
                v150 = *(uint32_u *)&local_b9[17];
                v128 = v130;
            } else {
                v151 = *(uint64_u *)&local_120[48];
                v150 = *(uint32_u *)&local_b9[17];
                v152 = v126;
                v153 = NULL;
                do {
                    v154 = v151 + (uint64_t)v153;
                    v155 = *(v256_u *)v154;
                    v156 = *(v256_u *)(v154 + 32);
                    v128 = v130 + 1;
                    v153 = v153 + 96;
                    v157 = a2->f0x40_64 + (uint64_t)v130 * 96;
                    *(v256_u *)(v157 + 64) = *(v256_u *)(v154 + 64);
                    *(v256_u *)(v157 + 32) = v156;
                    *(v256_u *)v157 = v155;
                    v130 = v128;
                } while ((v152 << 5) + (v152 << 6) != (uint64_t)v153);
            }
            if (v127 != 0) {
                v158 = *(uint64_u *)&local_120[32];
                v159 = 0;
                for (;;) {
                    v160 = v150 + 1;
                    v161 = v159 + 8;
                    *(uint64_u *)(v158 + ((uint64_t)v150 << 3)) = *(uint64_u *)(v114 + v159);
                    if ((uint64_t)v127 << 3 != v161) {
                        v159 = v161;
                        v150 = v160;
                    } else {
                        v150 = v160;
                        break;
                    }
                }
            }
            a2->f0x0_32 = v150;
        }
    } else {
        if (a2->f0x8_32 == 0) {
            *(uint64_u *)&local_b9[57] = 0;
            v162 = 0;
        } else {
            *(uint64_u *)&local_b9[57] = 0;
            v163 = 92;
            v162 = 0;
            v164 = 0;
            do {
                v165 = a2->f0x40_64 + v163;
                v166 = *(uint8_t *)v165;
                v167 = ~v166;
                v168 = (v166 >> 2) | v167;
                if ((v168 & 1) != 0) {
                    a4 = ((uint64_t)(uint32_t)(((uint64_t)a3 & 0xffffffffffffff00) | v166) & 0xffffffffffffff00) | v167;
                    a3 = (void *)(((uint64_t)a3 & 0xffffffffffffff00) | v168);
                    goto continue_b169;
                }
                a3 = (void *)(v165 - 92);
                if (*(uint8_t *)(v165 - 2) != 2) {
                    v169 = *(v256_u *)a3;
                    v170 = *(v256_u *)(v165 - 60);
                    v171 = v162 + 1;
                    a4 = (uint64_t)v162 * 96;
                    v172 = v125 + a4;
                    *(v256_u *)(v172 + 64) = *(v256_u *)(v165 - 28);
                    *(v256_u *)(v172 + 32) = v170;
                    *(v256_u *)v172 = v169;
                    if (v125 == a2->f0x40_64) {
                        v162 = v171;
                        goto continue_b169;
                    }
                    v162 = v171;
                } else {
                    v173 = *(v256_u *)a3;
                    v174 = *(v256_u *)(v165 - 60);
                    v175 = *(v256_u *)(v165 - 28);
                    a3 = *(ptr_u *)&local_120[48];
                    v176 = *(uint64_u *)&local_b9[57];
                    *(uint64_u *)&local_b9[57] = v176 + 1;
                    a4 = (uint64_t)v176 * 96;
                    v177 = a3 + a4;
                    *(v256_u *)(v177 + 64) = v175;
                    *(v256_u *)(v177 + 32) = v174;
                    *(v256_u *)v177 = v173;
                }
                *(uint8_t *)v165 = *(uint8_t *)v165 | 4;
            continue_b169:
                v164 = v164 + 1;
                v163 = v163 + 96;
            } while (v164 < a2->f0x8_32);
        }
        v178 = *(uint64_u *)&local_e8[32];
        if (v178 != 0) {
            v179 = 0;
            for (;;) {
                v180 = *(ptr_u *)(v116 + v179);
                v181 = v162 + 1;
                v179 = v179 + 8;
                v182 = *(v256_u *)v180;
                v183 = *(v256_u *)((void *)v180 + 32);
                v184 = v125 + (uint64_t)v162 * 96;
                *(v256_u *)(v184 + 64) = *(v256_u *)((void *)v180 + 64);
                *(v256_u *)(v184 + 32) = v183;
                *(v256_u *)v184 = v182;
                v180->f0x5c_8 = v180->f0x5c_8 | 4;
                if ((uint64_t)v178 << 3 != v179) {
                    v162 = v181;
                } else {
                    v162 = v181;
                    break;
                }
            }
        }
        if (a6 != 0) {
            v185 = *(uint64_u *)&local_71[1];
        } else {
            v186 = *(ptr_u *)&local_b9[33];
            v187 = v186->f0x340c_32;
            if (v187 != 0) {
                v188 = (void *)v186 + 0x3410;
                v189 = ((uint64_t)v187 << 5) + ((uint64_t)v187 << 6);
                do {
                    if ((uint8_t)sub_140798fb0(v188) != 0) {
                        v190 = *(v256_u *)v188;
                        v191 = *(v256_u *)((void *)v188 + 32);
                        v192 = v125 + (uint64_t)v162 * 96;
                        *(v256_u *)(v192 + 64) = *(v256_u *)((void *)v188 + 64);
                        *(v256_u *)(v192 + 32) = v191;
                        *(v256_u *)v192 = v190;
                        v162 = v162 + 1;
                    }
                    v188 = (void *)v188 + 96;
                    v189 = v189 - 96;
                } while (v189 != 0);
                a4 = __clobbered_r9;
            }
            v193 = *(ptr_u *)&local_120[24];
            v194 = (void *)v193->f0x8_64;
            v195 = v193->f0x4_32;
            if (v195 == 0) {
                v114 = *(ptr_u *)&local_b9[1];
                v185 = *(uint64_u *)&local_71[1];
            } else {
                v196 = *(ptr_u *)&g_14abbf348;
                v114 = *(ptr_u *)&local_b9[1];
                v185 = *(uint64_u *)&local_71[1];
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v197);
                v198 = 0;
                do {
                    v199 = *(ptr_u *)(*(uint64_u *)(v196->f0x28_64 + ((uint32_t)*(uint16_u *)(v194 + v198) << 4)) + 32);
                    if (v199 != NULL && (v199->f0x26e_8 & 2) != 0) {
                        v200 = (struct s_144bb2ec0_66 *)v199->f0x8_64;
                        v201 = ((uint8_t)a4 & 0xf8) + 1;
                        v202 = v200->f0x10_32;
                        v203 = v125 + (uint64_t)v162 * 96;
                        *(ptr_u *)v203 = v200;
                        *(uint32_u *)(v203 + 8) = v202;
                        *(uint64_u *)(v203 + 72) = 0;
                        *(uint32_u *)(v203 + 80) = 0;
                        *(uint16_u *)(v203 + 84) = v197;
                        *(uint32_u *)(v203 + 86) = 0xffff0000;
                        *(uint16_u *)(v203 + 90) = 5123;
                        *(uint8_t *)(v203 + 92) = v201;
                        v162 = v162 + 1;
                        a4 = (a4 & 0xffffffffffffff00) | v201;
                        v114 = *(ptr_u *)&local_b9[1];
                    }
                    v198 = v198 + 4;
                } while ((uint64_t)v195 << 2 != v198);
            }
        }
        if (v185 != 0) {
            v204 = 0;
            for (;;) {
                v205 = *(ptr_u *)(v98 + v204);
                v206 = v162 + 1;
                v204 = v204 + 8;
                v207 = *(v256_u *)v205;
                v208 = *(v256_u *)((void *)v205 + 32);
                v209 = v125 + (uint64_t)v162 * 96;
                *(v256_u *)(v209 + 64) = *(v256_u *)((void *)v205 + 64);
                *(v256_u *)(v209 + 32) = v208;
                *(v256_u *)v209 = v207;
                v205->f0x5c_8 = v205->f0x5c_8 | 4;
                if ((uint64_t)v185 << 3 != v204) {
                    v162 = v206;
                } else {
                    v162 = v206;
                    break;
                }
            }
        }
        v210 = *(uint64_u *)&local_b9[57];
        if (v210 == 0) {
            v128 = v162;
            v129 = *(ptr_u *)&local_b9[33];
        } else {
            v129 = *(ptr_u *)&local_b9[33];
            v211 = *(ptr_u *)&local_120[48];
            v212 = 0;
            do {
                v213 = v211 + v212;
                v214 = *(v256_u *)v213;
                v215 = *(v256_u *)(v213 + 32);
                v128 = v162 + 1;
                v212 = v212 + 96;
                v216 = v125 + (uint64_t)v162 * 96;
                *(v256_u *)(v216 + 64) = *(v256_u *)(v213 + 64);
                *(v256_u *)(v216 + 32) = v215;
                *(v256_u *)v216 = v214;
                v162 = v128;
            } while (((uint64_t)v210 << 5) + ((uint64_t)v210 << 6) != v212);
        }
        v217 = *(uint64_u *)&local_b9[41];
        if (v217 != 0) {
            v218 = 0;
            for (;;) {
                v219 = *(ptr_u *)(v114 + v218);
                v220 = v128 + 1;
                v218 = v218 + 8;
                v221 = *(v256_u *)v219;
                v222 = *(v256_u *)((void *)v219 + 32);
                v223 = v125 + (uint64_t)v128 * 96;
                *(v256_u *)(v223 + 64) = *(v256_u *)((void *)v219 + 64);
                *(v256_u *)(v223 + 32) = v222;
                *(v256_u *)v223 = v221;
                v219->f0x5c_8 = v219->f0x5c_8 | 4;
                if ((uint64_t)v217 << 3 != v218) {
                    v128 = v220;
                } else {
                    v128 = v220;
                    break;
                }
            }
        }
        a2->f0x40_64 = v125;
        v127 = *(uint64_u *)&local_b9[41];
        v126 = *(uint64_u *)&local_b9[57];
        v224 = a2->f0xc_32;
        a2->f0xc_32 = v224 > v124 ? v224 : v124;
    }
    a2->f0x8_32 = v128;
    a2->f0x10_32 = v126 + v127;
    *(ptr_u *)local_150 = local_b9;
    *(ptr_u *)&local_150[8] = local_71;
    *(ptr_u *)&local_150[16] = &local_178;
    *(ptr_u *)&local_150[24] = v129;
    *(uint32_u *)local_16c = 0;
    *(ptr_u *)&local_150[32] = local_16c;
    v225 = *(uint64_u *)&local_b9[25];
    *(uint8_t *)local_b9 = 0;
    local_178 = 0;
    *(uint64_u *)&local_150[40] = v225;
    if (a2->f0x0_32 != 0) {
        v226 = 0;
        do {
            sub_144bb4650(local_150, *(uint64_u *)(a2->f0x20_64 + (v226 << 3)));
            v226 = v226 + 1;
        } while (v226 < a2->f0x0_32);
        v128 = a2->f0x8_32;
    }
    if (v128 != 0) {
        v227 = 0;
        v228 = 0;
        do {
            sub_144bb4650(local_150, a2->f0x40_64 + v227);
            v228 = v228 + 1;
            v227 = v227 + 96;
        } while (v228 < a2->f0x8_32);
    }
    if (a6 == 0) {
        v229 = v129->f0x4c14_32;
        if (v229 != 0) {
            v230 = *(ptr_u *)&local_b9[9];
            v231 = 0;
            do {
                v232 = *(uint64_u *)((void *)v129 + v231 + 0x4c18);
                v233 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v232 << 4);
                if (*(uint16_u *)(v233 + 8) != (uint16_t)(v232 >> 16)) goto continue_b248;
                v234 = *(ptr_u *)v233;
                if (v234 == NULL) goto continue_b248;
                if ((uint8_t)sub_141cf0730(*(uint64_u *)(*(uint64_u *)&local_b9[25] + 16), *(uint16_u *)(*(uint64_u *)&local_b9[9] + 116), v234->f0x10_32, v234->f0x1c_8) != 0) {
                    sub_1444561c0(v234, v230->f0x72_16);
                    if (v230->f0x7e_16 != 0) {
                        v234->f0x1f_8 = v234->f0x1f_8 | 2;
                    }
                    if (*(uint8_t *)&g_14a95dea8 != 1) goto continue_b248;
                    sub_1450f12d0(v234);
                }
                if (*(uint8_t *)&g_14a95dea8 == 1) {
                    sub_140239ef0(v234, (uint8_t)((uint32_t)(v232 >> 32) & 1));
                }
            continue_b248:
                v231 = v231 + 8;
            } while ((uint64_t)v229 << 3 != v231);
        }
    }
    v235 = *(ptr_u *)&local_b9[9];
    v236 = v235->f0x74_16;
    v237 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_b9[25] + 16) + 72);
    if (v127 != 0) {
        *(uint8_t *)(v237 + ((uint32_t)v236 << 6) + 62) = 1;
    }
    sub_14553e5c0(v237 + ((uint32_t)v236 << 6));
    v235->f0x2c_32 = 0;
    v235->f0x38_16 = 0;
    v238 = (struct s_141c886d0_1 *)v235->f0x50_64;
    if (v238 != NULL) {
        sub_141c886d0(*(uint64_u *)&local_b9[25], v238, v235);
    }
    v239 = *(uint32_u *)&local_e8[4];
    if (v239 == 0) {
        return;
    }
    v240 = *(ptr_u *)&local_e8[8];
    v241 = v239;
    do {
        if (*(uint64_u *)v240 != 0) {
            *(uint64_u *)v240 = 0;
            v241 = v241 - 1;
        }
        v240 = v240 + 16;
    } while (v241 != 0);
    return;
}

void sub_144bb4150(struct s_144bb4150_0 *a1, struct s_144bb4150_1 *a2, void *a3)
{
    uint32_t v1, v3, v10, v12, v13, v14, v15;
    uint64_t v2, v4, v5, v6, v7, v9;
    void *v8;
    uint8_t v11;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint64_u *)a3;
    v3 = v1 - 1;
    v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v5 = a1->f0x8_64;
    v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v7 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v3;
    v8 = (void *)(v5 + (v7 << 4));
    v9 = *(uint64_u *)v8;
    if (v9 != v2) {
        for (;;) {
            if (v9 == 0) break;
            v7 = (uint32_t)(((uint64_t)v8 - v5 + 16) >> 4) & v3;
            v8 = (void *)(v5 + (v7 << 4));
            v9 = *(uint64_u *)v8;
            if (v9 == v2) goto L_b10;
        }
        if (a1->f0x4_32 == v1 * 75 / 100) {
            __trap("bp");
        }
        *(uint64_u *)v8 = v2;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v5 = a1->f0x8_64;
        v10 = a1->f0x0_32;
        v11 = 1;
        v12 = (uint32_t)(((uint64_t)v8 - v5) >> 4);
        if (v10 == v12) {
            v13 = v12;
            v7 = v12;
            goto L_b9;
        }
        v7 = v12;
        for (;;) {
            if (*(uint64_u *)(v5 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                v13 = v10;
                goto L_b9;
            }
            v14 = (uint32_t)v7 + 1;
            if (v10 == v14) {
                v13 = v10;
                v7 = v13;
                goto L_b9;
            }
            v7 = v14;
        }
    }
L_b10:
    if (v1 != (uint32_t)v7) {
        do {
            if (*(uint64_u *)(v5 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                v13 = v1;
                v11 = 0;
                goto L_b9;
            }
            v15 = (uint32_t)v7 + 1;
            v7 = v15;
        } while (v1 != v15);
        v13 = v1;
        v11 = 0;
        v7 = v13;
    } else {
        v13 = v1;
        v11 = 0;
        v7 = v13;
    }
L_b9:
    a2->f0x0_64 = v5;
    a2->f0x8_32 = v13;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v11;
    return;
}

uint64_t sub_144bb42b0(struct s_144bb42b0_0 *a1, struct s_144bb42b0_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v3, v5, v21, v23, v24;
    struct s_144bb42b0_33 *v2, *v11, *v15, *v17, *v20, *v27, *v31, *v34;
    struct s_144bb42b0_32 *v4, *v22, *v25, *v32;
    int64_t v6;
    uint16_t v7;
    struct s_144bb42b0_34 *v8;
    struct s_144bb42b0_35 *v9;
    uint32_t v10, v16, v26, v33;
    uint64_t v12, v14, v18, v19, v28, v30, v35;
    void *v13, *v29, *v36;

    v1 = a2->f0x5a_8;
    v2 = (struct s_144bb42b0_33 *)((rax & 0xffffffffffffff00) | v1);
    if (v1 > 2) {
        v3 = a2->f0x5c_8;
        v4 = (struct s_144bb42b0_32 *)a2->f0x0_64;
        v5 = ((v3 & 4) == 0) & v3;
        if (v1 != 3) {
            if ((int32_t)v4->f0x24_32 < 1) {
                return (uint64_t)v2;
            }
            v6 = 0;
            do {
                v7 = *(uint16_u *)(v4->f0x28_64 + (v6 << 1));
                v8 = (struct s_144bb42b0_34 *)sub_145033d30();
                v9 = (struct s_144bb42b0_35 *)sub_14507deb0(*(uint64_u *)(v8->f0x8_64 + v7 * v8->f0x14_32 + 56));
                if (v9 == NULL || (v9->f0x1d_8 & 0x40) == 0) goto continue_144bb4392;
                v10 = a1->f0x4_32;
                v11 = (struct s_144bb42b0_33 *)a1->f0x8_64;
                v12 = (uint64_t)v10 << 4;
                v13 = (void *)v11 + v12;
                if (v5 == 0) {
                    if (v10 != 0) {
                        v14 = 0;
                        do {
                            if (*(uint64_u *)((void *)v11 + v14) == (uint64_t)v9) goto continue_144bb4392;
                            v14 = v14 + 16;
                        } while (v12 != v14);
                    }
                    a1->f0x4_32 = v10 + 1;
                    if (v11 != NULL) {
                        *(ptr_u *)v13 = v9;
                        *(uint16_u *)(v13 + 8) = 0;
                    }
                } else {
                    if (v10 != 0) {
                        v15 = v11;
                        do {
                            if (v15->f0x0_64 == (uint64_t)v9) {
                                v15->f0x8_16 = v15->f0x8_16 + 1;
                                goto continue_144bb4392;
                            }
                            v15 = (void *)v15 + 16;
                            v12 = v12 - 16;
                        } while (v12 != 0);
                    }
                    a1->f0x4_32 = v10 + 1;
                    if (v11 != NULL) {
                        *(ptr_u *)v13 = v9;
                        *(uint16_u *)(v13 + 8) = 1;
                    }
                }
            continue_144bb4392:
                v2 = (struct s_144bb42b0_33 *)(uint64_t)(int32_t)v4->f0x24_32;
                v6 = v6 + 1;
            } while (v6 < (int64_t)v2);
        } else {
            if (v4 == NULL || (v4->f0x1d_8 & 0x40) == 0) {
                return (uint64_t)v2;
            }
            v16 = a1->f0x4_32;
            v17 = (struct s_144bb42b0_33 *)a1->f0x8_64;
            v18 = (uint64_t)v16 << 4;
            v2 = (void *)v17 + v18;
            if (v5 == 0) {
                if (v16 != 0) {
                    v19 = 0;
                    do {
                        if (*(uint64_u *)((void *)v17 + v19) == (uint64_t)v4) {
                            return (uint64_t)v2;
                        }
                        v19 = v19 + 16;
                    } while (v18 != v19);
                }
                a1->f0x4_32 = v16 + 1;
                if (v17 != NULL) {
                    v2->f0x0_64 = (uint64_t)v4;
                    v2->f0x8_16 = 0;
                }
            } else {
                if (v16 != 0) {
                    v20 = v17;
                    do {
                        if (v20->f0x0_64 == (uint64_t)v4) {
                            v20->f0x8_16 = v20->f0x8_16 + 1;
                            return (uint64_t)v2;
                        }
                        v20 = (void *)v20 + 16;
                        v18 = v18 - 16;
                    } while (v18 != 0);
                }
                a1->f0x4_32 = v16 + 1;
                if (v17 != NULL) {
                    v2->f0x0_64 = (uint64_t)v4;
                    v2->f0x8_16 = 1;
                }
            }
        }
    } else {
        v21 = a2->f0x18_8;
        if ((v21 & 1) == 0) {
            if ((v21 & 2) != 0) {
                v22 = (struct s_144bb42b0_32 *)a2->f0x8_64;
            } else {
                v22 = NULL;
            }
        } else {
            v22 = (struct s_144bb42b0_32 *)a2->f0x0_64;
        }
        v23 = a2->f0x5c_8;
        v24 = ((v23 & 4) == 0) & v23;
        v2 = (struct s_144bb42b0_33 *)((rax & 0xffffffffffffff00) | v24);
        v25 = (struct s_144bb42b0_32 *)a2->f0x0_64;
        if (v25 != NULL && ((v22 == v25) | ((v25->f0x1d_8 & 0x40) == 0)) == 0) {
            v26 = a1->f0x4_32;
            v27 = (struct s_144bb42b0_33 *)a1->f0x8_64;
            v28 = (uint64_t)v26 << 4;
            v29 = (void *)v27 + v28;
            if (v24 == 0) {
                if (v26 != 0) {
                    v30 = 0;
                    do {
                        if (*(uint64_u *)((void *)v27 + v30) == (uint64_t)v25) goto L_144bb4452;
                        v30 = v30 + 16;
                    } while (v28 != v30);
                }
                a1->f0x4_32 = v26 + 1;
                if (v27 != NULL) {
                    *(ptr_u *)v29 = v25;
                    *(uint16_u *)(v29 + 8) = 0;
                }
            } else {
                if (v26 != 0) {
                    v31 = v27;
                    do {
                        if (v31->f0x0_64 == (uint64_t)v25) {
                            v31->f0x8_16 = v31->f0x8_16 + 1;
                            goto L_144bb4452;
                        }
                        v31 = (void *)v31 + 16;
                        v28 = v28 - 16;
                    } while (v28 != 0);
                }
                a1->f0x4_32 = v26 + 1;
                if (v27 != NULL) {
                    *(ptr_u *)v29 = v25;
                    *(uint16_u *)(v29 + 8) = 1;
                }
            }
        }
    L_144bb4452:
        v32 = (struct s_144bb42b0_32 *)a2->f0x8_64;
        if (v32 == NULL || ((v22 == v32) | ((v32->f0x1d_8 & 0x40) == 0)) != 0) {
            return (uint64_t)v2;
        }
        v33 = a1->f0x4_32;
        v34 = (struct s_144bb42b0_33 *)a1->f0x8_64;
        v35 = (uint64_t)v33 << 4;
        v36 = (void *)v34 + v35;
        if (v24 == 0) {
            if (v33 != 0) {
                v2 = NULL;
                do {
                    if (*(uint64_u *)((void *)v34 + (uint64_t)v2) == (uint64_t)v32) {
                        return (uint64_t)v2;
                    }
                    v2 = (void *)v2 + 16;
                } while (v35 != (uint64_t)v2);
            }
            a1->f0x4_32 = v33 + 1;
            if (v34 != NULL) {
                *(ptr_u *)v36 = v32;
                *(uint16_u *)(v36 + 8) = 0;
            }
        } else {
            if (v33 != 0) {
                v2 = v34;
                do {
                    if (v2->f0x0_64 == (uint64_t)v32) {
                        v2->f0x8_16 = v2->f0x8_16 + 1;
                        return (uint64_t)v2;
                    }
                    v2 = (void *)v2 + 16;
                    v35 = v35 - 16;
                } while (v35 != 0);
            }
            a1->f0x4_32 = v33 + 1;
            if (v34 != NULL) {
                *(ptr_u *)v36 = v32;
                *(uint16_u *)(v36 + 8) = 1;
            }
        }
    }
    return (uint64_t)v2;
}

uint64_t sub_144bb45e0(struct s_144bb45e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    float v4, v5, v6, v7;

    v1 = a1->f0x28_64;
    v2 = a2 * 96;
    v3 = v1 + v2 - a1->f0x38_64;
    if ((int64_t)v3 < 0) {
        v4 = (float)(int64_t)(((uint32_t)v3 & 1) | (v3 >> 1));
        v5 = v4 + v4;
    } else {
        v5 = (float)(int64_t)v3;
    }
    if ((int64_t)v1 < 0) {
        v6 = (float)(int64_t)(((uint32_t)v1 & 1) | (v1 >> 1));
        v7 = v6 + v6;
    } else {
        v7 = (float)(int64_t)v1;
    }
    if (a1->f0x40_f32 > v5 / v7) {
        return sub_144896fb0(a1, v2);
    }
    return 0;
}

void sub_144bb4650(struct s_144bb4650_0 *a1, struct s_144bb4650_1 *a2)
{
    uint8_t v1, v4, v12, v21, v30;
    void *v2, *v3, *v7, *v8, *v9, *v10, *v11, *v16, *v17, *v20, *v25, *v28;
    uint32_t v5, v14, v19, v23, v52;
    struct s_144bb4650_33 *v6;
    uint64_t v13, v15, v18, v22, v24, v26, v32, v33, v35, v53, v54, v56, v57;
    struct s_144bb4650_34 *v27;
    struct s_144bb4650_36 *v29;
    float v31, v58, v59, v60, v61;
    struct s_144bb4650_37 *v34;
    uint128_t v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    struct s_144bb4650_39 *v55;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a2->f0x5a_8;
    v2 = (void *)a1->f0x28_64;
    if ((uint32_t)((uint64_t)v1 - 2) > 1) {
        if (v1 == 0) {
            v3 = (void *)a1->f0x0_64;
            local_f8 = (uint64_t)v2;
            if (*(uint8_t *)v3 == 1) {
                v4 = a2->f0x18_8;
                if ((((v4 >> 1) | v4) & 1) == 0) {
                    v5 = a2->f0x10_32;
                    v6 = (struct s_144bb4650_33 *)a1->f0x18_64;
                    v7 = (void *)a1->f0x8_64;
                    v8 = (void *)a1->f0x10_64;
                    v9 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    v10 = (void *)v6 + 0x4c18;
                    v11 = v9 + ((uint32_t)(uint16_t)v5 << 4);
                    if (*(uint16_u *)(v11 + 8) != (uint16_t)(v5 >> 16)) {
                        v12 = 0;
                    } else {
                        v13 = *(uint64_u *)v11;
                        if (v13 == 0) {
                            v12 = 0;
                        } else if (*(uint8_t *)v7 != 1 || v13 != *(uint64_u *)v8) {
                            v14 = v6->f0x4c14_32;
                            v15 = (uint64_t)v14 << 3;
                            v16 = (void *)v6 + v15 + 0x4c18;
                            if (v14 == 0) {
                                v17 = v10;
                                v15 = v14;
                            } else {
                                v17 = v10;
                                while (*(uint32_u *)v17 != v5) {
                                    v18 = v15 - 8;
                                    if (v15 == 8) {
                                        v17 = v16;
                                        v15 = v18;
                                        break;
                                    }
                                    v17 = v17 + 8;
                                    v15 = v18;
                                }
                            }
                            v12 = v17 != v16;
                        } else {
                            v12 = 1;
                        }
                    }
                    v19 = a2->f0x14_32;
                    v20 = v9 + ((uint32_t)(uint16_t)v19 << 4);
                    if (*(uint16_u *)(v20 + 8) != (uint16_t)(v19 >> 16)) {
                        v21 = 0;
                    } else {
                        v22 = *(uint64_u *)v20;
                        if (v22 == 0) {
                            v21 = 0;
                        } else if (*(uint8_t *)v7 != 1 || v22 != *(uint64_u *)v8) {
                            v23 = v6->f0x4c14_32;
                            v24 = (uint64_t)v23 << 3;
                            v25 = (void *)v6 + v24 + 0x4c18;
                            if (v23 != 0) {
                                while (*(uint32_u *)v10 != v19) {
                                    if (v24 == 8) {
                                        v10 = v25;
                                        break;
                                    }
                                    v10 = v10 + 8;
                                    v24 = v24 - 8;
                                }
                            }
                            v21 = v10 != v25;
                        } else {
                            v21 = 1;
                        }
                    }
                    if (v12 != v21) {
                        v26 = v12;
                        v27 = *(ptr_u *)((void *)a2 + (v26 << 3));
                        v28 = (void *)v27->f0x20_64;
                        local_100 = (uint64_t)v27;
                        if (v28 != NULL) {
                            v29 = *(ptr_u *)a2->f0x20_64;
                            if (v29 != NULL) {
                                local_108 = (uint64_t)a2;
                                do {
                                    sub_144f20ec0(v29, &local_f0, v26, local_100);
                                    v30 = v29->f0x8b_8;
                                    if (v30 == 0) goto continue_b39;
                                    v31 = *(float_u *)((void *)v29 + (v26 << 2) + 68);
                                    v32 = local_f0;
                                    v33 = 0;
                                    do {
                                        v34 = (struct s_144bb4650_37 *)sub_145165400();
                                        v35 = v34->f0x8_64 + *(uint16_u *)((void *)v29 + (v33 << 1) + 112) * v34->f0x14_32;
                                        v36 = *(uint128_t *)(v35 + 64);
                                        v37 = *(uint32_u *)(v35 + 80);
                                        v38 = v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                        v39 = (uint32_t)v38;
                                        v40 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v36, v36, 2, 1, 4, 5)));
                                        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                                        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                                        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                                        v44 = rsqrtps(v43);
                                        v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
                                        v46 = *(uint32_u *)(v35 + 84);
                                        v47 = *(uint32_u *)(v35 + 88);
                                        v48 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7)), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_shuffle32x4(v36, v36, 1, 2, 4, 7))), v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v36)));
                                        if (v12 != 0) {
                                            v48 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
                                        }
                                        v49 = (uint128_t)as_u32(v31 * *(float_u *)a1->f0x20_64);
                                        v50 = v_fmul32x4(v48, v_shuffle32x4(v49, v49, 0, 0, 0, 0));
                                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v50)) & 7) != 0) {
                                            v51 = *(uint128_t *)(v35 + ((uint32_t)v12 << 4));
                                            local_c8 = 0;
                                            local_e8 = v50;
                                            local_d8 = v51;
                                            VCALL(v28, 30)(v28, &local_e8, &local_d8, v32, &local_c8);
                                        }
                                        v33 = v33 + 1;
                                    } while (v30 != v33);
                                continue_b39:
                                    v29 = (struct s_144bb4650_36 *)v29->f0x20_64;
                                } while (v29 != NULL);
                                a2 = (struct s_144bb4650_1 *)local_108;
                            }
                        }
                    }
                }
            }
            sub_1455ce8a0(a2->f0x20_64);
            v2 = (void *)local_f8;
        }
    } else {
        v52 = a2->f0x50_32;
        if (v52 < (uint32_t)sub_1450ee9b0(a2)) {
            a2->f0x48_64 = 0;
            sub_1409b3a80(a2);
        }
    }
    if (a2->f0x48_64 != 0) {
        return;
    }
    v53 = sub_1450ee9b0(a2);
    v54 = (uint32_t)v53;
    v55 = *(ptr_u *)(*(uint64_u *)v2 + 8);
    v56 = v55->f0x28_64;
    v57 = v56 + v54 - v55->f0x38_64;
    if ((int64_t)v57 < 0) {
        v58 = (float)(int64_t)(((uint32_t)v57 & 1) | (v57 >> 1));
        v59 = v58 + v58;
    } else {
        v59 = (float)(int64_t)v57;
    }
    if ((int64_t)v56 < 0) {
        v60 = (float)(int64_t)(((uint32_t)v56 & 1) | (v56 >> 1));
        v61 = v60 + v60;
    } else {
        v61 = (float)(int64_t)v56;
    }
    if (v55->f0x40_f32 > v59 / v61) {
        sub_144433130(a2, sub_144896fb0(v55, v54), (uint32_t)v53);
    }
    return;
}
