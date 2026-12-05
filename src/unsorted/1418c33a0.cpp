#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418c33a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140047dc0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400668b0.h"
#include "unsorted/140073030.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400efff0.h"
#include "unsorted/140154640.h"
#include "unsorted/140188d30.h"
#include "unsorted/140198500.h"
#include "unsorted/1401f1940.h"
#include "unsorted/1402254e0.h"
#include "unsorted/1403d91c0.h"
#include "unsorted/1405e5f00.h"
#include "unsorted/14082f130.h"
#include "unsorted/14095e9b0.h"
#include "unsorted/140a0e540.h"
#include "unsorted/140adf130.h"
#include "unsorted/140bc6420.h"
#include "unsorted/1410161a0.h"
#include "unsorted/141063c80.h"
#include "unsorted/14139aee0.h"
#include "unsorted/1413fe010.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/1447ac370.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e3f020.h"
#include "unsorted/144e74b90.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145310cd0.h"
#include "unsorted/14535f0e0.h"
#include "unsorted/1453cc2b0.h"
#include "unsorted/1455ad700.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145eb4d90.h"

void sub_1418c33a0(struct s_1418c33a0_0 *a1)
{
    struct class_1461fa6d0 *v1;
    struct s_1418c33a0_32 *v2;
    void *v3, *v5, *v9, *v18;
    uint128_t v4;
    uint32_t v6, v12;
    uint8_t v7, v15, v16, v19, v20, v21, v22, v23, v24, v25, v28;
    struct s_1418c33a0_35 *v8;
    struct s_1418c33a0_36 *v10;
    uint64_t v11, v17, v29;
    struct s_1418c33a0_40 *v13;
    struct s_1418c33a0_41 *v14;
    struct s_1418c33a0_42 *v26;
    int32_t v27;

    v1 = (struct class_1461fa6d0 *)sub_144f97130(72);
    if (v1 == NULL) {
        v2 = (struct s_1418c33a0_32 *)a1->f0x1fe8_64;
        if (v2 == NULL) goto L_b4;
        v3 = ((char *)((void *)a1)) + 8168;
    } else {
        v4 = sub_1418c3610(((struct s_1418c3610_0 *)(a1->f0x1ff8_64)));
        ((struct class_1461fa6d0 *)(v1))->ctor(((struct s_1400016d0_33 *)(sub_145310cd0(a1->f0x8_64))), ((struct s_140001550_33 *)(((char *)((void *)a1)) + 16)), v4);
        v2 = (struct s_1418c33a0_32 *)a1->f0x1fe8_64;
        if ((void *)v2 == v1) goto L_b4;
        v1->f0x8_32 = v1->f0x8_32 + 1;
        if (v2 == NULL) {
            v5 = ((char *)((void *)a1)) + 8168;
            *(ptr_u *)v5 = v1;
            goto L_b4;
        }
        v3 = ((char *)((void *)a1)) + 8168;
    }
    v6 = v2->f0x8_32;
    v2->f0x8_32 = v6 - 1;
    if (v6 != 1) {
        *(ptr_u *)v3 = v1;
    } else {
        VCALL(v2, 0)(v2, 1);
        *(ptr_u *)v3 = v1;
    }
L_b4:
    sub_1410197f0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 568))), a1);
    v7 = a1->f0x205a_8;
    a1->f0x205a_8 = v7 & 0xf7;
    a1->f0x2059_8 = 1;
    if ((v7 & 0x10) != 0) {
        sub_140154900(((uint64_t)(sub_145310cd0(a1->f0x8_64))));
        a1->f0x205a_8 = a1->f0x205a_8 & 0xef;
    }
    v8 = (struct s_1418c33a0_35 *)a1->f0x1f08_64;
    if (v8 != NULL) {
        v9 = (void *)v8->f0x348_64;
        if (v9 != NULL) {
            v10 = (struct s_1418c33a0_36 *)VCALL(v9, 11)(v9);
            if (v10 != NULL) {
                v11 = ((uint64_t)(sub_144f3a1d0(v10->f0x9c_32)));
                if (v11 != 0) {
                    sub_14082f130(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1848))), ((void *)(v11)));
                }
            }
        }
    }
    v12 = *(uint32_u *)(((char *)(sub_145310cd0(a1->f0x8_64))) + 156);
    v13 = (struct s_1418c33a0_40 *)sub_1405e5f00(v12);
    if (v13 == NULL) {
        return;
    }
    v14 = (struct s_1418c33a0_41 *)v13->f0x30_64;
    if (v14 == NULL) {
        return;
    }
    v15 = *(uint8_t *)&g_14abbe8d0;
    v16 = v15;
    if (v14->f0x408_32 == *(uint32_u *)&g_14abbef44) {
        v17 = (uint64_t)((uint32_t)v15 << 1) * 3;
        v18 = ((char *)((void *)v14)) + v17;
        v19 = *(uint8_t *)(((char *)(v18)) + 24);
        if (v19 == 30) {
            v20 = *(uint8_t *)(((char *)(v18)) + 25);
            if (v20 != 30) {
                v21 = v20;
            } else {
                v22 = *(uint8_t *)(((char *)(v18)) + 26);
                if (v22 != 30) {
                    v21 = v22;
                } else {
                    v23 = *(uint8_t *)(((char *)(v18)) + 27);
                    if (v23 != 30) {
                        v21 = v23;
                    } else {
                        v24 = *(uint8_t *)(((char *)(v18)) + 28);
                        if (v24 != 30) {
                            v21 = v24;
                        } else {
                            v25 = *(uint8_t *)(((char *)(v18)) + 29);
                            if (v25 == 30) goto L_b17;
                            v21 = v25;
                        }
                    }
                }
            }
        } else {
            v21 = v19;
        }
        v26 = ((struct s_1400d0610_34 *)(*(ptr_u *)(((char *)((void *)v14)) + ((uint64_t)v21 << 3) + 160)));
        if (v26 != NULL) {
            v26->f0xe8_8 = 1;
            sub_141063c80(((struct class_14651e490 *)(v13)), 1, 1);
            v16 = *(uint8_t *)&g_14abbe8d0;
        }
    }
L_b17:
    v27 = 0xff000000;
    do {
        v28 = *(uint8_t *)(((char *)((void *)v14)) + (int32_t)((v27 >> 24) + (uint32_t)((uint64_t)((uint32_t)v16 << 1) * 3 + 1)) + 24);
        v27 = v27 + 16777216;
    } while (v28 == 30);
    v29 = *(uint64_u *)(((char *)((void *)v14)) + ((uint64_t)v28 << 3) + 160) + 226;
    *(uint16_u *)v29 = *(uint16_u *)v29 | 1;
    return;
}

float sub_1418c3610(struct s_1418c3610_0 *a1)
{
    if (a1 == NULL) {
        return 25.0f;
    }
    return *(float_u *)(a1->f0x10_64 + 48);
}

