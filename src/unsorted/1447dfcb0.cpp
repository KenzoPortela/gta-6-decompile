#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447dfcb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140008a30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140038160.h"
#include "unsorted/14003a430.h"
#include "unsorted/140040120.h"
#include "unsorted/140057970.h"
#include "unsorted/14005b720.h"
#include "unsorted/140064f50.h"
#include "unsorted/140066af0.h"
#include "unsorted/140086830.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400bdeb0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/140118050.h"
#include "unsorted/140132370.h"
#include "unsorted/14014a630.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140178600.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/1401ce460.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/140238170.h"
#include "unsorted/14036a660.h"
#include "unsorted/1404610e0.h"
#include "unsorted/14048ec90.h"
#include "unsorted/14050ee90.h"
#include "unsorted/14056e730.h"
#include "unsorted/1406141f0.h"
#include "unsorted/14072cf50.h"
#include "unsorted/14079e350.h"
#include "unsorted/140869560.h"
#include "unsorted/140984280.h"
#include "unsorted/140a7a9a0.h"
#include "unsorted/140d6b1e0.h"
#include "unsorted/140db6c50.h"
#include "unsorted/140de04e0.h"
#include "unsorted/140e9e090.h"
#include "unsorted/140ef85a0.h"
#include "unsorted/140fb0b80.h"
#include "unsorted/140fb3160.h"
#include "unsorted/140fb3210.h"
#include "unsorted/140fd44a0.h"
#include "unsorted/141052e30.h"
#include "unsorted/1410fbc80.h"
#include "unsorted/14127e9e0.h"
#include "unsorted/1413071c0.h"
#include "unsorted/1413acea0.h"
#include "unsorted/141666900.h"
#include "unsorted/141666be0.h"
#include "unsorted/1418b26d0.h"
#include "unsorted/1418f44e0.h"
#include "unsorted/1419860d0.h"
#include "unsorted/141991e20.h"
#include "unsorted/141a75ac0.h"
#include "unsorted/141b13540.h"
#include "unsorted/141bfbff0.h"
#include "unsorted/141c850f0.h"
#include "unsorted/141cd56c0.h"
#include "unsorted/141d3c930.h"
#include "unsorted/142118260.h"
#include "unsorted/142118880.h"
#include "unsorted/142118ad0.h"
#include "unsorted/142119220.h"
#include "unsorted/142119e90.h"
#include "unsorted/142680800.h"
#include "unsorted/14431da30.h"
#include "unsorted/1444d15f0.h"
#include "unsorted/1447b5ba0.h"
#include "unsorted/1447b6140.h"
#include "unsorted/1447d3ad0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da62a0.h"
#include "unsorted/144da62d0.h"
#include "unsorted/144db8d90.h"
#include "unsorted/144f6ad10.h"
#include "unsorted/144f97130.h"
#include "unsorted/14503ae80.h"
#include "unsorted/145088850.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1452a5b60.h"
#include "unsorted/1453172d0.h"
#include "unsorted/1453fbfb0.h"
#include "unsorted/145434ae0.h"
#include "unsorted/145441460.h"
#include "unsorted/1454f1de0.h"
#include "unsorted/1455d1f80.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/14572bd80.h"
#include "unsorted/1457d8360.h"
#include "unsorted/1459b0c00.h"
#include "unsorted/1459b0c50.h"
#include "unsorted/1459b0cc0.h"
#include "unsorted/145a91ad0.h"
#include "unsorted/145cc04e0.h"
#include "unsorted/145f29940.h"

void sub_1447dfcb0(struct s_1447dfcb0_0 *a1)
{
    uint32_t v1, v5, v14, v24, v27, v28;
    int32_t v2;
    struct class_14667ca90 *v3, *v4, *v6, *v12, *v22;
    uint16_t v7, v20;
    float v8, v11;
    uint64_t v9, v10, v15, v17, v21, v26;
    uint128_t v13, v18, v19;
    void *v16, *v23, *v25, *v29, *v31;
    struct s_1447dfcb0_32 *v30;
    int64_t v32;
    uint8_t v33;

    v1 = a1->f0x20_32;
    if (((uint8_t)v1 & 1) != 0) {
        return;
    }
    a1->f0x20_32 = v1 | 1;
    v2 = a1->f0x24_32;
    v3 = (struct class_14667ca90 *)a1->f0x98_64;
    if (v3 != NULL) {
        v3->f0x18_16 = 0;
        v3->f0x2c_32 = 0;
        v3->f0x3c_32 = 0;
    } else {
        v4 = (struct class_14667ca90 *)sub_144f97130(80);
        if (v4 != NULL) {
            v4->f0x18_32 = 0;
            *(uint128_u *)(((char *)((void *)v4)) + 8) = 0;
            *(v256_u *)(((char *)((void *)v4)) + 40) = v256(0, 0, 0, 0);
            v4->vt = ((struct class_14667ca90_vtbl *)((void *)&g_14667ca90));
        }
        a1->f0x98_64 = (uint64_t)v4;
        v5 = a1->f0x6c_32;
        a1->f0x6c_32 = v5 + 1;
        *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v5 << 3) + 112) = v4;
        v3 = (struct class_14667ca90 *)a1->f0x98_64;
    }
    sub_1459b0c00(v3, 1, (uint32_t)v2);
    v6 = (struct class_14667ca90 *)a1->f0x98_64;
    v7 = v6->f0x3c_16;
    if (v2 < 1) {
        v8 = 0.0f;
    } else {
        v9 = 0;
        v10 = 0;
        v11 = 0.0f;
        do {
            v12 = (struct class_14667ca90 *)a1->f0x98_64;
            v13 = *(uint128_t *)(a1->f0x40_64 + v9);
            v14 = v12->f0x3c_32;
            if (v14 == v12->f0x38_32) {
                sub_1459b0c50(((struct s_140003fc0_0 *)(((char *)((void *)v12)) + 56)), (v14 < 2 ? 1 : v14 >> 1) + v14);
                v15 = v12->f0x3c_32;
            } else {
                v15 = v14;
            }
            v16 = (void *)v12->f0x40_64;
            v17 = v10 + 1;
            v12->f0x3c_32 = v15 + 1;
            *(uint128_t *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 4)) = v_shuffle32x4(v13, (uint128_t)(uint32_t)v10, 0, 1, 2, 4);
            v18 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v8 = f32_max_x86(v11, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))));
            v9 = v9 + 16;
            v10 = v17;
            v11 = v8;
        } while ((uint32_t)v2 != v10);
        v6 = (struct class_14667ca90 *)a1->f0x98_64;
    }
    v20 = v6->f0x18_16;
    if (v20 != v6->f0x1a_16) {
        v21 = v20;
        v22 = v6;
    } else {
        sub_1459b0cc0(((struct s_140145b90_0 *)(((char *)((void *)v6)) + 16)), (uint64_t)v20 + 16, v20);
        v21 = v6->f0x18_16;
        v22 = (struct class_14667ca90 *)a1->f0x98_64;
    }
    v23 = (void *)v6->f0x10_64;
    v24 = v21 + 1;
    v6->f0x18_16 = v24;
    v25 = ((char *)(v23)) + (uint64_t)(uint16_t)v21 * 24;
    *(uint16_u *)v25 = v7;
    *(uint16_u *)(((char *)(v25)) + 2) = v2;
    *(float_u *)(((char *)(v25)) + 4) = f32_sqrt(v8);
    *(uint64_u *)(((char *)(v25)) + 8) = 0xbf8000003f800000;
    *(uint64_u *)(((char *)(v25)) + 16) = 0;
    v26 = v22->vt->vf4(v22, v24);
    sub_145a91ad0(((struct s_140003fc0_0 *)(((char *)((void *)v22)) + 40)), (uint32_t)v26);
    v27 = v22->f0x2c_32;
    if (v27 != 0) {
        memset(((void *)(v22->f0x30_64)), 0, ((uint64_t)v27 << 5) + ((uint64_t)v27 << 7));
    }
    v28 = a1->f0x6c_32;
    if (v28 == 0) {
        a1->f0xf0_32 = a1->f0xf0_32 + 1;
        return;
    }
    v29 = ((char *)((void *)a1)) + 112;
    do {
        v30 = ((struct s_140086830_40 *)(*(ptr_u *)v29));
        if ((uint32_t)VCALL(v30, 3)(v30)   != 2) goto continue_b24;
        v31 = (void *)v30->f0x28_64;
        if ((int32_t)VCALL(v30, 4)(v30)   < 1) goto continue_b24;
        v32 = 0;
        for (;;) {
            v33 = *(uint8_t *)v31;
            *(uint8_t *)(((char *)(v31)) + 1) = 1;
            v32 = v32 + 1;
            *(uint8_t *)v31 = (v33 & 0xee) + 1;
            if (v32 < (int32_t)VCALL(v30, 4)(v30)) {
                v31 = ((char *)(v31)) + 128;
            } else {
                break;
            }
        }
    continue_b24:
        v29 = ((char *)(v29)) + 8;
    } while ((uint64_t)v29 != (uint64_t)a1 + ((uint64_t)v28 << 3) + 112);
    a1->f0xf0_32 = a1->f0xf0_32 + 1;
    return;
}

void class_14667cb10::vf1()
{
    uint16_t v1;
    uint64_t v2, v5, v7, v8;
    uint32_t v3, v4;
    void *v6;

    v1 = this->f0x18_16;
    if (this->f0x1a_16 > v1) {
        if (v1 != 0) {
            sub_1459b0cc0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 16)), v1, v1);
        } else {
            v2 = this->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            this->f0x10_64 = 0;
            this->f0x18_32 = 0;
        }
    }
    v3 = this->f0x28_32;
    if (v3 == 0) {
        return;
    }
    v4 = this->f0x2c_32;
    if (v3 <= v4) {
        return;
    }
    if (v4 == 0) {
        v5 = this->f0x30_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        this->f0x30_64 = 0;
    } else {
        v6 = (void *)sub_144d9c140(16, ((uint64_t)v4 << 5) + ((uint64_t)v4 << 7));
        v7 = this->f0x2c_32;
        memcpy(v6, ((void *)(this->f0x30_64)), (v7 << 5) + (v7 << 7));
        v8 = this->f0x30_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        this->f0x30_64 = (uint64_t)v6;
    }
    this->f0x28_32 = v4;
    return;
}

void sub_1447e0000(struct s_1447e0000_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm10h;
    struct s_1447e0000_32 *v1;
    uint32_t v2, v17, v18, v19, v45, v56, v57, v60, v73, v76, v79, v80, v83, v105, v107, v108, v111, v119,
        v179, v181, v183, v216, v227, v230, v238, v243;
    uint64_t v3, v4, v5, v7, v8, v9, v12, v20, v21, v22, v23, v29, v31, v33, v35, v37, v39, v41, v43,
        v47, v48, v49, v62, v63, v81, v82, v84, v85, v86, v87, v88, v91, v92, v94, v96, v99, v103, v104,
        v106, v110, v113, v114, v125, v133, v134, v135, v139, v140, v141, v143, v152, v153, v154, v155,
        v159, v160, v161, v163, v171, v178, v184, v185, v188, v189, v190, v191, v192, v193, v195, v198,
        v199, v200, v203, v204, v205, v209, v212, v218, v219, v224, v226, v231, v236, v240, v242, v248;
    struct s_1447e0000_33 *v6;
    void *v10, *v11, *v16, *v24, *v25, *v50, *v51, *v52, *v61, *v64, *v65, *v75, *v115, *v176, *v202,
        *v220, *v222, *v232, *v237, *v239, *v246, *v249;
    uint8_t v13, v14, v15, v26, v27, v67;
    uint16_t v28, v30, v32, v34, v36, v38, v40, v42, v55, v89, v90, v93, v95, v97, v98, v100, v101, v102,
        v112, v177, v180, v182, v186, v187, v194, v197, v201, v206, v211, v213, v215, v221, v225, v235;
    struct s_1447e0000_37 *v44;
    struct s_1447e0000_38 *v46;
    int64_t v53, v66;
    uint128_t v54, v58, v59, v69, v71, v72, v116, v122, v124, v126, v127, v128, v129, v130, v131, v132,
        v138, v142, v145, v158, v162, v229, v233, v234;
    v256_t v68, v70, v117, v118, v120, v121, v123, v136, v137, v144, v146, v147, v148, v149, v150, v151,
        v156, v157, v164, v165, v166, v167, v168, v169, v170, v172, v173, v174, v175;
    struct s_1447e0000_41 *v74;
    struct class_14667ca90 *v77, *v78;
    struct s_1447e0000_43 *v109;
    bool v196;
    struct s_1447e0000_42 *v207;
    struct s_1447e0000_44 *v208, *v210, *v228, *v241;
    float v214, v217, v223;
    struct s_1447e0000_39 *v244;
    struct s_1447e0000_40 *v245, *v247;
    uint8_t local_1b8[128];
    uint8_t local_138[104];
    uint8_t local_d0[8];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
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
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = (struct s_1447e0000_32 *)a1->f0x18_64;
    v2 = a1->f0x6c_32;
    v3 = (uint64_t)a1 + 112;
    v4 = v1->f0x58_16;
    *(uint64_u *)&local_138[64] = v1->f0x50_64;
    *(ptr_u *)&local_138[96] = a1;
    *(uint64_u *)&local_138[72] = v4;
    if (v2 == 0) {
        *(uint64_u *)&local_138[88] = 0;
    } else {
        *(uint64_u *)&local_138[88] = 0;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_1447e0000_33 *)(*(ptr_u *)(v3 + v5)));
            if ((uint32_t)VCALL(v6, 3)(v6)   == 2) break;
            v5 = v5 + 8;
            if ((uint64_t)v2 << 3 == v5) {
                v4 = *(uint64_u *)&local_138[72];
                a4 = __clobbered_r9;
                ymm10h = __clobbered_ymm10h;
                goto L_b9;
            }
        }
        v7 = (uint64_t)v6 + 16;
        if (v6->f0x18_16 == 0) {
            v8 = v6->f0x8_64;
            v7 = v8 != 0 ? v8 : v7;
        }
        v4 = *(uint64_u *)&local_138[72];
        v9 = v6->f0x28_64;
        *(uint64_u *)&local_138[64] = *(uint64_u *)v7;
        *(uint64_u *)&local_138[88] = v9;
        a4 = __clobbered_r9;
        ymm10h = __clobbered_ymm10h;
    }
