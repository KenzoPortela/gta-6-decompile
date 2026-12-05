#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415999c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140007d30.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006d200.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14015d890.h"
#include "unsorted/140165f30.h"
#include "unsorted/14018d860.h"
#include "unsorted/140198510.h"
#include "unsorted/14019b410.h"
#include "unsorted/140c32780.h"
#include "unsorted/1410f3750.h"
#include "unsorted/141490ac0.h"
#include "unsorted/141490d30.h"
#include "unsorted/141490df0.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/143d565d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/145289d30.h"
#include "unsorted/1454b5fa0.h"
#include "unsorted/1454e3ba0.h"
#include "unsorted/1454f92a0.h"
#include "unsorted/14552b5c0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14571fe80.h"
#include "unsorted/145efd280.h"

uint64_t sub_1415999c0(void *a1, uint64_t a2, uint32_t a3, struct class_146545940 *a4)
{
    struct s_1415999c0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct s_1415999c0_33 *v8;

    if ((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 39) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 624) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab330));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                a4 = ((struct class_146545940 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146545940 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
L_b10:
    v8 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab330));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 39) << 1)) = ((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_141599af0(struct s_141599af0_0 *a1, uint64_t a2, struct s_141599af0_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    ((struct class_146545940 *)((struct class_146545940 *)a3))->vf1();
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

void class_146545940::vf1()
{
    this->sub_14159a010();
    sub_141599bb0(this); return;
}

void sub_141599b60(struct s_141599b60_0 *a1, uint64_t a2)
{
    struct s_141599b60_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_141599b60_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 216) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1720)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab330));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_141599bb0(struct s_141599bb0_0 *a1)
{
    uint64_t v1, v3, v4, v9, v10, v11, v14, v17, v18, v20;
    struct s_144e258f0_0 *v2;
    struct s_141599bb0_33 *v5;
    uint16_t v6, v12, v13;
    struct s_141599bb0_35 *v7;
    int16_t v8;
    uint32_t v15, v19;
    struct s_141599bb0_37 *v16;
    uint8_t local_f8[48];
    uint8_t local_c8[128];

    sub_14019b410(a1);
    if (a1->f0x2c4_32 == 0) {
        return;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    v2 = (struct s_144e258f0_0 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    *(ptr_u *)&local_f8[40] = v2;
    *(uint64_u *)&local_f8[32] = v1 + 5192;
    v3 = 0;
    do {
        v4 = v3 * 1344;
        v5 = (struct s_141599bb0_33 *)sub_14552b5c0(*(uint32_u *)(a1->f0x2c8_64 + v4 + 56), v2);
        if (v5 == NULL) goto continue_b22;
        v6 = *(uint16_u *)(a1->f0x2c8_64 + v4 + 176);
        if (v6 == 0xffff) goto continue_b22;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)*(uint64_u *)&local_f8[32] == 0) {
            *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        }
        v7 = (struct s_141599bb0_35 *)v5->f0x1a8_64;
        sub_1454f92a0(v7, v6, local_c8);
        v8 = v7->f0x34_16;
        if (v8 >= 1) {
            v9 = 0;
            do {
                if (!((*(uint32_u *)(local_f8 + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 48) >> ((uint32_t)v9 & 0x1f)) & 1)) goto L_b20;
                v10 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v5->f0x170_64)), (uint16_t)v9) << 2;
                v11 = v9 * 112 + *(uint64_u *)(v5->f0x1a8_64 + 32);
                v12 = *(uint16_u *)(v11 + ((int64_t)*(int32_u *)(g_1466c7130 + v10) << 1) + 26);
                v13 = *(uint16_u *)(v11 + ((int64_t)*(int32_u *)(g_146161460 + v10) << 1) + 26);
                if (v12 >= v13) {
                    v14 = v12;
                } else {
                    v14 = v12;
                    for (;;) {
                        if ((uint16_t)VCALL(v5, 129)(v5, (uint32_t)v14)   != 0xffff) break;
                        v15 = (uint32_t)v14 + 1;
                        if (v13 == (uint16_t)v15) goto L_b20;
                        v14 = v15;
                    }
                }
                if ((uint16_t)v14 >= v13) goto L_b20;
                for (;;) {
                    v16 = ((struct s_140150f90_33 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
                    v17 = VCALL(v5, 129)(v5, (uint32_t)v14);
                    v18 = *(uint64_u *)(v16->f0x70_64 + ((uint64_t)(uint16_t)v17 << 3)) + 17;
                    *(uint8_t *)v18 = *(uint8_t *)v18 | 0x20;
                    do {
                        v19 = v14 + 1;
                        if ((uint16_t)v19 >= v13) goto L_b20;
                        v20 = VCALL(v5, 129)(v5, v19);
                        v14 = (uint32_t)v14 + 1;
                    } while ((uint16_t)v20 == 0xffff);
                }
            L_b20:
                v9 = v9 + 1;
            } while (v9 != (uint64_t)v8);
        }
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_f8[40]));
    continue_b22:
        v3 = v3 + 1;
    } while (v3 < a1->f0x2c4_32);
    return;
}

