#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141874de0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400050a0.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/140008d40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400738c0.h"
#include "unsorted/14013d990.h"
#include "unsorted/140155f70.h"
#include "unsorted/140162ff0.h"
#include "unsorted/140196e10.h"
#include "unsorted/14019a000.h"
#include "unsorted/140465670.h"
#include "unsorted/1405583d0.h"
#include "unsorted/14055fef0.h"
#include "unsorted/1406e27b0.h"
#include "unsorted/141091cd0.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/142efbcd0.h"
#include "unsorted/142f6ec00.h"
#include "unsorted/142f6edb0.h"
#include "unsorted/142f6f280.h"
#include "unsorted/142f6f6d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14532b190.h"
#include "unsorted/145335670.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_141874de0(void *a1, uint64_t a2, uint32_t a3, struct class_14650ffa0 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v10;
    uint32_t v3;
    uint8_t v4, v12;
    struct s_141874de0_32 *v5;
    bool v9;
    void *v11;
    struct s_141874de0_33 *v13;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf402 + v1);
        if (v4 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaeb0));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = v5->f0x20_64;
            v9 = v6 == v8;
            v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
            if (v6 == v8) {
                v5->f0x10_32 = v5->f0x10_32 + 1;
                v10 = v5->f0x28_64 + v7;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
                v11 = (void *)v5->f0x0_64;
                if (v11 == NULL) break;
                a4 = ((struct class_14650ffa0 *)(((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_14650ffa0 *)(a4))->ctor();
                goto L_b11;
            }
            v6 = v9 ? v6 : v8;
        }
        __trap("bp");
    }
L_b11:
    v12 = *(uint8_t *)(g_14abbf402 + v1);
    if (v12 != 255) {
        v13 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaeb0));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v12) << 1)) = ((uint64_t)a4 - v13->f0x0_64) / v13->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_141874f50(struct s_141874f50_0 *a1, uint64_t a2, struct s_141874f50_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    ((struct class_14650ffa0 *)((struct class_14650ffa0 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void sub_141874fa0(struct s_141874fa0_0 *a1, uint64_t a2)
{
    struct s_141874fa0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_141874fa0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 27) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 208)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaeb0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void class_14650ffa0::vf1()
{
    void *v1;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    VCALL(v1, 15)(v1, &local_28);
    local_38 = local_28;
    sub_145335670(&local_38, &local_40);
    this->sub_141875050(((struct s_14002eb40_36 *)(sub_1418750d0(local_40))));
    return;
}

void class_14650ffa0::sub_141875050(struct s_14002eb40_36 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        v1 = a2->f0x28_64;
        if (v1 != 0) {
            this->f0x68_64 = (uint64_t)a2;
            this->f0x70_64 = ((uint64_t)(sub_141875080(v1, this->f0x8_64, a2)));
        }
    }
    return;
}

struct s_141875280_0 *sub_141875080(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_141875280_0 *v1;

    v1 = (struct s_141875280_0 *)sub_144f97130(568);
    if (v1 != NULL) {
        sub_141875280(v1, a2, ((uint64_t)(a3)), a1);
    }
    return v1;
}

void *sub_1418750d0(uint64_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7, v8;
    uint8_t v6, v9;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a951668;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_14a951670;
    v4 = v2 & (uint32_t)a1;
    v5 = *(uint64_u *)(v3 + (v4 << 4));
    if (((v5 == a1) | (v5 == 0)) != 0) {
        v6 = v5 != 0;
    } else {
        do {
            v4 = (uint32_t)(((v4 << 4) + (v3 + 16) - v3) >> 4) & v2;
            v7 = v4 << 4;
            v8 = *(uint64_u *)(v3 + v7);
            v9 = v8 != 0;
        } while ((v9 & (v8 != a1)) != 0);
        v6 = v9;
    }
    if (v6 != 0) {
        return *(ptr_u *)(v3 + (v4 << 4) + 8);
    }
    return NULL;
}

struct class_14650ffa0 *class_14650ffa0::ctor()
{
    uint64_t v1;

    this->f0x8_64 = 0;
    this->vt = ((struct class_14650ffa0_vtbl *)((void *)&g_14650ffa0));
    this->f0x10_64 = (uint64_t)&g_14650ffd0;
    this->f0x18_64 = 0;
    this->f0x28_64 = 127;
    this->f0x20_64 = 0xffffffff00000000;
    this->f0x30_32 = 0;
    this->f0x3c_32 = 1000;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_32 = 0;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)this)) + 88)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        this->f0x64_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    ((struct class_14670d520 *)((struct class_14670d520 *)((uint64_t)this + 120)))->ctor_2();
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        this->f0x98_32 = 0;
    }
    this->f0x9c_8 = 0;
    return this;
}