L_b9:
    v10 = *(ptr_u *)&local_138[88];
    if (a2 != 0) {
        if (v4 == 0) {
            v11 = *(ptr_u *)(*(uint64_u *)&local_138[96] + 152);
            if (v11 == NULL) {
                return;
            }
            VCALL(v11, 4)(v11); return;
        }
        v12 = 0;
        v13 = 0;
        for (;;) {
            v14 = *(uint8_t *)(((char *)(v10)) + v12);
            if ((v14 & 0x10) != 0) break;
            v15 = v13 | v14;
            v12 = v12 + 128;
            if ((uint32_t)v4 << 7 == v12) {
                if ((v15 & 1) == 0) {
                    v11 = *(ptr_u *)(*(uint64_u *)&local_138[96] + 152);
                    if (v11 == NULL) {
                        return;
                    }
                    VCALL(v11, 4)(v11); return;
                }
                v16 = *(ptr_u *)(*(uint64_u *)&local_138[96] + 152);
                if (v16 != NULL) {
                    if ((uint32_t)VCALL(v16, 4)(v16, v15, v14)   == 0) {
                        a4 = __clobbered_r9;
                        ymm10h = __clobbered_ymm10h;
                        break;
                    }
                }
                v11 = *(ptr_u *)(*(uint64_u *)&local_138[96] + 152);
                if (v11 == NULL) {
                    return;
                }
                VCALL(v11, 4)(v11); return;
            }
            v13 = v15;
        }
    }
    v17 = *(uint32_u *)(*(uint64_u *)&local_138[96] + 36);
    v18 = v17 + 62;
    v19 = v17 + 31;
    *(uint64_u *)&local_138[32] = v17;
    if (v18 > 62) {
        __chkstk();
        v20 = (uint64_t)local_1b8 - ((((uint64_t)(uint32_t)((int32_t)((int32_t)v19 > -1 ? v19 : v18) >> 5) << 2) + 15) & 0xfffffffffffffff0);
        v21 = v20;
    } else {
        v20 = (uint64_t)local_1b8;
        v21 = 0;
    }
    if (*(uint16_u *)&local_138[32] != 0) {
        memset(((void *)(v21)), 0, (uint32_t)(uint16_t)(v19 >> 5) << 2);
        a4 = __clobbered_r9;
        ymm10h = __clobbered_ymm10h;
    }
    if (v4 == 0) {
        v22 = 0;
    } else {
        v23 = 0;
        v24 = (void *)(*(uint64_u *)&local_138[64] + 14);
        v22 = 0;
        do {
            v25 = ((char *)(v10)) + v23;
            v26 = *(uint8_t *)v25;
            a4 = (a4 & 0xffffffffffffff00) | v26;
            if ((v26 & 4) != 0) {
                v27 = ((~v26 << 4) & 0x10) | v26 | 1;
                *(uint8_t *)v25 = v27;
                a4 = ((uint64_t)(uint32_t)a4 & 0xffffffffffffff00) | v27;
            }
            if (((uint8_t)a4 & 1) != 0) {
                v28 = *(uint16_u *)(((char *)(v24)) - 14);
                v29 = v21 + ((uint64_t)((uint32_t)v28 >> 5) << 2);
                *(uint32_u *)v29 = *(uint32_u *)v29 | ((uint32_t)1 << ((uint8_t)v28 & 0x1f));
                v30 = *(uint16_u *)(((char *)(v24)) - 12);
                v31 = v21 + ((uint64_t)((uint32_t)v30 >> 5) << 2);
                *(uint32_u *)v31 = *(uint32_u *)v31 | ((uint32_t)1 << ((uint8_t)v30 & 0x1f));
                v32 = *(uint16_u *)(((char *)(v24)) - 10);
                v33 = v21 + ((uint64_t)((uint32_t)v32 >> 5) << 2);
                *(uint32_u *)v33 = *(uint32_u *)v33 | ((uint32_t)1 << ((uint8_t)v32 & 0x1f));
                v34 = *(uint16_u *)(((char *)(v24)) - 8);
                v35 = v21 + ((uint64_t)((uint32_t)v34 >> 5) << 2);
                *(uint32_u *)v35 = *(uint32_u *)v35 | ((uint32_t)1 << ((uint8_t)v34 & 0x1f));
                v36 = *(uint16_u *)(((char *)(v24)) - 6);
                v37 = v21 + ((uint64_t)((uint32_t)v36 >> 5) << 2);
                *(uint32_u *)v37 = *(uint32_u *)v37 | ((uint32_t)1 << ((uint8_t)v36 & 0x1f));
                v38 = *(uint16_u *)(((char *)(v24)) - 4);
                v39 = v21 + ((uint64_t)((uint32_t)v38 >> 5) << 2);
                *(uint32_u *)v39 = *(uint32_u *)v39 | ((uint32_t)1 << ((uint8_t)v38 & 0x1f));
                v40 = *(uint16_u *)(((char *)(v24)) - 2);
                v41 = v21 + ((uint64_t)((uint32_t)v40 >> 5) << 2);
                *(uint32_u *)v41 = *(uint32_u *)v41 | ((uint32_t)1 << ((uint8_t)v40 & 0x1f));
                v42 = *(uint16_u *)v24;
                a4 = (uint32_t)v42 >> 5;
                v43 = v21 + (a4 << 2);
                *(uint32_u *)v43 = *(uint32_u *)v43 | ((uint32_t)1 << ((uint8_t)v42 & 0x1f));
                v22 = (uint32_t)v22 + 1;
            }
            *(uint8_t *)(((char *)(v25)) + 1) = 0;
            v23 = v23 + 128;
            v24 = ((char *)(v24)) + 44;
        } while ((uint32_t)v4 << 7 != v23);
    }
    *(uint64_u *)&local_138[80] = v22;
    *(uint64_u *)&local_138[56] = v19 >> 5;
    v44 = ((struct s_140064f50_34 *)(*(ptr_u *)&local_138[96]));
    v45 = v44->f0x6c_32;
    if (v45 != 0) {
        *(ptr_u *)&local_138[48] = ((char *)((void *)v44)) + ((uint64_t)v45 << 3) + 112;
        *(v256_u *)&local_1b8[96] = v256(0x1f0000001f, 0x1f0000001f, 0x1f0000001f, 0x1f0000001f);
        *(v256_u *)&local_1b8[64] = v256(0x100000001, 0x100000001, 0x100000001, 0x100000001);
        do {
            v46 = ((struct s_1447e0000_38 *)(*(ptr_u *)v3));
            v47 = VCALL(v46, 3)(v46);
            *(uint64_u *)&local_138[40] = v3;
            if ((uint32_t)v47 != 2) {
                if ((uint32_t)VCALL(v46, 3)(v46)   != 7) goto continue_b53;
                v48 = (uint64_t)v46 + 16;
                if (v46->f0x18_16 == 0) {
                    v49 = v46->f0x8_64;
                    v48 = v49 != 0 ? v49 : v48;
                }
                v50 = *(ptr_u *)v48;
                v51 = (void *)v46->f0x28_64;
                if ((int32_t)VCALL(v46, 4)(v46)   < 1) goto continue_b53;
                v52 = ((char *)(v50)) + 10;
                v53 = 0;
                for (;;) {
                    v54 = v_zext16to32x4(*(uint64_u *)(((char *)(v52)) - 10));
                    v55 = *(uint16_u *)(((char *)(v52)) - 2);
                    v56 = *(uint16_u *)v52;
                    v57 = *(uint32_u *)(v21 + ((uint64_t)(v56 >> 5) << 2));
                    v58 = v_lshrv32x4(insert128(insert128(insert128((uint128_t)*(uint32_u *)(v21 + ((uint64_t)((uint32_t)v54 >> 5) << 2)), *(uint32_u *)(v21 + ((uint64_t)((uint32_t)(v54 >> 32) >> 5) << 2)), 32, 32), *(uint32_u *)(v21 + ((uint64_t)((uint32_t)(v54 >> 64) >> 5) << 2)), 64, 32), *(uint32_u *)(v21 + ((uint64_t)((uint32_t)(v54 >> 96) >> 5) << 2)), 96, 32), v54 & u128(0x1f0000001f, 0x1f0000001f)) & u128(0x100000001, 0x100000001);
                    v59 = v_add32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                    v60 = (uint32_t)v_add32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)) + ((*(uint32_u *)(v21 + ((uint64_t)((uint32_t)v55 >> 5) << 2)) >> ((uint8_t)v55 & 0x1f)) & 1) + ((v57 >> (v56 & 0x1f)) & 1);
                    if (v60 >= 3) {
                        v61 = ((char *)(v51)) + (v53 << 3);
                        *(uint8_t *)v61 = *(uint8_t *)v61 | 1;
                    }
                    v53 = v53 + 1;
                    if (v53 < (int32_t)VCALL(v46, 4)(v46, v57, v60)) {
                        v52 = ((char *)(v52)) + 40;
                    } else {
                        break;
                    }
                }
            } else {
                v62 = (uint64_t)v46 + 16;
                if (v46->f0x18_16 == 0) {
                    v63 = v46->f0x8_64;
                    v62 = v63 != 0 ? v63 : v62;
                }
                v64 = *(ptr_u *)v62;
                v65 = (void *)v46->f0x28_64;
                if ((int32_t)VCALL(v46, 4)(v46)   < 1) goto continue_b53;
                v66 = 0;
                for (;;) {
                    v67 = *(uint8_t *)v65;
                    if ((v67 & 1) != 0) goto continue_b43;
                    v68 = v_zext16to32x8(*(uint128_u *)v64);
                    v69 = v_lshr32x4(extract128_256(v68, 128), 5);
                    v70 = and256(v_lshrv32x8(concat256_128(insert128(insert128(insert128((uint128_t)*(uint32_u *)(v21 + ((uint64_t)(uint32_t)v69 << 2)), *(uint32_u *)(v21 + ((uint64_t)(uint32_t)(v69 >> 32) << 2)), 32, 32), *(uint32_u *)(v21 + ((uint64_t)(uint32_t)(v69 >> 64) << 2)), 64, 32), *(uint32_u *)(v21 + ((uint64_t)(uint32_t)(v69 >> 96) << 2)), 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)(v21 + ((uint64_t)(trunc32_256(v68) >> 5) << 2)), *(uint32_u *)(v21 + ((uint64_t)(extract32_256(v68, 32) >> 5) << 2)), 32, 32), *(uint32_u *)(v21 + ((uint64_t)(extract32_256(v68, 64) >> 5) << 2)), 64, 32), *(uint32_u *)(v21 + ((uint64_t)(extract32_256(v68, 96) >> 5) << 2)), 96, 32)), and256(v68, *(v256_u *)&local_1b8[96])), *(v256_u *)&local_1b8[64]);
                    v71 = v_add32x4(v_shuffle32x4(extract128_256(v70, 128), trunc128_256(v70), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v70, 128), trunc128_256(v70), 1, 3, 5, 7));
                    v72 = v_add32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                    if ((uint32_t)v_add32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)) >= 7) {
                        *(uint8_t *)v65 = v67 | 0x11;
                        *(uint64_u *)&local_138[80] = (uint32_t)*(uint64_u *)&local_138[80] + 1;
                    }
                continue_b43:
                    v66 = v66 + 1;
                    if (v66 < (int32_t)VCALL(v46, 4)(v46)) {
                        v65 = ((char *)(v65)) + 128;
                        v64 = ((char *)(v64)) + 44;
                    } else {
                        break;
                    }
                }
            }
        continue_b53:
            v3 = *(uint64_u *)&local_138[40] + 8;
        } while (v3 != *(uint64_u *)&local_138[48]);
        v4 = *(uint64_u *)&local_138[72];
        xmm7 = u128(0x100000001, 0x100000001);
        ymm10h = __clobbered_ymm10h;
    }
    v73 = *(uint64_u *)&local_138[80];
    if (v73 != 0) {
        v74 = ((struct s_1447e0000_41 *)(*(ptr_u *)&local_138[96]));
        v75 = *(ptr_u *)&local_138[88];
        v76 = v74->f0x24_32;
        v77 = (struct class_14667ca90 *)v74->f0x98_64;
        if (v77 != NULL) {
            v77->f0x18_16 = 0;
            v77->f0x2c_32 = 0;
            v77->f0x3c_32 = 0;
        } else {
            v78 = (struct class_14667ca90 *)sub_144f97130(80);
            if (v78 != NULL) {
                v78->f0x18_32 = 0;
                *(uint128_u *)(((char *)((void *)v78)) + 8) = 0;
                *(v256_u *)(((char *)((void *)v78)) + 40) = v256(0, 0, 0, 0);
                v78->vt = ((struct class_14667ca90_vtbl *)((void *)&g_14667ca90));
            }
            v74 = ((struct s_1447e0000_41 *)(*(ptr_u *)&local_138[96]));
            v74->f0x98_64 = (uint64_t)v78;
            v79 = v74->f0x6c_32;
            v74->f0x6c_32 = v79 + 1;
            v73 = *(uint64_u *)&local_138[80];
            *(ptr_u *)(((char *)((void *)v74)) + ((uint64_t)v79 << 3) + 112) = v78;
            ymm10h = __clobbered_ymm10h;
        }
        v80 = v73 * 6;
        if (v80 != 0) {
            __chkstk();
            v20 = v20 - ((uint64_t)v80 << 4);
            v81 = v20;
        } else {
            v81 = 0;
        }
        *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
        if (v4 != 0) {
            *(uint64_u *)&local_138[80] = v81;
            *(uint32_u *)&local_1b8[96] = v76;
            v82 = 0;
            v83 = 0;
            do {
                if ((*(uint8_t *)(((char *)(v75)) + (v82 << 7)) & 1) == 0) goto continue_b74;
                v84 = v82 * 44 + *(uint64_u *)&local_138[64];
                v85 = 0;
                do {
                    v86 = v83;
                    v87 = v85 << 4;
                    v88 = *(int32_u *)(g_14667c014 + v87);
                    v89 = *(uint16_u *)(v84 + ((int64_t)*(int32_u *)(g_14667c010 + v87) << 1));
                    *(uint16_u *)local_d0 = v89;
                    v90 = *(uint16_u *)(v84 + (v88 << 1));
                    v91 = *(int32_u *)(g_14667c018 + v87);
                    v92 = *(int32_u *)(g_14667c01c + v87);
                    *(uint16_u *)&local_d0[2] = v90;
                    v93 = *(uint16_u *)(v84 + (v91 << 1));
                    *(uint16_u *)&local_d0[4] = v93;
                    *(uint16_u *)&local_d0[6] = *(uint16_u *)(v84 + (v92 << 1));
                    if (v90 < v89) {
                        sub_14503ae80(local_d0, &local_d0[2], &local_d0[4]);
                        v94 = (uint64_t)local_d0;
                        v95 = *(uint16_u *)&local_d0[4];
                        ymm10h = __clobbered_ymm10h;
                    } else {
                        v94 = (uint64_t)&local_d0[2];
                        v95 = v93;
                    }
                    *(uint16_u *)v94 = v90;
                    if (v95 < *(uint16_u *)local_d0) {
                        sub_14503ae80(local_d0, &local_d0[4], &local_d0[6]);
                        v96 = (uint64_t)local_d0;
                        ymm10h = __clobbered_ymm10h;
                    } else {
                        v97 = *(uint16_u *)&local_d0[2];
                        v96 = (uint64_t)&local_d0[4];
                        for (;;) {
                            if (v95 >= v97) break;
                            *(uint16_u *)v96 = v97;
                            v97 = *(uint16_u *)(v96 - 4);
                            v96 = v96 - 2;
                        }
                    }
                    *(uint16_u *)v96 = v95;
                    v98 = *(uint16_u *)&local_d0[6];
                    if (v98 < *(uint16_u *)local_d0) {
                        sub_14503ae80(local_d0, &local_d0[6], &local_c8);
                        v99 = (uint64_t)local_d0;
                        ymm10h = __clobbered_ymm10h;
                    } else {
                        v100 = *(uint16_u *)&local_d0[4];
                        v101 = v100;
                        v99 = (uint64_t)&local_d0[6];
                        while (v98 < v101) {
                            *(uint16_u *)v99 = v101;
                            v102 = *(uint16_u *)(v99 - 4);
                            v99 = v99 - 2;
                            v101 = v102;
                        }
                    }
                    *(uint16_u *)v99 = v98;
                    v103 = *(uint64_u *)local_d0;
                    v104 = (uint64_t)local_138 + ((uint64_t)(((uint32_t)v103 >> 5) & 7) << 2) - 128;
                    v105 = *(uint32_u *)v104;
                    if ((v105 >> ((uint32_t)v103 & 0x1f)) & 1) {
                        v106 = (uint32_t)(uint8_t)(v103 >> 48) >> 5;
                        v107 = *(uint32_u *)(local_138 + (v106 << 2) - 96);
                        v108 = (uint32_t)1 << ((uint8_t)(v103 >> 48) & 0x1f);
                        if ((v107 >> ((uint32_t)(v103 >> 48) & 0x1f)) & 1 && v83 != 0) {
                            v109 = ((struct s_14056f5c0_33 *)(*(ptr_u *)&local_138[80]));
                            v110 = v86 << 4;
                            while (v109->f0x0_64 != v103) {
                                if (v110 == 16) {
                                    v111 = v107;
                                    goto L_b95;
                                }
                                v109 = ((struct s_14056f5c0_33 *)(((char *)((void *)v109)) + 16));
                                v110 = v110 - 16;
                            }
                            v112 = v82;
                            v83 = v86;
                            goto continue_b96;
                        }
                        v111 = v107;
                    } else {
                        v106 = (uint32_t)(uint8_t)(v103 >> 48) >> 5;
                        v111 = *(uint32_u *)(local_138 + (v106 << 2) - 96);
                        v108 = (uint32_t)1 << ((uint8_t)(v103 >> 48) & 0x1f);
                    }
                L_b95:
                    *(uint32_u *)(local_138 + (v106 << 2) - 96) = v111 | v108;
                    *(uint32_u *)v104 = ((uint32_t)1 << ((uint8_t)v103 & 0x1f)) | v105;
                    v109 = (struct s_1447e0000_43 *)(*(uint64_u *)&local_138[80] + (v86 << 4));
                    v109->f0x0_64 = v103;
                    *(uint16_u *)(((char *)((void *)v109)) + 8) = v82;
                    v112 = 0xffff;
                    v83 = v83 + 1;
                continue_b96:
                    v109->f0xa_16 = v112;
                    v85 = v85 + 1;
                } while (v85 != 6);
            continue_b74:
                v75 = *(ptr_u *)&local_138[88];
                v82 = v82 + 1;
            } while (v82 != *(uint64_u *)&local_138[72]);
            v4 = *(uint64_u *)&local_138[72];
            v113 = v4 << 1;
            __chkstk();
            v114 = v20 - ((uint32_t)(v113 + 15) & 0xfffffff0);
            v115 = *(ptr_u *)&local_138[80];
            v116 = v_eq32x4(xmm7, xmm7);
            v117 = concat256_128(ymm10h, xmm10);
            v118 = v_eq32x8(v117, v117);
            v119 = *(uint32_u *)&local_1b8[96];
            v120 = zext256_64(v4 - 1);
            v121 = v_shuffle64x4(v120, v120, 0, 0, 0, 0);
            v122 = trunc128_256(v121) ^ u128(0x8000000000000000, 0x8000000000000000);
            v123 = xor256(v121, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v124 = u128(0x1, 0x0);
            v125 = 0;
            v126 = u128(0x3, 0x2);
            v127 = u128(0x5, 0x4);
            v128 = u128(0x7, 0x6);
            v129 = u128(0x9, 0x8);
            v130 = u128(0xb, 0xa);
            v131 = u128(0xd, 0xc);
            v132 = u128(0xf, 0xe);
            do {
                v133 = v_truncsats32to16x4(v_sgt64x2(v124 ^ u128(0x8000000000000000, 0x8000000000000000), v122));
                v134 = v_truncsats32to16x4((((uint128_t)v133 << 64) | v133) ^ v116);
                v135 = v_truncsats16to8x8(((uint128_t)v134 << 64) | v134);
                if (((uint8_t)v135 & 1) != 0) {
                    *(uint16_u *)(v114 + (v125 << 1)) = v125;
                }
                if (((uint8_t)(v135 >> 8) & 1) != 0) {
                    *(uint16_u *)(v114 + (v125 << 1) + 2) = v125 + 1;
                }
                v136 = concat256_128(v126, v124);
                v137 = v_sgt64x4(xor256(v136, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v123);
                v138 = extract32_256(v_shuffle16x16(v137, v137, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v139 = v_truncsats32to16x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0) ^ v116);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v139 << 64) | v139) >> 16) & 1) != 0) {
                    *(uint16_u *)(v114 + (v125 << 1) + 4) = v125 + 2;
                }
                v140 = v_truncsats32to16x4(extract128_256(v137, 128));
                v141 = v_truncsats32to16x4((((uint128_t)v140 << 64) | v140) ^ v116);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v141 << 64) | v141) >> 24) & 1) != 0) {
                    *(uint16_u *)(v114 + (v125 << 1) + 6) = v125 + 3;
                }
                v142 = v_sgt64x2(v127 ^ u128(0x8000000000000000, 0x8000000000000000), v122);
                v143 = v_truncsats32to16x4(v142);
                v144 = zext256_128((((uint128_t)v143 << 64) | v143) ^ v116);
                v145 = v_truncsats32to16x8(v121);
                v146 = concat256_128(v145, v_truncsats32to16x8(v_shuffle64x4(v144, v144, 1, 1, 1, 1)));
                if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v146, v146, 0, 2, 1, 3), 128)) & 1) != 0) {
                    *(uint16_u *)(v114 + (v125 << 1) + 8) = v125 + 4;
                }
                v147 = zext256_128(v_shuffle16x8(v142, v142, 0, 1, 2, 3, 4, 5, 4, 6) ^ v116);
                v148 = concat256_128(v145, v_truncsats32to16x8(v_shuffle64x4(v147, v147, 1, 1, 1, 1)));
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v148, v148, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                    *(uint16_u *)(v114 + (v125 << 1) + 10) = v125 + 5;
                }
                v149 = concat256_128(v128, v127);
                v150 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v149, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v123)), v145);
                v151 = concat256_128(v145, v_truncsats32to16x8(xor256(v_shuffle64x4(v150, v150, 0, 2, 1, 3), v118)));
                v152 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v151, v151, 0, 2, 1, 3), 128));
                if (((uint8_t)(v152 >> 16) & 1) != 0) {
                    *(uint16_u *)(v114 + (v125 << 1) + 12) = v125 + 6;
                }
                if (((uint8_t)(v152 >> 24) & 1) != 0) {
                    *(uint16_u *)(v114 + (v125 << 1) + 14) = v125 + 7;
                }
                v153 = v_truncsats32to16x4(v_sgt64x2(v129 ^ u128(0x8000000000000000, 0x8000000000000000), v122));
                v154 = v_truncsats32to16x4((((uint128_t)v153 << 64) | v153) ^ v116);
                v155 = v_truncsats16to8x8(((uint128_t)v154 << 64) | v154);
                if (((uint8_t)(v155 >> 32) & 1) != 0) {
                    *(uint16_u *)(v114 + (v125 << 1) + 16) = v125 + 8;
                }
                if (((uint8_t)(v155 >> 40) & 1) != 0) {
                    *(uint16_u *)(v114 + (v125 << 1) + 18) = v125 + 9;
                }
                v156 = concat256_128(v130, v129);
                v157 = v_sgt64x4(xor256(v156, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v123);
                v158 = extract32_256(v_shuffle16x16(v157, v157, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v159 = v_truncsats32to16x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0) ^ v116);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v159 << 64) | v159) >> 48) & 1) != 0) {
                    *(uint16_u *)(v114 + (v125 << 1) + 20) = v125 + 10;
                }
                v160 = v_truncsats32to16x4(extract128_256(v157, 128));
                v161 = v_truncsats32to16x4((((uint128_t)v160 << 64) | v160) ^ v116);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v161 << 64) | v161) >> 56) & 1) != 0) {
                    *(uint16_u *)(v114 + (v125 << 1) + 22) = v125 + 11;
                }
                v162 = v_sgt64x2(v131 ^ u128(0x8000000000000000, 0x8000000000000000), v122);
                v163 = v_truncsats32to16x4(v162);
                v164 = zext256_128((((uint128_t)v163 << 64) | v163) ^ v116);
                v165 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v164, v164, 1, 1, 1, 1)), v145);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v165, v165, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                    *(uint16_u *)(v114 + (v125 << 1) + 24) = v125 + 12;
                }
                v166 = zext256_128(v_shuffle16x8(v162, v162, 0, 1, 2, 3, 4, 5, 4, 6) ^ v116);
                v167 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v166, v166, 1, 1, 1, 1)), v145);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v167, v167, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                    *(uint16_u *)(v114 + (v125 << 1) + 26) = v125 + 13;
                }
                v168 = concat256_128(v132, v131);
                v169 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v168, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v123)), v145);
                v170 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v169, v169, 0, 2, 1, 3), v118)), v145);
                v171 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v170, v170, 0, 2, 1, 3), 128));
                if (((uint8_t)(v171 >> 48) & 1) != 0) {
                    *(uint16_u *)(v114 + (v125 << 1) + 28) = v125 + 14;
                }
                if (((uint8_t)(v171 >> 56) & 1) != 0) {
                    *(uint16_u *)(v114 + (v125 << 1) + 30) = v125 + 15;
                }
                v125 = v125 + 16;
                v172 = v_add64x4(v136, v256(0x10, 0x10, 0x10, 0x10));
                v173 = v_add64x4(v149, v256(0x10, 0x10, 0x10, 0x10));
                v174 = v_add64x4(v156, v256(0x10, 0x10, 0x10, 0x10));
                v175 = v_add64x4(v168, v256(0x10, 0x10, 0x10, 0x10));
                v124 = trunc128_256(v172);
                v126 = extract128_256(v172, 128);
                v127 = trunc128_256(v173);
                v128 = extract128_256(v173, 128);
                v129 = trunc128_256(v174);
                v130 = extract128_256(v174, 128);
                v131 = trunc128_256(v175);
                v132 = extract128_256(v175, 128);
            } while (((uint32_t)(v4 + 15) & 0xfffffff0) != v125);
            if (v83 != 0) {
                v176 = v115;
                do {
                    v177 = *(uint16_u *)(((char *)(v176)) + 10);
                    if (v177 == 0xffff) goto continue_b141;
                    v178 = *(uint16_u *)(((char *)(v176)) + 8);
                    v179 = v178;
                    for (;;) {
                        v180 = *(uint16_u *)(v114 + ((uint64_t)(uint16_t)v179 << 1));
                        if ((uint16_t)v179 != v180) {
                            v179 = v180;
                        } else {
                            break;
                        }
                    }
                    v181 = v177;
                    for (;;) {
                        v182 = *(uint16_u *)(v114 + ((uint64_t)(uint16_t)v181 << 1));
                        if ((uint16_t)v181 != v182) {
                            v181 = v182;
                        } else {
                            break;
                        }
                    }
                    v183 = (uint16_t)v181 < (uint16_t)v179 ? v181 : v179;
                    *(uint16_u *)(v114 + ((uint64_t)(((uint16_t)v181 > (uint16_t)v179 ? v181 : v179) & 0xffff) << 1)) = *(uint16_u *)(v114 + ((uint64_t)(v183 & 0xffff) << 1));
                    v75 = *(ptr_u *)&local_138[88];
                    *(uint16_u *)(v114 + (v178 << 1)) = v183;
                    *(uint16_u *)(v114 + ((uint64_t)v177 << 1)) = v183;
                continue_b141:
                    v176 = ((char *)(v176)) + 16;
                } while ((uint64_t)v176 != ((uint64_t)v83 << 4) + (uint64_t)v115);
            }
            v184 = 0;
            do {
                v185 = v114 + (v184 << 1);
                v186 = *(uint16_u *)v185;
                for (;;) {
                    v187 = *(uint16_u *)(v114 + ((uint64_t)v186 << 1));
                    if (v186 != v187) {
                        v186 = v187;
                    } else {
                        break;
                    }
                }
                *(uint16_u *)v185 = v186;
                v184 = v184 + 1;
            } while (v184 != v4);
            __chkstk();
            v188 = v114 - ((uint32_t)((v4 << 2) + 15) & 0xfffffff0);
            v189 = 0;
            v190 = 0;
            do {
                if ((*(uint8_t *)v75 & 1) != 0) {
                    v191 = v114 + (v189 << 1);
                    v192 = *(uint16_u *)v191;
                    if (v189 != v192) {
                        v193 = *(uint16_u *)(v114 + (v192 << 1));
                        v194 = v193;
                    } else {
                        v193 = (uint16_t)v190;
                        *(uint32_u *)(v188 + (v193 << 2)) = 0;
                        v194 = v190;
                        v190 = (uint32_t)(v190 + 1);
                    }
                    v195 = v188 + (v193 << 2) + 2;
                    *(uint16_u *)v195 = *(uint16_u *)v195 + 1;
                    *(uint16_u *)v191 = v194;
                } else {
                    *(uint16_u *)(v114 + (v189 << 1)) = 0xffff;
                }
                v189 = v189 + 1;
                v75 = ((char *)(v75)) + 128;
            } while (v4 != v189);
            v196 = (uint16_t)v190 != 0;
            if (v196) {
                v197 = 0;
                v198 = 0;
                do {
                    v199 = v188 + (v198 << 2);
                    *(uint16_u *)v199 = v197;
                    v200 = v199 + 2;
                    v197 = v197 + *(uint16_u *)v200;
                    *(uint16_u *)v200 = 0;
                    v198 = v198 + 1;
                } while ((uint16_t)v190 != v198);
                v201 = v190;
            } else {
                v201 = 0;
            }
            __chkstk();
            *(uint64_u *)&local_1b8[64] = v188 - (((uint32_t)v113 + 15) & 0xfffffff0);
            v202 = *(ptr_u *)&local_138[88];
            v203 = 0;
            do {
                if ((*(uint8_t *)v202 & 1) != 0) {
                    v204 = v188 + ((uint64_t)*(uint16_u *)(v114 + (v203 << 1)) << 2);
                    v205 = v204 + 2;
                    v206 = *(uint16_u *)v205;
                    *(uint16_u *)(*(uint64_u *)&local_1b8[64] + ((uint64_t)v206 << 1) + ((uint64_t)*(uint16_u *)v204 << 1)) = v203;
                    *(uint16_u *)v205 = v206 + 1;
                }
                v203 = v203 + 1;
                v202 = ((char *)(v202)) + 128;
            } while (v4 != v203);
            v207 = ((struct s_1447e0000_42 *)(*(ptr_u *)&local_138[96]));
            v208 = (struct s_1447e0000_44 *)v207->f0x98_64;
            *(uint64_u *)&local_138[8] = v201;
            sub_1459b0c00(v208, v201, v119);
            if (v196) {
                *(uint64_u *)&local_138[16] = (uint32_t)*(uint16_u *)&local_138[56] << 2;
                *(uint64_u *)&local_138[56] = v188;
                v209 = 0;
                do {
                    v210 = (struct s_1447e0000_44 *)v207->f0x98_64;
                    v211 = v210->f0x3c_16;
                    if (*(uint16_u *)&local_138[32] != 0) {
                        memset(((void *)(v21)), 0, *(uint64_u *)&local_138[16]);
                        v207 = ((struct s_1447e0000_42 *)(*(ptr_u *)&local_138[96]));
                    }
                    v212 = v188 + (v209 << 2);
                    v213 = *(uint16_u *)(v212 + 2);
                    if (v213 == 0) {
                        v214 = 0.0f;
                        v215 = v211;
                        v216 = 0;
                        v217 = 0.0f;
                    } else {
                        *(uint16_u *)&local_138[48] = v211;
                        *(uint32_u *)&local_138[80] = v209 + 1;
                        *(uint64_u *)&local_138[40] = v209;
                        *(uint64_u *)&local_1b8[96] = *(uint64_u *)&local_1b8[64] + ((uint64_t)*(uint16_u *)v212 << 1);
                        v218 = 0;
                        v219 = v213;
                        v216 = 0;
                        v214 = 0.0f;
                        v217 = 0.0f;
                        do {
                            v220 = *(ptr_u *)&local_138[64];
                            v221 = *(uint16_u *)(*(uint64_u *)&local_1b8[96] + (v218 << 1));
                            *(uint8_t *)(*(uint64_u *)&local_138[88] + ((uint32_t)v221 << 7) + 1) = *(uint32_u *)&local_138[80];
                            v222 = ((char *)(v220)) + (uint64_t)v221 * 44;
                            v223 = *(float_u *)(((char *)(v222)) + 16);
                            v224 = 0;
                            do {
                                v225 = *(uint16_u *)(((char *)(v222)) + (v224 << 1));
                                v226 = v21 + ((uint64_t)((uint32_t)v225 >> 5) << 2);
                                v227 = *(uint32_u *)v226;
                                if ((v227 >> ((uint32_t)v225 & 0x1f)) & 1) goto continue_b176;
                                *(uint32_u *)v226 = ((uint32_t)1 << ((uint8_t)v225 & 0x1f)) | v227;
                                v228 = (struct s_1447e0000_44 *)v207->f0x98_64;
                                v229 = *(uint128_t *)(v207->f0x40_64 + ((uint32_t)v225 << 4));
                                v230 = v228->f0x3c_32;
                                if (v230 == v228->f0x38_32) {
                                    *(uint64_u *)&local_138[24] = v219;
                                    sub_1459b0c50(((struct s_140003fc0_0 *)(((char *)((void *)v228)) + 56)), (v230 < 2 ? 1 : v230 >> 1) + v230);
                                    v231 = v228->f0x3c_32;
                                    v207 = ((struct s_1447e0000_42 *)(*(ptr_u *)&local_138[96]));
                                    v219 = *(uint64_u *)&local_138[24];
                                } else {
                                    v231 = v230;
                                }
                                v232 = (void *)v228->f0x40_64;
                                v228->f0x3c_32 = v231 + 1;
                                *(uint128_t *)(((char *)(v232)) + ((uint64_t)(uint32_t)v231 << 4)) = v_shuffle32x4(v229, (uint128_t)v225, 0, 1, 2, 4);
                                v233 = v_shuffle32x4(v_fmul32x4(v229, v229), 0, 0, 1, 2, 7);
                                v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
                                v216 = v216 + 1;
                                v214 = f32_max_x86(v214, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7))));
                            continue_b176:
                                v224 = v224 + 1;
                            } while (v224 != 8);
                            v217 = v223 + v217;
                            v218 = v218 + 1;
                        } while (v218 != v219);
                        v210 = (struct s_1447e0000_44 *)v207->f0x98_64;
                        v209 = *(uint64_u *)&local_138[40];
                        v215 = *(uint16_u *)&local_138[48];
                        v4 = *(uint64_u *)&local_138[72];
                    }
                    v235 = v210->f0x18_16;
                    if (v235 == v210->f0x1a_16) {
                        sub_1459b0cc0(((struct s_140145b90_0 *)(((char *)((void *)v210)) + 16)), (uint64_t)v235 + 16, v235);
                        v236 = v210->f0x18_16;
                        v207 = ((struct s_1447e0000_42 *)(*(ptr_u *)&local_138[96]));
                    } else {
                        v236 = v235;
                    }
                    v237 = (void *)v210->f0x10_64;
                    v238 = v236 + 1;
                    v209 = v209 + 1;
                    v210->f0x18_16 = v238;
                    v239 = ((char *)(v237)) + (uint64_t)(uint16_t)v236 * 24;
                    *(uint16_u *)v239 = v215;
                    *(uint16_u *)(((char *)(v239)) + 2) = v216;
                    v188 = *(uint64_u *)&local_138[56];
                    *(float_u *)(((char *)(v239)) + 4) = f32_sqrt(v214);
                    *(float_u *)(((char *)(v239)) + 8) = v217;
                    *(uint64_u *)(((char *)(v239)) + 12) = 0xbf800000;
                    *(uint32_u *)(((char *)(v239)) + 20) = 0;
                } while (v209 != *(uint64_u *)&local_138[8]);
                v240 = v238;
            } else {
                v240 = __clobbered_rdx;
            }
        } else {
            sub_1459b0c00(((struct class_14667ca90 *)(v74->f0x98_64)), 0, v76);
            v207 = ((struct s_1447e0000_42 *)(*(ptr_u *)&local_138[96]));
            v240 = __clobbered_rdx;
        }
        v241 = (struct s_1447e0000_44 *)v207->f0x98_64;
        v242 = VCALL(v241, 4)(v241, v240, v207);
        sub_145a91ad0(((struct s_140003fc0_0 *)(((char *)((void *)v241)) + 40)), (uint32_t)v242);
        v243 = v241->f0x2c_32;
        if (v243 != 0) {
            memset(((void *)(v241->f0x30_64)), 0, ((uint64_t)v243 << 5) + ((uint64_t)v243 << 7));
        }
        v244 = ((struct s_1447e0000_39 *)(*(ptr_u *)&local_138[96]));
        v245 = (struct s_1447e0000_40 *)v244->f0x98_64;
        VCALL(v245, 4)(v245);
        v246 = *(ptr_u *)&local_138[88];
    } else {
        v244 = ((struct s_1447e0000_39 *)(*(ptr_u *)&local_138[96]));
        v246 = *(ptr_u *)&local_138[88];
        v247 = (struct s_1447e0000_40 *)v244->f0x98_64;
        if (v247 != NULL) {
            v247->f0x18_16 = 0;
            v247->f0x2c_32 = 0;
            v247->f0x3c_32 = 0;
        }
    }
    if (v4 != 0) {
        v248 = 0;
        do {
            v249 = ((char *)(v246)) + v248;
            *(uint8_t *)v249 = *(uint8_t *)v249 & 0xef;
            v248 = v248 + 128;
        } while ((uint32_t)v4 << 7 != v248);
    }
    v244->f0xf0_32 = v244->f0xf0_32 + 1;
    return;
}

int32_t sub_1447e1210(struct s_1447e1210_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1447e1210_32 *rdi;
    uint32_t v1;
    uint64_t v2;
    uint8_t v3, v4;
    void *v5;

    if ((a1->f0x20_8 & 1) != 0) {
        rdi = NULL;
    } else {
        if (a2 != 3) {
            rdi = (struct s_1447e1210_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 255);
            return (uint64_t)rdi;
        }
        v1 = a1->f0x6c_32;
        if (v1 == 0) {
            rdi = (struct s_1447e1210_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 255);
            return (uint64_t)rdi;
        }
        v2 = 0;
        for (;;) {
            rdi = ((struct s_140086830_40 *)(*(ptr_u *)(((char *)((void *)a1)) + v2 + 112)));
            if ((uint32_t)VCALL(rdi, 3)(rdi)   == 2) break;
            v2 = v2 + 8;
            if ((uint64_t)v1 << 3 == v2) {
                rdi = (struct s_1447e1210_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 255);
                return (uint64_t)rdi;
            }
        }
        v3 = *(uint8_t *)(rdi->f0x28_64 + ((uint64_t)a3 << 7) + 1);
        v4 = v3 - 1;
        rdi = (struct s_1447e1210_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | v4);
        if (v3 != 0) {
            v5 = (void *)a1->f0x98_64;
            if (v5 != NULL) {
                if ((int32_t)VCALL(v5, 4)(v5)   > v4) {
                    return (uint64_t)rdi;
                }
            }
        }
        rdi = (struct s_1447e1210_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 255);
    }
    return (uint64_t)rdi;
}

float sub_1447e12a0(struct s_1447e12a0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    void *v3, *v4;
    struct s_1447e12a0_32 *v5;
    struct s_1447e12a0_33 *v6;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31;

    v1 = a1->f0x6c_32;
    if (v1 < 1) {
        return 1.0f;
    }
    v2 = 14;
    do {
        v3 = ((char *)((void *)a1)) + (v2 << 3);
        v4 = *(ptr_u *)v3;
        if ((uint32_t)VCALL(v4, 3)(v4)   != 2) {
            v5 = NULL;
        } else {
            v5 = ((struct s_14431f7b0_34 *)(*(ptr_u *)v3));
        }
        if (v2 - 13 >= (uint64_t)v1) break;
        v2 = v2 + 1;
    } while (v5 == NULL);
    if (v5 == NULL) {
        return 1.0f;
    }
    if ((int32_t)VCALL(v5, 4)(v5)   < 1) {
        return 1.0f;
    }
    v6 = ((struct s_1447e12a0_33 *)(*(ptr_u *)v5->f0x40_64));
    v7 = v6->f0x30_f32;
    if (!(v7 > 0.0f)) {
        if (3.4028235e38f > v7) {
            v8 = v7;
            v7 = 0.0f;
        } else {
            v7 = 0.0f;
            v8 = 3.4028235e38f;
        }
    } else {
        v8 = 3.4028235e38f;
    }
    v9 = v6->f0x34_f32;
    if (!(v9 > v7)) {
        if (v8 > v9) {
            v8 = v9;
        }
    } else {
        v7 = v9;
    }
    v10 = v6->f0x38_f32;
    if (!(v10 > v7)) {
        if (v8 > v10) {
            v8 = v10;
        }
    } else {
        v7 = v10;
    }
    v11 = v6->f0x3c_f32;
    if (!(v11 > v7)) {
        if (v8 > v11) {
            v8 = v11;
        }
    } else {
        v7 = v11;
    }
    v12 = v6->f0x50_f32;
    if (!(v12 > v7)) {
        if (v8 > v12) {
            v8 = v12;
        }
    } else {
        v7 = v12;
    }
    v13 = v6->f0x54_f32;
    if (!(v13 > v7)) {
        if (v8 > v13) {
            v8 = v13;
        }
    } else {
        v7 = v13;
    }
    v14 = v6->f0x58_f32;
    if (!(v14 > v7)) {
        if (v8 > v14) {
            v8 = v14;
        }
    } else {
        v7 = v14;
    }
    v15 = v6->f0x5c_f32;
    if (!(v15 > v7)) {
        if (v8 > v15) {
            v8 = v15;
        }
    } else {
        v7 = v15;
    }
    v16 = v6->f0x70_f32;
    if (!(v16 > v7)) {
        if (v8 > v16) {
            v8 = v16;
        }
    } else {
        v7 = v16;
    }
    v17 = v6->f0x74_f32;
    if (!(v17 > v7)) {
        if (v8 > v17) {
            v8 = v17;
        }
    } else {
        v7 = v17;
    }
    v18 = v6->f0x78_f32;
    if (!(v18 > v7)) {
        if (v8 > v18) {
            v8 = v18;
        }
    } else {
        v7 = v18;
    }
    v19 = v6->f0x7c_f32;
    if (!(v19 > v7)) {
        if (v8 > v19) {
            v8 = v19;
        }
    } else {
        v7 = v19;
    }
    v20 = v6->f0x90_f32;
    if (!(v20 > v7)) {
        if (v8 > v20) {
            v8 = v20;
        }
    } else {
        v7 = v20;
    }
    v21 = v6->f0x94_f32;
    if (!(v21 > v7)) {
        if (v8 > v21) {
            v8 = v21;
        }
    } else {
        v7 = v21;
    }
    v22 = v6->f0x98_f32;
    if (!(v22 > v7)) {
        if (v8 > v22) {
            v8 = v22;
        }
    } else {
        v7 = v22;
    }
    v23 = v6->f0x9c_f32;
    if (!(v23 > v7)) {
        if (v8 > v23) {
            v8 = v23;
        }
    } else {
        v7 = v23;
    }
    v24 = v6->f0xb0_f32;
    if (!(v24 > v7)) {
        if (v8 > v24) {
            v8 = v24;
        }
    } else {
        v7 = v24;
    }
    v25 = v6->f0xb4_f32;
    if (!(v25 > v7)) {
        if (v8 > v25) {
            v8 = v25;
        }
    } else {
        v7 = v25;
    }
    v26 = v6->f0xb8_f32;
    if (!(v26 > v7)) {
        if (v8 > v26) {
            v8 = v26;
        }
    } else {
        v7 = v26;
    }
    v27 = v6->f0xbc_f32;
    if (!(v27 > v7)) {
        if (v8 > v27) {
            v8 = v27;
        }
    } else {
        v7 = v27;
    }
    v28 = v6->f0xd0_f32;
    if (!(v28 > v7)) {
        if (v8 > v28) {
            v8 = v28;
        }
    } else {
        v7 = v28;
    }
    v29 = v6->f0xd4_f32;
    if (!(v29 > v7)) {
        if (v8 > v29) {
            v8 = v29;
        }
    } else {
        v7 = v29;
    }
    v30 = v6->f0xd8_f32;
    if (!(v30 > v7)) {
        if (v8 > v30) {
            v8 = v30;
        }
    } else {
        v7 = v30;
    }
    v31 = v6->f0xdc_f32;
    if (!(v31 > v7)) {
        if (v8 > v31) {
            v8 = v31;
            return v8 / v7;
        }
        v31 = v7;
    }
    v7 = v31;
    return v8 / v7;
}

void sub_1447e15f0(struct s_1447e15f0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;

    v1 = a1->f0x20_32;
    if (((uint8_t)v1 & 1) != 0) {
        a1->f0x20_32 = v1 & 0xfffffffe;
        sub_1447dfcb0(a1); return;
    }
    sub_1447e0000(a1, 0, a3, a4); return;
}

void sub_1447e1610(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct s_1447e1740_0 *v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    }
    v6 = (struct s_1447e1740_0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = ((struct s_1447e1740_0 *)(*(ptr_u *)a1));
    }
    if (v6 == NULL) {
        return;
    }
    sub_1447e1740(v6, ((void *)(*(uint64_u *)v1))); return;
}

struct s_1447e1740_0 *sub_1447e1740(struct s_1447e1740_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1447e1740_32 *v2, *v3;

    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 8);
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1447e1740_32 *)a1->f0x8_64;
        v3 = v2;
        do {
            v3->f0x0_16 = 0xffff;
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)v3)) + 16);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)v3)) + 32);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)v3)) + 48);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)v3)) + 64);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)v3)) + 80);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)v3)) + 96);
            sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)v3)) + 104);
            v3->f0x78_64 = 0;
            v3 = ((struct s_1447b5bf0_0 *)(((char *)((void *)v3)) + 128));
        } while ((uint64_t)v3 != ((uint64_t)v1 << 7) + (uint64_t)v2);
    }
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 24);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 48);
    return a1;
}