struct class_146545940 *class_146545940::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146545940_vtbl *)((void *)&g_146545940));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x40_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x18_64 = (uint64_t)&g_146546380;
    memset(((char *)((void *)this)) + 80, 0, 328);
    this->f0x78_32 = 8;
    *(uint128_u *)(((char *)((void *)this)) + 384) = 0;
    this->f0x190_16 = 0;
    this->f0x48_64 = (uint64_t)&g_146546390;
    *(uint128_u *)(((char *)((void *)this)) + 128) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 141) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 173) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 192) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 205) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 224) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 237) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 269) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 301) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 288) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 333) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 320) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 365) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 352) = 0;
    this->f0x7c_32 = 8;
    memset(((char *)((void *)this)) + 416, 0, 264);
    this->f0x1c8_32 = 8;
    *(uint128_u *)(((char *)((void *)this)) + 656) = 0;
    this->f0x2a0_16 = 0;
    this->f0x198_64 = (uint64_t)&g_1465463d0;
    *(uint128_u *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1e0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    this->f0x1f8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 512) = 0;
    this->f0x210_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 536) = 0;
    this->f0x228_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_8 = 0;
    this->f0x258_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 584) = 0;
    this->f0x270_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 608) = 0;
    this->f0x288_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 632) = 0;
    this->f0x1cc_32 = 8;
    *(uint128_u *)(((char *)((void *)this)) + 680) = 0;
    this->f0x2b8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 720) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 704) = v256(0, 0, 0, 0);
    this->f0x2f4_16 = 255;
    this->f0x2f1_16 = 0;
    this->f0x2f0_8 = 0;
    return this;
}