struct s_141875280_0 *sub_141875280(struct s_141875280_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t xmm7;
    uint64_t v1, v18, v21, v28, v30, v31, v34, v40, v43, v51, v52, v53, v57, v60, v64, v70, v76, v82,
        v85, v92, v94, v95, v98, v104, v107, v115, v116, v117, v121, v124, v129, v135, v141, v147, v154,
        v155, v156, v160, v161, v162, v164, v165, v167, v170, v171, v177, v179, v184, v190, v192, v193,
        v194, v195, v197, v198, v203, v206;
    uint32_t v2, v5, v11, v12, v16, v26, v32, v37, v38, v48, v55, v61, v62, v66, v67, v68, v72, v73, v74,
        v79, v80, v90, v96, v101, v102, v112, v119, v125, v127, v131, v132, v133, v137, v138, v139, v144,
        v145, v151, v157, v158, v159, v166, v168, v172, v173, v174, v175, v176, v196, v200, v201, v205,
        v207, v209, v211;
    uint8_t v3, v78, v143, v163;
    struct s_141875280_33 *v4;
    void *v6, *v7, *v8, *v9, *v10, *v17, *v19, *v20, *v22, *v23, *v24, *v25, *v27, *v29, *v33, *v35, *v36,
        *v39, *v41, *v42, *v44, *v45, *v46, *v47, *v49, *v50, *v56, *v58, *v59, *v63, *v65, *v69, *v71,
        *v75, *v77, *v81, *v83, *v84, *v86, *v87, *v88, *v89, *v91, *v93, *v97, *v99, *v100, *v103, *v105,
        *v106, *v108, *v109, *v110, *v111, *v113, *v114, *v120, *v122, *v123, *v128, *v130, *v134, *v136,
        *v140, *v142, *v146, *v148, *v150, *v169, *v178, *v191, *v199, *v202, *v204;
    bool v13, v208, v213, v217;
    struct s_141875280_36 *v14;
    struct s_141875280_37 *v15;
    struct s_141875280_38 *v54;
    struct s_141875280_40 *v118;
    struct s_141875280_41 *v126;
    uint128_t v149, v182, v187, v189;
    struct s_144db9200_0 *v152, *v153;
    v256_t v180, v181, v183, v185, v186, v188;
    int64_t v210, v212, v214, v215, v216;
    uint8_t local_f0[136];

    v1 = a2 & 0xfffffffffffffff0;
    a1->f0x0_32 = 0x1ffff;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = *(uint8_t *)(v1 + 48);
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)((v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x0_32 = v2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = a4;
    a1->f0x28_32 = 0;
    *(uint128_u *)&a1->f0x18_32 = 0;
    a1->f0x30_64 = 127;
    a1->f0x38_64 = 127;
    a1->f0xc0_64 = 0;
    v6 = ((char *)((void *)a1)) + 160;
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    v7 = ((char *)((void *)a1)) + 128;
    *(v256_u *)v7 = v256(0, 0, 0, 0);
    v8 = ((char *)((void *)a1)) + 96;
    *(v256_u *)v8 = v256(0, 0, 0, 0);
    v9 = ((char *)((void *)a1)) + 64;
    *(v256_u *)v9 = v256(0, 0, 0, 0);
    sub_142f6ec00(((struct s_142f6ec00_0 *)(((char *)((void *)a1)) + 200)));
    sub_142f6ec00(((struct s_142f6ec00_0 *)(((char *)((void *)a1)) + 264)));
    sub_142f6ec00(((struct s_142f6ec00_0 *)(((char *)((void *)a1)) + 328)));
    sub_142f6ec00(((struct s_142f6ec00_0 *)(((char *)((void *)a1)) + 392)));
    a1->f0x1ec_64 = 0;
    a1->f0x1e8_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 456) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 504) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 520) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_f0[72] = a4;
    if (*(uint64_u *)(*(uint64_u *)v10 + 5192) == 0) {
        a1->f0x228_64 = 0;
    }
    a1->f0x230_64 = 0xffffffffffffffff;
    *(ptr_u *)&local_f0[112] = v9;
    *(ptr_u *)&local_f0[48] = ((char *)((void *)a1)) + 80;
    *(ptr_u *)&local_f0[128] = ((char *)((void *)a1)) + 24;
    *(ptr_u *)&local_f0[120] = v8;
    *(ptr_u *)&local_f0[64] = ((char *)((void *)a1)) + 112;
    *(ptr_u *)&local_f0[40] = v6;
    *(ptr_u *)&local_f0[32] = v7;
    *(ptr_u *)&local_f0[56] = ((char *)((void *)a1)) + 144;
    v11 = a1->f0x28_32;
    for (;;) {
        if ((v11 & 0x10000ff) == 0) {
            v12 = a1->f0x28_32;
            v13 = v11 == v12;
            a1->f0x28_32 = v13 ? v11 | 0x1000000 : v12;
            if (v11 != v12) {
                v11 = v13 ? (uint64_t)v11 : (uint64_t)v12;
                continue;
            }
            v14 = ((struct s_141875280_36 *)(*(ptr_u *)&local_f0[72]));
            v15 = (struct s_141875280_37 *)v14->f0xa8_64;
            if (v15 != NULL) {
                v16 = v15->f0x0_32;
                v17 = (void *)v15->f0x8_64;
                if (v16 == 0) {
                    v18 = 0;
                } else {
                    v19 = v17;
                    v18 = 0;
                    while (*(uint32_u *)v19 == 0) {
                        v18 = v18 + 1;
                        if (v16 == v18) goto L_b49;
                        v19 = ((char *)(v19)) + 24;
                    }
                }
                if ((uint32_t)v18 != v16) {
                    for (;;) {
                        v20 = ((char *)(v17)) + (uint64_t)(uint32_t)v18 * 24;
                        sub_142f6edb0(((struct s_142f6edb0_0 *)(*(uint64_u *)&local_f0[112])), ((struct s_142f6edb0_1 *)(local_f0)), v20);
                        v21 = *(uint32_u *)&local_f0[12];
                        v22 = *(ptr_u *)local_f0;
                        if (*(uint8_t *)&local_f0[16] == 1) {
                            *(uint128_u *)(((char *)(v22)) + v21 * 24 + 8) = 0;
                        }
                        v23 = ((char *)(v22)) + v21 * 24;
                        v24 = ((char *)(v23)) + 8;
                        if ((uint64_t)v20 + 8 != (uint64_t)v24) {
                            v25 = ((char *)(v23)) + 12;
                            *(uint32_u *)v25 = 0;
                            v26 = *(uint32_u *)(((char *)(v20)) + 12);
                            if (v26 != 0) {
                                v27 = *(ptr_u *)(((char *)(v20)) + 16);
                                v28 = (uint64_t)v26 << 4;
                                if (*(uint32_u *)v24 < v26) {
                                    v29 = ((char *)(v23)) + 16;
                                    v30 = *(uint64_u *)v29;
                                    *(ptr_u *)&local_f0[24] = v27;
                                    if (v30 != 0) {
                                        sub_144d9c130(v30);
                                    }
                                    *(uint64_u *)v29 = 0;
                                    *(uint32_u *)v24 = 0;
                                    v31 = sub_144d9c140(16, v28);
                                    *(uint64_u *)v29 = v31;
                                    if (v31 == 0) {
                                        __trap("bp");
                                    }
                                    v27 = *(ptr_u *)&local_f0[24];
                                    *(uint32_u *)v24 = v26;
                                }
                                memcpy(((void *)(*(uint64_u *)(((char *)(v23)) + 16))), v27, v28);
                                *(uint32_u *)v25 = v26;
                            }
                        }
                        v14 = ((struct s_141875280_36 *)(*(ptr_u *)&local_f0[72]));
                        v18 = (uint32_t)v18 + 1;
                        for (;;) {
                            if ((uint32_t)v18 >= v16) {
                                if ((uint32_t)v18 == v16) {
                                    v15 = (struct s_141875280_37 *)v14->f0xa8_64;
                                    goto L_b49;
                                }
                            } else if (*(uint32_u *)(((char *)(v17)) + (uint64_t)(uint32_t)v18 * 24) != 0) break;
                            v18 = (uint32_t)v18 + 1;
                        }
                    }
                }
            L_b49:
                v32 = v15->f0x10_32;
                v33 = (void *)v15->f0x18_64;
                if (v32 == 0) {
                    v34 = 0;
                } else {
                    v35 = v33;
                    v34 = 0;
                    while (*(uint32_u *)v35 == 0) {
                        v34 = v34 + 1;
                        if (v32 == v34) goto L_b62;
                        v35 = ((char *)(v35)) + 32;
                    }
                }
                if ((uint32_t)v34 != v32) {
                    for (;;) {
                        v36 = ((char *)(v33)) + ((uint64_t)(uint32_t)v34 << 5);
                        sub_142efbcd0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_f0[48])), ((struct s_1400155c0_1 *)(local_f0)), v36);
                        *(uint128_t *)(*(uint64_u *)local_f0 + ((uint64_t)*(uint32_u *)&local_f0[12] << 5) + 16) = *(uint128_t *)(((char *)(v36)) + 16);
                        for (;;) {
                            v37 = (uint32_t)v34 + 1;
                            if (v37 >= v32) {
                                if (v37 == v32) {
                                    v15 = (struct s_141875280_37 *)v14->f0xa8_64;
                                    goto L_b62;
                                }
                                v34 = v37;
                            } else {
                                if (*(uint32_u *)(((char *)(v33)) + ((uint64_t)v37 << 5)) != 0) break;
                                v34 = v37;
                            }
                        }
                        v34 = v37;
                    }
                }
            L_b62:
                v38 = v15->f0x20_32;
                v39 = (void *)v15->f0x28_64;
                if (v38 == 0) {
                    v40 = 0;
                } else {
                    v41 = v39;
                    v40 = 0;
                    while (*(uint32_u *)v41 == 0) {
                        v40 = v40 + 1;
                        if (v38 == v40) goto L_b87;
                        v41 = ((char *)(v41)) + 24;
                    }
                }
                if ((uint32_t)v40 != v38) {
                    for (;;) {
                        v42 = ((char *)(v39)) + (uint64_t)(uint32_t)v40 * 24;
                        sub_142f6f280(((struct s_142f6f280_0 *)(*(uint64_u *)&local_f0[120])), ((struct s_142f6f280_1 *)(local_f0)), v42);
                        v43 = *(uint32_u *)&local_f0[12];
                        v44 = *(ptr_u *)local_f0;
                        if (*(uint8_t *)&local_f0[16] == 1) {
                            *(uint128_u *)(((char *)(v44)) + v43 * 24 + 8) = 0;
                        }
                        v45 = ((char *)(v44)) + v43 * 24;
                        v46 = ((char *)(v45)) + 8;
                        if ((uint64_t)v42 + 8 != (uint64_t)v46) {
                            v47 = ((char *)(v45)) + 12;
                            *(uint32_u *)v47 = 0;
                            v48 = *(uint32_u *)(((char *)(v42)) + 12);
                            if (v48 != 0) {
                                v49 = *(ptr_u *)(((char *)(v42)) + 16);
                                *(uint64_u *)&local_f0[24] = (uint64_t)v48 << 2;
                                if (*(uint32_u *)v46 < v48) {
                                    v50 = ((char *)(v45)) + 16;
                                    v51 = *(uint64_u *)v50;
                                    if (v51 != 0) {
                                        sub_144d9c130(v51);
                                    }
                                    v52 = *(uint64_u *)&local_f0[24];
                                    *(uint64_u *)v50 = 0;
                                    *(uint32_u *)v46 = 0;
                                    v53 = sub_144d9c140(4, v52);
                                    *(uint64_u *)v50 = v53;
                                    if (v53 == 0) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v46 = v48;
                                }
                                memcpy(((void *)(*(uint64_u *)(((char *)(v45)) + 16))), v49, *(uint64_u *)&local_f0[24]);
                                *(uint32_u *)v47 = v48;
                            }
                        }
                        v54 = ((struct s_141875280_38 *)(*(ptr_u *)&local_f0[72]));
                        v40 = (uint32_t)v40 + 1;
                        for (;;) {
                            if ((uint32_t)v40 >= v38) {
                                if ((uint32_t)v40 == v38) {
                                    v15 = (struct s_141875280_37 *)v54->f0xa8_64;
                                    goto L_b87;
                                }
                            } else if (*(uint32_u *)(((char *)(v39)) + (uint64_t)(uint32_t)v40 * 24) != 0) break;
                            v40 = (uint32_t)v40 + 1;
                        }
                    }
                }
            L_b87:
                v55 = v15->f0x30_32;
                v56 = (void *)v15->f0x38_64;
                if (v55 == 0) {
                    v57 = 0;
                } else {
                    v57 = 0;
                    while (*(uint32_u *)(((char *)(v56)) + (v57 << 3)) == 0) {
                        v57 = v57 + 1;
                        if (v55 == v57) goto L_b101;
                    }
                }
                if ((uint32_t)v57 != v55) {
                    for (;;) {
                        v58 = ((char *)(v56)) + ((uint64_t)(uint32_t)v57 << 3);
                        sub_14013dc10(((struct s_140003fc0_0 *)(*(uint64_u *)&local_f0[64])), ((struct s_1400155c0_1 *)(local_f0)), v58);
                        v59 = *(ptr_u *)local_f0;
                        v60 = *(uint32_u *)&local_f0[12];
                        if (*(uint8_t *)&local_f0[16] == 1) {
                            *(uint32_u *)(((char *)(v59)) + (v60 << 3) + 4) = 0;
                        }
                        *(uint32_u *)(((char *)(v59)) + (v60 << 3) + 4) = *(uint32_u *)(((char *)(v58)) + 4);
                        for (;;) {
                            v61 = (uint32_t)v57 + 1;
                            if (v61 >= v55) {
                                if (v61 == v55) {
                                    v15 = ((struct s_141875280_37 *)(*(ptr_u *)(*(uint64_u *)&local_f0[72] + 168)));
                                    goto L_b101;
                                }
                                v57 = v61;
                            } else {
                                if (*(uint32_u *)(((char *)(v56)) + ((uint64_t)v61 << 3)) != 0) break;
                                v57 = v61;
                            }
                        }
                        v57 = v61;
                    }
                }
            L_b101:
                v62 = v15->f0x40_32;
                v63 = (void *)v15->f0x48_64;
                if (v62 == 0) {
                    v64 = 0;
                    v14 = ((struct s_141875280_36 *)(*(ptr_u *)&local_f0[72]));
                } else {
                    v14 = ((struct s_141875280_36 *)(*(ptr_u *)&local_f0[72]));
                    v64 = 0;
                    while (*(uint32_u *)(((char *)(v63)) + (v64 << 3)) == 0) {
                        v64 = v64 + 1;
                        if (v62 == v64) goto L_b115;
                    }
                }
                if ((uint32_t)v64 != v62) {
                    for (;;) {
                        v65 = ((char *)(v63)) + ((uint64_t)(uint32_t)v64 << 3);
                        v66 = *(uint32_u *)(((char *)(v65)) + 4);
                        sub_14013dc10(((struct s_140003fc0_0 *)(*(uint64_u *)&local_f0[32])), ((struct s_1400155c0_1 *)(local_f0)), v65);
                        *(uint32_u *)(*(uint64_u *)local_f0 + ((uint64_t)*(uint32_u *)&local_f0[12] << 3) + 4) = v66;
                        for (;;) {
                            v67 = (uint32_t)v64 + 1;
                            if (v67 >= v62) {
                                if (v67 == v62) {
                                    v15 = (struct s_141875280_37 *)v14->f0xa8_64;
                                    goto L_b115;
                                }
                                v64 = v67;
                            } else {
                                if (*(uint32_u *)(((char *)(v63)) + ((uint64_t)v67 << 3)) != 0) break;
                                v64 = v67;
                            }
                        }
                        v64 = v67;
                    }
                }
            L_b115:
                v68 = v15->f0x50_32;
                v69 = (void *)v15->f0x58_64;
                if (v68 == 0) {
                    v70 = 0;
                } else {
                    v70 = 0;
                    while (*(uint32_u *)(((char *)(v69)) + (v70 << 3)) == 0) {
                        v70 = v70 + 1;
                        if (v68 == v70) goto L_b127;
                    }
                }
                if ((uint32_t)v70 != v68) {
                    for (;;) {
                        v71 = ((char *)(v69)) + ((uint64_t)(uint32_t)v70 << 3);
                        v72 = *(uint32_u *)(((char *)(v71)) + 4);
                        sub_14013dc10(((struct s_140003fc0_0 *)(*(uint64_u *)&local_f0[56])), ((struct s_1400155c0_1 *)(local_f0)), v71);
                        *(uint32_u *)(*(uint64_u *)local_f0 + ((uint64_t)*(uint32_u *)&local_f0[12] << 3) + 4) = v72;
                        for (;;) {
                            v73 = (uint32_t)v70 + 1;
                            if (v73 >= v68) {
                                if (v73 == v68) {
                                    v15 = (struct s_141875280_37 *)v14->f0xa8_64;
                                    goto L_b127;
                                }
                                v70 = v73;
                            } else {
                                if (*(uint32_u *)(((char *)(v69)) + ((uint64_t)v73 << 3)) != 0) break;
                                v70 = v73;
                            }
                        }
                        v70 = v73;
                    }
                }
            L_b127:
                v74 = v15->f0x60_32;
                v75 = (void *)v15->f0x68_64;
                if (v74 == 0) {
                    v76 = 0;
                } else {
                    v76 = 0;
                    while (*(uint32_u *)(((char *)(v75)) + (v76 << 3)) == 0) {
                        v76 = v76 + 1;
                        if (v74 == v76) goto L_b138;
                    }
                }
                if ((uint32_t)v76 != v74) {
                    for (;;) {
                        v77 = ((char *)(v75)) + ((uint64_t)(uint32_t)v76 << 3);
                        v78 = *(uint8_t *)(((char *)(v77)) + 4);
                        sub_14055aab0(((struct s_14055aab0_0 *)(*(uint64_u *)&local_f0[40])), ((struct s_14055aab0_1 *)(local_f0)), v77);
                        *(uint8_t *)(*(uint64_u *)local_f0 + ((uint64_t)*(uint32_u *)&local_f0[12] << 3) + 4) = v78;
                        for (;;) {
                            v79 = (uint32_t)v76 + 1;
                            if (v79 >= v74) {
                                if (v79 == v74) goto L_b138;
                                v76 = v79;
                            } else {
                                if (*(uint32_u *)(((char *)(v75)) + ((uint64_t)v79 << 3)) != 0) break;
                                v76 = v79;
                            }
                        }
                        v76 = v79;
                    }
                }
            }
        L_b138:
            v80 = v14->f0x28_32;
            v81 = (void *)v14->f0x30_64;
            if (v80 == 0) {
                v82 = 0;
            } else {
                v83 = v81;
                v82 = 0;
                while (*(uint32_u *)v83 == 0) {
                    v82 = v82 + 1;
                    if (v80 == v82) goto L_b144;
                    v83 = ((char *)(v83)) + 24;
                }
            }
            if ((uint32_t)v82 != v80) {
                for (;;) {
                    v84 = ((char *)(v81)) + (uint64_t)(uint32_t)v82 * 24;
                    sub_142f6edb0(((struct s_142f6edb0_0 *)(*(uint64_u *)&local_f0[112])), ((struct s_142f6edb0_1 *)(local_f0)), v84);
                    v85 = *(uint32_u *)&local_f0[12];
                    v86 = *(ptr_u *)local_f0;
                    if (*(uint8_t *)&local_f0[16] == 1) {
                        *(uint128_u *)(((char *)(v86)) + v85 * 24 + 8) = 0;
                    }
                    v87 = ((char *)(v86)) + v85 * 24;
                    v88 = ((char *)(v87)) + 8;
                    if ((uint64_t)v84 + 8 != (uint64_t)v88) {
                        v89 = ((char *)(v87)) + 12;
                        *(uint32_u *)v89 = 0;
                        v90 = *(uint32_u *)(((char *)(v84)) + 12);
                        if (v90 != 0) {
                            v91 = *(ptr_u *)(((char *)(v84)) + 16);
                            v92 = (uint64_t)v90 << 4;
                            if (*(uint32_u *)v88 < v90) {
                                v93 = ((char *)(v87)) + 16;
                                v94 = *(uint64_u *)v93;
                                *(ptr_u *)&local_f0[24] = v91;
                                if (v94 != 0) {
                                    sub_144d9c130(v94);
                                }
                                *(uint64_u *)v93 = 0;
                                *(uint32_u *)v88 = 0;
                                v95 = sub_144d9c140(16, v92);
                                *(uint64_u *)v93 = v95;
                                if (v95 == 0) {
                                    __trap("bp");
                                }
                                v91 = *(ptr_u *)&local_f0[24];
                                *(uint32_u *)v88 = v90;
                            }
                            memcpy(((void *)(*(uint64_u *)(((char *)(v87)) + 16))), v91, v92);
                            *(uint32_u *)v89 = v90;
                        }
                    }
                    v14 = ((struct s_141875280_36 *)(*(ptr_u *)&local_f0[72]));
                    v82 = (uint32_t)v82 + 1;
                    for (;;) {
                        if ((uint32_t)v82 >= v80) {
                            if ((uint32_t)v82 == v80) goto L_b144;
                        } else if (*(uint32_u *)(((char *)(v81)) + (uint64_t)(uint32_t)v82 * 24) != 0) break;
                        v82 = (uint32_t)v82 + 1;
                    }
                }
            }
        L_b144:
            v96 = v14->f0x38_32;
            v97 = (void *)v14->f0x40_64;
            if (v96 == 0) {
                v98 = 0;
            } else {
                v99 = v97;
                v98 = 0;
                while (*(uint32_u *)v99 == 0) {
                    v98 = v98 + 1;
                    if (v96 == v98) goto L_b156;
                    v99 = ((char *)(v99)) + 32;
                }
            }
            if ((uint32_t)v98 != v96) {
                for (;;) {
                    v100 = ((char *)(v97)) + ((uint64_t)(uint32_t)v98 << 5);
                    sub_142efbcd0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_f0[48])), ((struct s_1400155c0_1 *)(local_f0)), v100);
                    *(uint128_t *)(*(uint64_u *)local_f0 + ((uint64_t)*(uint32_u *)&local_f0[12] << 5) + 16) = *(uint128_t *)(((char *)(v100)) + 16);
                    for (;;) {
                        v101 = (uint32_t)v98 + 1;
                        if (v101 >= v96) {
                            if (v101 == v96) goto L_b156;
                            v98 = v101;
                        } else {
                            if (*(uint32_u *)(((char *)(v97)) + ((uint64_t)v101 << 5)) != 0) break;
                            v98 = v101;
                        }
                    }
                    v98 = v101;
                }
            }
        L_b156:
            v102 = v14->f0x48_32;
            v103 = (void *)v14->f0x50_64;
            if (v102 == 0) {
                v104 = 0;
            } else {
                v105 = v103;
                v104 = 0;
                while (*(uint32_u *)v105 == 0) {
                    v104 = v104 + 1;
                    if (v102 == v104) goto L_b162;
                    v105 = ((char *)(v105)) + 24;
                }
            }
            if ((uint32_t)v104 != v102) {
                for (;;) {
                    v106 = ((char *)(v103)) + (uint64_t)(uint32_t)v104 * 24;
                    sub_142f6f280(((struct s_142f6f280_0 *)(*(uint64_u *)&local_f0[120])), ((struct s_142f6f280_1 *)(local_f0)), v106);
                    v107 = *(uint32_u *)&local_f0[12];
                    v108 = *(ptr_u *)local_f0;
                    if (*(uint8_t *)&local_f0[16] == 1) {
                        *(uint128_u *)(((char *)(v108)) + v107 * 24 + 8) = 0;
                    }
                    v109 = ((char *)(v108)) + v107 * 24;
                    v110 = ((char *)(v109)) + 8;
                    if ((uint64_t)v106 + 8 != (uint64_t)v110) {
                        v111 = ((char *)(v109)) + 12;
                        *(uint32_u *)v111 = 0;
                        v112 = *(uint32_u *)(((char *)(v106)) + 12);
                        if (v112 != 0) {
                            v113 = *(ptr_u *)(((char *)(v106)) + 16);
                            *(uint64_u *)&local_f0[48] = (uint64_t)v112 << 2;
                            if (*(uint32_u *)v110 < v112) {
                                v114 = ((char *)(v109)) + 16;
                                v115 = *(uint64_u *)v114;
                                if (v115 != 0) {
                                    sub_144d9c130(v115);
                                }
                                v116 = *(uint64_u *)&local_f0[48];
                                *(uint64_u *)v114 = 0;
                                *(uint32_u *)v110 = 0;
                                v117 = sub_144d9c140(4, v116);
                                *(uint64_u *)v114 = v117;
                                if (v117 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v110 = v112;
                            }
                            memcpy(((void *)(*(uint64_u *)(((char *)(v109)) + 16))), v113, *(uint64_u *)&local_f0[48]);
                            *(uint32_u *)v111 = v112;
                        }
                    }
                    v104 = (uint32_t)v104 + 1;
                    for (;;) {
                        if ((uint32_t)v104 >= v102) {
                            if ((uint32_t)v104 == v102) goto L_b162;
                        } else if (*(uint32_u *)(((char *)(v103)) + (uint64_t)(uint32_t)v104 * 24) != 0) break;
                        v104 = (uint32_t)v104 + 1;
                    }
                }
            }
        L_b162:
            v118 = ((struct s_14019a870_32 *)(*(ptr_u *)&local_f0[72]));
            v119 = v118->f0x58_32;
            v120 = (void *)v118->f0x60_64;
            if (v119 == 0) {
                v121 = 0;
            } else {
                v121 = 0;
                while (*(uint32_u *)(((char *)(v120)) + (v121 << 3)) == 0) {
                    v121 = v121 + 1;
                    if (v119 == v121) goto L_b175;
                }
            }
            if ((uint32_t)v121 != v119) {
                for (;;) {
                    v122 = ((char *)(v120)) + ((uint64_t)(uint32_t)v121 << 3);
                    sub_14013dc10(((struct s_140003fc0_0 *)(*(uint64_u *)&local_f0[64])), ((struct s_1400155c0_1 *)(local_f0)), v122);
                    v123 = *(ptr_u *)local_f0;
                    v124 = *(uint32_u *)&local_f0[12];
                    if (*(uint8_t *)&local_f0[16] == 1) {
                        *(uint32_u *)(((char *)(v123)) + (v124 << 3) + 4) = 0;
                    }
                    *(uint32_u *)(((char *)(v123)) + (v124 << 3) + 4) = *(uint32_u *)(((char *)(v122)) + 4);
                    for (;;) {
                        v125 = (uint32_t)v121 + 1;
                        if (v125 >= v119) {
                            if (v125 == v119) goto L_b175;
                            v121 = v125;
                        } else {
                            if (*(uint32_u *)(((char *)(v120)) + ((uint64_t)v125 << 3)) != 0) break;
                            v121 = v125;
                        }
                    }
                    v121 = v125;
                }
            }
        L_b175:
            v126 = ((struct s_141875280_41 *)(*(ptr_u *)&local_f0[72]));
            v127 = v126->f0x68_32;
            v128 = (void *)v126->f0x70_64;
            if (v127 == 0) {
                v129 = 0;
            } else {
                v129 = 0;
                while (*(uint32_u *)(((char *)(v128)) + (v129 << 3)) == 0) {
                    v129 = v129 + 1;
                    if (v127 == v129) goto L_b186;
                }
            }
            if ((uint32_t)v129 != v127) {
                for (;;) {
                    v130 = ((char *)(v128)) + ((uint64_t)(uint32_t)v129 << 3);
                    v131 = *(uint32_u *)(((char *)(v130)) + 4);
                    sub_14013dc10(((struct s_140003fc0_0 *)(*(uint64_u *)&local_f0[32])), ((struct s_1400155c0_1 *)(local_f0)), v130);
                    *(uint32_u *)(*(uint64_u *)local_f0 + ((uint64_t)*(uint32_u *)&local_f0[12] << 3) + 4) = v131;
                    for (;;) {
                        v132 = (uint32_t)v129 + 1;
                        if (v132 >= v127) {
                            if (v132 == v127) goto L_b186;
                            v129 = v132;
                        } else {
                            if (*(uint32_u *)(((char *)(v128)) + ((uint64_t)v132 << 3)) != 0) break;
                            v129 = v132;
                        }
                    }
                    v129 = v132;
                }
            }
        L_b186:
            v133 = v126->f0x78_32;
            v134 = (void *)v126->f0x80_64;
            if (v133 == 0) {
                v135 = 0;
            } else {
                v135 = 0;
                while (*(uint32_u *)(((char *)(v134)) + (v135 << 3)) == 0) {
                    v135 = v135 + 1;
                    if (v133 == v135) goto L_b197;
                }
            }
            if ((uint32_t)v135 != v133) {
                for (;;) {
                    v136 = ((char *)(v134)) + ((uint64_t)(uint32_t)v135 << 3);
                    v137 = *(uint32_u *)(((char *)(v136)) + 4);
                    sub_14013dc10(((struct s_140003fc0_0 *)(*(uint64_u *)&local_f0[56])), ((struct s_1400155c0_1 *)(local_f0)), v136);
                    *(uint32_u *)(*(uint64_u *)local_f0 + ((uint64_t)*(uint32_u *)&local_f0[12] << 3) + 4) = v137;
                    for (;;) {
                        v138 = (uint32_t)v135 + 1;
                        if (v138 >= v133) {
                            if (v138 == v133) goto L_b197;
                            v135 = v138;
                        } else {
                            if (*(uint32_u *)(((char *)(v134)) + ((uint64_t)v138 << 3)) != 0) break;
                            v135 = v138;
                        }
                    }
                    v135 = v138;
                }
            }
        L_b197:
            v139 = v126->f0x88_32;
            v140 = (void *)v126->f0x90_64;
            if (v139 == 0) {
                v141 = 0;
            } else {
                v141 = 0;
                while (*(uint32_u *)(((char *)(v140)) + (v141 << 3)) == 0) {
                    v141 = v141 + 1;
                    if (v139 == v141) goto L_b208;
                }
            }
            if ((uint32_t)v141 != v139) {
                for (;;) {
                    v142 = ((char *)(v140)) + ((uint64_t)(uint32_t)v141 << 3);
                    v143 = *(uint8_t *)(((char *)(v142)) + 4);
                    sub_14055aab0(((struct s_14055aab0_0 *)(*(uint64_u *)&local_f0[40])), ((struct s_14055aab0_1 *)(local_f0)), v142);
                    *(uint8_t *)(*(uint64_u *)local_f0 + ((uint64_t)*(uint32_u *)&local_f0[12] << 3) + 4) = v143;
                    for (;;) {
                        v144 = (uint32_t)v141 + 1;
                        if (v144 >= v139) {
                            if (v144 == v139) goto L_b208;
                            v141 = v144;
                        } else {
                            if (*(uint32_u *)(((char *)(v140)) + ((uint64_t)v144 << 3)) != 0) break;
                            v141 = v144;
                        }
                    }
                    v141 = v144;
                }
            }
        L_b208:
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 40)));
            v145 = v126->f0x8_32;
            v146 = (void *)v126->f0x10_64;
            if (v145 == 0) {
                v147 = 0;
            } else {
                v148 = v146;
                v147 = 0;
                while (*(uint32_u *)v148 == 0) {
                    v147 = v147 + 1;
                    if (v145 == v147) goto L_b214;
                    v148 = ((char *)(v148)) + 24;
                }
            }
            if ((uint32_t)v147 != v145) {
                v149 = v_eq32x4(xmm7, xmm7);
                *(v256_u *)&local_f0[72] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                for (;;) {
                    v150 = ((char *)(v146)) + (uint64_t)(uint32_t)v147 * 24;
                    v151 = *(uint32_u *)(((char *)(v150)) + 12);
                    if (v151 != 0) {
                        v152 = ((struct s_140008d40_0 *)(*(ptr_u *)(((char *)(v150)) + 16)));
                        v153 = v152;
                        do {
                            v154 = sub_14532baf0(v153);
                            v155 = ((v154 >> 33) ^ v154) * 0xff51afd7ed558ccd;
                            v156 = ((v155 >> 33) ^ v155) * 0xc4ceb9fe1a85ec53;
                            v157 = (uint32_t)(v156 >> 33) ^ (uint32_t)v156;
                            if (v154 != 0) {
                                v158 = *(uint32_u *)*(uint64_u *)&local_f0[128];
                                if (v158 != 0) {
                                    v159 = v158 - 1;
                                    v160 = a1->f0x20_64;
                                    v161 = v159 & v157;
                                    v162 = *(uint64_u *)(v160 + v161 * 24);
                                    v163 = v162 != 0;
                                    if (v162 != 0 && v162 != v154) {
                                        for (;;) {
                                            v161 = ((uint32_t)((v160 + 24 + v161 * 24 - v160) >> 3) * 0xaaaaaaab) & v159;
                                            v164 = *(uint64_u *)(v160 + v161 * 24);
                                            v163 = v164 != 0;
                                            if (v164 == 0 || v164 == v154) break;
                                        }
                                    }
                                    if (v163 != 0) goto L_b270;
                                }
                            }
                            *(uint64_u *)&local_f0[40] = v154;
                            sub_142f6f6d0(((struct s_1402693c0_0 *)(local_f0)), v153);
                            for (;;) {
                                v165 = *(uint64_u *)&local_f0[40];
                                do {
                                    v166 = a1->f0x18_32;
                                    v167 = a1->f0x20_64;
                                    if (v166 != 0) {
                                        v168 = v166 - 1;
                                        v169 = (void *)(v167 + (uint64_t)(v168 & v157) * 24);
                                        v170 = *(uint64_u *)v169;
                                        if (v170 == v165) goto L_b270;
                                        while (v170 != 0) {
                                            v169 = (void *)(v167 + (uint64_t)(((uint32_t)(((uint64_t)v169 - v167 + 24) >> 3) * 0xaaaaaaab) & v168) * 24);
                                            v170 = *(uint64_u *)v169;
                                            if (v170 == v165) goto L_b270;
                                        }
                                        if (a1->f0x1c_32 != v166 * 75 / 100) {
                                            *(uint64_u *)v169 = v165;
                                            a1->f0x1c_32 = a1->f0x1c_32 + 1;
                                            v171 = a1->f0x20_64;
                                            v172 = a1->f0x18_32;
                                            v173 = (uint32_t)(((uint64_t)v169 - v171) >> 3) * 0xaaaaaaab;
                                            if (v172 == v173) {
                                                v174 = v173;
                                            } else {
                                                v174 = v173;
                                                for (;;) {
                                                    if (*(uint64_u *)(v171 + (uint64_t)v174 * 24) != 0) break;
                                                    v175 = v174 + 1;
                                                    if (v172 == v175) {
                                                        v174 = v172;
                                                        break;
                                                    }
                                                    v174 = v175;
                                                }
                                            }
                                            *(uint128_u *)(v171 + (uint64_t)v174 * 24 + 8) = *(uint128_u *)local_f0;
                                            goto L_b270;
                                        }
                                    }
                                    v176 = v166 << 1;
                                    *(uint64_u *)&local_f0[56] = v167;
                                    *(uint64_u *)&local_f0[32] = v166;
                                    v177 = v176 < 33 ? 32 : v176;
                                    *(uint64_u *)&local_f0[64] = v177;
                                    v178 = (void *)sub_144d9c140(8, (v177 << 3) + (v177 << 4));
                                    v179 = *(uint64_u *)&local_f0[64];
                                    a1->f0x20_64 = (uint64_t)v178;
                                    a1->f0x18_32 = v179;
                                    v180 = zext256_64(v179 - 1);
                                    v181 = v_shuffle64x4(v180, v180, 0, 0, 0, 0);
                                    v182 = trunc128_256(v181) ^ u128(0x8000000000000000, 0x8000000000000000);
                                    v183 = xor256(v181, *(v256_u *)&local_f0[72]);
                                    v184 = 0;
                                    do {
                                        v185 = v_shuffle64x4(zext256_64(v184), zext256_64(v184), 0, 0, 0, 0);
                                        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v185) ^ u128(0x8000000000000000, 0x8000000000000000), v182) & 1) != 0) {
                                            *(uint64_u *)v178 = 0;
                                        }
                                        v186 = or256(v185, *(v256_u *)&g_145f43780);
                                        v187 = v_sgt64x2(trunc128_256(v186) ^ u128(0x8000000000000000, 0x8000000000000000), v182);
                                        if (((uint8_t)((v_shuffle32x4(v187, v187, 2, 2, 2, 2) ^ v149) >> 32) & 1) != 0) {
                                            *(uint64_u *)(((char *)(v178)) + 24) = 0;
                                        }
                                        v188 = v_sgt64x4(xor256(v186, *(v256_u *)&local_f0[72]), v183);
                                        v189 = extract64_256(v188, 128);
                                        if (((uint8_t)((v_shuffle64x2(v189, v189, 0, 0) ^ v149) >> 64) & 1) != 0) {
                                            *(uint64_u *)(((char *)(v178)) + 48) = 0;
                                        }
                                        if (((uint8_t)((v_shuffle32x4(extract128_256(v188, 128), extract128_256(v188, 128), 2, 2, 2, 2) ^ v149) >> 96) & 1) != 0) {
                                            *(uint64_u *)(((char *)(v178)) + 72) = 0;
                                        }
                                        v184 = v184 + 4;
                                        v178 = ((char *)(v178)) + 96;
                                    } while (((v179 + 3) & 0xfffffffffffffffc) != v184);
                                    v190 = *(uint64_u *)&local_f0[32];
                                    v191 = *(ptr_u *)&local_f0[56];
                                    if (v190 == 0) goto continue_b296;
                                    *(ptr_u *)&local_f0[32] = ((char *)(v191)) + v190 * 24;
                                    for (;;) {
                                        v192 = *(uint64_u *)v191;
                                        if (v192 != 0) {
                                            v193 = a1->f0x20_64;
                                            v194 = ((v192 >> 33) ^ v192) * 0xff51afd7ed558ccd;
                                            v195 = ((v194 >> 33) ^ v194) * 0xc4ceb9fe1a85ec53;
                                            v196 = a1->f0x18_32 - 1;
                                            v197 = ((uint32_t)(v195 >> 33) ^ (uint32_t)v195) & v196;
                                            if (*(uint64_u *)(v193 + v197 * 24) == 0) {
                                                v198 = v197 * 3;
                                            } else {
                                                do {
                                                    v197 = ((uint32_t)((v193 + 24 + v197 * 24 - v193) >> 3) * 0xaaaaaaab) & v196;
                                                } while (*(uint64_u *)(v193 + v197 * 24) != 0);
                                                v198 = v197 * 3;
                                            }
                                            v199 = (void *)(v193 + (v198 << 3));
                                            *(uint64_u *)v199 = v192;
                                            *(uint128_u *)(((char *)(v199)) + 8) = *(uint128_u *)(((char *)(v191)) + 8);
                                            *(uint64_u *)v191 = 0;
                                        }
                                        v191 = ((char *)(v191)) + 24;
                                        if ((uint64_t)v191 == *(uint64_u *)&local_f0[32]) {
                                            v191 = *(ptr_u *)&local_f0[56];
                                            break;
                                        }
                                    }
                                continue_b296:
                                    v165 = *(uint64_u *)&local_f0[40];
                                } while (v191 == NULL);
                                sub_144d9c130(((uint64_t)(v191)));
                            }
                        L_b270:
                            v153 = ((struct s_140008d40_0 *)(((char *)((void *)v153)) + 48));
                        } while ((uint64_t)v153 != (uint64_t)v151 * 48 + (uint64_t)v152);
                    }
                    for (;;) {
                        v200 = (uint32_t)v147 + 1;
                        if (v200 >= v145) {
                            if (v200 == v145) goto L_b214;
                            v147 = v200;
                        } else {
                            if (*(uint32_u *)(((char *)(v146)) + (uint64_t)v200 * 24) != 0) break;
                            v147 = v200;
                        }
                    }
                    v147 = v200;
                }
            }
        L_b214:
            v201 = a1->f0x18_32;
            v202 = (void *)a1->f0x20_64;
            if (v201 == 0) {
                v203 = 0;
            } else {
                v204 = v202;
                v203 = 0;
                while (*(uint64_u *)v204 == 0) {
                    v203 = v203 + 1;
                    if (v201 == v203) {
                        return a1;
                    }
                    v204 = ((char *)(v204)) + 24;
                }
            }
            if ((uint32_t)v203 == v201) {
                return a1;
            }
            for (;;) {
                sub_1406e2860(((struct s_1402693c0_0 *)(((char *)(v202)) + (uint64_t)(uint32_t)v203 * 24 + 8)));
                for (;;) {
                    v205 = (uint32_t)v203 + 1;
                    if (v205 >= v201) {
                        if (v205 == v201) {
                            return a1;
                        }
                        v203 = v205;
                    } else {
                        if (*(uint64_u *)(((char *)(v202)) + (uint64_t)v205 * 24) != 0) break;
                        v203 = v205;
                    }
                }
                v203 = v205;
            }
        } else {
            v206 = v11;
            v207 = a1->f0x28_32;
            v208 = v11 == v207;
            a1->f0x28_32 = v208 ? v11 + 0x10000 : v207;
            if (v11 != v207) {
                v11 = v208 ? v206 : (uint64_t)v207;
                continue;
            }
            v209 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
            v210 = a1->f0x38_64;
            v211 = v209;
            while (v211 != 0) {
                if (v210 < 4294967296) {
                    pause();
                    v210 = a1->f0x38_64;
                } else {
                    v212 = a1->f0x38_64;
                    v213 = v210 == v212;
                    a1->f0x38_64 = v213 ? v210 + -4294967296 : v212;
                    v214 = v213 ? v210 : v212;
                    if (v210 == v214) goto L_b23;
                    v210 = v214;
                }
                v211 = v211 - 1;
            }
            v215 = a1->f0x38_64;
            do {
                *(uint64_u *)local_f0 = v215;
                for (; v215 <= 4294967295; v215 = *(uint64_u *)local_f0) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 56, 1, local_f0) != 0) goto L_b23;
                }
                v216 = a1->f0x38_64;
                v217 = v215 == v216;
                a1->f0x38_64 = v217 ? v215 + -4294967296 : v216;
                v215 = v217 ? v215 : v216;
            } while (*(uint64_u *)local_f0 != (uint64_t)v215);
        L_b23:
            v11 = v206;
        }
    }
}