struct s_1447e1800_0 *sub_1447e1800(struct s_1447e1800_0 *a1, struct s_1447e1800_1 *a2)
{
    uint128_t xmm6;
    uint16_t v1, v6, v9, v15, v18, v20, v26, v47, v52, v54, v59, v80, v86, v88, v96, v98, v103, v105,
        v110, v112, v115, v117, v120, v122;
    uint64_t v2, v3, v4, v8, v10, v11, v13, v17, v19, v22, v27, v29, v32, v35, v49, v53, v56, v60, v62,
        v65, v68, v82, v87, v90, v97, v100, v104, v107, v111, v114, v116, v119, v121, v124, v129, v133,
        v137;
    void *v5, *v7, *v14, *v16, *v21, *v23, *v25, *v28, *v36, *v48, *v50, *v51, *v55, *v57, *v58, *v61,
        *v69, *v81, *v83, *v85, *v89, *v91, *v95, *v99, *v101, *v102, *v106, *v108, *v109, *v113, *v118,
        *v123, *v132, *v134, *v136, *v138;
    uint128_t v12, v24, v45, v46, v78, v79;
    v256_t v30, v31, v33, v34, v37, v38, v39, v40, v41, v42, v43, v44, v63, v64, v66, v67, v70, v71, v72,
        v73, v74, v75, v76, v77, v84, v92, v93, v94;
    struct s_1447e1800_32 *v125;
    struct s_1447e1800_33 *v126;
    uint32_t v127, v131, v135;
    struct s_1447e2410_1 *v128;
    struct s_1447e2410_0 *v130;
    uint64_t local_c0;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v1 = a2->f0x8_16;
    if (v1 != 0) {
        a1->f0x8_16 = v1;
        a1->f0xa_16 = v1;
        v2 = (uint32_t)v1 << 4;
        v3 = sub_144d9c140(16, v2);
        v4 = 0;
        do {
            v5 = (void *)(v3 + v4);
            if (v5 != NULL) {
                *(uint128_t *)v5 = 0;
            }
            v4 = v4 + 16;
        } while (v2 != v4);
        a1->f0x0_64 = v3;
        v6 = a1->f0x8_16;
        if (v6 != 0) {
            v7 = (void *)a2->f0x0_64;
            v8 = 0;
            do {
                *(uint128_t *)(v3 + v8) = *(uint128_t *)(((char *)(v7)) + v8);
                v8 = v8 + 16;
            } while ((uint32_t)v6 << 4 != v8);
        }
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v9 = a2->f0x18_16;
    if (v9 != 0) {
        a1->f0x18_16 = v9;
        a1->f0x1a_16 = v9;
        v10 = (uint32_t)v9 << 4;
        v11 = sub_144d9c140(4, v10);
        __unknown("unlifted vcvtps2ph",   0.0,   &v12);
        v13 = 0;
        do {
            v14 = (void *)(v11 + v13);
            if (v14 != NULL) {
                *(uint32_u *)(((char *)(v14)) + 8) = 0;
                *(uint16_u *)(((char *)(v14)) + 12) = v12;
                *(uint16_u *)(((char *)(v14)) + 14) = 0;
            }
            v13 = v13 + 16;
        } while (v10 != v13);
        a1->f0x10_64 = v11;
        v15 = a1->f0x18_16;
        if (v15 != 0) {
            v16 = (void *)a2->f0x10_64;
            v17 = 0;
            do {
                *(uint128_u *)(v11 + v17) = *(uint128_u *)(((char *)(v16)) + v17);
                v17 = v17 + 16;
            } while ((uint32_t)v15 << 4 != v17);
        }
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    v18 = a2->f0x28_16;
    if (v18 != 0) {
        a1->f0x28_16 = v18;
        a1->f0x2a_16 = v18;
        v19 = sub_144d9c140(4, (uint64_t)v18 * 9 + (uint64_t)v18 * 18 + v18);
        a1->f0x20_64 = v19;
        v20 = a1->f0x28_16;
        if (v20 != 0) {
            v21 = (void *)a2->f0x20_64;
            v22 = 0;
            for (;;) {
                v23 = ((char *)(v21)) + v22;
                v24 = *(uint128_u *)v23;
                v25 = (void *)(v19 + v22);
                *(uint128_u *)(((char *)(v25)) + 12) = *(uint128_u *)(((char *)(v23)) + 12);
                *(uint128_u *)v25 = v24;
                v22 = v22 + 28;
                if ((uint64_t)v20 * 9 + (uint64_t)v20 * 18 + v20 == v22) break;
            }
        }
    }
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    v26 = a2->f0x38_16;
    if (v26 != 0) {
        a1->f0x38_16 = v26;
        a1->f0x3a_16 = v26;
        v27 = (uint64_t)((uint32_t)v26 << 2) * 9;
        v28 = (void *)sub_144d9c140(4, v27);
        v29 = v27 - 36;
        v30 = concat256_128(__clobbered_ymm6h, xmm6);
        v31 = v_eq32x8(v30, v30);
        v32 = (v29 / 36 + 8) & 0xfffffffffffffff8;
        v33 = zext256_64(mulhi_u64(v29, 0xe38e38e38e38e38f));
        v34 = or256(v_lshr64x4(v_shuffle64x4(v33, v33, 0, 0, 0, 0), 5), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v35 = 0;
        v36 = v28;
        do {
            v37 = v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0);
            v38 = v_shuffle64x4(zext256_64((uint64_t)v36), zext256_64((uint64_t)v36), 0, 0, 0, 0);
            v39 = v_add64x4(v38, v256(0x6c, 0x48, 0x24, 0x0));
            v40 = v_add64x4(v38, v256(0xfc, 0xd8, 0xb4, 0x90));
            v41 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v34)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v34)));
            v42 = xor256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), v31);
            v43 = concat256_128(v_truncsats32to16x8(v_eq64x4(v40, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v39, v256(0, 0, 0, 0))));
            v44 = xor256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), v31);
            v45 = (((uint128_t)v_truncsats32to16x4(extract128_256(v42, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v42))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44)));
            if (((uint8_t)v45 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v39) + 20) = 0;
            }
            v46 = v_shuffle32x4(v45, v45, 0, 2, 1, 3);
            if (((uint8_t)(v46 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v39, 64) + 20) = 0;
            }
            if (((uint8_t)(v46 >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v39, 128) + 20) = 0;
            }
            if (((uint8_t)(v46 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v39, 192) + 20) = 0;
            }
            if (((uint8_t)(v46 >> 64) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v40) + 20) = 0;
            }
            if (((uint8_t)(v46 >> 80) & 1) != 0) {
                *(uint32_u *)(extract64_256(v40, 64) + 20) = 0;
            }
            if (((uint8_t)(v46 >> 96) & 1) != 0) {
                *(uint32_u *)(extract64_256(v40, 128) + 20) = 0;
            }
            if (((uint8_t)(v46 >> 112) & 1) != 0) {
                *(uint32_u *)(extract64_256(v40, 192) + 20) = 0;
            }
            v35 = v35 + 8;
            v36 = ((char *)(v36)) + 288;
        } while (v32 != v35);
        a1->f0x30_64 = (uint64_t)v28;
        v47 = a1->f0x38_16;
        if (v47 == 0) {
            xmm6 = trunc128_256(v31);
        } else {
            v48 = (void *)a2->f0x30_64;
            v49 = 0;
            for (;;) {
                v50 = ((char *)(v48)) + v49;
                v51 = ((char *)(v28)) + v49;
                *(uint32_u *)(((char *)(v51)) + 32) = *(uint32_u *)(((char *)(v50)) + 32);
                *(v256_u *)v51 = *(v256_u *)v50;
                v49 = v49 + 36;
                if ((uint64_t)((uint32_t)v47 << 2) * 9 == v49) {
                    xmm6 = trunc128_256(v31);
                    break;
                }
            }
        }
    }
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    v52 = a2->f0x48_16;
    if (v52 != 0) {
        a1->f0x48_16 = v52;
        a1->f0x4a_16 = v52;
        v53 = sub_144d9c140(4, (uint64_t)((uint32_t)v52 << 2) * 9);
        a1->f0x40_64 = v53;
        v54 = a1->f0x48_16;
        if (v54 != 0) {
            v55 = (void *)a2->f0x40_64;
            v56 = 0;
            for (;;) {
                v57 = ((char *)(v55)) + v56;
                v58 = (void *)(v53 + v56);
                *(uint32_u *)(((char *)(v58)) + 32) = *(uint32_u *)(((char *)(v57)) + 32);
                *(v256_u *)v58 = *(v256_u *)v57;
                v56 = v56 + 36;
                if ((uint64_t)((uint32_t)v54 << 2) * 9 == v56) break;
            }
        }
    }
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    v59 = a2->f0x58_16;
    if (v59 != 0) {
        v60 = (uint64_t)v59 * 44;
        a1->f0x58_16 = v59;
        a1->f0x5a_16 = v59;
        v61 = (void *)sub_144d9c140(4, v60);
        v62 = v60 - 44;
        v63 = concat256_128(__clobbered_ymm6h, xmm6);
        v64 = v_eq32x8(v63, v63);
        v65 = (v62 / 44 + 8) & 0xfffffffffffffff8;
        v66 = zext256_64(mulhi_u64(v62, 0x2e8ba2e8ba2e8ba3));
        v67 = or256(v_lshr64x4(v_shuffle64x4(v66, v66, 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v68 = 0;
        v69 = v61;
        do {
            v70 = v_shuffle64x4(zext256_64(v68), zext256_64(v68), 0, 0, 0, 0);
            v71 = v_shuffle64x4(zext256_64((uint64_t)v69), zext256_64((uint64_t)v69), 0, 0, 0, 0);
            v72 = v_add64x4(v71, v256(0x84, 0x58, 0x2c, 0x0));
            v73 = v_add64x4(v71, v256(0x134, 0x108, 0xdc, 0xb0));
            v74 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v70, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v70, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)));
            v75 = xor256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), v64);
            v76 = concat256_128(v_truncsats32to16x8(v_eq64x4(v73, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v72, v256(0, 0, 0, 0))));
            v77 = xor256(v_shuffle64x4(v76, v76, 0, 2, 1, 3), v64);
            v78 = (((uint128_t)v_truncsats32to16x4(extract128_256(v75, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v75))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v77, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v77)));
            if (((uint8_t)v78 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v72) + 28) = 0;
            }
            v79 = v_shuffle32x4(v78, v78, 0, 2, 1, 3);
            if (((uint8_t)(v79 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v72, 64) + 28) = 0;
            }
            if (((uint8_t)(v79 >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v72, 128) + 28) = 0;
            }
            if (((uint8_t)(v79 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v72, 192) + 28) = 0;
            }
            if (((uint8_t)(v79 >> 64) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v73) + 28) = 0;
            }
            if (((uint8_t)(v79 >> 80) & 1) != 0) {
                *(uint32_u *)(extract64_256(v73, 64) + 28) = 0;
            }
            if (((uint8_t)(v79 >> 96) & 1) != 0) {
                *(uint32_u *)(extract64_256(v73, 128) + 28) = 0;
            }
            if (((uint8_t)(v79 >> 112) & 1) != 0) {
                *(uint32_u *)(extract64_256(v73, 192) + 28) = 0;
            }
            v68 = v68 + 8;
            v69 = ((char *)(v69)) + 352;
        } while (v65 != v68);
        a1->f0x50_64 = (uint64_t)v61;
        v80 = a1->f0x58_16;
        if (v80 != 0) {
            v81 = (void *)a2->f0x50_64;
            v82 = 0;
            for (;;) {
                v83 = ((char *)(v81)) + v82;
                v84 = *(v256_u *)v83;
                v85 = ((char *)(v61)) + v82;
                *(v256_u *)(((char *)(v85)) + 12) = *(v256_u *)(((char *)(v83)) + 12);
                *(v256_u *)v85 = v84;
                v82 = v82 + 44;
                if ((uint64_t)v80 * 44 == v82) break;
            }
        }
    }
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    v86 = a2->f0x68_16;
    if (v86 != 0) {
        a1->f0x68_16 = v86;
        a1->f0x6a_16 = v86;
        v87 = sub_144d9c140(16, (uint64_t)v86 * 112);
        a1->f0x60_64 = v87;
        v88 = a1->f0x68_16;
        if (v88 != 0) {
            v89 = (void *)a2->f0x60_64;
            v90 = 0;
            do {
                v91 = ((char *)(v89)) + v90;
                v92 = *(v256_u *)v91;
                v93 = *(v256_u *)(((char *)(v91)) + 32);
                v94 = *(v256_u *)(((char *)(v91)) + 64);
                v95 = (void *)(v87 + v90);
                *(v256_u *)(((char *)(v95)) + 80) = *(v256_u *)(((char *)(v91)) + 80);
                *(v256_u *)(((char *)(v95)) + 64) = v94;
                *(v256_u *)(((char *)(v95)) + 32) = v93;
                *(v256_u *)v95 = v92;
                v90 = v90 + 112;
            } while ((uint64_t)v88 * 112 != v90);
        }
    }
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    v96 = a2->f0x78_16;
    if (v96 != 0) {
        a1->f0x78_16 = v96;
        a1->f0x7a_16 = v96;
        v97 = sub_144d9c140(4, (uint64_t)((uint32_t)v96 << 3) * 3);
        a1->f0x70_64 = v97;
        v98 = a1->f0x78_16;
        if (v98 != 0) {
            v99 = (void *)a2->f0x70_64;
            v100 = 0;
            for (;;) {
                v101 = ((char *)(v99)) + v100;
                v102 = (void *)(v97 + v100);
                *(uint64_u *)(((char *)(v102)) + 16) = *(uint64_u *)(((char *)(v101)) + 16);
                *(uint128_u *)v102 = *(uint128_u *)v101;
                v100 = v100 + 24;
                if ((uint64_t)((uint32_t)v98 << 3) * 3 == v100) break;
            }
        }
    }
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    v103 = a2->f0x88_16;
    if (v103 != 0) {
        a1->f0x88_16 = v103;
        a1->f0x8a_16 = v103;
        v104 = sub_144d9c140(4, (uint64_t)((uint32_t)v103 << 3) * 5);
        a1->f0x80_64 = v104;
        v105 = a1->f0x88_16;
        if (v105 != 0) {
            v106 = (void *)a2->f0x80_64;
            v107 = 0;
            for (;;) {
                v108 = ((char *)(v106)) + v107;
                v109 = (void *)(v104 + v107);
                *(uint64_u *)(((char *)(v109)) + 32) = *(uint64_u *)(((char *)(v108)) + 32);
                *(v256_u *)v109 = *(v256_u *)v108;
                v107 = v107 + 40;
                if ((uint64_t)((uint32_t)v105 << 3) * 5 == v107) break;
            }
        }
    }
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    v110 = a2->f0x98_16;
    if (v110 != 0) {
        a1->f0x98_16 = v110;
        a1->f0x9a_16 = v110;
        v111 = sub_144d9c140(16, (uint32_t)v110 << 4);
        a1->f0x90_64 = v111;
        v112 = a1->f0x98_16;
        if (v112 != 0) {
            v113 = (void *)a2->f0x90_64;
            v114 = 0;
            for (;;) {
                *(uint128_t *)(v111 + v114) = *(uint128_t *)(((char *)(v113)) + v114);
                v114 = v114 + 16;
                if ((uint32_t)v112 << 4 == v114) break;
            }
        }
    }
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    v115 = a2->f0xa8_16;
    if (v115 != 0) {
        a1->f0xa8_16 = v115;
        a1->f0xaa_16 = v115;
        v116 = sub_144d9c140(4, (uint32_t)v115 << 2);
        a1->f0xa0_64 = v116;
        v117 = a1->f0xa8_16;
        if (v117 != 0) {
            v118 = (void *)a2->f0xa0_64;
            v119 = 0;
            do {
                *(uint32_u *)(v116 + v119) = *(uint32_u *)(((char *)(v118)) + v119);
                v119 = v119 + 4;
            } while ((uint32_t)v117 << 2 != v119);
        }
    }
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    v120 = a2->f0xb8_16;
    if (v120 != 0) {
        a1->f0xb8_16 = v120;
        a1->f0xba_16 = v120;
        v121 = sub_144d9c140(4, (uint32_t)v120 << 2);
        a1->f0xb0_64 = v121;
        v122 = a1->f0xb8_16;
        if (v122 != 0) {
            v123 = (void *)a2->f0xb0_64;
            v124 = 0;
            do {
                *(uint32_u *)(v121 + v124) = *(uint32_u *)(((char *)(v123)) + v124);
                v124 = v124 + 4;
            } while ((uint32_t)v122 << 2 != v124);
        }
    }
    a1->f0xd0_64 = a2->f0xd0_64;
    *(uint128_u *)(((char *)((void *)a1)) + 192) = *(uint128_u *)(((char *)((void *)a2)) + 192);
    *(uint128_u *)&a1->f0xd8_64 = 0;
    a1->f0xe8_64 = a2->f0xe8_64;
    a1->f0xf0_32 = 0;
    a1->f0xf4_32 = a2->f0xf4_32;
    a1->f0xfb_8 = a2->f0xfb_8;
    a1->f0x118_32 = a2->f0x118_32;
    v125 = (struct s_1447e1800_32 *)a2->f0xd8_64;
    if (v125 == NULL) {
        return a1;
    }
    v126 = (struct s_1447e1800_33 *)sub_144f97130(64);
    if (v126 == NULL) {
        a1->f0xd8_64 = (uint64_t)v126;
        return a1;
    }
    *(uint128_u *)v126 = 0;
    v127 = v125->f0x4_32;
    if (v127 != 0) {
        v128 = (struct s_1447e2410_1 *)v125->f0x8_64;
        local_c0 = (uint64_t)&a1->f0xd8_64;
        v129 = (uint64_t)v127 << 7;
        v130 = (struct s_1447e2410_0 *)sub_144d9c140(8, v129);
        v126->f0x8_64 = (uint64_t)v130;
        if (v130 == NULL) {
            __trap("bp");
        }
        v126->f0x0_32 = v127;
        do {
            if (v130 != NULL) {
                sub_1447e2410(v130, v128);
            }
            v130 = ((struct s_1447e2410_0 *)(((char *)((void *)v130)) + 128));
            v128 = ((struct s_1447e2410_1 *)(((char *)((void *)v128)) + 128));
            v129 = v129 - 128;
        } while (v129 != 0);
        v126->f0x4_32 = v127;
    }
    *(uint128_u *)&v126->f0x10_32 = 0;
    v131 = v125->f0x14_32;
    if (v131 != 0) {
        v132 = (void *)v125->f0x18_64;
        v133 = (uint64_t)v131 << 1;
        v134 = (void *)sub_144d9c140(2, v133);
        v126->f0x18_64 = (uint64_t)v134;
        if (v134 == NULL) {
            __trap("bp");
        }
        v126->f0x10_32 = v131;
        memcpy(v134, v132, v133);
        v126->f0x14_32 = v131;
    }
    v126->f0x20_16 = v125->f0x20_16;
    *(uint128_u *)&v126->f0x28_32 = 0;
    v135 = v125->f0x2c_32;
    if (v135 != 0) {
        v136 = (void *)v125->f0x30_64;
        v137 = (uint64_t)v135 << 1;
        v138 = (void *)sub_144d9c140(2, v137);
        v126->f0x30_64 = (uint64_t)v138;
        if (v138 == NULL) {
            __trap("bp");
        }
        v126->f0x28_32 = v135;
        memcpy(v138, v136, v137);
        v126->f0x2c_32 = v135;
    }
    v126->f0x38_64 = v125->f0x38_64;
    a1->f0xd8_64 = (uint64_t)v126;
    return a1;
}

struct s_1447e2410_0 *sub_1447e2410(struct s_1447e2410_0 *a1, struct s_1447e2410_1 *a2)
{
    uint32_t v1, v6, v8, v12, v16, v20;
    void *v2, *v4, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v29, *v31;
    uint64_t v3, v10, v14, v18, v22, v25, v26, v28, v32;
    uint16_t v24, v30;
    uint128_t v27;

    a1->f0x0_16 = a2->f0x0_16;
    *(uint128_u *)&a1->f0x8_32 = 0;
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = (uint64_t)v1 << 1;
        v4 = (void *)sub_144d9c140(2, v3);
        a1->f0x10_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x8_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0xc_32 = v1;
    }
    v5 = ((char *)((void *)a1)) + 24;
    *(uint128_u *)v5 = 0;
    v6 = a2->f0x1c_32;
    if (v6 != 0) {
        v7 = (void *)a2->f0x20_64;
        sub_1457d8360(((struct s_140058f30_0 *)(v5)), v6);
        memcpy(((void *)(a1->f0x20_64)), v7, (uint64_t)v6 << 2);
        a1->f0x1c_32 = v6;
    }
    *(uint128_u *)&a1->f0x28_32 = 0;
    v8 = a2->f0x2c_32;
    if (v8 != 0) {
        v9 = (void *)a2->f0x30_64;
        v10 = (uint64_t)v8 << 4;
        v11 = (void *)sub_144d9c140(4, v10);
        a1->f0x30_64 = (uint64_t)v11;
        if (v11 == NULL) {
            __trap("bp");
        }
        a1->f0x28_32 = v8;
        memcpy(v11, v9, v10);
        a1->f0x2c_32 = v8;
    }
    *(uint128_u *)&a1->f0x38_32 = 0;
    v12 = a2->f0x3c_32;
    if (v12 != 0) {
        v13 = (void *)a2->f0x40_64;
        v14 = (uint64_t)v12 * 9 + (uint64_t)v12 * 18 + v12;
        v15 = (void *)sub_144d9c140(4, v14);
        a1->f0x40_64 = (uint64_t)v15;
        if (v15 == NULL) {
            __trap("bp");
        }
        a1->f0x38_32 = v12;
        memcpy(v15, v13, v14);
        a1->f0x3c_32 = v12;
    }
    *(uint128_u *)&a1->f0x48_32 = 0;
    v16 = a2->f0x4c_32;
    if (v16 != 0) {
        v17 = (void *)a2->f0x50_64;
        v18 = ((uint64_t)v16 << 1) + ((uint64_t)v16 << 3);
        v19 = (void *)sub_144d9c140(2, v18);
        a1->f0x50_64 = (uint64_t)v19;
        if (v19 == NULL) {
            __trap("bp");
        }
        a1->f0x48_32 = v16;
        memcpy(v19, v17, v18);
        a1->f0x4c_32 = v16;
    }
    *(uint128_u *)&a1->f0x58_32 = 0;
    v20 = a2->f0x5c_32;
    if (v20 != 0) {
        v21 = (void *)a2->f0x60_64;
        v22 = (uint64_t)v20 << 4;
        v23 = (void *)sub_144d9c140(4, v22);
        a1->f0x60_64 = (uint64_t)v23;
        if (v23 == NULL) {
            __trap("bp");
        }
        a1->f0x58_32 = v20;
        memcpy(v23, v21, v22);
        a1->f0x5c_32 = v20;
    }
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    v24 = a2->f0x70_16;
    if (v24 == 0) {
        a1->f0x78_64 = a2->f0x78_64;
        return a1;
    }
    a1->f0x70_16 = v24;
    a1->f0x72_16 = v24;
    v25 = (uint32_t)v24 << 4;
    v26 = sub_144d9c140(4, v25);
    __unknown("unlifted vcvtps2ph",   0.0,   &v27);
    v28 = 0;
    do {
        v29 = (void *)(v26 + v28);
        if (v29 != NULL) {
            *(uint32_u *)(((char *)(v29)) + 8) = 0;
            *(uint16_u *)(((char *)(v29)) + 12) = v27;
            *(uint16_u *)(((char *)(v29)) + 14) = 0;
        }
        v28 = v28 + 16;
    } while (v25 != v28);
    a1->f0x68_64 = v26;
    v30 = a1->f0x70_16;
    if (v30 != 0) {
        v31 = (void *)a2->f0x68_64;
        v32 = 0;
        do {
            *(uint128_u *)(v26 + v32) = *(uint128_u *)(((char *)(v31)) + v32);
            v32 = v32 + 16;
        } while ((uint32_t)v30 << 4 != v32);
    }
    a1->f0x78_64 = a2->f0x78_64;
    return a1;
}