void class_146545940::sub_14159a010()
{
    uint64_t v1, v18, v24, v41, v44, v46, v48, v51, v54, v55, v56, v81, v83;
    struct s_14159a010_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v25, v27, v28, v31, v32, v35, v36, v37,
        v38, v39, v40, v43, v50, v53, v58, v60, v63, v64, v67, v68, v69, v70, v71, v72, v73, v80, v82,
        v85;
    void *v8, *v12, *v19, *v21, *v29, *v33, *v47, *v49, *v52, *v57, *v59, *v61, *v65, *v77, *v84;
    uint128_t v9, v13, v30, v34, v62, v66, v74;
    struct s_14159a010_34 *v20;
    struct s_1400746e0_0 *v22;
    uint16_t v23, v26;
    struct class_1465468e0 *v42, *v45, *v76;
    int64_t v75;
    float v78, v79;
    uint8_t local_94[36];
    uint8_t local_6c[4];

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    *(uint64_u *)&local_94[28] = v1;
    v2 = (struct s_14159a010_33 *)sub_145289d30((uint32_t)*(int16_u *)(*(uint64_u *)(v1 + 32) + 968));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c4c3f0 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v2->f0x28_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & (v3 - 1);
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_14159a0db;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = v17 >> 4;
                v19 = ((char *)(v8)) + v18 * 144;
                v20 = ((struct s_14159a010_34 *)(*(ptr_u *)(v2->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v19)) + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3))));
                if (v20 == NULL) {
                    return;
                }
                v21 = *(ptr_u *)&local_94[28];
                v22 = (struct s_1400746e0_0 *)VCALL(v21, 21)(v21, v18, v4, v19);
                v23 = v20->f0x40_16;
                if (v23 == 0) {
                    *(ptr_u *)&local_94[4] = ((char *)((void *)this)) + 704;
                    *(ptr_u *)&local_94[20] = ((char *)((void *)this)) + 720;
                    *(ptr_u *)&local_94[12] = ((char *)((void *)this)) + 736;
                } else {
                    v24 = 0;
                    v25 = 0;
                    v26 = v23;
                    do {
                        v27 = *(uint32_u *)(v20->f0x38_64 + ((v24 << 7) + (v24 << 3)));
                        if (v27 == 0) goto L_b20;
                        v28 = v20->f0x28_32;
                        if (v28 == 0) goto L_b20;
                        v29 = (void *)v20->f0x30_64;
                        v30 = (uint8_t)v27 & 0x7f;
                        v31 = v27 >> 7;
                        for (;;) {
                            v32 = v31 & (v28 - 1);
                            v33 = ((char *)(v29)) + (uint64_t)v32 * 336;
                            v34 = *(uint128_t *)v33;
                            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v35 != 0) {
                                v36 = (uint16_t)v35;
                                do {
                                    v37 = ctz32(v36);
                                    if (*(uint32_u *)(((char *)(v33)) + 16 + (uint64_t)v37 * 20) != v27) goto continue_14159a1e5;
                                    v38 = (v32 << 4) | v37;
                                    if (v38 == -1) goto L_b20;
                                    v39 = *(uint32_u *)(((char *)(v29)) + (uint64_t)(v38 >> 4) * 336 + (uint64_t)(v37 & 0xf) * 20 + 20);
                                    if (v39 == 0) goto L_b20;
                                    v25 = v25 + (uint8_t)sub_1400746e0(v22, v39, local_6c);
                                    v26 = v20->f0x40_16;
                                    goto L_b20;
                                continue_14159a1e5:
                                    v40 = (v36 - 1) & v36;
                                    v36 = v40;
                                } while (v36 != 0);
                            }
                            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                            v31 = v32 + 1;
                        }
                    L_b20:
                        v24 = v24 + 1;
                    } while (v24 < v26);
                    v41 = v25;
                    if (this->f0x2c0_32 < v25) {
                        v42 = (struct class_1465468e0 *)sub_144d9c140(16, v41 * 1344);
                        v43 = this->f0x2c4_32;
                        if (v43 != 0) {
                            v44 = (uint64_t)v43 * 1344;
                            v45 = (struct class_1465468e0 *)this->f0x2c8_64;
                            *(ptr_u *)&local_94[20] = v42;
                            *(uint64_u *)&local_94[12] = v44;
                            *(ptr_u *)&local_94[4] = v45;
                            do {
                                if (v42 != NULL) {
                                    ((struct class_1465468e0 *)(v42))->ctor_2(v45);
                                }
                                v46 = *(uint64_u *)&local_94[12];
                                *(uint64_u *)&local_94[12] = v46 - 1344;
                                v42 = ((struct class_1465468e0 *)(((char *)((void *)v42)) + 1344));
                                v45 = ((struct class_1465468e0 *)(((char *)((void *)v45)) + 1344));
                            } while (v46 != 1344);
                            do {
                                v47 = *(ptr_u *)&local_94[4];
                                VCALL(v47, 0)(v47, 0);
                                v42 = ((struct class_1465468e0 *)(*(ptr_u *)&local_94[20]));
                                *(ptr_u *)&local_94[4] = ((char *)(v47)) + 1344;
                                v44 = v44 - 1344;
                            } while (v44 != 0);
                        }
                        v48 = this->f0x2c8_64;
                        if (v48 != 0) {
                            sub_144d9c130(v48);
                        }
                        this->f0x2c8_64 = (uint64_t)v42;
                        this->f0x2c0_32 = v25;
                    }
                    if (this->f0x2d0_32 < v25) {
                        v49 = (void *)sub_144d9c140(4, v41 << 2);
                        v50 = this->f0x2d4_32;
                        if (v50 != 0) {
                            memcpy(v49, ((void *)(this->f0x2d8_64)), (uint64_t)v50 << 2);
                        }
                        v51 = this->f0x2d8_64;
                        if (v51 != 0) {
                            sub_144d9c130(v51);
                        }
                        this->f0x2d8_64 = (uint64_t)v49;
                        this->f0x2d0_32 = v25;
                    }
                    *(ptr_u *)&local_94[4] = ((char *)((void *)this)) + 704;
                    *(ptr_u *)&local_94[20] = ((char *)((void *)this)) + 720;
                    *(ptr_u *)&local_94[12] = ((char *)((void *)this)) + 736;
                    if (this->f0x2e0_32 < v25) {
                        v52 = (void *)sub_144d9c140(4, v41 << 2);
                        v53 = this->f0x2e4_32;
                        if (v53 != 0) {
                            memcpy(v52, ((void *)(this->f0x2e8_64)), (uint64_t)v53 << 2);
                        }
                        v54 = this->f0x2e8_64;
                        if (v54 != 0) {
                            sub_144d9c130(v54);
                        }
                        this->f0x2e8_64 = (uint64_t)v52;
                        this->f0x2e0_32 = v25;
                    }
                }
                if (v20->f0x40_16 == 0) {
                    return;
                }
                v55 = 0;
                do {
                    v56 = v20->f0x38_64;
                    *(uint32_u *)local_94 = 0xffffffff;
                    v57 = (void *)(v56 + ((v55 << 7) + (v55 << 3)));
                    v58 = *(uint32_u *)v57;
                    if (v58 == 0) {
                        v59 = NULL;
                    } else {
                        v60 = v20->f0x28_32;
                        if (v60 == 0) goto continue_b48;
                        v61 = (void *)v20->f0x30_64;
                        v62 = (uint8_t)v58 & 0x7f;
                        v63 = v58 >> 7;
                        for (;;) {
                            v64 = v63 & (v60 - 1);
                            v65 = ((char *)(v61)) + (uint64_t)v64 * 336;
                            v66 = *(uint128_t *)v65;
                            v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v67 != 0) {
                                v68 = (uint16_t)v67;
                                do {
                                    v69 = ctz32(v68);
                                    if (*(uint32_u *)(((char *)(v65)) + 16 + (uint64_t)v69 * 20) != v58) goto continue_14159a3f2;
                                    v70 = (v64 << 4) | v69;
                                    if (v70 == -1) goto continue_b48;
                                    v59 = (void *)((v70 != -1 ? (uint64_t)v61 + (uint64_t)(v70 >> 4) * 336 + (uint64_t)(v69 & 0xf) * 20 + 16 : 0) + 4);
                                    v71 = *(uint32_u *)v59;
                                    if (v71 == 0) goto continue_b48;
                                    if ((uint8_t)sub_1400746e0(v22, v71, local_94) == 0) goto continue_b48;
                                    goto break_b53;
                                continue_14159a3f2:
                                    v72 = (v68 - 1) & v68;
                                    v68 = v72;
                                } while (v68 != 0);
                            }
                            if (movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0)) != 0) goto continue_b48;
                            v63 = v64 + 1;
                        }
                    }
                break_b53:
                    v73 = this->f0x2c4_32;
                    ((void (*)(FD_ANYARGS))sub_145056b30)(this->f0x8_64, v73,   &v74);
                    if (v73 == this->f0x2c0_32) {
                        sub_145efd280(((struct s_145efd280_0 *)(*(uint64_u *)&local_94[4])), (v73 > 1 ? v73 >> 1 : 1) + v73);
                        v75 = this->f0x2c4_32;
                    } else {
                        v75 = v73;
                    }
                    v76 = (struct class_1465468e0 *)this->f0x2c8_64;
                    this->f0x2c4_32 = v75 + 1;
                    v77 = ((char *)((void *)v76)) + (uint64_t)(uint32_t)v75 * 1344;
                    if (v76 != NULL) {
                        ((struct class_1465468b0 *)((struct class_1465468b0 *)v77))->ctor();
                    }
                    VCALL(v77, 1)(v77, *(uint32_u *)local_94, *(uint32_u *)(((char *)(v57)) + 8), *(uint64_u *)&local_94[28], *(uint8_t *)(((char *)(v57)) + 12), v57, v59, (uint32_t)v74);
                    v78 = v20->f0x8_f32;
                    if (v78 != 0.0f) {
                        *(float_u *)(((char *)(v77)) + 1328) = v78;
                    }
                    v79 = v20->f0x48_f32;
                    if (v79 > 0.0f) {
                        *(float_u *)(((char *)(v77)) + 1200) = v79;
                    }
                    v80 = this->f0x2d4_32;
                    if (v80 == this->f0x2d0_32) {
                        sub_1454b5fa0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_94[20])), (v80 > 1 ? v80 >> 1 : 1) + v80);
                        v81 = this->f0x2d4_32;
                    } else {
                        v81 = v80;
                    }
                    this->f0x2d4_32 = v81 + 1;
                    *(uint32_u *)(this->f0x2d8_64 + ((uint64_t)(uint32_t)v81 << 2)) = 0;
                    v82 = this->f0x2e4_32;
                    if (v82 == this->f0x2e0_32) {
                        sub_14571fe80(((struct s_140196e10_32 *)(*(uint64_u *)&local_94[12])), (v82 > 1 ? v82 >> 1 : 1) + v82);
                        v83 = this->f0x2e4_32;
                    } else {
                        v83 = v82;
                    }
                    v84 = (void *)this->f0x2e8_64;
                    this->f0x2e4_32 = v83 + 1;
                    *(uint32_u *)(((char *)(v84)) + ((uint64_t)(uint32_t)v83 << 2)) = *(uint32_u *)(((char *)(v57)) + 4);
                continue_b48:
                    v55 = v55 + 1;
                } while (v55 < v20->f0x40_16);
                return;
            continue_14159a0db:
                v85 = (v15 - 1) & v15;
                v15 = v85;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