struct class_1461fa6d0 *class_1461fa6d0::ctor(struct s_1400016d0_33 *a2, struct s_140001550_33 *a3, float a4)
{
    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)this))->ctor_2();
    this->vt = ((struct class_1461fa6d0_vtbl *)((void *)&g_1461fa6d0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = as_u32(a4);
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_16 = 0;
    this->f0x42_8 = 0;
    sub_1418c36b0(this, a2, a3);
    return this;
}

void sub_1418c36b0(struct s_1418c36b0_0 *a1, struct s_1418c36b0_1 *a2, struct s_1418c36b0_2 *a3)
{
    struct s_1418c36b0_33 *v1;
    struct s_1418c36b0_34 *v2;
    uint64_t v3, v5, v7, v11, v16, v19, v21, v23, v24, v27, v31, v32, v34, v37, v41, v44, v47, v52, v82,
        v83, v109, v111, v116, v148, v149, v150, v151, v152, v153, v154, v155, v156, v158, v160, v164,
        v168, v170, v173, v174, v176, v177, v178, v179, v185, v188, v196, v200, v222, v226, v229;
    uint32_t v4, v6, v9, v13, v14, v15, v17, v29, v30, v40, v51, v53, v58, v59, v62, v65, v66, v67, v72,
        v73, v75, v76, v77, v78, v79, v80, v81, v85, v86, v88, v89, v92, v93, v96, v97, v98, v99, v101,
        v102, v103, v104, v105, v112, v113, v115, v119, v120, v122, v123, v124, v125, v128, v129, v130,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v161,
        v163, v167, v171, v172, v180, v181, v182, v184, v186, v189, v195, v199, v220, v221;
    void *v8, *v10, *v18, *v22, *v25, *v36, *v38, *v39, *v45, *v46, *v49, *v54, *v56, *v60, *v63, *v84,
        *v90, *v94, *v107, *v118, *v126, *v131, *v157, *v159, *v162, *v165, *v169, *v187, *v198, *v201,
        *v202, *v203, *v204, *v205, *v206, *v207, *v208, *v209, *v210, *v211, *v212, *v213, *v214, *v215,
        *v216;
    struct s_1418c36b0_68 *v12;
    struct s_1418c36b0_69 *v20;
    v256_t v26;
    struct s_1418c36b0_72 *v28;
    struct s_1418c36b0_35 *v33;
    struct s_1418c36b0_36 *v35;
    struct s_1418c36b0_37 *v42;
    struct s_1418c36b0_39 *v43;
    bool v48, v127, v183, v192;
    uint8_t v50, v114;
    struct s_1418c36b0_41 *v55;
    struct s_1418c36b0_48 *v57;
    struct s_1418c36b0_42 *v61;
    struct s_1418c36b0_43 *v64;
    struct s_1418c36b0_44 *v68;
    struct s_1418c36b0_45 *v69;
    struct s_1418c36b0_46 *v70;
    struct s_1418c36b0_47 *v71;
    struct s_1453cc2b0_0 *v74;
    struct s_1418c36b0_49 *v87;
    uint128_t v91, v95, v117, v121, v132, v166;
    struct s_140047dc0_0 *v100;
    struct s_1418c36b0_51 *v106;
    uint16_t v108, v110, v225, v227;
    struct s_1455ad700_0 *v175;
    struct s_1418c36b0_53 *v190;
    struct s_1418c36b0_54 *v191;
    struct s_1418c36b0_55 *v193;
    struct s_1418c36b0_56 *v194;
    struct s_1418c36b0_57 *v197;
    struct s_1418c36b0_58 *v217;
    struct s_1418c36b0_59 *v218;
    struct s_1418c36b0_60 *v219;
    struct s_1418c36b0_62 *v223;
    struct s_1418c36b0_63 *v224;
    struct s_1418c36b0_65 *v228;
    uint8_t local_2718[80];
    uint8_t local_26c8[56];
    uint64_t local_2690;
    uint8_t local_2688[24];
    uint8_t local_2670[120];
    uint8_t local_25f8[120];
    uint32_t local_2578;
    uint8_t local_2488[24];
    uint8_t local_2468[9088];

    __chkstk();
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1418c36b0_33 *)sub_144e34680(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1418c36b0_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = ((uint64_t)(sub_140bc6420(v2)));
        }
        a1->f0x20_64 = v3;
    }
    v4 = a3->f0x4_32;
    if (v4 != 0) {
        v5 = a1->f0x30_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v6 = v4 + 31;
        a1->f0x30_64 = 0;
        a1->f0x3a_16 = v4;
        a1->f0x38_16 = (uint16_t)(v6 >> 5);
        if ((v6 & 0x1fffe0) != 0) {
            v7 = (uint32_t)(uint16_t)(v6 >> 5) << 2;
            v8 = (void *)sub_144f97130(v7);
            a1->f0x30_64 = (uint64_t)v8;
            if ((uint16_t)v4 != 0) {
                memset(v8, 0, v7);
            }
        }
        v9 = a1->f0x14_32;
        *(ptr_u *)&local_2718[64] = a1;
        *(ptr_u *)&local_26c8[8] = a2;
        if (v9 >= v4) {
            if (v9 > v4) {
                v10 = *(ptr_u *)(*(uint64_u *)&local_2718[64] + 24);
                v11 = (uint64_t)v4 * 112;
                do {
                    v12 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v10)) + v11 + 56)));
                    if (v12 == NULL) goto continue_b282;
                    v13 = v12->f0x8_32;
                    v12->f0x8_32 = v13 - 1;
                    if (v13 != 1) goto continue_b282;
                    VCALL(v12, 1)(v12);
                    v14 = v12->f0xc_32;
                    v12->f0xc_32 = v14 - 1;
                    if (v14 == 1) {
                        VCALL(v12, 2)(v12);
                    }
                continue_b282:
                    v11 = v11 + 112;
                } while ((uint64_t)v9 * 112 != v11);
            }
        } else {
            if (a1->f0x10_32 >= v4) {
                v15 = v9;
                v16 = a1->f0x18_64;
            } else {
                v16 = sub_144d9c140(8, (uint64_t)v4 * 112);
                v17 = a1->f0x14_32;
                if (v17 != 0) {
                    v18 = (void *)a1->f0x18_64;
                    v19 = (uint64_t)v17 * 112;
                    v20 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    *(ptr_u *)&local_26c8[24] = v18;
                    v21 = 0;
                    do {
                        v22 = (void *)(v16 + v21);
                        if (v22 == NULL) goto continue_b295;
                        v23 = (uint64_t)v18 + 64 + v21;
                        *(uint16_u *)(((char *)(v22)) + 32) = *(uint16_u *)(v23 - 32);
                        *(v256_u *)v22 = *(v256_u *)(v23 - 64);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v24 = v20->f0x1448_64;
                        if (v24 == 0) {
                            *(uint32_u *)(((char *)(v22)) + 36) = 0;
                        }
                        *(uint32_u *)(((char *)(v22)) + 36) = *(uint32_u *)(v23 - 28);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v24 = v20->f0x1448_64;
                        }
                        if (v24 == 0) {
                            *(uint32_u *)(((char *)(v22)) + 40) = 0;
                        }
                        *(uint32_u *)(((char *)(v22)) + 40) = *(uint32_u *)(v23 - 24);
                        v25 = (void *)(v23 - 16);
                        *(uint128_u *)(((char *)(v22)) + 48) = *(uint128_u *)v25;
                        *(uint128_u *)v25 = 0;
                        v26 = *(v256_u *)v23;
                        *(v256_u *)(((char *)(v22)) + 76) = *(v256_u *)(v23 + 12);
                        *(v256_u *)(((char *)(v22)) + 64) = v26;
                    continue_b295:
                        v21 = v21 + 112;
                    } while (v19 != v21);
                    v27 = 0;
                    do {
                        v28 = ((struct s_140003fc0_36 *)(*(ptr_u *)(*(uint64_u *)&local_26c8[24] + v27 + 56)));
                        if (v28 == NULL) goto continue_b301;
                        v29 = v28->f0x8_32;
                        v28->f0x8_32 = v29 - 1;
                        if (v29 != 1) goto continue_b301;
                        VCALL(v28, 1)(v28);
                        v30 = v28->f0xc_32;
                        v28->f0xc_32 = v30 - 1;
                        if (v30 == 1) {
                            VCALL(v28, 2)(v28);
                        }
                    continue_b301:
                        a1 = ((struct class_1461fa6d0 *)(*(ptr_u *)&local_2718[64]));
                        v27 = v27 + 112;
                    } while (v19 != v27);
                }
                v31 = a1->f0x18_64;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                a1->f0x18_64 = v16;
                a1->f0x10_32 = v4;
                v15 = a1->f0x14_32;
            }
            if (v15 != v4) {
                v32 = (uint64_t)v15 * 112;
                v33 = (struct s_1418c36b0_35 *)(v16 + v32);
                v34 = (uint64_t)v4 * 112 - v32;
                do {
                    if (v33 != NULL) {
                        v33->f0x0_64 = 0x3fffff003fffff;
                        v33->f0x8_64 = 0;
                        v33->f0x10_32 = 0;
                        v33->f0x16_8 = 255;
                        v33->f0x24_64 = 0;
                        v33->f0x1e_32 = 0;
                        v33->f0x17_64 = 0;
                        *(v256_u *)(((char *)((void *)v33)) + 48) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)((void *)v33)) + 72) = v256(0, 0, 0, 0);
                        v33->f0x68_32 = 0x3fffff;
                    }
                    v33 = ((struct s_1418c36b0_35 *)(((char *)((void *)v33)) + 112));
                    v34 = v34 - 112;
                } while (v34 != 0);
            }
        }
        v35 = ((struct s_140050480_35 *)(*(ptr_u *)&local_2718[64]));
        v36 = ((char *)((void *)a3)) + 8;
        *(uint32_u *)&local_2718[60] = 0xffffffff;
        *(ptr_u *)&local_26c8[32] = v36;
        v35->f0x14_32 = v4;
        *(uint64_u *)&local_2688[16] = 30;
        v37 = 0;
        do {
            v38 = ((char *)(v36)) + ((v37 << 8) + (v37 << 3));
            v39 = ((char *)(v38)) + 240;
            if ((*(uint8_t *)v39 & 1) != 0) goto continue_b102;
            v40 = *(uint32_u *)&local_2718[60];
            v41 = *(uint64_u *)(((char *)(v38)) + 16);
            local_2578 = 0x3fffff;
            v42 = ((struct s_1418c36b0_37 *)(*(ptr_u *)v38));
            *(uint32_u *)&local_2718[60] = v40 == -1 ? (uint32_t)v37 : v40;
            sub_140198500(*(uint64_u *)(v42->f0x10_64 + 16), &local_2690);
            v43 = (struct s_1418c36b0_39 *)sub_1400bf810(local_2690, &local_2578, 0);
            if (v43 != NULL) {
                v44 = v37 * 112;
                v45 = (void *)(*(uint64_u *)(*(uint64_u *)&local_2718[64] + 24) + v44);
                *(uint64_u *)(((char *)(v45)) + 8) = v41;
                *(uint32_u *)(((char *)(v45)) + 104) = local_2578;
                v46 = ((char *)(v45)) + 16;
                *(uint32_u *)v46 = *(uint32_u *)(*(uint64_u *)v38 + 32);
                *(uint8_t *)(((char *)(v45)) + 32) = (*(uint8_t *)v39 >> 1) & 1;
                *(uint64_u *)(((char *)(v45)) + 64) = *(uint64_u *)(((char *)(v38)) + 56);
                *(uint64_u *)(((char *)(v45)) + 72) = *(uint64_u *)(((char *)(v38)) + 64);
                *(uint64_u *)(((char *)(v45)) + 80) = *(uint64_u *)(((char *)(v38)) + 40);
                v47 = *(uint64_u *)(((char *)(v38)) + 48);
                *(uint64_u *)(((char *)(v45)) + 88) = v47;
                v48 = v2 == NULL;
                if (!v48) {
                    v49 = *(ptr_u *)(((char *)(v38)) + 8);
                    if (v49 != NULL) {
                        v50 = (uint8_t)VCALL(v49, 7)(v49, v44, v47);
                        *(uint8_t *)(((char *)(v45)) + 23) = v50;
                        *(uint32_u *)(((char *)(v45)) + 4) = 0x3fffff;
                        v51 = v2->f0xc_32;
                        if (v51 == 0) {
                            if (v50 == 0) {
                                v52 = 0xffffffff;
                                goto L_b71;
                            }
                            v52 = 0xffffffff;
                        } else {
                            v53 = *(uint32_u *)v46;
                            v54 = (void *)v2->f0x10_64;
                            v52 = 0;
                            for (;;) {
                                v55 = ((struct s_140189430_33 *)(*(ptr_u *)(((char *)(v54)) + (v52 << 3))));
                                if (v55 != NULL && v55->f0x88_64 == v41 && v55->f0x84_32 == v53) break;
                                v52 = v52 + 1;
                                if (v51 == v52) {
                                    v52 = 0xffffffff;
                                    break;
                                }
                            }
                            if (v50 == 0) {
                                if (v51 <= (uint32_t)v52) goto L_b71;
                                v56 = *(ptr_u *)(((char *)(v54)) + ((uint64_t)(uint32_t)v52 << 3));
                                if (v56 == NULL || *(uint8_t *)(((char *)(v56)) + 150) != 0) goto L_b71;
                                if ((*(uint8_t *)(((char *)(v56)) + 46) & 1) != 0 || *(uint8_t *)(((char *)(v56)) + 45) < 240 || (*(uint8_t *)(((char *)(v56)) + 44) & 0xf) != 4) {
                                    if ((*(uint8_t *)(((char *)(v56)) + 78) & 1) != 0 || *(uint8_t *)(((char *)(v56)) + 77) < 240 || (*(uint8_t *)(((char *)(v56)) + 76) & 0xf) != 4) {
                                        if ((*(uint8_t *)(((char *)(v56)) + 110) & 1) != 0 || *(uint8_t *)(((char *)(v56)) + 109) < 240 || (*(uint8_t *)(((char *)(v56)) + 108) & 0xf) != 4) goto L_b71;
                                        v57 = ((struct s_140003730_35 *)(((char *)(v56)) + 80));
                                    } else {
                                        v57 = ((struct s_140003730_35 *)(((char *)(v56)) + 48));
                                    }
                                } else {
                                    v57 = ((struct s_140003730_35 *)(((char *)(v56)) + 16));
                                }
                                v58 = v57->f0x18_32;
                                *(uint32_u *)v45 = v58;
                                if ((~v58 & 0x3fffff) == 0) goto L_b72;
                                v59 = v58;
                                goto L_b89;
                            }
                            if (v51 > (uint32_t)v52) {
                                v60 = *(ptr_u *)(((char *)(v54)) + ((uint64_t)(uint32_t)v52 << 3));
                                if (v60 != NULL && *(uint8_t *)(((char *)(v60)) + 150) == 1) {
                                    if ((*(uint8_t *)(((char *)(v60)) + 46) & 1) != 0 || *(uint8_t *)(((char *)(v60)) + 45) < 240 || (*(uint8_t *)(((char *)(v60)) + 44) & 0xf) != 4) {
                                        if ((*(uint8_t *)(((char *)(v60)) + 78) & 1) != 0 || *(uint8_t *)(((char *)(v60)) + 77) < 240 || (*(uint8_t *)(((char *)(v60)) + 76) & 0xf) != 4) {
                                            if ((*(uint8_t *)(((char *)(v60)) + 110) & 1) != 0 || *(uint8_t *)(((char *)(v60)) + 109) < 240 || (*(uint8_t *)(((char *)(v60)) + 108) & 0xf) != 4) goto L_b52;
                                            v61 = ((struct s_140003730_35 *)(((char *)(v60)) + 80));
                                        } else {
                                            v61 = ((struct s_140003730_35 *)(((char *)(v60)) + 48));
                                        }
                                    } else {
                                        v61 = ((struct s_140003730_35 *)(((char *)(v60)) + 16));
                                    }
                                    v62 = v61->f0x18_32;
                                    *(uint32_u *)v45 = v62;
                                    if ((~v62 & 0x3fffff) == 0) goto L_b53;
                                    v59 = v62;
                                    goto L_b89;
                                }
                            }
                        }
                    L_b52:
                        *(uint32_u *)v45 = 0x3fffff;
                    L_b53:
                        if (v2->f0xc_32 <= (uint32_t)v52) {
                            v59 = 0x3fffff;
                        } else {
                            v63 = *(ptr_u *)(v2->f0x10_64 + ((uint64_t)(uint32_t)v52 << 3));
                            if (v63 == NULL) {
                                v59 = 0x3fffff;
                                goto L_b88;
                            }
                            if (*(uint8_t *)(((char *)(v63)) + 150) == 1) {
                                v59 = 0x3fffff;
                            } else {
                                v59 = 0x3fffff;
                                goto L_b88;
                            L_b71:
                                *(uint32_u *)v45 = 0x3fffff;
                            L_b72:
                                if (v2->f0xc_32 <= (uint32_t)v52) {
                                    v59 = 0x3fffff;
                                    goto L_b88;
                                }
                                v63 = *(ptr_u *)(v2->f0x10_64 + ((uint64_t)(uint32_t)v52 << 3));
                                if (v63 == NULL || *(uint8_t *)(((char *)(v63)) + 150) != 0) {
                                    v59 = 0x3fffff;
                                    goto L_b88;
                                }
                                v59 = 0x3fffff;
                            }
                            if ((*(uint8_t *)(((char *)(v63)) + 46) & 1) != 0 || *(uint8_t *)(((char *)(v63)) + 45) < 240 || (*(uint8_t *)(((char *)(v63)) + 44) & 0xf) != 3) {
                                if ((*(uint8_t *)(((char *)(v63)) + 78) & 1) != 0 || *(uint8_t *)(((char *)(v63)) + 77) < 240 || (*(uint8_t *)(((char *)(v63)) + 76) & 0xf) != 3) {
                                    if ((*(uint8_t *)(((char *)(v63)) + 110) & 1) != 0 || *(uint8_t *)(((char *)(v63)) + 109) < 240 || (*(uint8_t *)(((char *)(v63)) + 108) & 0xf) != 3) goto L_b88;
                                    v64 = ((struct s_140003730_35 *)(((char *)(v63)) + 80));
                                } else {
                                    v64 = ((struct s_140003730_35 *)(((char *)(v63)) + 48));
                                }
                            } else {
                                v64 = ((struct s_140003730_35 *)(((char *)(v63)) + 16));
                            }
                            v59 = v64->f0x18_32;
                        }
                    L_b88:
                        *(uint32_u *)v45 = v59;
                        goto L_b89;
                    }
                }
                v65 = (uint32_t)v43->f0x84_8 & 7;
                if (v65 == 1) {
                    v66 = v43->f0x58_32;
                    *(uint32_u *)v45 = v66;
                    *(uint8_t *)(((char *)(v45)) + 23) = 1;
                    v59 = v66;
                } else if (v65 != 2) {
                    v59 = *(uint32_u *)v45;
                } else {
                    v67 = v43->f0x58_32;
                    *(uint32_u *)v45 = v67;
                    *(uint8_t *)(((char *)(v45)) + 23) = 0;
                    v59 = v67;
                }
            L_b89:
                if ((~v59 & 0x3fffff) != 0) {
                    v68 = ((struct s_14003eee0_32 *)(*(ptr_u *)&local_2718[64]));
                    v69 = (struct s_1418c36b0_45 *)sub_144e3f020(v68->f0x14_32, ((void *)(v68->f0x18_64)), (uint32_t)v37);
                    if (v69 != NULL) {
                        v70 = (struct s_1418c36b0_46 *)v69->f0x18_64;
                        if (v70 != NULL && v70->f0x6c_16 != 0) {
                            sub_140a0e540(a3, local_2488, (uint32_t)v37);
                            v71 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v45)) + 56)));
                            if (v71 != NULL) {
                                v72 = v71->f0x8_32;
                                v71->f0x8_32 = v72 - 1;
                                if (v72 == 1) {
                                    VCALL(v71, 1)(v71, local_2488);
                                    v73 = v71->f0xc_32;
                                    v71->f0xc_32 = v73 - 1;
                                    if (v73 == 1) {
                                        VCALL(v71, 2)(v71);
                                    }
                                }
                            }
                            v74 = ((struct s_1427bf3c0_32 *)(*(ptr_u *)local_2488));
                            *(uint128_u *)(((char *)(v45)) + 48) = *(uint128_t *)local_2488;
                            if (v74 != NULL) {
                                v69->f0x9e_8 = v69->f0x9e_8 | 1;
                                if (!v48) {
                                    sub_1453cc2b0(v74, sub_140bc6420(v2));
                                }
                            }
                            v75 = *(uint32_u *)&local_2688[20];
                            *(uint32_u *)&local_2688[20] = v75 + 1;
                            *(uint32_u *)(local_2718 + ((uint64_t)v75 << 2) + 168) = v37;
                            goto L_b101;
                        }
                    }
                    sub_145eb4d90(((struct s_145eb4d90_0 *)(v45)));
                }
            }
        L_b101:
            v36 = *(ptr_u *)&local_26c8[32];
        continue_b102:
            v37 = v37 + 1;
        } while (v37 != v4);
        v76 = *(uint32_u *)&local_2688[20];
        a1 = ((struct class_1461fa6d0 *)(*(ptr_u *)&local_2718[64]));
        a1->f0x42_8 = v76 > 1;
        *(v256_u *)&local_25f8[88] = v256(0, 0, 0, 0);
        *(ptr_u *)&local_2488[16] = local_2468;
        *(uint64_u *)local_2488 = 64;
        *(v256_u *)&local_25f8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_25f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_25f8 = v256(0, 0, 0, 0);
        v77 = *(uint32_u *)&local_2688[20];
        *(uint64_u *)local_2468 = 0x8080808080808080;
        *(uint64_u *)&local_2468[8] = 0x8080808080808080;
        *(uint64_u *)&local_2468[144] = 0x8080808080808080;
        *(uint64_u *)&local_2468[152] = 0x8080808080808080;
        *(uint64_u *)&local_2468[288] = 0x8080808080808080;
        *(uint64_u *)&local_2468[296] = 0x8080808080808080;
        *(uint64_u *)&local_2468[432] = 0x8080808080808080;
        *(uint64_u *)&local_2468[440] = 0x8080808080808080;
        *(uint64_u *)&local_2468[576] = 0x8080808080808080;
        *(uint64_u *)&local_2468[584] = 0x8080808080808080;
        *(uint64_u *)&local_2468[720] = 0x8080808080808080;
        *(uint64_u *)&local_2468[728] = 0x8080808080808080;
        *(uint64_u *)&local_2468[864] = 0x8080808080808080;
        *(uint64_u *)&local_2468[872] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1008] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1016] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1152] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1160] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1296] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1304] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1440] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1448] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1584] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1592] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1728] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1736] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1872] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1880] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2016] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2024] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2160] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2168] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2304] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2312] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2448] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2456] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2592] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2600] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2736] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2744] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2880] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2888] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3024] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3032] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3168] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3176] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3312] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3320] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3456] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3464] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3600] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3608] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3744] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3752] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3888] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3896] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4032] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4040] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4176] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4184] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4320] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4328] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4464] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4472] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4608] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4616] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4752] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4760] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4896] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4904] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5040] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5048] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5184] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5192] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5328] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5336] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5472] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5480] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5616] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5624] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5760] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5768] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5904] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5912] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6048] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6056] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6192] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6200] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6336] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6344] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6480] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6488] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6624] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6632] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6768] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6776] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6912] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6920] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7056] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7064] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7200] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7208] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7344] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7352] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7488] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7496] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7632] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7640] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7776] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7784] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7920] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7928] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8064] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8072] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8208] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8216] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8352] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8360] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8496] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8504] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8640] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8648] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8784] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8792] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8928] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8936] = 0x8080808080808080;
        *(uint64_u *)&local_2468[9072] = 0x8080808080808080;
        *(uint64_u *)&local_2468[9080] = 0x8080808080808080;
        if (v77 == 0) {
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_26c8[8]));
            *(uint32_u *)&local_2718[56] = 0;
            v78 = v76;
        } else {
            v79 = *(uint32_u *)&local_2718[60];
            *(uint32_u *)&local_26c8[4] = v76;
            *(uint32_u *)&local_2718[56] = 0;
            *(uint32_u *)&local_2718[76] = 0;
            v80 = 0;
            v81 = v76;
            v82 = v77;
            do {
                v83 = v80;
                *(uint32_u *)&local_2718[52] = v80;
                v84 = (void *)a1->f0x18_64;
                v85 = a1->f0x14_32;
                v86 = *(uint32_u *)(local_2718 + (v83 << 2) + 168);
                *(uint64_u *)&local_26c8[40] = v83;
                v87 = (struct s_1418c36b0_49 *)sub_144e3f020(v85, v84, v86);
                *(ptr_u *)&local_26c8[48] = v87;
                *(uint64_u *)&local_26c8[24] = v87->f0x18_64;
                sub_140019da0(*(uint32_u *)(((char *)(v36)) + (((uint64_t)v86 << 8) + ((uint64_t)v86 << 3)) + 28), local_26c8);
                if (v86 != v79) {
                    v88 = *(uint32_u *)local_2488;
                    if (v88 == 0) goto L_b126;
                    *(uint32_u *)&local_2718[48] = v81;
                    v89 = *(uint32_u *)local_26c8;
                    v90 = *(ptr_u *)&local_2488[16];
                    v91 = (uint8_t)v89 & 0x7f;
                    v92 = v89 >> 7;
                    for (;;) {
                        v93 = v92 & (v88 - 1);
                        v94 = ((char *)(v90)) + (uint64_t)v93 * 144;
                        v95 = *(uint128_t *)v94;
                        v96 = movemask8x16(v_eq8x16(v95, v_shuffle8x16(v91, v91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v96 != 0) {
                            v97 = (uint16_t)v96;
                            do {
                                v98 = ctz32(v97);
                                if (*(uint32_u *)(((char *)(v94)) + ((uint64_t)v98 << 3) + 16) != v89) goto continue_1418c4051;
                                v99 = (v93 << 4) | v98;
                                if (v99 == -1) goto L_b117;
                                v100 = ((struct s_14002cb00_35 *)(*(ptr_u *)(local_2718 + ((int64_t)*(int32_u *)(((char *)(v90)) + (uint64_t)(v99 >> 4) * 144 + ((uint64_t)(v98 & 0xf) << 3) + 20) << 3) + 416)));
                                *(ptr_u *)&local_26c8[16] = v100;
                                if ((uint8_t)sub_140047dc0(v100, v89, local_2688) == 0) goto L_b117;
                                v101 = *(uint32_u *)&local_2718[56];
                                if (*(uint64_u *)(*(uint64_u *)&local_26c8[16] + 40) == 0 || v101 > 29) goto L_b117;
                                v102 = v101;
                                v103 = v89;
                                goto break_b131;
                            continue_1418c4051:
                                v104 = (v97 - 1) & v97;
                                v97 = v104;
                            } while (v97 != 0);
                        }
                        if (movemask8x16(v_select8x16(v95, v_neg8x16(v95), v95) & v_ne8x16(v95, 0)) != 0) goto L_b117;
                        v92 = v93 + 1;
                    }
                } else {
                    v105 = *(uint32_u *)&local_2718[56];
                    *(uint32_u *)&local_2718[48] = v81;
                    if (v105 >= 30) goto L_b117;
                    v102 = v105;
                    v103 = 0;
                }
            break_b131:
                v106 = ((struct s_1401f1940_35 *)(*(ptr_u *)&local_26c8[24]));
                v107 = ((char *)(v84)) + (uint64_t)v86 * 112;
                v108 = *(uint32_u *)&local_2718[76];
                *(uint8_t *)(((char *)(v107)) + 22) = v102;
                *(uint16_u *)(((char *)(v107)) + 20) = v108;
                v109 = v102;
                v110 = v106->f0x6c_16;
                *(uint32_u *)(local_2718 + (v109 << 2) + 288) = v103;
                *(ptr_u *)(local_2718 + (v109 << 3) + 416) = v106;
                *(uint64_u *)&local_26c8[16] = v110;
                if (v110 != 0) {
                    v111 = 0;
                    do {
                        v112 = *(uint32_u *)local_2488;
                        v113 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_26c8[24] + 40) + v111 * 80 + 28);
                        v114 = (uint8_t)v113 & 0x7f;
                        v115 = v113 >> 7;
                        if (v112 == 0) {
                            v116 = v112;
                            v117 = v_shuffle8x16((uint128_t)v114, (uint128_t)v114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        } else {
                            v118 = *(ptr_u *)&local_2488[16];
                            v117 = v_shuffle8x16((uint128_t)v114, (uint128_t)v114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            v119 = v115;
                            for (;;) {
                                v120 = v119 & (v112 - 1);
                                v106 = ((struct s_1401f1940_35 *)(((char *)(v118)) + (uint64_t)v120 * 144));
                                v121 = *(uint128_t *)v106;
                                v122 = movemask8x16(v_eq8x16(v121, v117));
                                if (v122 != 0) {
                                    v123 = (uint16_t)v122;
                                    do {
                                        v124 = ctz32(v123);
                                        if (*(uint32_u *)(((char *)((void *)v106)) + ((uint64_t)v124 << 3) + 16) != v113) goto continue_1418c4198;
                                        if ((v124 | (v120 << 4)) != -1) goto continue_b181;
                                        v116 = v112;
                                        goto break_b142;
                                    continue_1418c4198:
                                        v125 = (v123 - 1) & v123;
                                        v123 = v125;
                                    } while (v123 != 0);
                                }
                                if (movemask8x16(v_select8x16(v121, v_neg8x16(v121), v121) & v_ne8x16(v121, 0)) != 0) {
                                    v116 = v112;
                                    break;
                                }
                                v119 = v120 + 1;
                            }
                        }
                        for (;;) {
                        break_b142:
                            v126 = *(ptr_u *)&local_2488[16];
                            v127 = (uint32_t)v116 == 0;
                            if (v127) {
                                v128 = 0;
                            } else {
                                v129 = v116 - 1;
                                v130 = v129 & v115;
                                for (;;) {
                                    v131 = ((char *)(v126)) + (uint64_t)v130 * 144;
                                    v132 = *(uint128_t *)v131;
                                    v133 = movemask8x16(v_eq8x16(v132, v117));
                                    if (v133 != 0) {
                                        v134 = (uint16_t)v133;
                                        do {
                                            v135 = ctz32(v134);
                                            if (*(uint32_u *)(((char *)(v131)) + ((uint64_t)v135 << 3) + 16) != v113) goto continue_1418c4207;
                                            v136 = (uint32_t)v116 << 4;
                                            v137 = v135 | (v130 << 4);
                                            if (v137 == v136) {
                                                v138 = v136;
                                                v106 = (struct s_1418c36b0_51 *)(uint64_t)v137;
                                                goto break_b180;
                                            }
                                            v106 = (struct s_1418c36b0_51 *)(uint64_t)v137;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v126)) + (uint64_t)((uint32_t)(uint64_t)v106 >> 4) * 144 + ((uint32_t)(uint64_t)v106 & 0xf)))) {
                                                    v138 = (uint32_t)(uint64_t)v106;
                                                    goto break_b180;
                                                }
                                                v139 = (uint32_t)(uint64_t)v106 + 1;
                                                v106 = (struct s_1418c36b0_51 *)(uint64_t)v139;
                                            } while (v136 != v139);
                                            v138 = v136;
                                            v106 = (struct s_1418c36b0_51 *)(uint64_t)v139;
                                            goto break_b180;
                                        continue_1418c4207:
                                            v140 = (v134 - 1) & v134;
                                            v134 = v140;
                                        } while (v134 != 0);
                                    }
                                    v141 = movemask8x16(v_select8x16(v132, v_neg8x16(v132), v132) & v_ne8x16(v132, 0));
                                    if (v141 != 0) break;
                                    v130 = (v130 + 1) & v129;
                                }
                                v142 = *(uint32_u *)&local_2488[4];
                                if (v142 != (uint32_t)v116 * 1392 / 100) {
                                    v143 = ctz32(v141);
                                    *(uint8_t *)(((char *)(v131)) + v143) = v114;
                                    *(uint32_u *)&local_2488[4] = *(uint32_u *)&local_2488[4] + 1;
                                    v144 = (v130 << 4) | v143;
                                    v126 = *(ptr_u *)&local_2488[16];
                                    v145 = *(uint32_u *)local_2488 << 4;
                                    if (v144 == v145) {
                                        v138 = v144;
                                    } else {
                                        v138 = v144;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v126)) + (uint64_t)(v138 >> 4) * 144 + (v138 & 0xf)))) break;
                                            v146 = v138 + 1;
                                            if (v145 == v146) {
                                                v138 = v145;
                                                break;
                                            }
                                            v138 = v146;
                                        }
                                    }
                                    *(uint32_u *)(((char *)(v126)) + (uint64_t)(v138 >> 4) * 144 + ((uint64_t)(v138 & 0xf) << 3) + 16) = v113;
                                    v106 = (struct s_1418c36b0_51 *)(uint64_t)v141;
                                    break;
                                }
                                v128 = v142;
                            }
                            v147 = v128 << 1;
                            v148 = mulhi_u64((uint64_t)(v147 < 17 ? 16 : v147) * 100 + 86, 0x2f149902f149903) - 1;
                            v149 = (v148 >> 1) | v148;
                            v150 = (v149 >> 2) | v149;
                            v151 = (v150 >> 4) | v150;
                            v152 = (v151 >> 8) | v151;
                            v153 = (v152 >> 16) | v152;
                            v154 = v153 + 1;
                            if (v153 < 1039) {
                                v155 = (uint64_t)local_2468;
                            } else {
                                v155 = sub_144d9c140(16, (v154 & 0xfffffffffffffff0) * 9);
                            }
                            *(uint64_u *)&local_2488[16] = v155;
                            *(uint32_u *)local_2488 = (uint32_t)(v154 >> 4);
                            v156 = 0;
                            do {
                                *(uint64_u *)(v155 + v156) = 0x8080808080808080;
                                *(uint64_u *)(((char *)((void *)(v155 + v156))) + 8) = 0x8080808080808080;
                                v156 = v156 + 144;
                            } while ((v154 & 0xfffffffffffffff0) * 9 != v156);
                            if (!v127) {
                                v157 = v126;
                                do {
                                    v158 = 0;
                                    do {
                                        v159 = ((char *)(v157)) + v158;
                                        if (sub_overflow_s8(0, *(uint8_t *)v159)) goto continue_b164;
                                        v160 = (uint64_t)v157 + (v158 << 3) + 16;
                                        v161 = *(uint32_u *)v160;
                                        v162 = *(ptr_u *)&local_2488[16];
                                        v163 = *(uint32_u *)local_2488 - 1;
                                        v164 = (v161 >> 7) & v163;
                                        for (;;) {
                                            v165 = ((char *)(v162)) + v164 * 144;
                                            v166 = *(uint128_t *)v165;
                                            v167 = movemask8x16(v_select8x16(v166, v_neg8x16(v166), v166) & v_ne8x16(v166, 0));
                                            if (v167 != 0) break;
                                            v164 = ((uint32_t)v164 + 1) & v163;
                                        }
                                        v168 = ctz32(v167);
                                        *(uint8_t *)(((char *)(v165)) + v168) = (uint8_t)v161 & 0x7f;
                                        *(uint64_u *)(((char *)(v165)) + (v168 << 3) + 16) = *(uint64_u *)v160;
                                        *(uint8_t *)v159 = 128;
                                    continue_b164:
                                        v158 = v158 + 1;
                                    } while (v158 != 16);
                                    v157 = ((char *)(v157)) + 144;
                                } while ((uint64_t)v157 != (uint64_t)(uint32_t)v116 * 144 + (uint64_t)v126);
                            }
                            if (((v126 == NULL) | ((void *)local_2468 == v126)) == 0) {
                                sub_144d9c130(((uint64_t)(v126)));
                            }
                            v116 = *(uint32_u *)local_2488;
                        }
                    break_b180:
                        *(uint32_u *)(((char *)(v126)) + (uint64_t)(v138 >> 4) * 144 + ((uint64_t)(v138 & 0xf) << 3) + 20) = *(uint32_u *)&local_2718[56];
                    continue_b181:
                        v111 = v111 + 1;
                    } while (v111 != *(uint64_u *)&local_26c8[16]);
                }
                v169 = *(ptr_u *)&local_26c8[48];
                v170 = *(uint64_u *)&local_26c8[40];
                v171 = *(uint64_u *)&local_26c8[16];
                *(uint32_u *)&local_2718[56] = *(uint32_u *)&local_2718[56] + 1;
                v172 = v171 + *(uint32_u *)&local_2718[76];
                v173 = (uint64_t)local_2670 + (v170 << 2);
                v174 = VCALL(v169, 8)(v169, 0, v106);
                v175 = ((struct s_1400668b0_32 *)(*(ptr_u *)&local_26c8[8]));
                sub_1455ad700(v175, (uint32_t)v174, 0, 4);
                sub_1455ad700(v175, (uint32_t)v174, 1, 8);
                sub_1455ad700(v175, (uint32_t)v174, 2, 16);
                sub_1455ad700(v175, (uint32_t)v174, 3, 32);
                sub_1455ad700(v175, (uint32_t)v174, 6, 64);
                sub_1455ad700(v175, (uint32_t)v174, 7, 128);
                v176 = VCALL(v169, 8)(v169, 1, 7, 128);
                sub_1455ad700(v175, (uint32_t)v176, 0, 4);
                sub_1455ad700(v175, (uint32_t)v176, 1, 8);
                sub_1455ad700(v175, (uint32_t)v176, 2, 16);
                sub_1455ad700(v175, (uint32_t)v176, 3, 32);
                sub_1455ad700(v175, (uint32_t)v176, 6, 64);
                sub_1455ad700(v175, (uint32_t)v176, 7, 128);
                v177 = VCALL(v169, 8)(v169, 2, 7, 128);
                sub_1455ad700(v175, (uint32_t)v177, 0, 4);
                sub_1455ad700(v175, (uint32_t)v177, 1, 8);
                sub_1455ad700(v175, (uint32_t)v177, 2, 16);
                sub_1455ad700(v175, (uint32_t)v177, 3, 32);
                sub_1455ad700(v175, (uint32_t)v177, 6, 64);
                sub_1455ad700(v175, (uint32_t)v177, 7, 128);
                v178 = VCALL(v169, 8)(v169, 3, 7, 128);
                sub_1455ad700(v175, (uint32_t)v178, 0, 4);
                sub_1455ad700(v175, (uint32_t)v178, 1, 8);
                sub_1455ad700(v175, (uint32_t)v178, 2, 16);
                sub_1455ad700(v175, (uint32_t)v178, 3, 32);
                sub_1455ad700(v175, (uint32_t)v178, 6, 64);
                sub_1455ad700(v175, (uint32_t)v178, 7, 128);
                v179 = v173 + 4;
                v180 = *(uint32_u *)&local_2718[52] - 1;
                memmove(((void *)(v173)), ((void *)(v179)), ((uint64_t)(local_2670 + ((uint64_t)*(uint32_u *)&local_2688[20] << 2) - v179)));
                v181 = *(uint32_u *)&local_2688[20];
                a1 = ((struct class_1461fa6d0 *)(*(ptr_u *)&local_2718[64]));
                v36 = *(ptr_u *)&local_26c8[32];
                v79 = *(uint32_u *)&local_2718[60];
                v81 = *(uint32_u *)&local_2718[48];
                *(uint32_u *)&local_2718[76] = v172;
                v182 = v181 - 1;
                *(uint32_u *)&local_2688[20] = v182;
                v82 = v182;
                goto continue_b183;
            L_b117:
                v81 = *(uint32_u *)&local_2718[48];
            L_b126:
                v180 = *(uint32_u *)&local_2718[52];
            continue_b183:
                v183 = ((v180 == (uint32_t)(v82 - 1)) & ((int32_t)v82 > 0) & (v81 > (uint32_t)v82)) != 0;
                v184 = v183 ? 0 : v180 + 1;
                v80 = v184;
                v81 = v183 ? (uint32_t)v82 : v81;
            } while (v80 < (uint32_t)v82);
            if ((int32_t)v82 < 1) {
                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_26c8[8]));
                v78 = *(uint32_u *)&local_26c8[4];
            } else {
                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_26c8[8]));
                v78 = *(uint32_u *)&local_26c8[4];
                v185 = 0;
                do {
                    sub_145eb4d90(((struct s_145eb4d90_0 *)((uint64_t)*(uint32_u *)(local_2718 + (v185 << 2) + 168) * 112 + a1->f0x18_64)));
                    v185 = v185 + 1;
                } while ((uint32_t)v82 != v185);
            }
        }
        v186 = a1->f0x14_32;
        if (v186 != 0) {
            v187 = (void *)a1->f0x18_64;
            v188 = 0;
            do {
                v189 = *(uint32_u *)(((char *)(v187)) + v188 + 104);
                if ((~v189 & 0x3fffff) == 0) goto continue_b196;
                v190 = (struct s_1418c36b0_53 *)sub_144e929d0(v189);
                if (v190 != NULL && (v190->f0x84_8 & 0x27) == 34) {
                    sub_1400b7520(v190, 1);
                }
            continue_b196:
                v188 = v188 + 112;
            } while ((uint64_t)v186 * 112 != v188);
        }
        if (class_1462e6510__vf21((struct class_1462e6510 *)a2) == 0) {
            sub_140ae0b10(a2, 0);
        }
        if (((*(uint32_u *)&local_2718[56] > 1) & (v78 > 1)) == 1) {
            v191 = (struct s_1418c36b0_54 *)sub_144d9fa40(a2->f0x9c_32);
            v192 = v191 == NULL;
            if (!v192) {
                sub_14095f180(v191, 0, 0);
            }
            v193 = (struct s_1418c36b0_55 *)class_1462e6510__vf36((struct class_1462e6510 *)a2);
            if (v193 != NULL) {
                v194 = (struct s_1418c36b0_56 *)v193->f0x80_64;
                if (v194 != NULL && v194->f0x40_64 != 0) {
                    sub_1447af420(v193, local_26c8, *(uint32_u *)&local_2718[56], ((uint64_t)(&local_2578)), ((uint64_t)(local_25f8)));
                    if (*(uint8_t *)local_26c8 == 0) {
                        if (v192 || *(uint8_t *)&local_26c8[1] == 0) goto L_b216;
                    } else if (v191 == NULL) goto L_b216;
                    *(uint8_t *)&local_2688[8] = 0;
                    v195 = v191->f0x190_32;
                    if (v195 != 0) {
                        v196 = 0;
                        do {
                            if ((*(uint8_t *)(((char *)((void *)v191)) + (v196 << 2) + 445) & 0x10) != 0) {
                                sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v191)) + (v196 << 3) + 160))), (__clobbered_rdx & 0xffffffffffffff00) | 12, (__clobbered_r8 & 0xffffffffffffff00) | 255, ((uint64_t)(local_2688)));
                            }
                            v196 = v196 + 1;
                        } while (v195 != v196);
                    }
                }
            }
        L_b216:
            v197 = (struct s_1418c36b0_57 *)sub_144e258f0(a2);
            if (v197 != NULL && v197->f0x10_32 != 0) {
                VCALL(v197, 142)(v197, 0);
            }
        }
        v198 = *(ptr_u *)&local_2488[16];
        v199 = *(uint32_u *)local_2488;
        if (v199 != 0) {
            v200 = 0;
            do {
                v201 = ((char *)(v198)) + v200;
                if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                    *(uint8_t *)v201 = 128;
                }
                v202 = ((char *)(v201)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                    *(uint8_t *)v202 = 128;
                }
                v203 = ((char *)(v201)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                    *(uint8_t *)v203 = 128;
                }
                v204 = ((char *)(v201)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                    *(uint8_t *)v204 = 128;
                }
                v205 = ((char *)(v201)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                    *(uint8_t *)v205 = 128;
                }
                v206 = ((char *)(v201)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                    *(uint8_t *)v206 = 128;
                }
                v207 = ((char *)(v201)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                    *(uint8_t *)v207 = 128;
                }
                v208 = ((char *)(v201)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                    *(uint8_t *)v208 = 128;
                }
                v209 = ((char *)(v201)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                    *(uint8_t *)v209 = 128;
                }
                v210 = ((char *)(v201)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                    *(uint8_t *)v210 = 128;
                }
                v211 = ((char *)(v201)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                    *(uint8_t *)v211 = 128;
                }
                v212 = ((char *)(v201)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                    *(uint8_t *)v212 = 128;
                }
                v213 = ((char *)(v201)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                    *(uint8_t *)v213 = 128;
                }
                v214 = ((char *)(v201)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                    *(uint8_t *)v214 = 128;
                }
                v215 = ((char *)(v201)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                    *(uint8_t *)v215 = 128;
                }
                v216 = ((char *)(v201)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                    *(uint8_t *)v216 = 128;
                }
                v200 = v200 + 144;
            } while (((uint64_t)v199 << 4) + ((uint64_t)v199 << 7) != v200);
            v198 = *(ptr_u *)&local_2488[16];
        }
        *(uint32_u *)&local_2488[4] = 0;
        if (((v198 == NULL) | ((void *)local_2468 == v198)) == 0) {
            sub_144d9c130(((uint64_t)(v198)));
        }
    }
    v217 = (struct s_1418c36b0_58 *)sub_144eaa5a0(a2->f0x9c_32);
    if (v217 != NULL) {
        v218 = (struct s_1418c36b0_59 *)v217->f0x28_64;
        if (v218 != NULL) {
            v219 = (struct s_1418c36b0_60 *)v218->f0x28_64;
            if (v219 != NULL) {
                if ((*(uint8_t *)(v219->f0x10_64 + 866) & 8) != 0) {
                    a2->f0x37_8 = a2->f0x37_8 | 0x80;
                }
            }
        }
    }
    v220 = a1->f0x14_32;
    if (v220 == 0) {
        return;
    }
    v221 = v220;
    v222 = 0;
    do {
        v223 = (struct s_1418c36b0_62 *)sub_144e3f020(v221, ((void *)(a1->f0x18_64)), (uint32_t)v222);
        if (v223 == NULL) goto continue_b273;
        v224 = (struct s_1418c36b0_63 *)v223->f0x10_64;
        v225 = v224->f0x18_16;
        if (v225 == 0) goto continue_b273;
        v226 = 0;
        v227 = v225;
        do {
            v228 = (struct s_1418c36b0_65 *)sub_144f42240(((struct s_144f42240_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(v224->f0x10_64 + (v226 << 3)) + 3224) + 8)), 0x99177ad3);
            if (v228 == NULL) goto continue_b271;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v227 = v224->f0x18_16;
            }
            v229 = a1->f0x18_64 + v222 * 112 + 36;
            *(uint32_u *)v229 = *(uint32_u *)v229 | v228->f0x4_32;
        continue_b271:
            v226 = v226 + 1;
        } while (v226 < v227);
        v221 = a1->f0x14_32;
    continue_b273:
        v222 = v222 + 1;
    } while (v222 < v221);
    return;
}