uint64_t sub_1447e26d0(struct s_1447e26d0_0 *a1, struct s_1447e26d0_1 *a2)
{
    uint128_t xmm6;
    uint16_t v1, v2, v3, v4, v12, v13, v14, v15, v25, v26, v27, v28, v54, v55, v56, v57, v64, v65, v66,
        v67, v94, v95, v96, v97, v107, v108, v109, v110, v117, v118, v119, v120, v127, v128, v129, v130,
        v135, v136, v137, v138, v143, v144, v145, v146;
    uint64_t v5, v6, v7, v8, v11, v16, v17, v18, v19, v21, v29, v30, v32, v35, v38, v51, v58, v59, v61,
        v68, v69, v71, v74, v77, v90, v98, v99, v101, v111, v112, v114, v121, v122, v124, v131, v132,
        v134, v139, v140, v142, v147, v148, v150, v155, v158, v162, v166;
    void *v9, *v10, *v20, *v22, *v24, *v31, *v39, *v50, *v52, *v53, *v60, *v62, *v63, *v70, *v78, *v89,
        *v91, *v93, *v100, *v102, *v106, *v113, *v115, *v116, *v123, *v125, *v126, *v133, *v141, *v149,
        *v161, *v163, *v165, *v167;
    uint128_t v23, v48, v49, v87, v88;
    v256_t v33, v34, v36, v37, v40, v41, v42, v43, v44, v45, v46, v47, v72, v73, v75, v76, v79, v80, v81,
        v82, v83, v84, v85, v86, v92, v103, v104, v105;
    uint32_t v151, v156, v160, v164;
    uint8_t v152;
    struct s_1447e26d0_32 *v153;
    struct s_1447e26d0_33 *v154;
    struct s_1447e2410_1 *v157;
    struct s_1447e2410_0 *v159;

    if ((void *)a1 == a2) {
        sub_145090a80(((struct s_140123730_33 *)(((char *)((void *)a1)) + 16)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 16)));
    } else {
        v1 = a1->f0x8_16;
        v2 = a2->f0x8_16;
        if (v1 == v2 || a1->f0xa_16 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            v5 = a1->f0x0_64;
            if (v5 == 0) {
                v3 = v1;
                v4 = v2;
            } else {
                sub_144d9c130(v5);
                v3 = a1->f0x8_16;
                v4 = a2->f0x8_16;
            }
        }
        if (v3 == v4) {
            v6 = a1->f0x0_64;
        } else {
            a1->f0x8_16 = v4;
            a1->f0xa_16 = v4;
            if (v4 == 0) {
                a1->f0x0_64 = 0;
                goto L_b15;
            }
            v7 = (uint32_t)v4 << 4;
            v6 = sub_144d9c140(16, v7);
            v8 = 0;
            do {
                v9 = (void *)(v6 + v8);
                if (v9 != NULL) {
                    *(uint128_t *)v9 = 0;
                }
                v8 = v8 + 16;
            } while (v7 != v8);
            a1->f0x0_64 = v6;
            v4 = a1->f0x8_16;
        }
        if (v4 != 0) {
            v10 = (void *)a2->f0x0_64;
            v11 = 0;
            do {
                *(uint128_t *)(v6 + v11) = *(uint128_t *)(((char *)(v10)) + v11);
                v11 = v11 + 16;
            } while ((uint32_t)v4 << 4 != v11);
        }
    L_b15:
        sub_145090a80(((struct s_140123730_33 *)(((char *)((void *)a1)) + 16)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 16)));
        v12 = a1->f0x28_16;
        v13 = a2->f0x28_16;
        if (v12 == v13 || a1->f0x2a_16 == 0) {
            v14 = v12;
            v15 = v13;
        } else {
            v16 = a1->f0x20_64;
            if (v16 == 0) {
                v14 = v12;
                v15 = v13;
            } else {
                sub_144d9c130(v16);
                v14 = a1->f0x28_16;
                v15 = a2->f0x28_16;
            }
        }
        if (v14 != v15) {
            a1->f0x28_16 = v15;
            a1->f0x2a_16 = v15;
            if (v15 == 0) {
                a1->f0x20_64 = 0;
                goto L_b22;
            }
            v17 = v15;
            v18 = sub_144d9c140(4, v17 * 9 + v17 * 18 + v17);
            a1->f0x20_64 = v18;
            v15 = a1->f0x28_16;
        } else {
            v18 = a1->f0x20_64;
        }
        if (v15 != 0) {
            v19 = v15;
            v20 = (void *)a2->f0x20_64;
            v21 = 0;
            for (;;) {
                v22 = ((char *)(v20)) + v21;
                v23 = *(uint128_u *)v22;
                v24 = (void *)(v18 + v21);
                *(uint128_u *)(((char *)(v24)) + 12) = *(uint128_u *)(((char *)(v22)) + 12);
                *(uint128_u *)v24 = v23;
                v21 = v21 + 28;
                if (v19 * 9 + v19 * 18 + v19 == v21) break;
            }
        }
    L_b22:
        v25 = a1->f0x38_16;
        v26 = a2->f0x38_16;
        if (v25 == v26 || a1->f0x3a_16 == 0) {
            v27 = v25;
            v28 = v26;
        } else {
            v29 = a1->f0x30_64;
            if (v29 == 0) {
                v27 = v25;
                v28 = v26;
            } else {
                sub_144d9c130(v29);
                v27 = a1->f0x38_16;
                v28 = a2->f0x38_16;
            }
        }
        if (v27 != v28) {
            a1->f0x38_16 = v28;
            a1->f0x3a_16 = v28;
            if (v28 == 0) {
                a1->f0x30_64 = 0;
                goto L_b29;
            }
            v30 = (uint64_t)((uint32_t)v28 << 2) * 9;
            v31 = (void *)sub_144d9c140(4, v30);
            v32 = v30 - 36;
            v33 = concat256_128(__clobbered_ymm6h, xmm6);
            v34 = v_eq32x8(v33, v33);
            v35 = (v32 / 36 + 8) & 0xfffffffffffffff8;
            v36 = zext256_64(mulhi_u64(v32, 0xe38e38e38e38e38f));
            v37 = or256(v_lshr64x4(v_shuffle64x4(v36, v36, 0, 0, 0, 0), 5), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v38 = 0;
            v39 = v31;
            do {
                v40 = v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0);
                v41 = v_shuffle64x4(zext256_64((uint64_t)v39), zext256_64((uint64_t)v39), 0, 0, 0, 0);
                v42 = v_add64x4(v41, v256(0x6c, 0x48, 0x24, 0x0));
                v43 = v_add64x4(v41, v256(0xfc, 0xd8, 0xb4, 0x90));
                v44 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v40, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v40, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)));
                v45 = xor256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), v34);
                v46 = concat256_128(v_truncsats32to16x8(v_eq64x4(v43, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v42, v256(0, 0, 0, 0))));
                v47 = xor256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), v34);
                v48 = (((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v47, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v47)));
                if (((uint8_t)v48 & 1) != 0) {
                    *(uint32_u *)(trunc64_256(v42) + 20) = 0;
                }
                v49 = v_shuffle32x4(v48, v48, 0, 2, 1, 3);
                if (((uint8_t)(v49 >> 16) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v42, 64) + 20) = 0;
                }
                if (((uint8_t)(v49 >> 32) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v42, 128) + 20) = 0;
                }
                if (((uint8_t)(v49 >> 48) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v42, 192) + 20) = 0;
                }
                if (((uint8_t)(v49 >> 64) & 1) != 0) {
                    *(uint32_u *)(trunc64_256(v43) + 20) = 0;
                }
                if (((uint8_t)(v49 >> 80) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v43, 64) + 20) = 0;
                }
                if (((uint8_t)(v49 >> 96) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v43, 128) + 20) = 0;
                }
                if (((uint8_t)(v49 >> 112) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v43, 192) + 20) = 0;
                }
                v38 = v38 + 8;
                v39 = ((char *)(v39)) + 288;
            } while (v35 != v38);
            a1->f0x30_64 = (uint64_t)v31;
            v28 = a1->f0x38_16;
            xmm6 = trunc128_256(v34);
        } else {
            v31 = (void *)a1->f0x30_64;
        }
        if (v28 != 0) {
            v50 = (void *)a2->f0x30_64;
            v51 = 0;
            for (;;) {
                v52 = ((char *)(v50)) + v51;
                v53 = ((char *)(v31)) + v51;
                *(uint32_u *)(((char *)(v53)) + 32) = *(uint32_u *)(((char *)(v52)) + 32);
                *(v256_u *)v53 = *(v256_u *)v52;
                v51 = v51 + 36;
                if ((uint64_t)((uint32_t)v28 << 2) * 9 == v51) break;
            }
        }
    L_b29:
        v54 = a1->f0x48_16;
        v55 = a2->f0x48_16;
        if (v54 == v55 || a1->f0x4a_16 == 0) {
            v56 = v54;
            v57 = v55;
        } else {
            v58 = a1->f0x40_64;
            if (v58 == 0) {
                v56 = v54;
                v57 = v55;
            } else {
                sub_144d9c130(v58);
                v56 = a1->f0x48_16;
                v57 = a2->f0x48_16;
            }
        }
        if (v56 != v57) {
            a1->f0x48_16 = v57;
            a1->f0x4a_16 = v57;
            if (v57 == 0) {
                a1->f0x40_64 = 0;
                goto L_b36;
            }
            v59 = sub_144d9c140(4, (uint64_t)((uint32_t)v57 << 2) * 9);
            a1->f0x40_64 = v59;
            v57 = a1->f0x48_16;
        } else {
            v59 = a1->f0x40_64;
        }
        if (v57 != 0) {
            v60 = (void *)a2->f0x40_64;
            v61 = 0;
            for (;;) {
                v62 = ((char *)(v60)) + v61;
                v63 = (void *)(v59 + v61);
                *(uint32_u *)(((char *)(v63)) + 32) = *(uint32_u *)(((char *)(v62)) + 32);
                *(v256_u *)v63 = *(v256_u *)v62;
                v61 = v61 + 36;
                if ((uint64_t)((uint32_t)v57 << 2) * 9 == v61) break;
            }
        }
    L_b36:
        v64 = a1->f0x58_16;
        v65 = a2->f0x58_16;
        if (v64 == v65 || a1->f0x5a_16 == 0) {
            v66 = v64;
            v67 = v65;
        } else {
            v68 = a1->f0x50_64;
            if (v68 == 0) {
                v66 = v64;
                v67 = v65;
            } else {
                sub_144d9c130(v68);
                v66 = a1->f0x58_16;
                v67 = a2->f0x58_16;
            }
        }
        if (v66 != v67) {
            a1->f0x58_16 = v67;
            a1->f0x5a_16 = v67;
            if (v67 == 0) {
                a1->f0x50_64 = 0;
                goto L_b43;
            }
            v69 = (uint64_t)v67 * 44;
            v70 = (void *)sub_144d9c140(4, v69);
            v71 = v69 - 44;
            v72 = concat256_128(__clobbered_ymm6h, xmm6);
            v73 = v_eq32x8(v72, v72);
            v74 = (v71 / 44 + 8) & 0xfffffffffffffff8;
            v75 = zext256_64(mulhi_u64(v71, 0x2e8ba2e8ba2e8ba3));
            v76 = or256(v_lshr64x4(v_shuffle64x4(v75, v75, 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v77 = 0;
            v78 = v70;
            do {
                v79 = v_shuffle64x4(zext256_64(v77), zext256_64(v77), 0, 0, 0, 0);
                v80 = v_shuffle64x4(zext256_64((uint64_t)v78), zext256_64((uint64_t)v78), 0, 0, 0, 0);
                v81 = v_add64x4(v80, v256(0x84, 0x58, 0x2c, 0x0));
                v82 = v_add64x4(v80, v256(0x134, 0x108, 0xdc, 0xb0));
                v83 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v79, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v76)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v79, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v76)));
                v84 = xor256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), v73);
                v85 = concat256_128(v_truncsats32to16x8(v_eq64x4(v82, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v81, v256(0, 0, 0, 0))));
                v86 = xor256(v_shuffle64x4(v85, v85, 0, 2, 1, 3), v73);
                v87 = (((uint128_t)v_truncsats32to16x4(extract128_256(v84, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v84))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v86, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v86)));
                if (((uint8_t)v87 & 1) != 0) {
                    *(uint32_u *)(trunc64_256(v81) + 28) = 0;
                }
                v88 = v_shuffle32x4(v87, v87, 0, 2, 1, 3);
                if (((uint8_t)(v88 >> 16) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v81, 64) + 28) = 0;
                }
                if (((uint8_t)(v88 >> 32) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v81, 128) + 28) = 0;
                }
                if (((uint8_t)(v88 >> 48) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v81, 192) + 28) = 0;
                }
                if (((uint8_t)(v88 >> 64) & 1) != 0) {
                    *(uint32_u *)(trunc64_256(v82) + 28) = 0;
                }
                if (((uint8_t)(v88 >> 80) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v82, 64) + 28) = 0;
                }
                if (((uint8_t)(v88 >> 96) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v82, 128) + 28) = 0;
                }
                if (((uint8_t)(v88 >> 112) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v82, 192) + 28) = 0;
                }
                v77 = v77 + 8;
                v78 = ((char *)(v78)) + 352;
            } while (v74 != v77);
            a1->f0x50_64 = (uint64_t)v70;
            v67 = a1->f0x58_16;
        } else {
            v70 = (void *)a1->f0x50_64;
        }
        if (v67 != 0) {
            v89 = (void *)a2->f0x50_64;
            v90 = 0;
            for (;;) {
                v91 = ((char *)(v89)) + v90;
                v92 = *(v256_u *)v91;
                v93 = ((char *)(v70)) + v90;
                *(v256_u *)(((char *)(v93)) + 12) = *(v256_u *)(((char *)(v91)) + 12);
                *(v256_u *)v93 = v92;
                v90 = v90 + 44;
                if ((uint64_t)v67 * 44 == v90) break;
            }
        }
    L_b43:
        v94 = a1->f0x68_16;
        v95 = a2->f0x68_16;
        if (v94 == v95 || a1->f0x6a_16 == 0) {
            v96 = v94;
            v97 = v95;
        } else {
            v98 = a1->f0x60_64;
            if (v98 == 0) {
                v96 = v94;
                v97 = v95;
            } else {
                sub_144d9c130(v98);
                v96 = a1->f0x68_16;
                v97 = a2->f0x68_16;
            }
        }
        if (v96 != v97) {
            a1->f0x68_16 = v97;
            a1->f0x6a_16 = v97;
            if (v97 == 0) {
                a1->f0x60_64 = 0;
                goto L_b57;
            }
            v99 = sub_144d9c140(16, (uint64_t)v97 * 112);
            a1->f0x60_64 = v99;
            v97 = a1->f0x68_16;
        } else {
            v99 = a1->f0x60_64;
        }
        if (v97 != 0) {
            v100 = (void *)a2->f0x60_64;
            v101 = 0;
            do {
                v102 = ((char *)(v100)) + v101;
                v103 = *(v256_u *)v102;
                v104 = *(v256_u *)(((char *)(v102)) + 32);
                v105 = *(v256_u *)(((char *)(v102)) + 64);
                v106 = (void *)(v99 + v101);
                *(v256_u *)(((char *)(v106)) + 80) = *(v256_u *)(((char *)(v102)) + 80);
                *(v256_u *)(((char *)(v106)) + 64) = v105;
                *(v256_u *)(((char *)(v106)) + 32) = v104;
                *(v256_u *)v106 = v103;
                v101 = v101 + 112;
            } while ((uint64_t)v97 * 112 != v101);
        }
    L_b57:
        v107 = a1->f0x78_16;
        v108 = a2->f0x78_16;
        if (v107 == v108 || a1->f0x7a_16 == 0) {
            v109 = v107;
            v110 = v108;
        } else {
            v111 = a1->f0x70_64;
            if (v111 == 0) {
                v109 = v107;
                v110 = v108;
            } else {
                sub_144d9c130(v111);
                v109 = a1->f0x78_16;
                v110 = a2->f0x78_16;
            }
        }
        if (v109 != v110) {
            a1->f0x78_16 = v110;
            a1->f0x7a_16 = v110;
            if (v110 == 0) {
                a1->f0x70_64 = 0;
                goto L_b64;
            }
            v112 = sub_144d9c140(4, (uint64_t)((uint32_t)v110 << 3) * 3);
            a1->f0x70_64 = v112;
            v110 = a1->f0x78_16;
        } else {
            v112 = a1->f0x70_64;
        }
        if (v110 != 0) {
            v113 = (void *)a2->f0x70_64;
            v114 = 0;
            for (;;) {
                v115 = ((char *)(v113)) + v114;
                v116 = (void *)(v112 + v114);
                *(uint64_u *)(((char *)(v116)) + 16) = *(uint64_u *)(((char *)(v115)) + 16);
                *(uint128_u *)v116 = *(uint128_u *)v115;
                v114 = v114 + 24;
                if ((uint64_t)((uint32_t)v110 << 3) * 3 == v114) break;
            }
        }
    L_b64:
        v117 = a1->f0x88_16;
        v118 = a2->f0x88_16;
        if (v117 == v118 || a1->f0x8a_16 == 0) {
            v119 = v117;
            v120 = v118;
        } else {
            v121 = a1->f0x80_64;
            if (v121 == 0) {
                v119 = v117;
                v120 = v118;
            } else {
                sub_144d9c130(v121);
                v119 = a1->f0x88_16;
                v120 = a2->f0x88_16;
            }
        }
        if (v119 != v120) {
            a1->f0x88_16 = v120;
            a1->f0x8a_16 = v120;
            if (v120 == 0) {
                a1->f0x80_64 = 0;
                goto L_b71;
            }
            v122 = sub_144d9c140(4, (uint64_t)((uint32_t)v120 << 3) * 5);
            a1->f0x80_64 = v122;
            v120 = a1->f0x88_16;
        } else {
            v122 = a1->f0x80_64;
        }
        if (v120 != 0) {
            v123 = (void *)a2->f0x80_64;
            v124 = 0;
            for (;;) {
                v125 = ((char *)(v123)) + v124;
                v126 = (void *)(v122 + v124);
                *(uint64_u *)(((char *)(v126)) + 32) = *(uint64_u *)(((char *)(v125)) + 32);
                *(v256_u *)v126 = *(v256_u *)v125;
                v124 = v124 + 40;
                if ((uint64_t)((uint32_t)v120 << 3) * 5 == v124) break;
            }
        }
    L_b71:
        v127 = a1->f0x98_16;
        v128 = a2->f0x98_16;
        if (v127 == v128 || a1->f0x9a_16 == 0) {
            v129 = v127;
            v130 = v128;
        } else {
            v131 = a1->f0x90_64;
            if (v131 == 0) {
                v129 = v127;
                v130 = v128;
            } else {
                sub_144d9c130(v131);
                v129 = a1->f0x98_16;
                v130 = a2->f0x98_16;
            }
        }
        if (v129 != v130) {
            a1->f0x98_16 = v130;
            a1->f0x9a_16 = v130;
            if (v130 == 0) {
                a1->f0x90_64 = 0;
                goto L_b78;
            }
            v132 = sub_144d9c140(16, (uint32_t)v130 << 4);
            a1->f0x90_64 = v132;
            v130 = a1->f0x98_16;
        } else {
            v132 = a1->f0x90_64;
        }
        if (v130 != 0) {
            v133 = (void *)a2->f0x90_64;
            v134 = 0;
            for (;;) {
                *(uint128_t *)(v132 + v134) = *(uint128_t *)(((char *)(v133)) + v134);
                v134 = v134 + 16;
                if ((uint32_t)v130 << 4 == v134) break;
            }
        }
    L_b78:
        v135 = a1->f0xa8_16;
        v136 = a2->f0xa8_16;
        if (v135 == v136 || a1->f0xaa_16 == 0) {
            v137 = v135;
            v138 = v136;
        } else {
            v139 = a1->f0xa0_64;
            if (v139 == 0) {
                v137 = v135;
                v138 = v136;
            } else {
                sub_144d9c130(v139);
                v137 = a1->f0xa8_16;
                v138 = a2->f0xa8_16;
            }
        }
        if (v137 != v138) {
            a1->f0xa8_16 = v138;
            a1->f0xaa_16 = v138;
            if (v138 == 0) {
                a1->f0xa0_64 = 0;
                goto L_b85;
            }
            v140 = sub_144d9c140(4, (uint32_t)v138 << 2);
            a1->f0xa0_64 = v140;
            v138 = a1->f0xa8_16;
        } else {
            v140 = a1->f0xa0_64;
        }
        if (v138 != 0) {
            v141 = (void *)a2->f0xa0_64;
            v142 = 0;
            do {
                *(uint32_u *)(v140 + v142) = *(uint32_u *)(((char *)(v141)) + v142);
                v142 = v142 + 4;
            } while ((uint32_t)v138 << 2 != v142);
        }
    L_b85:
        v143 = a1->f0xb8_16;
        v144 = a2->f0xb8_16;
        if (v143 == v144 || a1->f0xba_16 == 0) {
            v145 = v143;
            v146 = v144;
        } else {
            v147 = a1->f0xb0_64;
            if (v147 == 0) {
                v145 = v143;
                v146 = v144;
            } else {
                sub_144d9c130(v147);
                v145 = a1->f0xb8_16;
                v146 = a2->f0xb8_16;
            }
        }
        if (v145 != v146) {
            a1->f0xb8_16 = v146;
            a1->f0xba_16 = v146;
            if (v146 == 0) {
                a1->f0xb0_64 = 0;
                goto L_b92;
            }
            v148 = sub_144d9c140(4, (uint32_t)v146 << 2);
            a1->f0xb0_64 = v148;
            v146 = a1->f0xb8_16;
        } else {
            v148 = a1->f0xb0_64;
        }
        if (v146 != 0) {
            v149 = (void *)a2->f0xb0_64;
            v150 = 0;
            do {
                *(uint32_u *)(v148 + v150) = *(uint32_u *)(((char *)(v149)) + v150);
                v150 = v150 + 4;
            } while ((uint32_t)v146 << 2 != v150);
        }
    }
L_b92:
    a1->f0xd0_64 = a2->f0xd0_64;
    *(uint128_u *)(((char *)((void *)a1)) + 192) = *(uint128_u *)(((char *)((void *)a2)) + 192);
    *(uint128_u *)&a1->f0xd8_64 = 0;
    a1->f0xe8_64 = a2->f0xe8_64;
    a1->f0xf0_32 = 0;
    v151 = a2->f0xf4_32;
    a1->f0xf4_32 = v151;
    v152 = a2->f0xfb_8;
    a1->f0xfb_8 = v152;
    a1->f0x118_32 = a2->f0x118_32;
    v153 = (struct s_1447e26d0_32 *)a2->f0xd8_64;
    if (v153 == NULL) {
        return ((uint64_t)v151 & 0xffffffffffffff00) | v152;
    }
    v154 = (struct s_1447e26d0_33 *)sub_144f97130(64);
    if (v154 == NULL) {
        v155 = (uint64_t)v154;
        a1->f0xd8_64 = (uint64_t)v154;
        return v155;
    }
    *(uint128_u *)v154 = 0;
    v156 = v153->f0x4_32;
    if (v156 != 0) {
        v157 = (struct s_1447e2410_1 *)v153->f0x8_64;
        v158 = (uint64_t)v156 << 7;
        v159 = (struct s_1447e2410_0 *)sub_144d9c140(8, v158);
        v154->f0x8_64 = (uint64_t)v159;
        if (v159 == NULL) {
            __trap("bp");
        }
        v154->f0x0_32 = v156;
        do {
            if (v159 != NULL) {
                sub_1447e2410(v159, v157);
            }
            v159 = ((struct s_1447e2410_0 *)(((char *)((void *)v159)) + 128));
            v157 = ((struct s_1447e2410_1 *)(((char *)((void *)v157)) + 128));
            v158 = v158 - 128;
        } while (v158 != 0);
        v154->f0x4_32 = v156;
    }
    *(uint128_u *)&v154->f0x10_32 = 0;
    v160 = v153->f0x14_32;
    if (v160 != 0) {
        v161 = (void *)v153->f0x18_64;
        v162 = (uint64_t)v160 << 1;
        v163 = (void *)sub_144d9c140(2, v162);
        v154->f0x18_64 = (uint64_t)v163;
        if (v163 == NULL) {
            __trap("bp");
        }
        v154->f0x10_32 = v160;
        memcpy(v163, v161, v162);
        v154->f0x14_32 = v160;
    }
    v154->f0x20_16 = v153->f0x20_16;
    *(uint128_u *)&v154->f0x28_32 = 0;
    v164 = v153->f0x2c_32;
    if (v164 != 0) {
        v165 = (void *)v153->f0x30_64;
        v166 = (uint64_t)v164 << 1;
        v167 = (void *)sub_144d9c140(2, v166);
        v154->f0x30_64 = (uint64_t)v167;
        if (v167 == NULL) {
            __trap("bp");
        }
        v154->f0x28_32 = v164;
        memcpy(v167, v165, v166);
        v154->f0x2c_32 = v164;
    }
    v155 = v153->f0x38_64;
    v154->f0x38_64 = v155;
    a1->f0xd8_64 = (uint64_t)v154;
    return v155;
}

void sub_1447e3550(void *a1, uint16_t a2, void *a3, void *a4)
{
    uint128_t v1, v2, v4;
    uint64_t v3;

    if (a2 == 0) {
        v1 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v2 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v3 = 0;
        v1 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v2 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v4 = *(uint128_t *)(((char *)(a1)) + v3);
            v3 = v3 + 16;
            v1 = v_fmin_x86_32x4(v4, v1);
            v2 = v_fmax_x86_32x4(v4, v2);
        } while ((uint32_t)a2 << 4 != v3);
    }
    *(uint128_t *)a3 = v1;
    *(uint128_t *)a4 = v2;
    return;
}

uint64_t sub_1447e35b0(struct s_1447e3670_1 *a1)
{
    void *v1;
    uint64_t local_48;
    uint8_t local_38[32];

    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    sub_1447e3670(((struct s_140d6b210_32 *)(local_38)), a1);
    sub_1447e3670(((struct s_140d6b210_32 *)(local_38)), ((struct s_1447e3670_1 *)(((char *)((void *)a1)) + 16)));
    sub_1447e36b0(((struct s_140d6b210_32 *)(local_38)), ((struct s_1447e36b0_1 *)(((char *)((void *)a1)) + 32)));
    sub_1447e36f0(((struct s_140d6b210_32 *)(local_38)), ((struct s_1447e36b0_1 *)(((char *)((void *)a1)) + 48)));
    sub_1447e36f0(((struct s_140d6b210_32 *)(local_38)), ((struct s_1447e36b0_1 *)(((char *)((void *)a1)) + 64)));
    sub_1447e3730(((struct s_140d6b210_32 *)(local_38)), ((struct s_1447e36b0_1 *)(((char *)((void *)a1)) + 80)));
    sub_1447e3770(((struct s_140d6b210_32 *)(local_38)), ((struct s_1447e36b0_1 *)(((char *)((void *)a1)) + 96)));
    sub_1447e37b0(((struct s_140d6b210_32 *)(local_38)), ((struct s_1447e36b0_1 *)(((char *)((void *)a1)) + 112)));
    sub_1447e37f0(((struct s_140d6b210_32 *)(local_38)), ((struct s_1447e36b0_1 *)(((char *)((void *)a1)) + 128)));
    v1 = ((char *)((void *)a1)) + 144;
    sub_1447e3670(((struct s_140d6b210_32 *)(local_38)), ((struct s_1447e3670_1 *)(v1)));
    sub_140985590(((struct s_140985590_0 *)(local_38)), ((struct s_140007b80_0 *)(&local_48)));
    return local_48;
}

void sub_1447e3670(struct s_145434ae0_0 *a1, struct s_1447e3670_1 *a2)
{
    uint32_t v1;
    uint32_t local_1c;

    v1 = a2->f0x8_16;
    local_1c = v1;
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(&local_1c)), 4);
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(a2->f0x0_64)), v1 << 4); return;
}

void sub_1447e36b0(struct s_145434ae0_0 *a1, struct s_1447e36b0_1 *a2)
{
    uint16_t v1;
    uint32_t local_1c;

    v1 = a2->f0x8_16;
    local_1c = v1;
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(&local_1c)), 4);
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(a2->f0x0_64)), (uint32_t)((uint64_t)v1 * 9 + (uint64_t)v1 * 18) + v1); return;
}

void sub_1447e36f0(struct s_145434ae0_0 *a1, struct s_1447e36f0_1 *a2)
{
    uint32_t v1;
    uint32_t local_1c;

    v1 = a2->f0x8_16;
    local_1c = v1;
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(&local_1c)), 4);
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(a2->f0x0_64)), v1 * 36); return;
}

void sub_1447e3730(struct s_145434ae0_0 *a1, struct s_1447e3730_1 *a2)
{
    uint32_t v1;
    uint32_t local_1c;

    v1 = a2->f0x8_16;
    local_1c = v1;
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(&local_1c)), 4);
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(a2->f0x0_64)), v1 * 44); return;
}

void sub_1447e3770(struct s_145434ae0_0 *a1, struct s_1447e3770_1 *a2)
{
    uint32_t v1;
    uint32_t local_1c;

    v1 = a2->f0x8_16;
    local_1c = v1;
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(&local_1c)), 4);
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(a2->f0x0_64)), v1 * 112); return;
}

void sub_1447e37b0(struct s_145434ae0_0 *a1, struct s_1447e37b0_1 *a2)
{
    uint32_t v1;
    uint32_t local_1c;

    v1 = a2->f0x8_16;
    local_1c = v1;
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(&local_1c)), 4);
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(a2->f0x0_64)), v1 * 24); return;
}

void sub_1447e37f0(struct s_145434ae0_0 *a1, struct s_1447e37f0_1 *a2)
{
    uint32_t v1;
    uint32_t local_1c;

    v1 = a2->f0x8_16;
    local_1c = v1;
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(&local_1c)), 4);
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(a2->f0x0_64)), v1 * 40); return;
}

void sub_1447e3830(struct s_1447e3830_0 *a1, void *a2, void *a3, uint32_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v5, v7, v13, v14, v15, v16, v17, v18, v19, v25, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v45, v46, v47, v49, v54, v55, v56, v57, v58, v59, v60, v61, v62, v70, v72, v73, v74, v76,
        v77;
    uint16_t v2, v22, v43;
    float v3;
    uint32_t v4, v21, v26, v42, v48, v75;
    uint64_t v6, v9, v10, v28, v29, v44, v51, v68, v69;
    bool v8;
    void *v11, *v12, *v23, *v24, *v30, *v31, *v52, *v53, *v63;
    struct s_1447e3830_33 *v20;
    uint8_t v27, v50;
    struct s_1447e3830_34 *v41;
    struct s_1447e3830_37 *v64;
    int32_t v65, v67;
    struct s_1447e3830_39 *v66;
    v256_t v71;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint8_t local_218[32];
    uint8_t local_1f8[32];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[128];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x58_16;
    *(ptr_u *)&local_218[24] = a1;
    local_21c = a4;
    if (v2 <= a4) {
        v3 = 3.4028235e38f;
        v4 = 0xffffffff;
        v5 = 0;
    } else {
        v6 = a1->f0x50_64 + (uint64_t)a4 * 44;
        *(uint128_t *)local_188 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)v6 << 4));
        *(uint128_t *)&local_188[16] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(v6 + 2) << 4));
        *(uint128_t *)&local_188[32] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(v6 + 4) << 4));
        *(uint128_t *)&local_188[48] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(v6 + 6) << 4));
        *(uint128_t *)&local_188[64] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(v6 + 8) << 4));
        *(uint128_t *)&local_188[80] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(v6 + 10) << 4));
        *(uint128_t *)&local_188[96] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(v6 + 12) << 4));
        *(uint128_t *)&local_188[112] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(v6 + 14) << 4));
        *(uint64_u *)local_218 = 0x3f0000003f000000;
        *(uint64_u *)&local_218[8] = 0x3f0000003f000000;
        local_c8 = v1;
        ((int8_t (*)(FD_ANYARGS))sub_1454f1de0)(local_188, &local_c8, local_218, local_1f8, 10,   &v7);
        v8 = 3.4028235e38f > as_f32((uint32_t)v7);
        if (v8) {
            v5 = *(uint128_t *)local_218;
        } else {
            v5 = 0;
        }
        v3 = f32_min_x86(as_f32((uint32_t)v7), 3.4028235e38f);
        v4 = v8 ? a4 : 0xffffffff;
        if (a5 != 0) goto L_b17;
    }
    if (v2 != 0) {
        v9 = local_21c;
        v10 = 0;
        v11 = (void *)(a6 + 16);
        v12 = (void *)(*(uint64_u *)(*(uint64_u *)&local_218[24] + 80) + 14);
        while (v3 > 1e-6f) {
            if (v9 != v10 && (a6 == 0 || (v13 = *(uint128_t *)(((char *)(v11)) - 16), v14 = *(uint128_t *)v11, v15 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v13, v14), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v14, v13), v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7), v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))))) {
                *(uint128_t *)local_188 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v12)) - 14) << 4));
                *(uint128_t *)&local_188[16] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v12)) - 12) << 4));
                *(uint128_t *)&local_188[32] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v12)) - 10) << 4));
                *(uint128_t *)&local_188[48] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v12)) - 8) << 4));
                *(uint128_t *)&local_188[64] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v12)) - 6) << 4));
                *(uint128_t *)&local_188[80] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v12)) - 4) << 4));
                *(uint128_t *)&local_188[96] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v12)) - 2) << 4));
                v18 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)v12 << 4));
                *(uint64_u *)local_218 = 0x3f0000003f000000;
                *(uint64_u *)&local_218[8] = 0x3f0000003f000000;
                *(uint128_t *)&local_188[112] = v18;
                local_198 = v1;
                ((int8_t (*)(FD_ANYARGS))sub_1454f1de0)(local_188, &local_198, local_218, local_1f8, 10,   &v19);
                if (v3 > as_f32((uint32_t)v19)) {
                    v5 = *(uint128_t *)local_218;
                }
                v4 = v3 > as_f32((uint32_t)v19) ? (uint32_t)v10 : v4;
                v3 = f32_min_x86(as_f32((uint32_t)v19), v3);
            }
            v10 = v10 + 1;
            if (v10 >= v2) break;
            v11 = ((char *)(v11)) + 32;
            v12 = ((char *)(v12)) + 44;
        }
    }
L_b17:
    if (!(v3 > 1e-6f)) {
        local_224 = 0xffffffff;
        local_220 = 0xffffffff;
    } else {
        v20 = ((struct s_1400b7600_35 *)(*(ptr_u *)&local_218[24]));
        v21 = local_21c;
        v22 = v20->f0x38_16;
        if (v22 <= v21) {
            local_220 = 0xffffffff;
            local_224 = 0xffffffff;
        } else {
            v23 = (void *)v20->f0x30_64;
            local_224 = 0xffffffff;
            v24 = ((char *)(v23)) + (uint64_t)v21 * 36;
            *(uint128_t *)local_188 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)v24 << 4));
            *(uint128_t *)&local_188[16] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v24)) + 2) << 4));
            *(uint128_t *)&local_188[32] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v24)) + 4) << 4));
            *(uint128_t *)&local_188[48] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v24)) + 6) << 4));
            *(uint64_u *)local_218 = 0x3f0000003f000000;
            *(uint64_u *)&local_218[8] = 0x3f0000003f000000;
            local_d8 = v1;
            ((void (*)(FD_ANYARGS))sub_1455d1f80)(local_188, &local_d8, local_218, local_1f8, 10,   &v25);
            if (!(v3 > as_f32((uint32_t)v25))) {
                v26 = 0xffffffff;
            } else {
                v26 = v21;
                v3 = as_f32((uint32_t)v25);
                v4 = 0xffffffff;
                v5 = v_shuffle32x4(*(uint128_t *)local_218, (uint128_t)*(uint32_u *)local_218, 0, 1, 5, 4);
            }
            v27 = a5;
            local_220 = v26;
            if (v27 != 0) goto L_b24;
        }
        if (v22 != 0 && v3 > 1e-6f) {
            v28 = local_21c;
            v29 = 0;
            v30 = (void *)(a6 + 16);
            v31 = (void *)(*(uint64_u *)(*(uint64_u *)&local_218[24] + 48) + 6);
            for (;;) {
                if (v28 != v29 && (a6 == 0 || (v32 = *(uint128_t *)(((char *)(v30)) - 16), v33 = *(uint128_t *)v30, v34 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v32, v33), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v33, v32), v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7), v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))))) {
                    *(uint128_t *)local_188 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v31)) - 6) << 4));
                    *(uint128_t *)&local_188[16] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v31)) - 4) << 4));
                    *(uint128_t *)&local_188[32] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v31)) - 2) << 4));
                    v37 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)v31 << 4));
                    *(uint64_u *)local_218 = 0x3f0000003f000000;
                    *(uint64_u *)&local_218[8] = 0x3f0000003f000000;
                    *(uint128_t *)&local_188[48] = v37;
                    local_1a8 = v1;
                    ((void (*)(FD_ANYARGS))sub_1455d1f80)(local_188, &local_1a8, local_218, local_1f8, 10,   &v38);
                    if (v3 > as_f32((uint32_t)v38)) {
                        v39 = *(uint32_u *)local_218;
                        v40 = *(uint128_t *)local_218;
                        local_220 = v29;
                        v3 = as_f32((uint32_t)v38);
                        v4 = 0xffffffff;
                        v5 = v_shuffle32x4(v40, v39, 0, 1, 5, 4);
                    }
                }
                v29 = v29 + 1;
                if (v29 >= v22) break;
                if (!(v3 > 1e-6f)) break;
                v30 = ((char *)(v30)) + 32;
                v31 = ((char *)(v31)) + 36;
            }
        }
    }
L_b24:
    if (v3 > 1e-6f) {
        v41 = ((struct s_1400dd220_37 *)(*(ptr_u *)&local_218[24]));
        v42 = local_21c;
        v43 = v41->f0x28_16;
        if (v43 <= v42) {
            local_224 = 0xffffffff;
        } else {
            v44 = v41->f0x20_64 + ((uint64_t)v42 * 9 + (uint64_t)v42 * 18 + v42);
            *(uint128_t *)local_188 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)v44 << 4));
            v45 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(v44 + 2) << 4));
            *(uint32_u *)local_218 = 0x3f000000;
            *(uint128_t *)&local_188[16] = v45;
            v46 = *(uint128_t *)local_188;
            local_f8 = *(uint128_t *)&local_188[16];
            local_e8 = v46;
            local_108 = v1;
            ((void (*)(FD_ANYARGS))sub_1447e4230)(&local_e8, &local_f8, &local_108, local_218, local_1f8,   &v47);
            if (!(v3 > as_f32((uint32_t)v47))) {
                v48 = 0xffffffff;
            } else {
                v49 = *(uint32_u *)local_218;
                local_220 = 0xffffffff;
                v48 = v42;
                v3 = as_f32((uint32_t)v47);
                v4 = 0xffffffff;
                v5 = v_shuffle32x4(v49, v49, 0, 1, 5, 4);
            }
            v50 = a5;
            local_224 = v48;
            if (v50 != 0) goto L_b53;
        }
        if (v43 != 0 && v3 > 1e-6f) {
            v51 = 0;
            v52 = (void *)(a6 + 16);
            v53 = (void *)(*(uint64_u *)(*(uint64_u *)&local_218[24] + 32) + 2);
            do {
                if (v42 != v51 && (a6 == 0 || (v54 = *(uint128_t *)(((char *)(v52)) - 16), v55 = *(uint128_t *)v52, v56 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v54, v55), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v55, v54), v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7), v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)), v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)))))) {
                    *(uint128_t *)local_188 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v53)) - 2) << 4));
                    v59 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)v53 << 4));
                    *(uint32_u *)local_218 = 0x3f000000;
                    *(uint128_t *)&local_188[16] = v59;
                    v60 = *(uint128_t *)local_188;
                    local_1c8 = *(uint128_t *)&local_188[16];
                    local_1b8 = v60;
                    local_1d8 = v1;
                    ((void (*)(FD_ANYARGS))sub_1447e4230)(&local_1b8, &local_1c8, &local_1d8, local_218, local_1f8,   &v61);
                    if (v3 > as_f32((uint32_t)v61)) {
                        v62 = *(uint32_u *)local_218;
                        local_220 = 0xffffffff;
                        local_224 = v51;
                        v3 = as_f32((uint32_t)v61);
                        v4 = 0xffffffff;
                        v5 = v_shuffle32x4(v62, v62, 0, 1, 5, 4);
                    }
                }
                v51 = v51 + 1;
                if (v51 >= v43) break;
                v52 = ((char *)(v52)) + 32;
                v53 = ((char *)(v53)) + 28;
            } while (v3 > 1e-6f);
        }
    }