struct class_1465468b0 *class_1465468b0::ctor()
{
    ((struct class_1465468e0 *)((struct class_1465468e0 *)this))->ctor();
    this->vt = ((struct class_1465468b0_vtbl *)((void *)&g_1465468b0));
    this->f0x4c0_64 = 0xffff0000ffff;
    this->f0x4c8_32 = 0;
    this->f0x4d8_64 = (uint64_t)this + 1248;
    this->f0x4d0_64 = 8;
    this->f0x508_64 = (uint64_t)this + 1296;
    this->f0x500_64 = 8;
    return this;
}

struct class_1465468e0 *class_1465468e0::ctor()
{
    this->vt = ((struct class_1465468e0_vtbl *)((void *)&g_1465468e0));
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    this->f0xc0_64 = (uint64_t)this + 200;
    this->f0xb8_64 = 8;
    this->f0x30_32 = (this->f0x30_32 & 0xfffffff8) | 4;
    this->f0x10_32 = 0;
    this->f0x8_64 = 0x7f7fffff;
    this->f0x34_8 = this->f0x34_8 & 0xfe;
    this->f0x35_8 = 0;
    this->f0x70_64 = 0;
    this->f0x48_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_32 = 0;
    this->f0xb0_16 = 0xffff;
    this->f0xb4_16 = 0xffff;
    this->f0xb2_16 = 0xffff;
    this->f0x488_16 = 0xffff;
    this->f0x48c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1196) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1184) = 0;
    return this;
}