L_b53:
    v63 = (void *)a8;
    v64 = (struct s_1447e3830_37 *)a7;
    if ((int32_t)v4 < 0) {
        v65 = local_220;
        v66 = ((struct s_1447e3830_39 *)(*(ptr_u *)&local_218[24]));
        if (v65 < 0) {
            v67 = local_224;
            if (v67 >= 0) {
                v68 = *(uint32_u *)(v66->f0x20_64 + ((uint64_t)(uint32_t)v67 * 9 + (uint64_t)(uint32_t)v67 * 18 + (uint32_t)v67));
                v64->f0x0_16 = 258;
                v64->f0x2_16 = v67;
                v64->f0x4_64 = v68 << 32;
                v64->f0x18_f32 = 1.0f - as_f32((uint32_t)v5);
                v64->f0x1c_32 = v5;
            }
        } else {
            v69 = *(uint64_u *)(v66->f0x30_64 + (uint64_t)(uint32_t)v65 * 36);
            v64->f0x0_16 = 516;
            v64->f0x2_16 = v65;
            v70 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5);
            v64->f0x8_64 = v69;
            *(uint128_u *)&v64->f0x18_32 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v70, v5, 0, 0, 5, 4), v5, 0, 2, 4, 4), v_shuffle32x4(v70, v_shuffle32x4(v5, v70, 1, 0, 5, 4), 1, 0, 6, 4));
        }
    } else {
        v71 = *(v256_t *)&g_14615b440;
        v72 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5);
        *(uint128_u *)&local_218[4] = *(uint128_u *)(*(uint64_u *)(*(uint64_u *)&local_218[24] + 80) + (uint64_t)v4 * 44);
        v64->f0x0_16 = 776;
        v64->f0x2_16 = v4;
        *(uint128_u *)&v64->f0x4_64 = *(uint128_u *)local_218;
        v73 = v_shuffle32x4(v72, v5, 2, 2, 6, 6);
        v74 = v_shuffle32x4(v73, v73, 0, 2, 5, 7);
        v75 = *(uint32_u *)&local_218[16];
        __unknown("unlifted vpermps",   v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v72, v5, 0, 0, 5, 4), v5, 0, 2, 4, 4), v_shuffle32x4(v72, v_shuffle32x4(v5, v72, 1, 0, 5, 4), 1, 0, 6, 4)),   trunc128_256(v71),   0,   extract128_256(v71, 128),   &v76,   &v77);
        v64->f0x14_32 = v75;
        *(v256_u *)&v64->f0x18_32 = v_fmul32x8(concat256_128(v76, v77), concat256_128(v74, v74));
    }
    *(uint128_t *)v63 = v5;
    return;
}

void sub_1447e4230(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1447e4230_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v11, v12, v13, v14, v16, v17, v18;
    float v7, v8, v10, v15, v19;
    uint32_t v9;

    v1 = (struct s_1447e4230_32 *)a5;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)a3;
    v5 = v_fsub32x4(v3, v2);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = *(float_u *)a4;
    v8 = 3.4028235e38f;
    v9 = 10;
    for (;;) {
        v10 = 1.0f - v7;
        v11 = v_fadd32x4(v_fmuladd32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), v3))), v4);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v14) >= v8)) {
            if (as_f32((uint32_t)v14) > 1e-6f) goto continue_1447e4307;
        }
        v15 = v7;
        break;
    continue_1447e4307:
        v16 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v17 = v_shuffle32x4(v_fmul32x4(v11, v5), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) + v7;
        v15 = as_f32((uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19)));
        if (v9 == 1) break;
        v7 = v15;
        v8 = as_f32((uint32_t)v14);
        v9 = v9 - 1;
    }
    v1->f0x0_f32 = v10;
    *(float_u *)a4 = v15;
    v1->f0x4_f32 = v7;
    return;
}

float sub_1447e4390(struct s_1447e4390_0 *a1, float a2, uint128_t a3)
{
    uint128_t xmm6;
    uint16_t v1;
    uint128_t v2, v3, v8, v16;
    uint64_t v4, v5, v10, v14, v15, v18, v20, v21;
    float v6;
    v256_t v7, v9, v12, v13, v17, v19, v22, v23;
    void *v11;

    if (0.0f >= a2) {
        return as_f32((uint32_t)0);
    }
    v1 = a1->f0x8_16;
    if (v1 == 0) {
        v2 = 0;
        a1->f0x118_f32 = a2;
        return as_f32((uint32_t)v2);
    }
    v3 = v_eq32x4(xmm6, xmm6);
    v4 = (uint64_t)v1 + 0xfffffffffffffff;
    v5 = v4 & 0xfffffffffffffff;
    v6 = (float)(int32_t)(uint32_t)v1 / a2;
    v2 = insert128(a3, as_u32(v6), 0, 32);
    v7 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
    v8 = trunc128_256(v7) | u128(0x8000000000000000, 0x8000000000000000);
    v9 = or256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = (void *)(a1->f0x0_64 + 124);
    do {
        v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v3);
        if (((uint8_t)v15 & 1) != 0) {
            *(float_u *)(((char *)(v11)) - 112) = v6;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(float_u *)(((char *)(v11)) - 96) = v6;
        }
        v16 = v_truncsats32to16x8(zext256_128(v2));
        v17 = concat256_128(v16, v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v18 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), 128) ^ v3);
        if (((uint8_t)v18 & 1) != 0) {
            *(float_u *)(((char *)(v11)) - 80) = v6;
        }
        if (((uint8_t)(v18 >> 16) & 1) != 0) {
            *(float_u *)(((char *)(v11)) - 64) = v6;
        }
        v19 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v3);
        if (((uint8_t)(v21 >> 32) & 1) != 0) {
            *(float_u *)(((char *)(v11)) - 48) = v6;
        }
        if (((uint8_t)(v21 >> 48) & 1) != 0) {
            *(float_u *)(((char *)(v11)) - 32) = v6;
        }
        v22 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v23 = concat256_128(v_truncsats32to16x8(v22), v16);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
            *(float_u *)(((char *)(v11)) - 16) = v6;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v22, v22, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
            *(float_u *)v11 = v6;
        }
        v10 = v10 + 8;
        v11 = ((char *)(v11)) + 128;
    } while (v5 - ((uint32_t)v4 & 7) + 8 != v10);
    a1->f0x118_f32 = a2;
    return as_f32((uint32_t)v2);
}

void sub_1447e45f0(struct s_1447e45f0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = NULL;
    } else {
        v3 = a2;
        v2 = (void *)sub_144d9c140(16, (v3 << 5) + (v3 << 6));
    }
    v4 = a3;
    memcpy(v2, v1, (v4 << 5) + (v4 << 6));
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

float sub_1447e4660(struct s_1447e4780_0 *a1, struct s_1447e4660_1 *a2, void *a3)
{
    sub_1447e46a0(a1, a3);
    return sub_1447e4780(a1, a2->f0x8_32, a2->f0xc_32, a3);
}

uint128_t sub_1447e46a0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 48), v1);
    v3 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 32), v1);
    v4 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 16), v1);
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v_fneg32x4(v8), v7, v_fmul32x4(v5, v6));
    v12 = v_fmuladd32x4(v_fneg32x4(v5), v10, v_fmul32x4(v7, v9));
    v13 = v_fmuladd32x4(v_fneg32x4(v9), v6, v_fmul32x4(v8, v10));
    v14 = v_shuffle32x4(v_fmul32x4(v11, v2), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rcpps(v16);
    v18 = v_shuffle32x4(v13, v11, 0, 4, 1, 5);
    v19 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17);
    v20 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
    v21 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v13, v11, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5), v19);
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v18, v20, 0, 4, 1, 5), v19);
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmul32x4(v_shuffle32x4(v18, v20, 2, 6, 3, 7), v19);
    *(uint128_t *)(((char *)(a1)) + 32) = v21;
    return v21;
}

float sub_1447e4780(struct s_1447e4780_0 *a1, float a2, float a3, void *a4)
{
    float v1, v7, v13, v19, v24, v29, v34;
    void *v2, *v8, *v14;
    uint128_t v3, v4, v5, v6, v9, v10, v11, v12, v15, v16, v17, v18, v20, v21, v22, v23, v25, v26, v27,
        v28, v30, v31, v32, v33;

    v1 = 6.0f / (f32_min_x86(a3, 99999960.0f) * a2);
    v2 = ((char *)(a4)) + 16;
    v3 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32(rsqrtss((uint32_t)v6));
    a1->f0x30_32 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) == 0.0f), 0, 32), 0x4cbebc20, insert128(v6, as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * as_f32((uint32_t)v6), 0.5f), v7, v7)), 0, 32));
    a1->f0x34_f32 = v1;
    v8 = ((char *)(a4)) + 32;
    v9 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)v8);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32(rsqrtss((uint32_t)v12));
    a1->f0x38_32 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) == 0.0f), 0, 32), 0x4cbebc20, insert128(v12, as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * as_f32((uint32_t)v12), 0.5f), v13, v13)), 0, 32));
    a1->f0x3c_f32 = v1;
    v14 = ((char *)(a4)) + 48;
    v15 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)v14);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32(rsqrtss((uint32_t)v18));
    a1->f0x40_32 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) == 0.0f), 0, 32), 0x4cbebc20, insert128(v18, as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * as_f32((uint32_t)v18), 0.5f), v19, v19)), 0, 32));
    a1->f0x44_f32 = v1;
    v20 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)v8);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = as_f32(rsqrtss((uint32_t)v23));
    a1->f0x48_32 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) == 0.0f), 0, 32), 0x4cbebc20, insert128(v23, as_u32(f32_fma(f32_fma(-0.5f, v24 * v24 * as_f32((uint32_t)v23), 0.5f), v24, v24)), 0, 32));
    a1->f0x4c_f32 = v1;
    v25 = v_fsub32x4(*(uint128_t *)v8, *(uint128_u *)v14);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = as_f32(rsqrtss((uint32_t)v28));
    a1->f0x50_32 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) == 0.0f), 0, 32), 0x4cbebc20, insert128(v28, as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * as_f32((uint32_t)v28), 0.5f), v29, v29)), 0, 32));
    a1->f0x54_f32 = v1;
    v30 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)v14);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = as_f32(rsqrtss((uint32_t)v33));
    a1->f0x58_32 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) == 0.0f), 0, 32), 0x4cbebc20, insert128(v33, as_u32(f32_fma(f32_fma(-0.5f, v34 * v34 * as_f32((uint32_t)v33), 0.5f), v34, v34)), 0, 32));
    a1->f0x5c_f32 = v1;
    return v1;
}

void sub_1447e49a0(struct s_1447b6140_0 *a1)
{
    sub_1447b6140(a1); return;
}

int8_t sub_1447e49b0(struct s_1447e49b0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    uint128_t v4;
    float v5;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(float_u *)(((char *)(v2)) + v3 + 12);
            v3 = v3 + 16;
            v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v5), insert128(0x3f800000, as_u32(1.0f / v5 + as_f32((uint32_t)v4)), 0, 32), v4);
        } while ((uint32_t)v1 << 4 != v3);
        a1->f0x118_32 = v4;
        a1->f0xe8_64 = sub_1447e35b0(a1);
        sub_1447e4a40(((struct s_1447e4a40_0 *)(a1)));
        sub_1447e5040(((struct s_1447e5040_0 *)(a1)));
    }
    return v1 != 0;
}

void sub_1447e4a40(struct s_1447e4a40_0 *a1)
{
    uint16_t v1, v27, v28, v50, v56, v57;
    struct s_1413071c0_0 *v2, *v9, *v48, *v49, *v58;
    uint64_t v3, v7, v14, v17, v21, v23, v25, v29, v30, v31, v33, v37, v45, v47, v51, v52, v55, v59;
    void *v4, *v5, *v8, *v11, *v12, *v24, *v26, *v32, *v38, *v46;
    uint128_t v6, v13, v39, v53;
    int32_t v10, v18, v19, v41;
    uint32_t v15, v16, v20, v22, v34, v35, v36, v42, v43, v44, v60, v62;
    bool v40;
    struct s_1447e4a40_32 *v54;
    float v61;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1413071c0_0 *)a1->f0x10_64;
    local_c4 = v1;
    v3 = (uint32_t)v1 << 4;
    sub_1413071c0(v2, ((struct s_1400044d0_32 *)(((char *)((void *)v2)) + v3)), v1);
    v4 = (void *)sub_144d9c140(1, v1);
    local_c0 = (uint64_t)v4;
    memset(v4, 0, v1);
    v5 = (void *)sub_144d9c140(4, v3);
    __unknown("unlifted vcvtps2ph",   0.0,   &v6);
    v7 = 0;
    do {
        v8 = ((char *)(v5)) + v7;
        if (v8 != NULL) {
            *(uint32_u *)(((char *)(v8)) + 8) = 0;
            *(uint16_u *)(((char *)(v8)) + 12) = v6;
            *(uint16_u *)(((char *)(v8)) + 14) = 0;
        }
        v7 = v7 + 16;
    } while (v3 != v7);
    v9 = (struct s_1413071c0_0 *)a1->f0x10_64;
    local_70 = (uint64_t)a1;
    local_b0 = (uint64_t)v5;
    memcpy(v5, v9, v3);
    v10 = f32_to_i32_trunc((float)(int32_t)(uint32_t)v1 * 1.5f);
    if (v10 == 0) {
        v11 = NULL;
    } else {
        v11 = (void *)sub_144d9c140(4, (uint64_t)(uint32_t)v10 << 4);
    }
    v12 = (void *)sub_144d9c140(4, 64);
    local_8c = 0;
    local_c8 = 0;
    local_98 = 16;
    __unknown("unlifted vcvtps2ph",   0.0,   &v13);
    v14 = 0;
    v15 = v10;
    v16 = 0;
    v17 = 16;
    v18 = 0;
    do {
        if ((int32_t)v14 >= v1) {
            v19 = 0;
        } else {
            local_88 = (uint64_t)v11;
            local_b4 = 0;
            v20 = v14;
            v19 = 0;
            v21 = 0;
            v22 = 0;
            do {
                v23 = v20;
                v24 = ((char *)(v4)) + v23;
                if (*(uint8_t *)v24 == 0) {
                    v25 = (uint32_t)v21;
                    local_78 = v14;
                    v26 = ((char *)(v5)) + (v23 << 4);
                    v27 = *(uint16_u *)v26;
                    v28 = *(uint16_u *)(((char *)(v26)) + 2);
                    if ((uint32_t)v21 != 0) {
                        v29 = v25 << 2;
                        v30 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v12)) + v30) == v27) {
                                v22 = (v29 & 0xffffffffffffff00) | 1;
                                local_b4 = v22;
                                goto L_b41;
                            }
                            v30 = v30 + 4;
                        } while (v29 != v30);
                        v31 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v12)) + v31) == v28) {
                                v22 = (v29 & 0xffffffffffffff00) | 1;
                                local_b4 = v22;
                                goto L_b41;
                            }
                            v31 = v31 + 4;
                        } while (v29 != v31);
                    }
                    local_a0 = v21;
                    if ((uint32_t)v21 != (uint32_t)v17) {
                        v32 = v12;
                        v33 = (uint32_t)v17;
                    } else {
                        local_80 = v25;
                        v33 = ((uint32_t)v17 < 2 ? 1 : (uint32_t)v17 >> 1) + (uint32_t)v17;
                        v32 = (void *)sub_144d9c140(4, v33 << 2);
                        *(ptr_u *)local_a8 = v32;
                        if ((uint32_t)v17 != 0) {
                            memcpy(((void *)(*(uint64_u *)local_a8)), v12, v25 << 2);
                            v32 = *(ptr_u *)local_a8;
                        }
                        if (v12 != NULL) {
                            sub_144d9c130(((uint64_t)(v12)));
                            v32 = *(ptr_u *)local_a8;
                        }
                    }
                    v34 = v21 + 1;
                    *(uint32_u *)(((char *)(v32)) + (v25 << 2)) = v27;
                    if (v34 != (uint32_t)v33) {
                        local_98 = v33;
                        v35 = v34;
                        v12 = v32;
                        v17 = v33;
                    } else {
                        *(uint32_u *)local_a8 = v34;
                        v17 = ((uint32_t)v33 < 2 ? 1 : (uint32_t)v33 >> 1) + (uint32_t)v33;
                        local_98 = v17;
                        v12 = (void *)sub_144d9c140(4, v17 << 2);
                        if ((uint32_t)v33 != 0) {
                            memcpy(v12, v32, (uint64_t)(uint32_t)v33 << 2);
                        }
                        sub_144d9c130(((uint64_t)(v32)));
                        v35 = *(uint32_u *)local_a8;
                    }
                    *(uint32_u *)(((char *)(v12)) + ((uint64_t)v35 << 2)) = v28;
                    if (v16 != v15) {
                        v36 = v16;
                        v37 = v15;
                        v38 = v11;
                    } else {
                        v37 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                        v38 = (void *)sub_144d9c140(4, v37 << 4);
                        if (v15 != 0) {
                            memcpy(v38, v11, (uint64_t)v15 << 4);
                        }
                        if (v11 != NULL) {
                            sub_144d9c130(((uint64_t)(v11)));
                        }
                        v36 = v16;
                    }
                    v16 = v36 + 1;
                    v18 = v18 + 1;
                    local_8c = v18;
                    local_88 = (uint64_t)v38;
                    v39 = *(uint128_u *)v26;
                    local_c8 = v16;
                    *(uint128_u *)(((char *)(v38)) + ((uint64_t)v36 << 4)) = v39;
                    *(uint8_t *)v24 = 1;
                    v19 = v19 + 1;
                    v14 = (uint32_t)v14 + (~(uint8_t)v22 & 1);
                    v21 = (uint32_t)v21 + 2;
                    v15 = v37;
                    v11 = v38;
                } else {
                    v14 = (uint32_t)v14 + (v19 == 0);
                }
            L_b41:
                v40 = v19 > 7;
                if (v40) break;
                v41 = v20 + 1;
                v20 = v41;
            } while ((int32_t)v20 < v1);
            if (v40) continue;
        }
        v42 = v16 - v19 + 8;
        local_c8 = v42;
        v43 = v16;
        v44 = v19 - 8;
        do {
            if (v43 == v15) {
                v45 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                v46 = (void *)sub_144d9c140(4, v45 << 4);
                if (v15 != 0) {
                    memcpy(v46, v11, (uint64_t)v15 << 4);
                }
                if (v11 != NULL) {
                    sub_144d9c130(((uint64_t)(v11)));
                }
                v11 = v46;
                v15 = v45;
            }
            v47 = ((uint64_t)v43 << 4) + (uint64_t)v11;
            if (v11 != NULL) {
                *(uint16_u *)(v47 + 12) = v13;
                *(uint16_u *)(v47 + 14) = 0;
            }
            *(uint32_u *)v47 = 0;
            *(uint64_u *)(v47 + 4) = 0x3f800000;
            v43 = v43 + 1;
            v44 = v44 + 1;
        } while (v44 != 0);
        v16 = v42;
    } while (v18 < v1);
    v48 = (struct s_1413071c0_0 *)a1->f0x10_64;
    if (v16 <= a1->f0x1a_16) {
        v49 = v48;
    } else {
        v50 = a1->f0x18_16;
        v51 = (int64_t)(int32_t)v16 << 4;
        v49 = (struct s_1413071c0_0 *)sub_144d9c140(4, v51);
        v52 = (uint32_t)v50 << 4;
        memcpy(v49, v48, v52);
        if (v16 != v50) {
            __unknown("unlifted vcvtps2ph",   0.0,   &v53);
            v54 = ((struct s_14003a430_0 *)(((char *)((void *)v49)) + v52));
            v55 = v51 - v52;
            do {
                if (v54 != NULL) {
                    v54->f0x8_32 = 0;
                    v54->f0xc_16 = v53;
                    v54->f0xe_16 = 0;
                }
                v54 = ((struct s_14003a430_0 *)(((char *)((void *)v54)) + 16));
                v55 = v55 - 16;
            } while (v55 != 0);
        }
        if (v48 != NULL) {
            sub_144d9c130(((uint64_t)(v48)));
        }
        a1->f0x1a_16 = v16;
        a1->f0x10_64 = (uint64_t)v49;
    }
    a1->f0x18_16 = v16;
    memcpy(v49, v11, (uint64_t)v16 << 4);
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    v56 = a1->f0x18_16;
    if (v56 == 0) {
        v57 = 0;
    } else {
        v58 = (struct s_1413071c0_0 *)a1->f0x10_64;
        v59 = 0;
        v60 = 0;
        for (;;) {
            v61 = *(float_u *)(((char *)((void *)v58)) + v59 + 8);
            v62 = v60 - -(int32_t)(0.0f == v61);
            if (v61 != 0.0f) break;
            if ((uint64_t)((uint32_t)v56 << 4) - 16 != v59) {
                v59 = v59 + 16;
                v60 = v62;
            } else {
                break;
            }
        }
        v57 = v62 >> 3;
    }
    a1->f0xf4_8 = 8;
    a1->f0xf6_16 = v57;
    return;
}

void sub_1447e5040(struct s_1447e5040_0 *a1)
{
    if (a1->f0x88_16 != 0) {
        a1->f0xfb_8 = 1;
    }
    return;
}

void sub_1447e5060(struct s_1447e5060_0 *a1, int32_t a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    uint64_t v25;
    void *v52;

    if (a2 >= 2) {
        v1 = *(uint128_t *)a1;
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v4 = a1->f0x28_32;
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = a1->f0x14_32;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
        v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
        v11 = (uint32_t)v_fcmp_olt32x4(0, v10);
        v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = rsqrtps(v12);
        v14 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13));
        v15 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
        v16 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
        v17 = v_shuffle32x4(v15, v15, 1, 2, 4, 4);
        v18 = v_fsub32x4(v16, v17);
        v19 = v_fadd32x4(v16, v17);
        v20 = a1->f0x0_32;
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = v_shuffle32x4(v19, v18, 0, 5, 2, 3);
        v23 = v_shuffle32x4(v19, v18, 4, 1, 2, 3);
        v24 = (uint32_t)v14;
        v25 = 0;
        v26 = *(uint128_t *)a3;
        v27 = v_select32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v12, 0, 1, 2, 7), v_shuffle32x4(v14, v14, 3, 3, 7, 7)), v_select32x4(v_fcmp_olt32x4(v21, v5) & v_fcmp_olt32x4(v7, v5), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v18, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v21, v7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v12, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v12, 4, 1, 2, 3)))));
        do {
            v28 = *(uint128_t *)(((char *)(a3)) + v25 + 16);
            v29 = v_fsub32x4(v28, v26);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v1), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), u128(0x3f8003473f800347, 0x3f8003473f800347)), 0, 1, 2, 7);
            v38 = v_fmul32x4(v37, v37);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = rsqrtps(v40);
            v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
            v43 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
            v44 = v_shuffle32x4(v43, v27, 0, 5, 2, 7);
            v45 = (uint32_t)v42;
            v46 = v_shuffle32x4(v43, v27, 4, 1, 2, 7);
            v47 = v_fmuladd32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_shuffle32x4(v46, v46, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_shuffle64x2(v27, v43, 1, 2), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v44, v44, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v27))));
            v48 = v_fmul32x4(v47, v47);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = rsqrtps(v50);
            v27 = v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51));
            v52 = ((char *)(a4)) + (v25 << 1);
            *(uint128_t *)v52 = v27;
            *(uint32_u *)(((char *)(v52)) + 16) = 0;
            v25 = v25 + 16;
            v26 = v28;
            v1 = v34;
        } while ((uint64_t)(uint32_t)(a2 - 1) << 4 != v25);
    }
    return;
}

int8_t sub_1447e5360(struct class_146209280 *a1, uint64_t a2, struct s_1447e5360_2 *a3, struct s_1447e5750_1 *a4, uint64_t a5, uint64_t a6, uint16_t a7, uint8_t a8)
{
    uint16_t v1;
    void *v2, *v10, *v12, *v19, *v25, *v29;
    struct s_141c850f0_1 *v3;
    uint128_t v4, v5;
    v256_t v6, v7;
    uint8_t v8;
    uint32_t v9, v13, v15, v18, v20, v22, v23, v24, v26;
    uint64_t v11, v14, v16, v17, v21, v27, v28, v30;
    uint8_t local_68[32];
    uint8_t local_48[32];

    a1->f0x78_64 = a2;
    a1->f0x98_16 = 0xffff;
    v1 = a7;
    v2 = (void *)a5;
    v3 = (struct s_141c850f0_1 *)a6;
    v4 = *(uint128_t *)(((char *)((void *)a3)) + 128);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = *(v256_u *)(((char *)((void *)a3)) + 80);
    a1->f0xc0_64 = a3->f0x70_64;
    a1->f0xc8_64 = a3->f0x78_64;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v6;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    sub_1447e5750(((struct s_140238170_32 *)(a1)), a4, v1);
    sub_142118880(((struct s_140238170_32 *)(a1)), v2, ((struct s_1414e0810_1 *)(v3)), 0);
    sub_141c850f0(((struct s_140238170_32 *)(a1)), v3, 0);
    a1->f0xf4_64 = 0;
    a1->f0xfc_32 = 0;
    if (v3 != NULL) {
        sub_1452a61b0(((struct s_140238170_32 *)(a1)), local_68, 0);
        v7 = *(v256_u *)local_68;
        if (ne1_256(v7, v256(0, 0, 0, 0))) {
            v8 = a8;
            a1->f0xf4_64 = 0x100000001;
            a1->f0xfc_32 = 1;
            *(v256_u *)local_48 = v_eq32x8(v7, v7);
            a1->vt->vf3__purecall(a1, a3, local_68, local_48, 1, 0, 0, v8);
        }
    }
    v9 = a1->f0x13c_32;
    v10 = (void *)a1->f0x140_64;
    v11 = (uint64_t)v9 << 4;
    if (a1->f0x148_32 < v9) {
        a1->f0x14c_32 = 0;
        v12 = (void *)sub_144d9c140(16, v11);
        v13 = a1->f0x14c_32;
        if (v13 != 0) {
            memcpy(v12, ((void *)(a1->f0x150_64)), (uint64_t)v13 << 4);
        }
        v14 = a1->f0x150_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x150_64 = (uint64_t)v12;
        a1->f0x148_32 = v9;
    } else {
        v15 = a1->f0x14c_32;
        v12 = (void *)a1->f0x150_64;
        if (v15 < v9) {
            memcpy(v12, v10, (uint64_t)v15 << 4);
            v16 = a1->f0x14c_32;
            v17 = v16 << 4;
            v12 = (void *)(v17 + a1->f0x150_64);
            v10 = ((char *)(v10)) + v17;
            v11 = (v9 - v16) << 4;
        }
    }
    memcpy(v12, v10, v11);
    a1->f0x14c_32 = v9;
    v18 = a1->f0x13c_32;
    if (a1->f0x15c_32 < v18) {
        if (a1->f0x158_32 < v18) {
            v19 = (void *)sub_144d9c140(16, (uint64_t)v18 << 4);
            v20 = a1->f0x15c_32;
            if (v20 != 0) {
                memcpy(v19, ((void *)(a1->f0x160_64)), (uint64_t)v20 << 4);
            }
            v21 = a1->f0x160_64;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            a1->f0x160_64 = (uint64_t)v19;
            a1->f0x158_32 = v18;
        }
    }
    a1->f0x15c_32 = v18;
    v22 = a1->f0x10c_32;
    v23 = a1->f0x11c_32;
    if (v23 < v22) {
        if (a1->f0x118_32 >= v22) {
            v24 = v23;
            v25 = (void *)a1->f0x120_64;
        } else {
            v25 = (void *)sub_144d9c140(16, (uint64_t)v22 << 7);
            v26 = a1->f0x11c_32;
            if (v26 != 0) {
                memcpy(v25, ((void *)(a1->f0x120_64)), (uint64_t)v26 << 7);
            }
            v27 = a1->f0x120_64;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            a1->f0x120_64 = (uint64_t)v25;
            a1->f0x118_32 = v22;
            v24 = a1->f0x11c_32;
        }
        if (v24 != v22) {
            v28 = (uint64_t)v24 << 7;
            v29 = ((char *)(v25)) + v28;
            v30 = ((uint64_t)v22 << 7) - v28;
            do {
                if (v29 != NULL) {
                    *(uint128_t *)v29 = 0;
                    *(uint64_u *)(((char *)(v29)) + 16) = 0;
                    *(uint64_u *)(((char *)(v29)) + 24) = 0x3f80000000000000;
                    *(uint128_t *)(((char *)(v29)) + 32) = 0;
                    *(uint64_u *)(((char *)(v29)) + 48) = 0;
                    *(uint64_u *)(((char *)(v29)) + 56) = 0x3f80000000000000;
                    *(uint128_t *)(((char *)(v29)) + 64) = 0;
                    *(uint64_u *)(((char *)(v29)) + 80) = 0;
                    *(uint64_u *)(((char *)(v29)) + 88) = 0x3f80000000000000;
                    *(uint128_t *)(((char *)(v29)) + 96) = 0;
                    *(uint64_u *)(((char *)(v29)) + 112) = 0;
                    *(uint64_u *)(((char *)(v29)) + 120) = 0x3f80000000000000;
                }
                v29 = ((char *)(v29)) + 128;
                v30 = v30 - 128;
            } while (v30 != 0);
        }
    }
    a1->f0x11c_32 = v22;
    a1->f0x94_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 408) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 440) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 472) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 504) = v256(0, 0, 0, 0);
    return a1->f0x98_16 != 0xffff;
}

void sub_1447e5750(struct s_1447e5750_0 *a1, struct s_1447e5750_1 *a2, uint16_t a3)
{
    uint16_t v1, v20, v22;
    bool v2, v8;
    struct s_1447e5750_1 *v3;
    void *v4, *v11, *v15, *v23, *v29;
    uint32_t v5, v9, v12, v14, v16, v25, v26, v27, v30, v31, v33;
    uint64_t v6, v7, v10, v13, v17, v18, v19, v24, v28, v32;
    struct s_1447e5750_32 *v21;

    v1 = a2->f0x8_16;
    a1->f0x16c_32 = 0;
    a1->f0x17c_32 = 0;
    v2 = v1 == 0;
    if (v2) {
        v3 = a2;
    } else if (a1->f0x178_32 >= v1) {
        v3 = a2;
    } else {
        v4 = (void *)sub_144d9c140(2, (uint32_t)v1 << 1);
        v5 = a1->f0x17c_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(a1->f0x180_64)), (uint64_t)v5 << 1);
        }
        v6 = a1->f0x180_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x180_64 = (uint64_t)v4;
        a1->f0x178_32 = v1;
        v3 = (struct s_1447e5750_1 *)__clobbered_rdx;
    }
    v7 = a3;
    a1->f0x17c_32 = v1;
    a1->f0x18c_32 = 0;
    v8 = a3 == 0;
    if (!v8) {
        v9 = a3;
        if (a1->f0x188_32 < v9) {
            v10 = v7 << 1;
            v11 = (void *)sub_144d9c140(2, v10);
            v12 = a1->f0x18c_32;
            if (v12 != 0) {
                memcpy(v11, ((void *)(a1->f0x190_64)), (uint64_t)v12 << 1);
            }
            v13 = a1->f0x190_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            a1->f0x190_64 = (uint64_t)v11;
            a1->f0x188_32 = v9;
            a1->f0x18c_32 = v9;
            v3 = (struct s_1447e5750_1 *)__clobbered_rdx;
            goto L_b12;
        }
    }
    v14 = a3;
    a1->f0x18c_32 = v14;
    if (!v8) {
        v10 = v14 << 1;
        v11 = (void *)a1->f0x190_64;
        v7 = v10;
    L_b12:
        memset(v11, ((uint64_t)v3 & 0xffffffffffffff00) | 255, v10);
    }
    if (a1->f0x168_32 >= v1) {
        if (v2) {
            return;
        }
    } else {
        v15 = (void *)sub_144d9c140(2, (uint64_t)v1 << 2);
        v16 = a1->f0x16c_32;
        if (v16 != 0) {
            memcpy(v15, ((void *)(a1->f0x170_64)), (uint64_t)v16 << 2);
        }
        v17 = a1->f0x170_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        a1->f0x170_64 = (uint64_t)v15;
        a1->f0x168_32 = v1;
    }
    v18 = 0;
    for (;;) {
        v19 = v18 << 1;
        v20 = *(uint16_u *)(a2->f0x0_64 + v19);
        *(uint16_u *)(a1->f0x180_64 + v19) = v20;
        v21 = (struct s_1447e5750_32 *)a1->f0x78_64;
        v22 = v21->f0x98_16;
        if (v22 == 0) goto continue_b33;
        v23 = (void *)(v21->f0x90_64 + 12);
        v24 = 0;
        v25 = (v7 & 0xffffffffffff0000) | 0xffff;
        do {
            v26 = v20 != *(uint16_u *)v23 ? v25 : (uint32_t)v24;
            v24 = v24 + 1;
            v23 = ((char *)(v23)) + 48;
            v25 = v26;
        } while (v22 != v24);
        if ((uint16_t)v26 == 0xffff) {
            v7 = v26;
            goto continue_b33;
        }
        v27 = a1->f0x16c_32;
        *(uint16_u *)(a1->f0x190_64 + ((uint64_t)v20 << 1)) = v27;
        if (v27 != a1->f0x168_32) {
            v28 = v27;
            v29 = (void *)a1->f0x170_64;
        } else {
            v30 = (v27 < 2 ? 1 : v27 >> 1) + v27;
            v29 = (void *)sub_144d9c140(2, (uint64_t)v30 << 2);
            v31 = a1->f0x16c_32;
            if (v31 != 0) {
                memcpy(v29, ((void *)(a1->f0x170_64)), (uint64_t)v31 << 2);
            }
            v32 = a1->f0x170_64;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            a1->f0x170_64 = (uint64_t)v29;
            a1->f0x168_32 = v30;
            v28 = a1->f0x16c_32;
        }
        a1->f0x16c_32 = v28 + 1;
        v33 = (v26 << 16) | (uint32_t)v18;
        *(uint32_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)v28 << 2)) = v33;
        v7 = v33;
    continue_b33:
        v18 = v18 + 1;
        if (v18 == v1) {
            return;
        }
    }
}

struct class_1465a1bc0 *class_1465a1bc0::ctor_6(struct s_1400ebd90_0 *a2, uint32_t a3)
{
    struct s_1447e5a50_33 *v1;
    uint32_t v2;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_32 = a3;
    this->f0x20_32 = a2->f0x300_32;
    this->vt = ((struct class_1465a1bc0_vtbl *)((void *)&g_1465a1bc0));
    v1 = (struct s_1447e5a50_33 *)sub_140ef85a0(((void *)(a2->f0x108_64)), ((void *)(*(uint64_u *)(a2->f0x2f8_64 + 8))), a3);
    v2 = v1->f0x110_32;
    this->f0x10_64 = ((uint64_t)v1->f0x114_32 << 5) + a2->f0x1a0_64;
    this->f0x18_32 = v2;
    return this;
}

void sub_1447e5ad0(struct s_1447e5ad0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(16, (uint64_t)a2 << 7);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

int8_t sub_1447e5b20(struct s_1447e5b20_0 *a1, struct s_1447e5b20_1 *a2, struct s_1447e5750_1 *a3, void *a4, uint16_t a5)
{
    uint16_t v1;
    uint128_t v2, v3;
    v256_t v4;
    struct s_140e9e090_0 *v5;
    uint32_t v6, v7, v8, v10;
    void *v9, *v13;
    uint64_t v11, v12, v14;

    v1 = a5;
    a1->f0x90_32 = a1->f0x90_32 + 1;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 128);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = *(v256_u *)(((char *)((void *)a2)) + 80);
    a1->f0xc0_64 = a2->f0x70_64;
    a1->f0xc8_64 = a2->f0x78_64;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v4;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    sub_1447e5750(a1, a3, v1);
    sub_142118880(a1, a4, 0, 1);
    sub_141c850f0(a1, 0, 1);
    v5 = (struct s_140e9e090_0 *)a1->f0xe0_64;
    if (v5 != NULL) {
        sub_140e9e090(v5, ((struct s_14002d130_34 *)(a2)));
    }
    v6 = a1->f0x10c_32;
    v7 = a1->f0x11c_32;
    if (v7 < v6) {
        if (a1->f0x118_32 >= v6) {
            v8 = v7;
            v9 = (void *)a1->f0x120_64;
        } else {
            v9 = (void *)sub_144d9c140(16, (uint64_t)v6 << 7);
            v10 = a1->f0x11c_32;
            if (v10 != 0) {
                memcpy(v9, ((void *)(a1->f0x120_64)), (uint64_t)v10 << 7);
            }
            v11 = a1->f0x120_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            a1->f0x120_64 = (uint64_t)v9;
            a1->f0x118_32 = v6;
            v8 = a1->f0x11c_32;
        }
        if (v8 != v6) {
            v12 = (uint64_t)v8 << 7;
            v13 = ((char *)(v9)) + v12;
            v14 = ((uint64_t)v6 << 7) - v12;
            do {
                if (v13 != NULL) {
                    *(uint128_t *)v13 = 0;
                    *(uint64_u *)(((char *)(v13)) + 16) = 0;
                    *(uint64_u *)(((char *)(v13)) + 24) = 0x3f80000000000000;
                    *(uint128_t *)(((char *)(v13)) + 32) = 0;
                    *(uint64_u *)(((char *)(v13)) + 48) = 0;
                    *(uint64_u *)(((char *)(v13)) + 56) = 0x3f80000000000000;
                    *(uint128_t *)(((char *)(v13)) + 64) = 0;
                    *(uint64_u *)(((char *)(v13)) + 80) = 0;
                    *(uint64_u *)(((char *)(v13)) + 88) = 0x3f80000000000000;
                    *(uint128_t *)(((char *)(v13)) + 96) = 0;
                    *(uint64_u *)(((char *)(v13)) + 112) = 0;
                    *(uint64_u *)(((char *)(v13)) + 120) = 0x3f80000000000000;
                }
                v13 = ((char *)(v13)) + 128;
                v14 = v14 - 128;
            } while (v14 != 0);
        }
    }
    a1->f0x11c_32 = v6;
    a1->f0x94_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 408) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 440) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 472) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 504) = v256(0, 0, 0, 0);
    return a1->f0x98_16 != 0xffff;
}

void sub_1447e5d10(struct class_146209280 *a1, struct s_1453172d0_1 *a2, struct s_1447e5d10_2 *a3)
{
    int32_t v1;
    struct s_141bfbff0_0 *v2;
    struct s_141bfbff0_1 *v3;
    uint64_t v4, v5;
    void *v6;
    uint8_t v7;

    if (a1->f0x96_16 != 0) {
        return;
    }
    if (a3->f0xe0_64 == 0) {
        return;
    }
    a1->f0xec_8 = a3->f0xec_8;
    v1 = a1->f0x12c_32;
    if (v1 < 1) {
        v2 = (struct s_141bfbff0_0 *)a1->f0xe0_64;
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_141bfbff0_1 *)a3->f0xe0_64;
        if (v3 == NULL) {
            return;
        }
        sub_141bfbff0(v2, v3); return;
    }
    v4 = 0;
    do {
        v5 = a1->f0x130_64 + v4;
        if ((*(uint8_t *)v5 & 7) == 5) goto continue_b12;
        v6 = (void *)a3->f0x130_64;
        if ((uint8_t)sub_14048f6d0(a3->f0x12c_32, v6, (uint32_t)v4) == 0) {
            if ((*(uint8_t *)(((char *)(v6)) + v4) & 7) != 1) goto continue_b12;
        }
        if ((uint8_t)sub_140615870(((struct s_140238170_32 *)(a1)), (uint32_t)v4) == 0) goto continue_b12;
        if ((uint8_t)sub_1447e5e20(a1, a2, (uint32_t)v4) == 0) goto continue_b12;
        v7 = *(uint8_t *)(a3->f0x130_64 + v4);
        if ((uint8_t)((v7 & 7) - 3) <= 1) {
            *(uint8_t *)v5 = v7;
        }
    continue_b12:
        v4 = v4 + 1;
    } while ((uint64_t)v1 != v4);
    v2 = (struct s_141bfbff0_0 *)a1->f0xe0_64;
    if (v2 != NULL) {
        v3 = (struct s_141bfbff0_1 *)a3->f0xe0_64;
        if (v3 != NULL) {
            sub_141bfbff0(v2, v3); return;
        }
    }
    return;
}

int32_t sub_1447e5e20(struct class_146209280 *a1, struct s_1453172d0_1 *a2, uint32_t a3)
{
    if ((uint8_t)sub_141a75bc0(((struct s_140238170_32 *)(a1)), a2, a3) == 0) {
        return 0;
    }
    return sub_1447e5e60(((void *)(*(uint64_u *)(a1->f0xe0_64 + 56))), a3);
}

int8_t sub_1447e5e60(void *a1, uint32_t a2)
{
    return (~*(uint8_t *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 1) & 3) == 0;
}

struct s_1447e5e70_0 *sub_1447e5e70(struct s_1447e5e70_0 *a1, struct s_1447e5e70_1 *a2)
{
    uint64_t v1, v12, v16, v19, v21, v23, v24, v25, v27, v29;
    struct s_1447e5e70_35 *v2;
    uint128_t v3, v4, v5;
    float v6, v7;
    struct s_1447e5e70_1 *v8;
    uint32_t v9, v11, v14, v20, v26;
    void *v10, *v15, *v17, *v18, *v28;
    uint16_t v13;
    struct s_1447e5e70_36 *v22;
    uint8_t local_98[32];

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_16 = a2->f0x98_16;
    a1->f0xc_32 = 0xbf800000;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x30_32 = v256(0, 0, 0, 0);
    a1->f0x50_64 = 0;
    a1->f0x50_32 = 8;
    *(uint64_u *)(((char *)((void *)a1)) + 864) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 872) = 0xffffffff;
    a1->f0x370_32 = 0;
    a1->f0x374_64 = 0xffffffff0000ffff;
    a1->f0x410_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 892) = 0;
    a1->f0x414_16 = 0xffff;
    *(v256_u *)(((char *)((void *)a1)) + 1048) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1064) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 1096) = v256(0, 0, 0, 0);
    }
    *(v256_u *)(((char *)((void *)a1)) + 1169) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1128) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 1216) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1224) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1232) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1240) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1248) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1256) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 1264) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1280) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1288) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1296) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1304) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1312) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1320) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 1328) = 0;
    a1->f0x540_8 = 0;
    sub_142119e90(((struct s_1412e3440_0 *)(((char *)((void *)a1)) + 1352)), a2->f0x80_64, a2->f0x88_64);
    *(v256_u *)(((char *)((void *)a1)) + 1392) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1424) = v256(0, 0, 0, 0);
    a1->f0x5b0_64 = 0;
    v2 = (struct s_1447e5e70_35 *)a2->f0x78_64;
    sub_145441540(local_98, ((void *)(v2->f0x30_64)), ((void *)(v2->f0x40_64)), 0, 0);
    v3 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_98[16], *(uint128_u *)local_98), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    a1->f0xc_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
    v8 = (struct s_1447e5e70_1 *)a1->f0x0_64;
    v9 = v8->f0x12c_32;
    if (a1->f0x34_32 < v9 && a1->f0x30_32 < v9) {
        v10 = (void *)sub_144d9c140(1, (uint64_t)v9 << 2);
        v11 = a1->f0x34_32;
        if (v11 != 0) {
            memcpy(v10, ((void *)(a1->f0x38_64)), (uint64_t)v11 << 2);
        }
        v12 = a1->f0x38_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x38_64 = (uint64_t)v10;
        a1->f0x30_32 = v9;
        v8 = (struct s_1447e5e70_1 *)a1->f0x0_64;
    }
    a1->f0x34_32 = v9;
    v13 = *(uint16_u *)(v8->f0x78_64 + 248);
    v14 = a1->f0x44_32;
    if (v14 >= v13) {
        if (v14 > v13) {
            v15 = (void *)a1->f0x48_64;
            v16 = (uint64_t)v13 * 608;
            do {
                v17 = ((char *)(v15)) + v16;
                *(uint32_u *)(((char *)(v17)) + 548) = 0;
                v18 = ((char *)(v17)) + 552;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)(((char *)(v17)) + 544) = 0;
                *(uint64_u *)v18 = 0;
                *(uint64_u *)(((char *)(v17)) + 400) = 16;
                v16 = v16 + 608;
            } while ((uint64_t)v14 * 608 != v16);
        }
    } else {
        if (a1->f0x40_32 >= v13) {
            v20 = v14;
        } else {
            sub_141cd56c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 64)), v13);
            v20 = a1->f0x44_32;
        }
        if (v20 != v13) {
            v21 = (uint64_t)v20 * 608;
            v22 = (struct s_1447e5e70_36 *)(a1->f0x48_64 + v21);
            v23 = (uint64_t)v13 * 608 - v21;
            do {
                if (v22 == NULL) goto continue_b20;
                v22->f0xc_32 = 0;
                *(uint64_u *)(((char *)((void *)v22)) + 80) = 0x3f800000;
                *(uint64_u *)(((char *)((void *)v22)) + 88) = 0;
                *(uint64_u *)(((char *)((void *)v22)) + 96) = 0x3f80000000000000;
                *(uint64_u *)(((char *)((void *)v22)) + 104) = 0;
                *(uint64_u *)(((char *)((void *)v22)) + 112) = 0;
                *(uint64_u *)(((char *)((void *)v22)) + 120) = 0x3f800000;
                *(v256_u *)(((char *)((void *)v22)) + 160) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v22)) + 128) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v22)) + 176) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)((void *)v22)) + 240) = 0x3f800000;
                *(uint64_u *)(((char *)((void *)v22)) + 248) = 0;
                *(uint64_u *)(((char *)((void *)v22)) + 256) = 0x3f80000000000000;
                *(uint64_u *)(((char *)((void *)v22)) + 264) = 0;
                *(uint64_u *)(((char *)((void *)v22)) + 272) = 0;
                *(uint64_u *)(((char *)((void *)v22)) + 280) = 0x3f800000;
                *(v256_u *)(((char *)((void *)v22)) + 320) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v22)) + 288) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v22)) + 336) = v256(0, 0, 0, 0);
                v22->f0x190_64 = 16;
                *(uint128_u *)(((char *)((void *)v22)) + 544) = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v1 == 0) {
                    v22->f0x240_32 = 0;
                }
                v22->f0x244_8 = 0;
                *(uint128_t *)(((char *)((void *)v22)) + 592) = 0;
            continue_b20:
                v22 = ((struct s_1447e5e70_36 *)(((char *)((void *)v22)) + 608));
                v23 = v23 - 608;
            } while (v23 != 0);
        }
    }
    a1->f0x44_32 = v13;
    if ((int32_t)v9 < 1) {
        return a1;
    }
    v24 = 0;
    v25 = 0;
    v26 = 0;
    do {
        v27 = a1->f0x38_64 + (v24 << 2);
        v28 = (void *)(v27 + 1);
        *(uint8_t *)v28 = *(uint8_t *)v28 & 0xe0;
        *(uint8_t *)(v27 + 2) = 255;
        if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 120) + 48) + v25) & 4) != 0) {
            *(uint8_t *)v27 = v26;
            v29 = a1->f0x48_64 + (uint64_t)(uint8_t)v26 * 608;
            *(uint8_t *)v29 = v24;
            *(uint32_u *)(v29 + 12) = 0;
            *(uint32_u *)(v29 + 576) = 0;
            *(uint128_t *)(v29 + 592) = 0;
            v26 = v26 + 1;
        } else {
            *(uint8_t *)v27 = 255;
        }
        v24 = v24 + 1;
        v25 = v25 + 22;
    } while (v9 != v24);
    return a1;
}

int32_t sub_1447e6380(struct s_1447e6380_0 *a1, void *a2, uint32_t a3)
{
    v256_t v1;
    uint64_t v2, v6, v23, v33, v40, v42, v55, v61;
    uint128_t v3, v4, v47, v48, v49, v50, v51;
    struct s_1447e6380_33 *v5, *v44;
    struct s_1447e6380_34 *v7;
    struct s_142118ad0_0 *v8;
    void *v9, *v21, *v25, *v26, *v28, *v29, *v30, *v32, *v34, *v38, *v45, *v46, *v64;
    uint8_t v10, v24, v35, v52;
    uint32_t v11, v22, v31, v36, v39, v41, v54, v63;
    struct s_1447e6380_35 *v12, *v13, *v15, *v16, *v17, *v19, *v56, *v57, *v60;
    struct s_1447e6380_32 *v14, *v20, *v43;
    bool v18;
    uint16_t v27, v37;
    float v53;
    struct s_1447e6380_40 *v58;
    struct s_1447e6380_41 *v59;
    struct s_1447e6380_37 *v62;
    uint32_t local_198;
    uint32_t local_194;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[40];
    uint8_t local_158[64];
    uint8_t local_118[100];
    uint8_t local_a8[64];

    if (a1->f0x360_32 != 5) {
        return 0;
    }
    v1 = *(v256_u *)(((char *)(a2)) + 80);
    v2 = a3;
    *(v256_u *)&local_a8[16] = *(v256_u *)(((char *)(a2)) + 96);
    *(v256_u *)local_a8 = v1;
    v3 = *(uint128_t *)(((char *)(a2)) + 128);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v5 = ((struct s_140238170_36 *)(*(ptr_u *)(a1->f0x0_64 + 120)));
    v6 = v5->f0x30_64 + v2 * 22;
    if ((*(uint8_t *)v6 & 4) == 0) {
        return 0;
    }
    v7 = (struct s_1447e6380_34 *)((uint64_t)*(uint16_u *)(v6 + 16) * 360 + v5->f0xf0_64);
    v8 = (struct s_142118ad0_0 *)(a1->f0x38_64 + (v2 << 2));
    v9 = ((char *)((void *)v8)) + 1;
    v10 = *(uint8_t *)v9;
    if ((v10 & 1) != 0) {
        if ((~v10 & 3) == 0) {
            return 0;
        }
        *(uint8_t *)v9 = v10 & 0xfe;
    }
    v11 = a1->f0x8_16;
    *(ptr_u *)&local_180[8] = a2;
    if (v11 != a3) {
        v12 = (struct s_1447e6380_35 *)a1->f0x28_64;
        if (v12 == NULL) {
            v13 = (struct s_1447e6380_35 *)sub_144f97130(864);
            if (v13 != NULL) {
                sub_140869920(v13);
            }
            a1->f0x28_64 = (uint64_t)v13;
            *(uint64_u *)local_158 = 0x400000000a;
            *(uint64_u *)&local_158[8] = 0x100000000;
            *(uint32_u *)&local_158[16] = 8;
            sub_14127e9e0(((struct s_14127e9e0_0 *)(v13)), ((struct s_14010ff10_33 *)(local_158)));
            *(uint128_u *)&local_118[4] = 0;
            *(uint128_u *)&local_118[16] = 0;
            *(uint32_u *)local_118 = 64;
            *(uint32_u *)&local_118[8] = 64;
            sub_140a7a9a0(((void *)(a1->f0x28_64)), ((struct s_140a7a9a0_1 *)(local_118)));
            *(uint64_u *)local_180 = 64;
            sub_141b13540(((void *)(a1->f0x28_64)), ((struct s_140005030_32 *)(local_180)));
            v14 = (struct s_1447e6380_32 *)a1->f0x0_64;
            v15 = (struct s_1447e6380_35 *)a1->f0x28_64;
            v15->f0x308_64 = v14->f0x250_64;
            sub_14079e350(((struct s_140008d40_0 *)(((char *)((void *)v15)) + 784)), ((char *)((void *)v14)) + 602);
            v16 = (struct s_1447e6380_35 *)a1->f0x28_64;
            v16->f0x344_f32 = a1->f0xc_f32 + 10.0f;
            v16->f0x348_32 = 0x40000000;
            v16->f0x34c_f32 = f32_max_x86(151.0f, v16->f0x340_f32 * 1.1f);
            sub_1408698d0(v16, local_a8);
            v12 = (struct s_1447e6380_35 *)a1->f0x28_64;
        }
    } else {
        v12 = (struct s_1447e6380_35 *)a1->f0x18_64;
        if (v12 == NULL) {
            v17 = (struct s_1447e6380_35 *)a1->f0x20_64;
            v18 = v17 == NULL;
            if (v18) {
                v19 = (struct s_1447e6380_35 *)sub_144f97130(864);
                if (v19 != NULL) {
                    sub_140869920(v19);
                }
                a1->f0x18_64 = (uint64_t)v19;
                *(uint32_u *)&local_158[8] = 0;
                *(uint32_u *)local_158 = 1;
                *(uint32_u *)&local_158[4] = *(uint16_u *)(v6 + 4);
                *(uint64_u *)&local_158[12] = 0x800000001;
                sub_14127e9e0(((struct s_14127e9e0_0 *)(v19)), ((struct s_14010ff10_33 *)(local_158)));
                *(uint128_t *)local_118 = 0;
                *(uint128_u *)&local_118[12] = 0;
                *(uint32_u *)&local_118[8] = 64;
                *(uint32_u *)&local_118[28] = 64;
                sub_140a7a9a0(((void *)(a1->f0x18_64)), ((struct s_140a7a9a0_1 *)(local_118)));
                *(uint64_u *)local_180 = 64;
                sub_141b13540(((void *)(a1->f0x18_64)), ((struct s_140005030_32 *)(local_180)));
                v17 = (struct s_1447e6380_35 *)a1->f0x18_64;
            } else {
                a1->f0x18_64 = (uint64_t)v17;
                a1->f0x20_64 = 0;
            }
            v20 = (struct s_1447e6380_32 *)a1->f0x0_64;
            v17->f0x308_64 = v20->f0x250_64;
            sub_14079e350(((struct s_140008d40_0 *)(((char *)((void *)v17)) + 784)), ((char *)((void *)v20)) + 602);
            sub_1408698d0(((struct s_1400ebd90_0 *)(a1->f0x18_64)), local_a8);
            v12 = (struct s_1447e6380_35 *)a1->f0x18_64;
            if (!v18) {
                v21 = (void *)v12->f0x108_64;
                local_190 = (uint64_t)v12;
                v22 = *(uint32_u *)(*(uint64_u *)v21 + 248);
                goto L_b32;
            }
        }
    }
    *(uint16_u *)local_158 = 257;
    local_190 = (uint64_t)v12;
    if (*(uint16_u *)(((char *)((void *)v7)) + 8) == 0 || (*(uint16_u *)(((char *)((void *)v7)) + 40) | *(uint16_u *)(((char *)((void *)v7)) + 24)) == 0 || *(uint16_u *)(((char *)((void *)v7)) + 56) != 0 || *(uint16_u *)(((char *)((void *)v7)) + 72) != 0 || *(uint16_u *)(((char *)((void *)v7)) + 88) != 0 || *(uint16_u *)(((char *)((void *)v7)) + 120) != 0 || *(uint16_u *)(((char *)((void *)v7)) + 136) != 0) {
        if (a1->f0x8_16 == a3) {
            *(uint8_t *)&local_158[1] = 0;
        }
        sub_141052e30(v12, local_118, ((struct s_141053010_0 *)(v7)), local_158);
        v23 = (uint64_t)local_118;
    } else {
        sub_1419860d0(v12, local_118, ((struct s_1412c4d70_33 *)(v7)), local_158);
        v23 = (uint64_t)local_118;
    }
    v22 = *(uint32_u *)v23;
L_b32:
    if (v22 == 0) {
        return 0;
    }
    v24 = *(uint8_t *)v9;
    local_194 = v22;
    *(uint8_t *)v9 = (v24 & 0xe0) | 7;
    v25 = (void *)(a1->f0x48_64 + (uint64_t)*(uint8_t *)v8 * 608);
    *(uint32_u *)(((char *)(v25)) + 472) = 0;
    *(uint32_u *)(((char *)(v25)) + 576) = 0;
    *(uint128_t *)(((char *)(v25)) + 592) = 0;
    v26 = ((char *)(v25)) + 12;
    *(uint32_u *)v26 = v22;
    v27 = *(uint16_u *)(((char *)((void *)v7)) + 8);
    *(uint16_u *)(((char *)(v25)) + 8) = v27;
    v28 = ((char *)(v25)) + 548;
    if (*(uint32_u *)v28 >= v27) {
        v29 = NULL;
    } else {
        v30 = ((char *)(v25)) + 544;
        if (*(uint32_u *)v30 >= v27) {
            v29 = NULL;
        } else {
            local_188 = (uint64_t)v7;
            v29 = (void *)sub_144d9c140(16, (uint32_t)v27 << 4);
            v31 = *(uint32_u *)v28;
            if (v31 != 0) {
                memcpy(v29, ((void *)(*(uint64_u *)(((char *)(v25)) + 552))), (uint64_t)v31 << 4);
            }
            v32 = ((char *)(v25)) + 552;
            v33 = *(uint64_u *)v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            v7 = (struct s_1447e6380_34 *)local_188;
            *(ptr_u *)v32 = v29;
            *(uint32_u *)v30 = v27;
        }
    }
    *(uint32_u *)v28 = v27;
    memset(((void *)(*(uint64_u *)(((char *)(v25)) + 552))), 0, (uint32_t)v27 << 4);
    sub_1418b26d0(a1, a3, 1, 0);
    v34 = ((char *)(v25)) + 10;
    *(uint16_u *)v34 = 0;
    v35 = (uint8_t)((uint32_t)*(uint8_t *)(*(uint64_u *)(a1->f0x0_64 + 304) + v2) >> 6);
    if (v35 != 3) {
        *(uint16_u *)v34 = shl32(1, v35);
    }
    if (a1->f0x8_16 != a3) {
        local_188 = (uint64_t)v7;
        v36 = v7->f0x158_32;
        *(uint64_u *)&local_180[16] = v6;
        *(ptr_u *)&local_180[24] = v8;
        local_198 = a3;
        *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        v37 = (uint16_t)v36 < 16 ? v36 : 16;
        *(uint32_u *)&local_118[36] = v37;
        sub_141d3c930(((void *)(a1->f0x28_64)), ((struct s_1411ae720_1 *)(local_118)));
        v38 = ((char *)(v25)) + 404;
        v39 = *(uint32_u *)v38;
        if (v39 < v37) {
            v40 = (uint64_t)v39 << 2;
            memset(((char *)(v25)) + v40 + 408, 0, ((uint64_t)((uint32_t)v37 & 0x3fff) << 2) - v40);
        }
        *(uint32_u *)v38 = v37;
        if ((uint16_t)v36 == 0) {
            v29 = (void *)(uint64_t)v37;
        } else {
            v41 = local_198;
            *(uint64_u *)&local_180[32] = v37;
            v42 = 0;
            v29 = NULL;
            do {
                v43 = (struct s_1447e6380_32 *)a1->f0x0_64;
                v44 = (struct s_1447e6380_33 *)v43->f0x78_64;
                v45 = *(ptr_u *)(local_188 + 336);
                *(v256_u *)local_158 = v256(0, 0, 0, 0);
                *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_158 = 0x3f800000;
                *(uint32_u *)&local_158[20] = 0x3f800000;
                *(uint32_u *)&local_158[40] = 0x3f800000;
                v46 = ((char *)(v45)) + v42;
                sub_140fb3160(((void *)(v44->f0x30_64)), ((void *)(v44->f0x60_64)), ((char *)(v46)) + 128, v43->f0x140_64, ((uint64_t)(local_158)));
                v47 = *(uint128_t *)(((char *)(v46)) + 192);
                v48 = *(uint32_u *)(((char *)(v46)) + 220);
                v49 = *(uint128_t *)(((char *)(v46)) + 240);
                v50 = *(uint128_t *)(((char *)(v46)) + 208);
                v51 = v_shuffle32x4(v47, *(uint128_u *)(((char *)(v46)) + 224), 4, 5, 2, 3);
                *(uint128_t *)local_118 = v_shuffle32x4(v_shuffle32x4(v51, v51, 3, 0, 6, 5), v49, 0, 1, 4, 3);
                *(uint64_u *)&local_118[16] = v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v49, 5, 1, -1, -1);
                *(uint32_u *)&local_118[24] = *(uint32_u *)(((char *)(v46)) + 256);
                *(uint128_t *)&local_118[32] = v47;
                *(uint128_t *)&local_118[48] = v50;
                *(uint128_t *)&local_118[64] = v_shuffle32x4(*(uint128_t *)(((char *)(v46)) + 272), *(uint128_u *)(((char *)(v46)) + 288), 0, 4, 1, 5);
                *(uint64_u *)&local_118[80] = *(uint64_u *)(((char *)(v46)) + 304);
                *(uint64_u *)&local_118[88] = *(uint64_u *)(((char *)(v46)) + 320);
                v52 = *(uint8_t *)(((char *)(v46)) + 332);
                if (v52 == 0) {
                    v53 = -1.0f;
                } else {
                    v53 = (float)(int32_t)(uint32_t)v52 * 0.039215688f;
                }
                *(float_u *)&local_118[96] = v53;
                sub_1447e6c00(((struct s_1400ebd90_0 *)(a1->f0x28_64)), local_180, *(uint32_u *)v26, ((struct s_1400bdeb0_32 *)(v46)), ((uint64_t)(local_158)), ((uint64_t)(local_118)));
                v54 = *(uint32_u *)local_180;
                v55 = (uint64_t)v25 + ((uint64_t)v29 << 2) + 408;
                *(uint32_u *)v55 = v54;
                v56 = (struct s_1447e6380_35 *)a1->f0x28_64;
                sub_1418f44e0(((void *)(v56->f0x230_64)), ((void *)(*(uint64_u *)(v56->f0x2f8_64 + 8))), v54, (v41 << 16) | (uint32_t)(uint64_t)v29);
                if (((uint32_t)*(uint16_u *)v34 >> ((uint32_t)(uint64_t)v29 & 0x1f)) & 1) {
                    v57 = (struct s_1447e6380_35 *)a1->f0x28_64;
                    sub_140fb3210(((void *)(v57->f0x230_64)), ((void *)(*(uint64_u *)(v57->f0x2f8_64 + 8))), *(uint32_u *)v55, 0.0);
                }
                v29 = ((char *)(v29)) + 1;
                v42 = v42 + 336;
            } while (*(uint64_u *)&local_180[32] != (uint64_t)v29);
        }
        v58 = ((struct s_1447e6380_40 *)(*(ptr_u *)&local_180[16]));
        v2 = local_198;
        v8 = ((struct s_140132610_33 *)(*(ptr_u *)&local_180[24]));
        if (v58->f0x8_16 == 1 && v58->f0x2_16 == 3) {
            v59 = (struct s_1447e6380_41 *)local_190;
            if (0.5f > as_f32((uint32_t)sub_1447e12a0(((struct s_140064f50_34 *)(sub_144f70230(((void *)(v59->f0x108_64)), ((void *)(*(uint64_u *)(v59->f0x2f8_64 + 8))), local_194)))))) {
                v60 = (struct s_1447e6380_35 *)a1->f0x28_64;
                sub_1447e7860(((void *)(v60->f0x108_64)), ((void *)(*(uint64_u *)(v60->f0x2f8_64 + 8))), local_194);
            }
        }
    }
    sub_142118ad0(v8, ((struct s_1410fbc80_1 *)(v25)), ((struct s_1400ebd90_0 *)(local_190)), 0, 255);
    v61 = a1->f0x10_64;
    v62 = ((struct class_146208640 *)(*(ptr_u *)&local_180[8]));
    v63 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
    *(uint64_u *)(((char *)(v25)) + 560) = v61;
    *(uint64_u *)(((char *)(v25)) + 568) = v61;
    v64 = ((char *)(v25)) + 1;
    *(uint8_t *)v64 = *(uint8_t *)v64 & 0xf2;
    if (v62->f0x20_64 == 0) {
        return v63;
    }
    if ((uint8_t)sub_140fb0b80(a1, v62, (uint32_t)v2) == 0) {
        return v63;
    }
    sub_1447e7880(a1, ((struct class_146208640 *)(*(uint64_u *)&local_180[8])), (uint32_t)v2);
    return v63;
}

void sub_1447e6c00(struct s_1447e6c00_0 *a1, void *a2, uint32_t a3, struct s_1447e6c00_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    uint128_t ymm4h;
    void *v1, *v21, *v24, *v88, *v98, *v109, *v121, *v122, *v129, *v130, *v137, *v138, *v141, *v143, *v148,
        *v150;
    uint64_t v2, v6, v7, v8, v16, v17, v22, v25, v27, v29, v34, v52, v93, v100, v101, v103, v105, v111,
        v112, v114, v120, v128, v136, v140, v146, v147, v153, v154;
    struct s_1447e6c00_33 *v3;
    uint8_t v4;
    uint32_t v5, v12, v90, v94, v95, v96, v97, v99, v106, v107, v108, v110, v118, v126, v134, v139, v152;
    v256_t v9, v13, v28, v30, v31, v35, v36, v37, v38, v40, v45, v46, v47, v48, v51, v53, v54, v55, v57,
        v62, v63;
    uint16_t v10, v11, v15, v18, v92, v104, v145, v149, v151;
    uint128_t v14, v32, v33, v39, v41, v42, v43, v44, v49, v50, v56, v58, v59, v60, v61, v72, v75, v78,
        v81, v84, v115, v116, v117, v119, v123, v124, v125, v127, v131, v132, v133, v135;
    struct s_1447e6c00_34 *v19;
    struct s_1447e6c00_35 *v20;
    float v23, v65, v66, v67, v68, v69, v70, v71, v73, v74, v76, v77, v79, v80, v82, v83, v85, v86, v87,
        v89;
    int32_t v26, v142;
    bool v64;
    struct s_1447e6c00_36 *v91;
    struct s_1447e6c00_38 *v102;
    struct s_1447e6c00_37 *v113;
    struct s_1447e6c00_32 *v144;
    uint8_t local_248[32];
    uint8_t local_228[64];
    uint8_t local_1e8[32];
    uint8_t local_1c8[260];
    uint32_t local_ac;
    uint128_t local_88;
    uint128_t local_78;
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    a1->f0x300_32 = a1->f0x300_32 + 1;
    v1 = (void *)a1->f0x108_64;
    v2 = a1->f0x2f8_64 + 8;
    v3 = (struct s_1447e6c00_33 *)sub_144f70230(v1, ((void *)(*(uint64_u *)v2)), a3);
    *(uint64_u *)&local_1c8[96] = 0x3f800000;
    *(uint64_u *)&local_1c8[104] = 0;
    *(uint64_u *)&local_1c8[112] = 0x3f80000000000000;
    *(uint64_u *)&local_1c8[120] = 0;
    *(uint64_u *)&local_1c8[128] = 0;
    *(uint64_u *)&local_1c8[136] = 0x3f800000;
    *(v256_u *)&local_1c8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[156] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[208] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1c8[240] = 0x7cf0bdc27e967699;
    *(uint64_u *)&local_1c8[248] = 0;
    *(uint32_u *)&local_1c8[256] = 0xbf800000;
    v4 = a4->f0x0_8;
    v5 = (uint32_t)v4 & 0xf;
    *(uint16_u *)local_228 = (((uint32_t)a4->f0x1_8 << 4) & 0x70) | v5;
    *(uint16_u *)&local_228[2] = a4->f0x2_16;
    if (v5 != 0) {
        v6 = 20;
        for (;;) {
            v7 = v6 << 1;
            *(uint16_u *)(local_248 + v7 - 4) = *(uint16_u *)(((char *)((void *)a4)) + v7 - 32);
            v8 = v6 << 2;
            *(uint8_t *)(local_248 + v6 + 32) = f32_to_i32_trunc(255.0f * *(float_u *)(((char *)((void *)a4)) + v8 - 56));
            *(uint32_u *)(local_248 + v8 - 16) = 0;
            if (v6 - v5 != 19) {
                v6 = v6 + 1;
            } else {
                break;
            }
        }
    }
    *(uint32_u *)&local_228[28] = 0;
    v9 = *(v256_u *)&local_228[32];
    v10 = *(uint16_u *)local_228;
    v11 = *(uint16_u *)&local_228[2];
    v12 = *(uint32_u *)&local_228[28];
    *(uint64_u *)&local_1e8[20] = *(uint64_u *)&local_228[20];
    *(uint32_u *)&local_1e8[28] = v12;
    *(uint16_u *)local_1e8 = v10;
    *(uint16_u *)&local_1e8[2] = v11;
    *(v256_u *)local_1c8 = v9;
    *(uint128_u *)&local_1e8[4] = *(uint128_u *)&local_228[4];
    v13 = *(v256_u *)(((char *)((void *)a4)) + 96);
    v14 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a4)) + 80), 4, 5, 6, 3);
    *(uint128_t *)&local_1c8[32] = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a4)) + 64), 4, 5, 6, 3);
    *(uint128_t *)&local_1c8[48] = v14;
    *(v256_u *)&local_1c8[64] = v13;
    if (v4 != 0) {
        v15 = v3->f0x38_16;
        v16 = 0;
        do {
            v17 = (uint64_t)local_248 + (v16 << 1) + 100;
            *(uint16_u *)v17 = *(uint16_u *)v17 + v15;
            v16 = v16 + 1;
        } while (v4 != v16);
    }
    v18 = *(uint16_u *)local_1e8;
    if ((v18 & 0x70) == 16) {
        sub_1404610e0(&local_ac, a3);
        v19 = (struct s_1447e6c00_34 *)sub_140ef85a0(v1, ((void *)(*(uint64_u *)v2)), local_ac);
        *(uint16_u *)&local_1e8[2] = *(uint16_u *)&local_1e8[2] + v19->f0x114_16;
        ymm4h = 0;
    }
    v20 = (struct s_1447e6c00_35 *)a6;
    v21 = (void *)a5;
    v22 = (uint64_t)v18 & 0xf;
    if (v22 == 0) {
        v23 = 0.0f;
    } else {
        v24 = (void *)a1->f0x190_64;
        v25 = 0;
        do {
            v26 = *(uint8_t *)(local_248 + v25 + 116);
            v27 = (uint64_t)local_248 + (v25 << 2);
            *(uint32_u *)(v27 + 32) = *(uint32_u *)(((char *)(v24)) + ((uint64_t)*(uint16_u *)(local_248 + (v25 << 1) + 100) << 2));
            *(float_u *)(v27 + 416) = (float)v26 * 0.003921569f;
            v25 = v25 + 1;
        } while (v22 != v25);
        v28 = concat256_128(ymm4h, xmm4);
        v29 = (uint32_t)(v22 + 7) & 0xfffffff8;
        v30 = zext256_64(v22 - 1);
        v31 = xor256(v_shuffle64x4(v30, v30, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v32 = 0;
        v33 = 0;
        v34 = 0;
        do {
            v35 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
            v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v35, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v35, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)));
            v37 = v_shuffle64x4(v36, v36, 0, 2, 1, 3);
            v38 = xor256(v37, v_eq32x8(v28, v28));
            v39 = ((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38));
            v40 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v39, v39, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v34,   local_248,   trunc128_256(v40),   extract128_256(v40, 128),   &v41,   &v42);
            __unknown("unlifted vmaskmovps mem=read",   v34,   local_248,   trunc128_256(v40),   extract128_256(v40, 128),   &v43,   &v44);
            v34 = v34 + 8;
            v45 = concat256_128(v41, v42);
            v46 = concat256_128(v33, v32);
            v47 = v_fmuladd32x8(v_fmul32x8(v45, v45), concat256_128(v43, v44), v46);
            v32 = trunc128_256(v47);
            v33 = extract128_256(v47, 128);
        } while (v29 != v34);
        v48 = v_select32x8(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v46, v47);
        v49 = v_fadd32x4(v_shuffle32x4(extract128_256(v48, 128), trunc128_256(v48), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v48, 128), trunc128_256(v48), 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
        v51 = zext256_32(as_u32(1.0f / v23));
        v52 = 0;
        do {
            v53 = v_shuffle64x4(zext256_64(v52), zext256_64(v52), 0, 0, 0, 0);
            v54 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v53, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v53, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)));
            v55 = xor256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v_eq32x8(v47, v47));
            v56 = ((uint128_t)v_truncsats32to16x4(extract128_256(v55, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v55));
            v57 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v56, v56, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v52,   local_248,   trunc128_256(v57),   extract128_256(v57, 128),   &v58,   &v59);
            __unknown("unlifted vmaskmovps mem=read",   v52,   local_248,   trunc128_256(v57),   extract128_256(v57, 128),   &v60,   &v61);
            v62 = v_fmul32x8(v_fmul32x8(concat256_128(v60, v61), concat256_128(v58, v59)), v_shuffle32x8(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0));
            __unknown("unlifted vmaskmovps mem=rw",   local_1c8,   v52,   trunc128_256(v57),   trunc128_256(v62),   extract128_256(v57, 128),   extract128_256(v62, 128));
            v52 = v52 + 8;
        } while (v29 != v52);
    }
    *(float_u *)&local_1e8[28] = v23;
    sub_1447d3ad0(((struct s_1447d3ad0_0 *)(local_1e8)), ((void *)(a1->f0x150_64)));
    v63 = *(v256_u *)v21;
    *(v256_u *)&local_1c8[128] = *(v256_u *)(((char *)(v21)) + 32);
    *(v256_u *)&local_1c8[96] = v63;
    *(uint128_t *)&local_1c8[160] = *(uint128_t *)v20;
    *(uint64_u *)&local_1c8[176] = v20->f0x10_64;
    *(uint32_u *)&local_1c8[184] = v20->f0x18_32;
    *(uint128_t *)&local_1c8[192] = *(uint128_t *)&v20->f0x20_32;
    *(uint128_t *)&local_1c8[208] = *(uint128_t *)&v20->f0x30_32;
    v64 = ((uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_1c8[208], *(uint128_u *)&local_1c8[192])) & 7) == 7;
    if (!v64) {
        v65 = v20->f0x20_f32;
        v66 = v20->f0x30_f32;
        if (v65 == v66) {
            *(uint32_u *)&local_1c8[192] = 0xff7fffff;
            *(uint32_u *)&local_1c8[208] = 0x7f7fffff;
        }
        v67 = v20->f0x24_f32;
        v68 = v20->f0x34_f32;
        if (v67 == v68) {
            *(uint32_u *)&local_1c8[196] = 0xff7fffff;
            *(uint32_u *)&local_1c8[212] = 0x7f7fffff;
        }
        v69 = v20->f0x28_f32;
        v70 = v20->f0x38_f32;
        if (v69 == v70) {
            *(uint32_u *)&local_1c8[200] = 0xff7fffff;
            *(uint32_u *)&local_1c8[216] = 0x7f7fffff;
        }
    }
    v71 = v20->f0x40_f32;
    *(float_u *)&local_1c8[224] = v71;
    if (f32_lessgreater(3.1415927f, v71)) {
        v72 = fmodf(v71, 6.2831855f);
        v73 = as_f32((uint32_t)v_select32x4(insert128(v72, (uint32_t)-(int32_t)(as_f32((uint32_t)v72) < 3.1415927f), 0, 32), insert128(v72, as_u32(as_f32((uint32_t)v72) + 6.2831855f), 0, 32), v72));
        *(float_u *)&local_1c8[224] = v73;
        if (v73 > 3.1415927f) {
            *(float_u *)&local_1c8[224] = v73 + -6.2831855f;
        }
    }
    v74 = v20->f0x44_f32;
    *(float_u *)&local_1c8[228] = v74;
    if (f32_lessgreater(3.1415927f, v74)) {
        v75 = fmodf(v74, 6.2831855f);
        v76 = as_f32((uint32_t)v_select32x4(insert128(v75, (uint32_t)-(int32_t)(as_f32((uint32_t)v75) < 3.1415927f), 0, 32), insert128(v75, as_u32(as_f32((uint32_t)v75) + 6.2831855f), 0, 32), v75));
        *(float_u *)&local_1c8[228] = v76;
        if (v76 > 3.1415927f) {
            *(float_u *)&local_1c8[228] = v76 + -6.2831855f;
        }
    }
    v77 = v20->f0x48_f32;
    *(float_u *)&local_1c8[232] = v77;
    if (f32_lessgreater(3.1415927f, v77)) {
        v78 = fmodf(v77, 6.2831855f);
        v79 = as_f32((uint32_t)v_select32x4(insert128(v78, (uint32_t)-(int32_t)(as_f32((uint32_t)v78) < 3.1415927f), 0, 32), insert128(v78, as_u32(as_f32((uint32_t)v78) + 6.2831855f), 0, 32), v78));
        *(float_u *)&local_1c8[232] = v79;
        if (v79 > 3.1415927f) {
            *(float_u *)&local_1c8[232] = v79 + -6.2831855f;
        }
    }
    v80 = v20->f0x4c_f32;
    *(float_u *)&local_1c8[236] = v80;
    if (f32_lessgreater(3.1415927f, v80)) {
        v81 = fmodf(v80, 6.2831855f);
        v82 = as_f32((uint32_t)v_select32x4(insert128(v81, (uint32_t)-(int32_t)(as_f32((uint32_t)v81) < 3.1415927f), 0, 32), insert128(v81, as_u32(as_f32((uint32_t)v81) + 6.2831855f), 0, 32), v81));
        *(float_u *)&local_1c8[236] = v82;
        if (v82 > 3.1415927f) {
            *(float_u *)&local_1c8[236] = v82 + -6.2831855f;
        }
    }
    v83 = v20->f0x50_f32;
    v84 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v83 < 3.4028235e38f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v83 != -1.0f), (uint128_t)as_u32(v83 * v83), 0x7f7fffff), 0x7f7fffff);
    *(uint32_u *)&local_1c8[240] = v84;
    v85 = v20->f0x54_f32;
    *(uint32_u *)&local_1c8[244] = v_select32x4(insert128(v84, (uint32_t)-(int32_t)(as_f32((uint32_t)v84) == 3.4028235e38f), 0, 32), u128(0x7effffff7effffff, 0x7effffff7effffff), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v85 < 3.4028235e38f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v85 != -1.0f), (uint128_t)as_u32(v85 * v85), 0x7f7fffff), 0x7f7fffff));
    if (v64) {
        v86 = 0.0f;
    } else {
        v87 = v20->f0x58_f32;
        v86 = f32_min_x86(1.0f, v87 * v87);
    }
    *(float_u *)&local_1c8[248] = v86;
    v88 = ((char *)((void *)a1)) + 552;
    v89 = v20->f0x5c_f32;
    *(float_u *)&local_1c8[252] = f32_min_x86(1.0f, v89 * v89);
    v90 = v20->f0x60_32;
    *(uint32_u *)local_228 = 0;
    *(uint32_u *)&local_1c8[256] = v90;
    if ((*(uint16_u *)local_1e8 & 0x60) != 32) {
        v91 = (struct s_1447e6c00_36 *)sub_1447e8910(local_228, ((struct s_140003fc0_0 *)(v88)), ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 584)));
        v92 = v91->f0x10_16;
        if (v92 != v91->f0x12_16) {
            v93 = v92;
        } else {
            sub_145f29940(((struct s_140145b90_0 *)(((char *)((void *)v91)) + 8)), (uint64_t)v92 + 16, v92);
            v93 = v91->f0x10_16;
        }
        v91->f0x10_16 = v93 + 1;
        memcpy(((void *)((uint64_t)(uint16_t)v93 * 304 + v91->f0x8_64)), local_1e8, 304);
        v94 = (uint32_t)VCALL(v91, 2)(v91);
        v95 = v91->f0x1c_32;
        if (v95 >= v94) {
            v96 = v94;
        } else {
            if (v91->f0x18_32 >= v94) {
                v97 = v95;
                v98 = (void *)v91->f0x20_64;
            } else {
                v98 = (void *)sub_144d9c140(4, (uint64_t)v94 << 4);
                v99 = v91->f0x1c_32;
                if (v99 != 0) {
                    memcpy(v98, ((void *)(v91->f0x20_64)), (uint64_t)v99 << 4);
                }
                v100 = v91->f0x20_64;
                if (v100 != 0) {
                    sub_144d9c130(v100);
                }
                v91->f0x20_64 = (uint64_t)v98;
                v91->f0x18_32 = v94;
                v97 = v91->f0x1c_32;
            }
            if (v97 == v94) {
                v96 = v94;
            } else {
                v101 = (uint64_t)v97 << 4;
                v102 = ((struct s_14001b020_1 *)(((char *)(v98)) + v101));
                v103 = ((uint64_t)v94 << 4) - v101;
                do {
                    if (v102 != NULL) {
                        v102->f0x0_64 = 0;
                        v102->f0x8_32 = 0;
                    }
                    v102 = ((struct s_14001b020_1 *)(((char *)((void *)v102)) + 16));
                    v103 = v103 - 16;
                } while (v103 != 0);
                v96 = v94;
            }
        }
    } else {
        v91 = (struct s_1447e6c00_36 *)sub_141d3ce20(local_228, ((struct s_140003fc0_0 *)(v88)), ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 568)));
        v104 = v91->f0x10_16;
        if (v104 == v91->f0x12_16) {
            sub_145f29940(((struct s_140145b90_0 *)(((char *)((void *)v91)) + 8)), (uint64_t)v104 + 16, v104);
            v105 = v91->f0x10_16;
        } else {
            v105 = v104;
        }
        v91->f0x10_16 = v105 + 1;
        memcpy(((void *)((uint64_t)(uint16_t)v105 * 304 + v91->f0x8_64)), local_1e8, 304);
        v106 = (uint32_t)VCALL(v91, 2)(v91);
        v107 = v91->f0x1c_32;
        if (v107 >= v106) {
            v96 = v106;
        } else {
            if (v91->f0x18_32 >= v106) {
                v108 = v107;
                v109 = (void *)v91->f0x20_64;
            } else {
                v109 = (void *)sub_144d9c140(4, (uint64_t)v106 << 4);
                v110 = v91->f0x1c_32;
                if (v110 != 0) {
                    memcpy(v109, ((void *)(v91->f0x20_64)), (uint64_t)v110 << 4);
                }
                v111 = v91->f0x20_64;
                if (v111 != 0) {
                    sub_144d9c130(v111);
                }
                v91->f0x20_64 = (uint64_t)v109;
                v91->f0x18_32 = v106;
                v108 = v91->f0x1c_32;
            }
            if (v108 == v106) {
                v96 = v106;
            } else {
                v112 = (uint64_t)v108 << 4;
                v113 = ((struct s_14001b020_1 *)(((char *)(v109)) + v112));
                v114 = ((uint64_t)v106 << 4) - v112;
                for (;;) {
                    if (v113 != NULL) {
                        v113->f0x0_64 = 0;
                        v113->f0x8_32 = 0;
                    }
                    if (v114 == 16) {
                        v96 = v106;
                        break;
                    }
                    v113 = ((struct s_14001b020_1 *)(((char *)((void *)v113)) + 16));
                    v114 = v114 - 16;
                }
            }
        }
    }
    v91->f0x1c_32 = v96;
    v115 = *(uint128_t *)&local_1c8[112];
    v116 = *(uint128_t *)&local_1c8[128];
    v117 = *(uint128_t *)&local_1c8[144];
    v118 = v91->f0x2c_32;
    v119 = v_shuffle32x4(*(uint128_t *)&local_1c8[96], insert128(__clobbered_xmm5, as_u32(f32_sqrt(*(float_u *)&local_1c8[244])), 0, 32), 0, 1, 2, 4);
    if (v118 != v91->f0x28_32) {
        v120 = v118;
    } else {
        sub_145cc04e0(((struct s_140058f30_0 *)(((char *)((void *)v91)) + 40)), (v118 > 1 ? v118 >> 1 : 1) + v118);
        v120 = v91->f0x2c_32;
    }
    v121 = (void *)v91->f0x30_64;
    v91->f0x2c_32 = v120 + 1;
    v122 = ((char *)(v121)) + ((uint64_t)(uint32_t)v120 << 6);
    *(uint128_t *)v122 = v119;
    *(uint128_t *)(((char *)(v122)) + 16) = v115;
    *(uint128_t *)(((char *)(v122)) + 32) = v116;
    *(uint128_t *)(((char *)(v122)) + 48) = v117;
    v123 = *(uint128_t *)&local_1c8[112];
    v124 = *(uint128_t *)&local_1c8[128];
    v125 = *(uint128_t *)&local_1c8[144];
    v126 = v91->f0x3c_32;
    v127 = v_shuffle32x4(*(uint128_t *)&local_1c8[96], insert128(__clobbered_xmm5, as_u32(f32_sqrt(*(float_u *)&local_1c8[244])), 0, 32), 0, 1, 2, 4);
    if (v126 != v91->f0x38_32) {
        v128 = v126;
    } else {
        sub_145cc04e0(((struct s_140058f30_0 *)(((char *)((void *)v91)) + 56)), (v126 > 1 ? v126 >> 1 : 1) + v126);
        v128 = v91->f0x3c_32;
    }
    v129 = (void *)v91->f0x40_64;
    v91->f0x3c_32 = v128 + 1;
    v130 = ((char *)(v129)) + ((uint64_t)(uint32_t)v128 << 6);
    *(uint128_t *)v130 = v127;
    *(uint128_t *)(((char *)(v130)) + 16) = v123;
    *(uint128_t *)(((char *)(v130)) + 32) = v124;
    *(uint128_t *)(((char *)(v130)) + 48) = v125;
    v131 = *(uint128_t *)&local_1c8[112];
    v132 = *(uint128_t *)&local_1c8[128];
    v133 = *(uint128_t *)&local_1c8[144];
    v134 = v91->f0x4c_32;
    v135 = v_shuffle32x4(*(uint128_t *)&local_1c8[96], insert128(__clobbered_xmm5, as_u32(f32_sqrt(*(float_u *)&local_1c8[244])), 0, 32), 0, 1, 2, 4);
    if (v134 != v91->f0x48_32) {
        v136 = v134;
    } else {
        sub_145cc04e0(((struct s_140058f30_0 *)(((char *)((void *)v91)) + 72)), (v134 > 1 ? v134 >> 1 : 1) + v134);
        v136 = v91->f0x4c_32;
    }
    v137 = (void *)v91->f0x50_64;
    v91->f0x4c_32 = v136 + 1;
    v138 = ((char *)(v137)) + ((uint64_t)(uint32_t)v136 << 6);
    *(uint128_t *)v138 = v135;
    *(uint128_t *)(((char *)(v138)) + 16) = v131;
    *(uint128_t *)(((char *)(v138)) + 32) = v132;
    *(uint128_t *)(((char *)(v138)) + 48) = v133;
    v139 = v91->f0x5c_32;
    if (v139 != v91->f0x58_32) {
        v140 = v139;
    } else {
        sub_14572bd80(((struct s_140003fc0_0 *)(((char *)((void *)v91)) + 88)), (v139 > 1 ? v139 >> 1 : 1) + v139);
        v140 = v91->f0x5c_32;
    }
    v141 = (void *)v91->f0x60_64;
    v142 = v96 - 1;
    v91->f0x5c_32 = v140 + 1;
    v143 = ((char *)(v141)) + ((uint64_t)(uint32_t)v140 << 7);
    *(v256_u *)(((char *)(v143)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v143)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v143)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v143 = v256(0, 0, 0, 0);
    v144 = (struct s_1447e6c00_32 *)a1->f0x2f8_64;
    if (v144->f0x10_16 == 0) {
        sub_1453fbfb0(v144);
    }
    v145 = v144->f0x12_16;
    v146 = (uint64_t)v145 << 3;
    v147 = v144->f0x8_64 + v146;
    *(uint16_u *)v147 = ((uint32_t)*(uint16_u *)v147 & 0xfffffff0) + 21;
    v148 = (void *)(v147 + 2);
    v149 = *(uint16_u *)v148;
    v150 = (void *)(v147 + 4);
    *(uint16_u *)(v144->f0x8_64 + ((uint64_t)*(uint16_u *)v150 << 3) + 2) = v149;
    *(uint16_u *)(v144->f0x8_64 + ((uint64_t)v149 << 3) + 4) = *(uint16_u *)v150;
    v144->f0x12_16 = *(uint16_u *)v148;
    v144->f0x10_16 = v144->f0x10_16 - 1;
    v151 = *(uint16_u *)local_228;
    v152 = ((uint32_t)*(uint16_u *)v147 & 0xfffffff0) + (uint64_t)((uint32_t)v145 << 16) + 5;
    *(uint32_u *)a2 = v152;
    v153 = *(uint64_u *)(a1->f0x2f8_64 + 8) + v146;
    *(uint16_u *)(v153 + 4) = v151;
    *(uint16_u *)(v153 + 2) = v142;
    v154 = v91->f0x20_64 + ((int64_t)v142 << 4);
    *(uint32_u *)v154 = v152;
    *(uint32_u *)(v154 + 4) = a3;
    *(uint32_u *)(v154 + 8) = 0;
    return;
}

void sub_1447e7860(void *a1, void *a2, uint32_t a3)
{
    sub_1447dfcb0(((struct s_1447dfcb0_0 *)(sub_144f70230(a1, a2, a3)))); return;
}

void sub_1447e7880(struct s_1447e7880_0 *a1, struct s_1447e7880_1 *a2, uint32_t a3)
{
    struct s_1447e7880_32 *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v28, v29,
        v32, v33, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v70, v71, v72, v75, v76, v78, v79, v80, v81, v83,
        v84, v85, v86, v91, v93, v94, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145;
    void *v6, *v15, *v16, *v25, *v26, *v30, *v34, *v37, *v40, *v68, *v73, *v77, *v88, *v90, *v92, *v95,
        *v116, *v117, *v118, *v131;
    float v22;
    bool v23, v24;
    v256_t v27, v31, v69, v74, v87;
    int64_t v35;
    uint64_t v36, v89;
    uint8_t v38, v39;
    struct s_1447e7880_35 *v41;
    struct s_1447e7880_36 *v82;
    struct s_1447e7880_33 *v96;
    uint8_t local_198[144];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1447e7880_32 *)a2->f0x20_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 288);
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 272);
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 304);
    v5 = v1->f0x140_32;
    v6 = ((char *)((void *)v1)) + 192;
    v7 = *(uint128_t *)v6;
    v8 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
    v10 = v1->f0x144_32;
    v11 = v1->f0x148_32;
    v12 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v8, v9, 0, 4, 1, 5), v_shuffle32x4(v5, v5, 0, 0, 0, 0)))));
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = (uint32_t)v12;
    v15 = ((char *)((void *)v1)) + 144;
    v16 = ((char *)((void *)a2)) + 128;
    v17 = *(uint128_t *)v16;
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v1)) + 176), v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v1)) + 160), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)v15, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v13, v13, 1, 3), v7)))), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v18, v18, 1, 3), v_fneg32x4(v17)));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    a1->f0x574_f32 = v22;
    v23 = v22 > 1.0f;
    a1->f0x573_8 = v23;
    v24 = a3 != -1;
    if (!v24) {
        v25 = (void *)a1->f0x18_64;
        v26 = ((char *)((void *)a2)) + 80;
        if (v25 != NULL) {
            v27 = *(v256_u *)v26;
            *(v256_u *)&local_198[16] = *(v256_u *)(((char *)((void *)a2)) + 96);
            *(v256_u *)local_198 = v27;
            v28 = *(uint128_t *)v16;
            v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_198[48] = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
            sub_1447e8240(v25, local_198);
        }
        v30 = (void *)a1->f0x28_64;
        if (v30 != NULL) {
            v31 = *(v256_u *)v26;
            *(v256_u *)&local_198[16] = *(v256_u *)(((char *)((void *)a2)) + 96);
            *(v256_u *)local_198 = v31;
            v32 = *(uint128_t *)v16;
            v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_198[48] = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
            sub_1447e8240(v30, local_198);
        }
    }
    if (v23) {
        return;
    }
    sub_141666900(a1, v1);
    if ((int32_t)a1->f0x34_32 < 1) {
        return;
    }
    v34 = ((char *)((void *)v1)) + 224;
    *(ptr_u *)&local_198[64] = v15;
    *(ptr_u *)&local_198[72] = v34;
    v35 = 0;
    do {
        if ((v24 & (a3 != (uint64_t)v35)) != 0) goto continue_b32;
        v36 = a1->f0x38_64 + (v35 << 2);
        v37 = (void *)(v36 + 1);
        v38 = *(uint8_t *)v37;
        if ((v38 & 9) != 1) goto continue_b32;
        v39 = ~v38;
        v40 = (void *)((uint64_t)*(uint8_t *)v36 * 608 + a1->f0x48_64);
        if ((v39 & 5) != 0) {
            if ((v1->f0x26e_8 & 2) != 0) {
                v41 = ((struct s_140de0f50_41 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)*(uint8_t *)(v36 + 2) << 3) + 784)));
                v42 = *(uint128_t *)v41;
                v43 = *(uint128_t *)&v41->f0x10_32;
                v44 = *(uint128_t *)&v41->f0x20_32;
                v45 = v41->f0x18_32;
                v46 = v41->f0x28_32;
                v47 = (uint128_t)as_u32(1.0f / v41->f0x110_f32);
                v48 = (uint128_t)as_u32(1.0f / v41->f0x114_f32);
                v49 = (uint128_t)as_u32(1.0f / v41->f0x118_f32);
                v50 = v_fmul32x4(v42, 0);
                v51 = v41->f0x10_32;
                v52 = v_fmuladd32x4(v44, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(0, v43, v50));
                v53 = v41->f0x0_32;
                v54 = v_fmuladd32x4(v44, 0, v_fmuladd32x4(v43, 0, v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v42)));
                v55 = v_fmuladd32x4(v44, 0, v_fmuladd32x4(v43, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v50));
                v56 = v41->f0x20_32;
                v57 = v41->f0x24_32;
                v58 = v41->f0x4_32;
                v59 = v41->f0x14_32;
                v60 = v41->f0x8_32;
                v61 = v_fmuladd32x4(v52, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v54, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
                v62 = v_fmuladd32x4(v52, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v54, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
                v63 = v_shuffle32x4(v_shuffle32x4(v62, v_shuffle32x4(v_fmuladd32x4(v52, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v54, v_shuffle32x4(v53, v53, 0, 0, 0, 0)))), v61, 0, 5, 2, 3), 4, 5, 2, 3), insert128(0x3f800000, as_u32(1.0f / v41->f0x11c_f32), 0, 32), 0, 1, 2, 4);
                v64 = v_shuffle32x4(v62, v_shuffle32x4(v61, v62, 0, 0, 5, 4), 1, 0, 4, 6);
            } else {
                v65 = v1->f0x2c_32;
                sub_1451987d0(v1, local_198);
                v66 = *(uint128_t *)&local_198[16];
                v67 = *(uint128_t *)&local_198[32];
                v63 = v_shuffle32x4(v_shuffle32x4(v67, v_shuffle32x4(v66, *(uint128_u *)local_198, 4, 1, 6, 7), 4, 5, 2, 3), v65, 0, 1, 2, 4);
                v64 = v_shuffle32x4(v67, v_shuffle32x4(v66, v67, 0, 0, 5, 4), 1, 0, 4, 6);
            }
            *(uint128_t *)(((char *)(v40)) + 208) = v63;
            *(uint128_t *)(((char *)(v40)) + 224) = v64;
            if ((~*(uint8_t *)v37 & 3) == 0) {
                if ((v1->f0x26e_8 & 2) != 0) {
                    v68 = *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)*(uint8_t *)(v36 + 2) << 3) + 784);
                    v69 = *(v256_u *)v68;
                    *(v256_u *)&local_198[16] = *(v256_u *)(((char *)(v68)) + 16);
                    *(v256_u *)local_198 = v69;
                    v70 = *(uint128_t *)v6;
                    v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v72 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v71, v71, 1, 3), 0x4200000042000000, v70), *(uint128_u *)(((char *)(v68)) + 48));
                } else {
                    v73 = *(ptr_u *)&local_198[64];
                    v74 = *(v256_u *)v73;
                    *(v256_u *)&local_198[16] = *(v256_u *)(((char *)(v73)) + 16);
                    *(v256_u *)local_198 = v74;
                    v75 = *(uint128_t *)v6;
                    v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v72 = v_fmuladd32x4(v_shuffle64x2(v76, v76, 1, 3), 0x4200000042000000, v75);
                }
                *(uint128_t *)&local_198[48] = v72;
                sub_141666be0(a1, local_198, (uint32_t)v35);
                if ((v1->f0x26e_8 & 2) != 0) {
                    v77 = *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)*(uint8_t *)(v36 + 2) << 3) + 784);
                    v78 = *(uint128_t *)(((char *)(v77)) + 48);
                    v79 = *(uint128_t *)(((char *)(v77)) + 224);
                    v80 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7)), v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_shuffle32x4(v78, v78, 2, 0, 5, 7), *(uint128_u *)(((char *)(v77)) + 208)));
                } else {
                    v79 = *(uint128_t *)v34;
                    v80 = *(uint128_t *)(((char *)((void *)v1)) + 208);
                }
                local_f8 = v79;
                local_108 = v80;
                sub_142119220(a1, ((struct s_140005a50_0 *)(&local_108)), &local_f8, (uint32_t)v35);
                goto continue_b32;
            }
            if ((v1->f0x26e_8 & 2) != 0) {
                v81 = *(uint128_t *)v6;
                v82 = ((struct s_140066da0_32 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)*(uint8_t *)(v36 + 2) << 3) + 784)));
                v83 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v81, v81, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v84 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v83, v83, 1, 3), 0x4200000042000000, v81), *(uint128_u *)(((char *)((void *)v82)) + 48));
            } else {
                v85 = *(uint128_t *)v6;
                v86 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v82 = ((struct s_140066da0_32 *)(*(ptr_u *)&local_198[64]));
                v84 = v_fmuladd32x4(v_shuffle64x2(v86, v86, 1, 3), 0x4200000042000000, v85);
            }
            v87 = *(v256_u *)v82;
            v88 = ((char *)(v40)) + 80;
            *(uint64_u *)(((char *)(v40)) + 112) = v82->f0x20_64;
            v89 = v82->f0x28_64;
            *(v256_u *)v88 = v87;
            *(uint64_u *)(((char *)(v40)) + 120) = v89;
            *(uint128_t *)(((char *)(v40)) + 128) = v84;
            if ((v1->f0x26e_8 & 2) != 0) {
                v90 = *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)*(uint8_t *)(v36 + 2) << 3) + 784);
                v91 = *(uint128_t *)(((char *)(v90)) + 48);
                v92 = ((char *)(v90)) + 224;
                v93 = *(uint128_t *)v92;
                v94 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7)), v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_shuffle32x4(v91, v91, 2, 0, 5, 7), *(uint128_u *)(((char *)(v90)) + 208)));
            } else {
                v94 = *(uint128_t *)(((char *)((void *)v1)) + 208);
                v92 = *(ptr_u *)&local_198[72];
            }
            *(uint128_t *)(((char *)(v40)) + 144) = v94;
            *(uint128_t *)(((char *)(v40)) + 160) = *(uint128_t *)v92;
            v95 = ((char *)(v40)) + 240;
        } else {
            if ((v39 & 3) != 0) goto continue_b32;
            v96 = (struct s_1447e7880_33 *)sub_140db71e0(a1, (uint32_t)v35);
            v97 = v96->f0x94_32;
            v98 = v96->f0x90_32;
            v99 = v96->f0x88_32;
            v100 = *(uint128_t *)&v96->f0x70_32;
            v101 = *(uint128_t *)&v96->f0x80_32;
            v102 = *(uint128_t *)&v96->f0x90_32;
            v103 = *(uint128_t *)(((char *)((void *)v96)) + 160);
            v104 = v96->f0x70_32;
            v105 = v96->f0x80_32;
            v106 = v96->f0x74_32;
            v107 = v96->f0x84_32;
            v108 = v96->f0x78_32;
            *(uint128_t *)&local_198[112] = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
            v109 = v96->f0x98_32;
            *(uint128_t *)&local_198[128] = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
            *(uint128_t *)&local_198[80] = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
            *(uint128_t *)&local_198[96] = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
            sub_1410fbc80(local_198, ((struct s_1410fbc80_1 *)(v40)), v96);
            v110 = *(uint32_u *)local_198;
            v111 = *(uint32_u *)&local_198[4];
            v112 = *(uint32_u *)&local_198[8];
            v113 = *(uint32_u *)&local_198[24];
            v114 = *(uint32_u *)&local_198[40];
            v115 = *(uint32_u *)&local_198[56];
            v116 = ((char *)(v40)) + 368;
            v117 = ((char *)(v40)) + 320;
            v118 = ((char *)(v40)) + 304;
            v88 = ((char *)(v40)) + 240;
            v119 = *(uint32_u *)&local_198[16];
            v120 = *(uint32_u *)&local_198[20];
            v121 = *(uint32_u *)&local_198[32];
            v122 = *(uint32_u *)&local_198[36];
            v123 = *(uint32_u *)&local_198[48];
            v124 = *(uint32_u *)&local_198[52];
            *(uint128_t *)v88 = v_fmuladd32x4(v102, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmuladd32x4(v101, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmul32x4(v100, v_shuffle32x4(v110, v110, 0, 0, 0, 0))));
            *(uint128_t *)(((char *)(v40)) + 256) = v_fmuladd32x4(v102, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmuladd32x4(v101, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmul32x4(v100, v_shuffle32x4(v119, v119, 0, 0, 0, 0))));
            *(uint128_t *)(((char *)(v40)) + 272) = v_fmuladd32x4(v102, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v101, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmul32x4(v100, v_shuffle32x4(v121, v121, 0, 0, 0, 0))));
            *(uint128_t *)(((char *)(v40)) + 288) = v_fmuladd32x4(v102, v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_fmuladd32x4(v101, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fmuladd32x4(v100, v_shuffle32x4(v123, v123, 0, 0, 0, 0), v103)));
            sub_1413acea0(((void *)(v96->f0x108_64)), ((void *)(*(uint64_u *)(v96->f0x2f8_64 + 8))), *(uint32_u *)(((char *)(v40)) + 12), v118, ((uint64_t)(v117)), ((uint64_t)(v116)));
            v125 = *(uint32_u *)v116;
            v126 = *(uint32_u *)(((char *)(v40)) + 392);
            v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
            v128 = *(uint32_u *)(((char *)(v40)) + 372);
            v129 = *(uint32_u *)(((char *)(v40)) + 388);
            v130 = v_shuffle32x4(v129, v129, 0, 0, 0, 0);
            v131 = ((char *)(v40)) + 384;
            v132 = *(uint32_u *)v131;
            v133 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
            v134 = v_fmuladd32x4(v130, v102, v_fmuladd32x4(v127, v101, v_fmul32x4(v100, v_shuffle32x4(v125, v125, 0, 0, 0, 0))));
            v135 = v_fmuladd32x4(v133, v102, v_fmuladd32x4(v101, v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fmul32x4(v100, v127)));
            v136 = *(uint32_u *)(((char *)(v40)) + 376);
            v137 = v_fmuladd32x4(v102, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fmuladd32x4(v101, v133, v_fmul32x4(v100, v130)));
            v138 = v_fmuladd32x4(v137, *(uint128_u *)&local_198[112], v_fmuladd32x4(v135, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmul32x4(v134, v_shuffle32x4(v106, v106, 0, 0, 0, 0))));
            v139 = v_fmuladd32x4(v137, *(uint128_u *)&local_198[96], v_fmuladd32x4(v135, *(uint128_u *)&local_198[80], v_fmul32x4(v134, v_shuffle32x4(v108, v108, 0, 0, 0, 0))));
            *(uint128_t *)v116 = v_shuffle32x4(v_shuffle32x4(v139, v_shuffle32x4(v_fmuladd32x4(v137, *(uint128_u *)&local_198[128], v_fmuladd32x4(v135, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v134))), v138, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)v116, 0, 1, 2, 7);
            *(uint128_t *)v131 = v_shuffle32x4(v139, v_shuffle32x4(v138, v139, 0, 0, 5, 4), 1, 0, 4, 6);
            v140 = *(uint32_u *)v118;
            v141 = *(uint32_u *)(((char *)(v40)) + 308);
            v142 = *(uint32_u *)(((char *)(v40)) + 312);
            *(uint128_t *)v118 = v_fmuladd32x4(v102, v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_fmuladd32x4(v101, v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_fmul32x4(v100, v_shuffle32x4(v140, v140, 0, 0, 0, 0))));
            v143 = *(uint32_u *)v117;
            v144 = *(uint32_u *)(((char *)(v40)) + 324);
            v145 = *(uint32_u *)(((char *)(v40)) + 328);
            *(uint128_t *)v117 = v_fmuladd32x4(v102, v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_fmuladd32x4(v101, v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_fmul32x4(v100, v_shuffle32x4(v143, v143, 0, 0, 0, 0))));
            v95 = ((char *)(v40)) + 80;
        }
        memcpy(v95, v88, 160);
    continue_b32:
        v35 = v35 + 1;
    } while (v35 < (int32_t)a1->f0x34_32);
    return;
}

uint128_t sub_1447e8240(void *a1, void *a2)
{
    v256_t v1, v3;
    void *v2;

    v1 = *(v256_u *)a2;
    v2 = ((char *)(a2)) + 32;
    *(v256_u *)(((char *)(a1)) + 208) = *(v256_u *)v2;
    *(v256_u *)(((char *)(a1)) + 176) = v1;
    v3 = *(v256_u *)a2;
    *(v256_u *)(((char *)(a1)) + 144) = *(v256_u *)v2;
    *(v256_u *)(((char *)(a1)) + 112) = v3;
    return trunc128_256(v3);
}

uint64_t sub_1447e8280(struct s_1447e8280_0 *a1, void *a2, void *a3, uint16_t a4)
{
    uint128_t xmm2;
    int32_t v1, v8, v15, v21, v26, v31, v34, v39, v42, v51, v60, v68, v84, v94, v104, v109;
    uint32_t v2, v5, v6, v9, v12, v13, v18, v19, v24, v25, v27, v32, v33, v35, v40, v41, v43, v48, v50,
        v52, v57, v59, v61, v65, v67, v69, v70, v75, v76, v78, v79, v85, v86, v92, v93, v95, v96, v102,
        v103, v105, v110;
    void *v3, *v10, *v16, *v22, *v28, *v30, *v36, *v38, *v44, *v53, *v62, *v72, *v87, *v97, *v106, *v111;
    uint64_t v4, v11, v17, v23, v29, v37, v45, v46, v49, v54, v55, v58, v63, v64, v66, v71, v73, v74,
        v77, v88, v98, v108, v114, v115;
    bool v7, v14, v20;
    uint128_t v47, v56, v82, v83, v89, v90, v91, v99, v100, v101, v107, v112, v113;
    float v80, v81;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    if (((uint8_t)a4 & 1) != 0) {
        v1 = a1->f0x17c_32;
        if (v1 < 1) {
            v2 = 0;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v2;
        } else {
            v3 = (void *)a1->f0x180_64;
            v4 = 0;
            for (;;) {
                xmm2 = v_fcmp_olt32x4(*(uint128_u *)(((char *)(v3)) + v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
                if ((~(uint8_t)movemask32x4(xmm2) & 7) != 0) break;
                v4 = v4 + 16;
                if ((uint64_t)((int64_t)v1 << 4) == v4) {
                    v5 = 0;
                    *(uint32_u *)a2 = *(uint32_u *)a2 | v5;
                    goto L_b8;
                }
            }
            v6 = 1;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v6;
        }
    }
L_b8:
    v7 = ((uint8_t)a4 & 2) == 0;
    if (!v7) {
        v8 = a1->f0x14c_32;
        if (v8 < 1) {
            v9 = 0;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v9;
        } else {
            v10 = (void *)a1->f0x150_64;
            v11 = 0;
            for (;;) {
                xmm2 = v_fcmp_olt32x4(*(uint128_u *)(((char *)(v10)) + v11) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
                if ((~(uint8_t)movemask32x4(xmm2) & 7) != 0) break;
                v11 = v11 + 16;
                if ((uint64_t)((int64_t)v8 << 4) == v11) {
                    v12 = 0;
                    *(uint32_u *)a2 = *(uint32_u *)a2 | v12;
                    goto L_b16;
                }
            }
            v13 = 2;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v13;
        }
    }
L_b16:
    v14 = ((uint8_t)a4 & 0x20) == 0;
    if (!v14) {
        v15 = a1->f0x15c_32;
        if (v15 >= 1) {
            v16 = (void *)a1->f0x160_64;
            v17 = 0;
            for (;;) {
                xmm2 = v_fcmp_olt32x4(*(uint128_u *)(((char *)(v16)) + v17) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
                if ((~(uint8_t)movemask32x4(xmm2) & 7) != 0) break;
                v17 = v17 + 16;
                if ((uint64_t)((int64_t)v15 << 4) == v17) {
                    v18 = 0;
                    goto L_b23;
                }
            }
            v19 = 32;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v19;
            goto L_b24;
        }
        v18 = 0;
    L_b23:
        *(uint32_u *)a2 = *(uint32_u *)a2 | v18;
    }
L_b24:
    v20 = ((uint8_t)a4 & 4) == 0;
    if (!v20) {
        v21 = a1->f0x16c_32;
        if (v21 >= 1) {
            v22 = (void *)a1->f0x170_64;
            v23 = 0;
            for (;;) {
                xmm2 = v_fcmp_olt32x4(*(uint128_u *)(((char *)(v22)) + v23) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
                if ((~(uint8_t)movemask32x4(xmm2) & 7) != 0) break;
                v23 = v23 + 16;
                if ((uint64_t)((int64_t)v21 << 4) == v23) {
                    v24 = 0;
                    goto L_b31;
                }
            }
            v25 = 4;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v25;
            goto L_b32;
        }
        v24 = 0;
    L_b31:
        *(uint32_u *)a2 = *(uint32_u *)a2 | v24;
    }
L_b32:
    if (((uint8_t)a4 & 8) != 0) {
        v26 = a1->f0x19c_32;
        if (v26 < 1) {
            v27 = 0;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v27;
        } else {
            v28 = (void *)a1->f0x1a0_64;
            xmm2 = v_eq32x4(xmm2, xmm2);
            v29 = 0;
            for (;;) {
                v30 = ((char *)(v28)) + v29;
                v31 = *(uint32_u *)(((char *)(v30)) + 16) & 0x7fffffff;
                if ((~v_fcmp_olt32x4(*(uint128_u *)v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & xmm2 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v32 = 8;
                    break;
                }
                if (v31 > 2139095039) {
                    v33 = 8;
                    *(uint32_u *)a2 = *(uint32_u *)a2 | v33;
                    goto L_b40;
                }
                v29 = v29 + 32;
                if ((uint64_t)((int64_t)v26 << 5) == v29) {
                    v32 = 0;
                    break;
                }
            }
            *(uint32_u *)a2 = *(uint32_u *)a2 | v32;
        }
    }
L_b40:
    if ((int8_t)a4 <= -1) {
        v34 = a1->f0x1ac_32;
        if (v34 < 1) {
            v35 = 0;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v35;
        } else {
            v36 = (void *)a1->f0x1b0_64;
            v37 = 0;
            for (;;) {
                v38 = ((char *)(v36)) + v37;
                v39 = *(uint32_u *)(((char *)(v38)) + 16) & 0x7fffffff;
                if ((~v_fcmp_olt32x4(*(uint128_u *)v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(xmm2, xmm2) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v40 = 128;
                    break;
                }
                if (v39 > 2139095039) {
                    v41 = 128;
                    *(uint32_u *)a2 = *(uint32_u *)a2 | v41;
                    goto L_b48;
                }
                v37 = v37 + 32;
                if ((uint64_t)((int64_t)v34 << 5) == v37) {
                    v40 = 0;
                    break;
                }
            }
            *(uint32_u *)a2 = *(uint32_u *)a2 | v40;
        }
    }
L_b48:
    if ((a4 >> 9) & 1) {
        v42 = a1->f0x1bc_32;
        if (v42 < 1) {
            v43 = 0;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v43;
        } else {
            v44 = (void *)a1->f0x1c0_64;
            v45 = (int64_t)v42 << 5;
            v46 = 0;
            for (;;) {
                v47 = v_fcmp_olt32x4(*(uint128_u *)(((char *)(v44)) + v46) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
                if ((~(uint8_t)movemask32x4(v47) & 7) == 0) goto continue_1447e853c;
                v48 = 512;
            L_b57:
                *(uint32_u *)a2 = *(uint32_u *)a2 | v48;
                break;
            continue_1447e853c:
                v46 = v46 + 32;
                if (v45 == v46) {
                    v49 = 0;
                    while ((~v_fcmp_olt32x4(*(uint128_u *)(((char *)(v44)) + v49 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(v47, v47) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v49 = v49 + 32;
                        if (v45 == v49) {
                            v48 = 0;
                            goto L_b57;
                        }
                    }
                    v50 = 512;
                    *(uint32_u *)a2 = *(uint32_u *)a2 | v50;
                    break;
                }
            }
        }
    }
    if ((a4 >> 12) & 1) {
        v51 = a1->f0x1cc_32;
        if (v51 < 1) {
            v52 = 0;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v52;
        } else {
            v53 = (void *)a1->f0x1d0_64;
            v54 = (int64_t)v51 << 5;
            v55 = 0;
            for (;;) {
                v56 = v_fcmp_olt32x4(*(uint128_u *)(((char *)(v53)) + v55) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
                if ((~(uint8_t)movemask32x4(v56) & 7) == 0) goto continue_1447e85bd;
                v57 = 4096;
            L_b67:
                *(uint32_u *)a2 = *(uint32_u *)a2 | v57;
                break;
            continue_1447e85bd:
                v55 = v55 + 32;
                if (v54 == v55) {
                    v58 = 0;
                    while ((~v_fcmp_olt32x4(*(uint128_u *)(((char *)(v53)) + v58 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(v56, v56) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v58 = v58 + 32;
                        if (v54 == v58) {
                            v57 = 0;
                            goto L_b67;
                        }
                    }
                    v59 = 4096;
                    *(uint32_u *)a2 = *(uint32_u *)a2 | v59;
                    break;
                }
            }
        }
    }
    if ((a4 >> 10) & 1) {
        v60 = a1->f0x1dc_32;
        if (v60 < 1) {
            v61 = 0;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v61;
        } else {
            v62 = (void *)a1->f0x1e0_64;
            v63 = (int64_t)v60 << 5;
            v64 = 0;
            for (;;) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)(v62)) + v64) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) goto continue_1447e863e;
                v65 = 1024;
            L_b77:
                *(uint32_u *)a2 = *(uint32_u *)a2 | v65;
                break;
            continue_1447e863e:
                v64 = v64 + 32;
                if (v63 == v64) {
                    v66 = 0;
                    while ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)(v62)) + v66 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                        v66 = v66 + 32;
                        if (v63 == v66) {
                            v65 = 0;
                            goto L_b77;
                        }
                    }
                    v67 = 1024;
                    *(uint32_u *)a2 = *(uint32_u *)a2 | v67;
                    break;
                }
            }
        }
    }
    if ((a4 >> 11) & 1) {
        v68 = a1->f0x1ec_32;
        if (v68 < 1) {
            v69 = 0;
            v70 = v69 | *(uint32_u *)a2;
            *(uint32_u *)a2 = v70;
            v71 = v70;
        } else {
            v72 = (void *)a1->f0x1f0_64;
            v73 = (int64_t)v68 << 5;
            v74 = 0;
            for (;;) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)(v72)) + v74) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) goto continue_1447e86c4;
                v75 = 2048;
            L_b88:
                v76 = v75 | *(uint32_u *)a2;
                *(uint32_u *)a2 = v76;
                v71 = v76;
                break;
            continue_1447e86c4:
                v74 = v74 + 32;
                if (v73 == v74) {
                    v77 = 0;
                    while ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)(v72)) + v77 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                        v77 = v77 + 32;
                        if (v73 == v77) {
                            v75 = 0;
                            goto L_b88;
                        }
                    }
                    v78 = 2048;
                    v79 = v78 | *(uint32_u *)a2;
                    *(uint32_u *)a2 = v79;
                    v71 = v79;
                    break;
                }
            }
        }
    } else {
        v71 = *(uint32_u *)a2;
    }
    if ((uint32_t)v71 != 0) {
        return v71;
    }
    v80 = a1->f0x344_f32;
    v81 = a1->f0x34c_f32;
    v82 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v80 < 0.0f), u128(0x42c8000042c80000, 0x42c8000042c80000), (uint128_t)as_u32(v80));
    v83 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v81 < 0.0f), u128(0x4317000043170000, 0x4317000043170000), (uint128_t)as_u32(v81));
    if (!v7) {
        v84 = a1->f0x14c_32;
        if (v84 == 0) {
            v85 = 0;
            v71 = (uint32_t)v84;
            *(uint32_u *)a3 = *(uint32_u *)a3 | v85;
        } else if (v84 < 1) {
            v86 = 0;
            v71 = (uint32_t)v84;
            *(uint32_u *)a3 = *(uint32_u *)a3 | v86;
        } else {
            v87 = (void *)a1->f0x150_64;
            v71 = (uint64_t)(uint32_t)v84 << 4;
            v88 = 0;
            while ((v89 = *(uint128_t *)(((char *)(v87)) + v88), v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7), v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))) > as_f32((uint32_t)v_select32x4(insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) < 3.4028235e38f), 0, 32), insert128(v82, as_u32(as_f32((uint32_t)v82) * as_f32((uint32_t)v82)), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)))))) {
                v88 = v88 + 16;
                if (v71 == v88) {
                    v92 = 0;
                    *(uint32_u *)a3 = *(uint32_u *)a3 | v92;
                    goto L_b99;
                }
            }
            v93 = 2;
            *(uint32_u *)a3 = *(uint32_u *)a3 | v93;
        }
    }
L_b99:
    if (!v14) {
        v94 = a1->f0x15c_32;
        if (v94 == 0) {
            v95 = 0;
            v71 = (uint32_t)v94;
            *(uint32_u *)a3 = *(uint32_u *)a3 | v95;
        } else if (v94 < 1) {
            v96 = 0;
            v71 = (uint32_t)v94;
            *(uint32_u *)a3 = *(uint32_u *)a3 | v96;
        } else {
            v97 = (void *)a1->f0x160_64;
            v71 = (uint64_t)(uint32_t)v94 << 4;
            v98 = 0;
            while ((v99 = *(uint128_t *)(((char *)(v97)) + v98), v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7), v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7))) > as_f32((uint32_t)v_select32x4(insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) < 3.4028235e38f), 0, 32), insert128(v82, as_u32(as_f32((uint32_t)v82) * as_f32((uint32_t)v82)), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)))))) {
                v98 = v98 + 16;
                if (v71 == v98) {
                    v102 = 0;
                    *(uint32_u *)a3 = *(uint32_u *)a3 | v102;
                    goto L_b108;
                }
            }
            v103 = 32;
            *(uint32_u *)a3 = *(uint32_u *)a3 | v103;
        }
    }
L_b108:
    if (!v20) {
        v104 = a1->f0x16c_32;
        if (v104 == 0 || v104 < 1) {
            v105 = 0;
            v71 = (uint32_t)v104;
        } else {
            v106 = (void *)a1->f0x170_64;
            v107 = (uint32_t)v83;
            v71 = (uint64_t)(uint32_t)v104 << 4;
            v108 = 0;
            while ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(((char *)(v106)) + v108), v_shuffle32x4(v107, v107, 0, 0, 0, 0))) & 7) == 0) {
                v108 = v108 + 16;
                if (v71 == v108) {
                    v105 = 0;
                    goto L_b116;
                }
            }
            v105 = 4;
        }
    L_b116:
        *(uint32_u *)a3 = *(uint32_u *)a3 | v105;
    }
    if (!((a4 >> 10) & 1)) {
        return v71;
    }
    v109 = a1->f0x1dc_32;
    if (v109 == 0 || v109 < 1) {
        v110 = 0;
        v71 = (uint32_t)v109;
        *(uint32_u *)a3 = *(uint32_u *)a3 | v110;
        return v71;
    }
    v111 = (void *)a1->f0x1e0_64;
    v112 = (uint32_t)v83;
    v113 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
    v71 = (uint64_t)(uint32_t)v109 << 5;
    v114 = 0;
    do {
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(((char *)(v111)) + v114), v113)) & 7) != 0) {
            v110 = 1024;
            *(uint32_u *)a3 = *(uint32_u *)a3 | v110;
            return v71;
        }
        v114 = v114 + 32;
    } while (v71 != v114);
    v115 = 0;
    do {
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(((char *)(v111)) + v115 + 16), v113)) & 7) != 0) {
            v110 = 1024;
            *(uint32_u *)a3 = *(uint32_u *)a3 | v110;
            return v71;
        }
        v115 = v115 + 32;
    } while (v71 != v115);
    v110 = 0;
    *(uint32_u *)a3 = *(uint32_u *)a3 | v110;
    return v71;
}

void *sub_1447e8910(void *a1, struct s_1447e8910_1 *a2, struct s_1447e8990_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return sub_1447e8990(a1, a2, a3);
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a2->f0x8_64 + v3);
        if (v4 == NULL) goto continue_b4;
        if ((uint32_t)VCALL(v4, 1)(v4)   == 6) {
            *(uint32_u *)a1 = v2;
            return *(ptr_u *)(a2->f0x8_64 + v3);
        }
    continue_b4:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return sub_1447e8990(a1, a2, a3);
}

struct class_14667d8a0 *sub_1447e8990(void *a1, struct s_1447e8990_1 *a2, struct s_1447e8990_2 *a3)
{
    int32_t v1;
    void *v2, *v4, *v8, *v11, *v15;
    uint64_t v3, v7, v12, v14, v18;
    struct class_14667d8a0 *v5;
    uint32_t v6, v9, v10, v13, v16, v17;

    v1 = a2->f0x4_32;
    if (v1 >= 1) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + (v3 << 3);
            if (*(uint64_u *)v4 != 0) goto continue_1447e89bc;
            *(uint32_u *)a1 = v3;
            v5 = (struct class_14667d8a0 *)sub_144f97130(104);
            if (v5 != NULL) {
                v5->f0x8_64 = 0;
                v5->f0x10_32 = 0;
                *(v256_u *)(((char *)((void *)v5)) + 56) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 24) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 72) = v256(0, 0, 0, 0);
                v5->vt = ((struct class_14667d8a0_vtbl *)((void *)&g_14667d8a0));
            }
            *(ptr_u *)v4 = v5;
            goto L_b19;
        continue_1447e89bc:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    *(uint32_u *)a1 = v1;
    v5 = (struct class_14667d8a0 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v5->f0x10_32 = 0;
        *(v256_u *)(((char *)((void *)v5)) + 56) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 24) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 72) = v256(0, 0, 0, 0);
        v5->vt = ((struct class_14667d8a0_vtbl *)((void *)&g_14667d8a0));
    }
    v6 = a2->f0x4_32;
    if (v6 != a2->f0x0_32) {
        v7 = v6;
        v8 = (void *)a2->f0x8_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        v10 = a2->f0x4_32;
        if (v10 != 0) {
            v11 = (void *)a2->f0x8_64;
            if (v10 != 1) {
                memcpy(v8, v11, (uint64_t)v10 << 3);
            } else {
                *(uint64_u *)v8 = *(uint64_u *)v11;
            }
        }
        v12 = a2->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x8_64 = (uint64_t)v8;
        a2->f0x0_32 = v9;
        v7 = a2->f0x4_32;
    }
    a2->f0x4_32 = v7 + 1;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
L_b19:
    v13 = a3->f0x4_32;
    if (v13 != a3->f0x0_32) {
        v14 = v13;
        v15 = (void *)a3->f0x8_64;
    } else {
        v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
        v17 = a3->f0x4_32;
        if (v17 != 0) {
            memcpy(v15, ((void *)(a3->f0x8_64)), (uint64_t)v17 << 3);
        }
        v18 = a3->f0x8_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a3->f0x8_64 = (uint64_t)v15;
        a3->f0x0_32 = v16;
        v14 = a3->f0x4_32;
    }
    a3->f0x4_32 = v14 + 1;
    *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v5;
    return v5;
}
