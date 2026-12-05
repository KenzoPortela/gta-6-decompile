#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143147120.h"
#include "unsorted/140001000.h"
#include "unsorted/1400050a0.h"
#include "unsorted/1400053d0.h"
#include "unsorted/140005570.h"
#include "unsorted/140006180.h"
#include "unsorted/140014c60.h"
#include "unsorted/140068c00.h"
#include "unsorted/140070440.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140113ab0.h"
#include "unsorted/14018d860.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140347ca0.h"
#include "unsorted/140465670.h"
#include "unsorted/1404fff40.h"
#include "unsorted/140521ee0.h"
#include "unsorted/140607770.h"
#include "unsorted/1409c9440.h"
#include "unsorted/140e28840.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/14148cb80.h"
#include "unsorted/141aed360.h"
#include "unsorted/141c8cba0.h"
#include "unsorted/141db1e90.h"
#include "unsorted/141ffd9b0.h"
#include "unsorted/141ffda30.h"
#include "unsorted/142de4710.h"
#include "unsorted/14312b240.h"
#include "unsorted/14312c410.h"
#include "unsorted/143136140.h"
#include "unsorted/143140310.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eda870.h"
#include "unsorted/144f97130.h"
#include "unsorted/145227760.h"
#include "unsorted/14524c030.h"
#include "unsorted/14524c040.h"
#include "unsorted/14524c060.h"
#include "unsorted/14525fbb0.h"
#include "unsorted/1452ec1a0.h"
#include "unsorted/1454f86a0.h"
#include "unsorted/1455b9e20.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145791040.h"

void class_14670d520::vf0()
{
    struct s_143147120_32 *v1, *v3;
    uint64_t v2;
    uint64_t local_30;
    uint64_t local_28;

    if (this->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_28, this->f0x8_32, 1);
    v1 = (struct s_143147120_32 *)local_28;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = (int8_t)v1->f0xe24_8;
    } else {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        if (v1->f0xb19_8 != 0) {
            v3 = v1;
        } else {
            sub_143147830(&local_30, v1);
            v3 = (struct s_143147120_32 *)local_30;
            sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
            if (v3 == NULL) {
                return;
            }
            sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v3->f0xe24_8 * 40)));
            if ((v3->f0x49_8 & 0x18) == 0) {
                this->f0x8_32 = v3->f0x60_32;
            }
        }
        v2 = (int8_t)v3->f0xe24_8;
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + v2 * 40))); return;
}

int32_t sub_143147240(struct s_143147240_0 *a1)
{
    struct s_143147240_32 *v1;
    uint32_t v2, v3, v6;
    struct class_1463cd830 *v4;
    uint64_t v5;
    struct s_143147240_33 *v7;
    uint64_t local_140;
    uint8_t local_138[257];

    if ((uint8_t)sub_141ffd9b0(a1->f0x1c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141aed360(a1->f0x8_64) == 0) {
        a1->f0x8_64 = 0;
        if ((uint8_t)sub_1431473e0(a1->f0x0_32) == 0) {
            return 0;
        }
    }
    sub_140347fd0(&local_140, ((struct s_1400716e0_0 *)(&g_148003018)));
    v1 = ((struct s_140f90a60_34 *)(*(ptr_u *)&g_14a9ecac8));
    v2 = v1->f0xc_32;
    v3 = v1->f0x28_32;
    sub_1402c59f0(((struct s_140007c20_0 *)(local_140)));
    if (v2 >= v3) {
        return 0;
    }
    v4 = (struct class_1463cd830 *)sub_144f97130(3760);
    if (v4 == NULL) {
        return 0;
    }
    ((struct class_1463cd830 *)(v4))->ctor_2(a1->f0x0_32, ((char *)((void *)a1)) + 16, a1->f0x18_32, a1->f0x24_32);
    v5 = sub_143147450(((struct s_140068c00_35 *)(*(uint64_u *)&g_14a9ecac8)));
    sub_141c8cba0(v4, (uint32_t)v5);
    *(uint128_t *)local_138 = *(uint128_u *)a1;
    *(uint64_u *)&local_138[16] = a1->f0x10_64;
    *(uint64_u *)&local_138[40] = a1->f0x28_64;
    *(uint128_u *)&local_138[24] = *(uint128_u *)&a1->f0x18_32;
    *(uint64_u *)&local_138[144] = 0;
    *(uint128_t *)&local_138[128] = 0;
    *(uint128_u *)&local_138[232] = 0;
    *(uint128_u *)&local_138[241] = 0;
    if ((uint8_t)sub_143147460((uint32_t)v5, v4, ((struct s_143147460_2 *)(local_138))) == 0) {
        return 0;
    }
    v4->f0x70_64 = a1->f0x8_64;
    v6 = a1->f0x1c_32;
    if (v6 != 0) {
        sub_144eda870(&local_140, v6, 0);
        v7 = (struct s_143147240_33 *)local_140;
        if (v7 != NULL) {
            sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v7->f0xe24_8 * 40)));
            sub_141ffda30(((struct s_141ffda30_0 *)(v7)), v4);
            sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v7->f0xe24_8 * 40)));
        }
    }
    return v5;
}

int32_t sub_1431473e0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6;
    void *v2, *v4;
    uint64_t v7;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14a9eca78 + ((uint64_t)(a1 % *(uint32_u *)&g_14a9eca80) << 2));
    if (v1 == -1) {
        return sub_1404fff40(((struct class_146306520 *)(&g_14a9ec9e8)), 0x3fffff);
    }
    v2 = *(ptr_u *)&g_14a9eca68;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a1) break;
        v5 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v5 == -1) {
            return sub_1404fff40(((struct class_146306520 *)(&g_14a9ec9e8)), 0x3fffff);
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(((char *)(v4)) + 4);
    if (v6 == -1) {
        v7 = 0x3fffff;
    } else {
        v7 = ((*(uint32_u *)&g_14a9ec9f4 & 0x3f) << 22) | (v6 & 0x3fffff);
    }
    return sub_1404fff40(((struct class_146306520 *)(&g_14a9ec9e8)), v7);
}

int32_t sub_143147450(struct s_143147450_0 *a1)
{
    uint32_t v1, v2;

    do {
        v1 = a1->f0x2c_32;
        v2 = v1 + 1;
        a1->f0x2c_32 = v2;
    } while (v1 == -1);
    return v2;
}

int8_t sub_143147460(uint32_t a1, struct class_1463cd830 *a2, struct s_143147460_2 *a3)
{
    struct s_143147460_32 *v1;
    uint32_t v2, v3, v4, v7;
    uint64_t v5, v8, v12, v13;
    struct s_143147460_33 *v6;
    void *v9, *v10;
    struct s_143147460_34 *v11;
    uint32_t local_4c;
    uint8_t local_48[17];

    local_4c = a1;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_148003018)));
    v1 = ((struct s_140f90a60_34 *)(*(ptr_u *)&g_14a9ecac8));
    v2 = v1->f0xc_32;
    v3 = v1->f0x28_32;
    if (v2 >= v3) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_148003018)));
        sub_143140310(((struct s_14023cbc0_0 *)(a2)));
        a2->vt->vf0_deleting_dtor(a2, 1);
    } else {
        sub_1431475e0(((struct s_140005570_0 *)(((char *)((void *)v1)) + 8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
        if (*(uint8_t *)&local_48[16] == 1) {
            v4 = *(uint32_u *)&local_48[12];
            v5 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + *(uint64_u *)local_48);
            *(uint32_u *)(v5 + 16) = a1;
            *(ptr_u *)(v5 + 24) = a2;
        }
        v6 = ((struct s_140070840_0 *)(*(ptr_u *)&g_14a9ecac8));
        v7 = v6->f0x1c_32;
        if (v7 == v6->f0x18_32) {
            sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)v6)) + 24)), (v7 > 1 ? v7 >> 1 : 1) + v7);
            v8 = v6->f0x1c_32;
        } else {
            v8 = v7;
        }
        v9 = (void *)v6->f0x20_64;
        v6->f0x1c_32 = v8 + 1;
        *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = a2;
        sub_1455b9e20(((struct s_14023cbc0_0 *)(a2)));
        ((struct class_1463cd830 *)(a2))->sub_1431477c0();
        if (a2->f0x78_32 == 1) {
            if (a3->f0x28_32 != 0) {
                v10 = ((char *)((void *)a2)) + 2848;
                for (;;) {
                    v11 = ((struct s_140113ab0_33 *)(*(ptr_u *)v10));
                    if ((uint32_t)VCALL(v11, 1)(v11)   != 0) {
                        v10 = ((char *)((void *)v11)) + 8;
                    } else {
                        break;
                    }
                }
                v11->f0x88_32 = a3->f0x28_32;
            }
        }
        sub_140522430(((struct s_1400716e0_0 *)(&g_148003018)));
    }
    v12 = a3->f0xf8_64;
    if (v12 != 0) {
        ((fn_t)v12)(((uint64_t)a3 + 167) & 0xfffffffffffffff0);
    }
    v13 = a3->f0x90_64;
    if (v13 != 0) {
        ((fn_t)v13)(((uint64_t)a3 + 63) & 0xfffffffffffffff0);
    }
    return v2 < v3;
}

void sub_1431475e0(struct s_1431475e0_0 *a1, struct s_1431475e0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v7, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = ((char *)(v7)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v10)) + 16 + (v14 << 4)) == v2) {
                            v15 = v1 << 4;
                            v16 = v14 | (v9 << 4);
                            if (v16 == v15) {
                                v17 = v15;
                            } else {
                                v18 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                        v17 = v18;
                                        goto L_b19;
                                    }
                                    v19 = v18 + 1;
                                    v18 = v19;
                                } while (v15 != v18);
                                v17 = v15;
                            }
                        L_b19:
                            a2->f0x8_32 = v15;
                            a2->f0xc_32 = v17;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v7;
                            return;
                        }
                        v20 = (v13 - 1) & v13;
                        if (v20 == 0) break;
                        v13 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b22;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(((char *)(v10)) + v24) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b22:
        sub_141db1e90(a1, v23 << 1);
    }
    return;
}

void class_1463cd830::sub_1431477c0()
{
    uint32_t v1, v2, v3, v4, v5;

    v1 = (*(uint32_u *)&g_14ab5cde0 != 1) + *(uint32_u *)&g_1492d7d78;
    if (this->f0x78_32 == 1 || (this->f0x82_8 & 2) != 0) {
        v2 = v1;
        this->f0x448_32 = v2;
        return;
    }
    v3 = *(uint32_u *)&g_1480030f0;
    if (v3 < v1) {
        v2 = v1;
        v4 = 1;
    } else {
        v5 = *(uint32_u *)&g_1480030f4 + 1;
        *(uint32_u *)&g_1480030f4 = v5;
        if (v5 <= 5) {
            v2 = v3;
            this->f0x448_32 = v2;
            return;
        }
        v2 = v3 + 1;
        v4 = 0;
    }
    *(uint32_u *)&g_1480030f0 = v2;
    *(uint32_u *)&g_1480030f4 = v4;
    this->f0x448_32 = v2;
    return;
}

void sub_143147830(void *a1, struct s_143147830_1 *a2)
{
    uint128_t xmm6;
    uint32_t v1, v2, v4, v13, v14, v18, v19, v23, v26, v28, v30, v34, v35, v37, v39, v40, v41, v44, v48,
        v49, v51, v53, v55;
    uint64_t v3, v8, v9, v11, v15, v17, v20, v22, v25, v31, v32, v42, v43, v45, v50;
    void *v5, *v12, *v16, *v21, *v24, *v27, *v29, *v38, *v46, *v47;
    struct s_143147830_34 *v6;
    uint128_t v7;
    struct s_143147830_35 *v10;
    struct s_143147830_36 *v33;
    bool v36, v52, v57, v61;
    int64_t v54, v56, v58, v59, v60;
    uint8_t local_f0[17];
    uint32_t local_d8;
    uint8_t local_d4[8];
    uint8_t local_cc[68];
    uint8_t local_88[48];

    if (a2 == NULL) {
        *(uint64_u *)a1 = 0;
    } else if (a2->f0xb19_8 != 1) {
        v1 = a2->f0x60_32;
        v2 = a2->f0x5c_32;
        *(ptr_u *)&local_cc[4] = a1;
        *(uint64_u *)&local_cc[28] = 0;
        *(uint32_u *)local_d4 = v1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14525fbb0(&local_cc[48]);
        *(uint64_u *)&local_cc[60] = 0x100000000000000;
        v3 = a2->f0x80_64;
        *(uint64_u *)&local_cc[36] = v3;
        *(uint32_u *)&local_cc[20] = v2;
        *(uint32_u *)&local_cc[44] = 0;
        *(uint8_t *)&local_cc[64] = a2->f0x40_64 != 0;
        v4 = a2->f0x78_32;
        *(uint32_u *)&local_cc[56] = v4;
        if (v4 == 1) {
            v5 = ((char *)((void *)a2)) + 2848;
            for (;;) {
                v6 = ((struct s_140113ab0_33 *)(*(ptr_u *)v5));
                if ((uint32_t)VCALL(v6, 1)(v6)   != 0) {
                    v5 = ((char *)((void *)v6)) + 8;
                } else {
                    break;
                }
            }
            *(uint32_u *)&local_cc[60] = v6->f0x88_32;
            v3 = *(uint64_u *)&local_cc[36];
        }
        v7 = *(uint128_u *)&local_cc[44];
        *(uint128_t *)local_88 = *(uint128_u *)&local_cc[20];
        *(uint64_u *)&local_88[16] = v3;
        v8 = *(uint64_u *)&local_cc[60];
        *(uint128_u *)&local_88[24] = v7;
        *(uint64_u *)&local_88[40] = v8;
        v9 = sub_143147240(((struct s_143147240_0 *)(local_88)));
        local_d8 = v9;
        sub_144eda870(local_f0, (uint32_t)v9, 0);
        v10 = ((struct class_1463cd830 *)(*(ptr_u *)local_f0));
        if (v10 == NULL) {
            v11 = 0;
            v12 = *(ptr_u *)&local_cc[4];
        } else {
            if (v10->f0x78_32 == 1) {
                sub_143147de0(v10);
            }
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_148003018)));
            sub_141c8cba0(v10, v1);
            sub_1431475e0(((struct s_140005570_0 *)(*(uint64_u *)&g_14a9ecac8 + 8)), ((struct s_1400155c0_1 *)(local_f0)), local_d4);
            v13 = *(uint32_u *)&local_f0[12];
            v14 = v13 & 0xf;
            v15 = v13 >> 4;
            if (*(uint8_t *)&local_f0[16] != 0) {
                v16 = *(ptr_u *)local_f0;
                v17 = (v14 << 4) + (v15 * 272 + (uint64_t)v16);
                *(uint32_u *)(v17 + 16) = v1;
                *(uint64_u *)(v17 + 24) = 0;
            } else {
                v16 = *(ptr_u *)local_f0;
            }
            *(ptr_u *)(((char *)(v16)) + v15 * 272 + (v14 << 4) + 24) = v10;
            sub_141c8cba0(a2, (uint32_t)v9);
            sub_1431475e0(((struct s_140005570_0 *)(*(uint64_u *)&g_14a9ecac8 + 8)), ((struct s_1400155c0_1 *)(local_f0)), &local_d8);
            v18 = *(uint32_u *)&local_f0[12];
            v19 = v18 & 0xf;
            v20 = v18 >> 4;
            if (*(uint8_t *)&local_f0[16] != 0) {
                v21 = *(ptr_u *)local_f0;
                v22 = (v19 << 4) + (v20 * 272 + (uint64_t)v21);
                *(uint32_u *)(v22 + 16) = v9;
                *(uint64_u *)(v22 + 24) = 0;
            } else {
                v21 = *(ptr_u *)local_f0;
            }
            *(ptr_u *)&local_cc[12] = v10;
            *(ptr_u *)(((char *)(v21)) + v20 * 272 + (v19 << 4) + 24) = a2;
            v10->f0x54_32 = a2->f0x54_32;
            a2->f0x54_32 = 0;
            a2->f0x49_8 = a2->f0x49_8 | 0x10;
            v23 = a2->f0x914_32;
            if (v23 != 0) {
                v24 = (void *)a2->f0x918_64;
                v25 = 0;
                do {
                    v26 = *(uint32_u *)(((char *)(v24)) + v25);
                    v27 = (void *)(*(uint64_u *)&g_14a9ecac8 + 8);
                    *(uint32_u *)local_cc = v26;
                    sub_1431475e0(((struct s_140005570_0 *)(v27)), ((struct s_1400155c0_1 *)(local_f0)), local_cc);
                    v28 = *(uint32_u *)&local_f0[12];
                    v29 = *(ptr_u *)local_f0;
                    v30 = v28 & 0xf;
                    v31 = v28 >> 4;
                    if (*(uint8_t *)&local_f0[16] == 1) {
                        v32 = (v30 << 4) + (v31 * 272 + (uint64_t)v29);
                        *(uint32_u *)(v32 + 16) = v26;
                        *(uint64_u *)(v32 + 24) = 0;
                    }
                    v33 = ((struct s_142de4c90_35 *)(*(ptr_u *)(((char *)(v29)) + v31 * 272 + (v30 << 4) + 24)));
                    if (v33 != NULL) {
                        v33->f0x458_32 = v9;
                    }
                    v25 = v25 + 4;
                } while ((uint64_t)v23 << 2 != v25);
            }
            sub_140522430(((struct s_1400716e0_0 *)(&g_148003018)));
            v34 = *(uint32_u *)&g_148003040;
            for (;;) {
                if ((v34 & 0x10000ff) == 0) {
                    v35 = *(uint32_u *)&g_148003040;
                    v36 = v34 == v35;
                    *(uint32_u *)&g_148003040 = v36 ? v34 | 0x1000000 : v35;
                    if (v34 != v35) {
                        v34 = v36 ? (uint64_t)v34 : (uint64_t)v35;
                        continue;
                    }
                    v37 = *(uint32_u *)&g_148003068;
                    v38 = *(ptr_u *)&g_148003070;
                    v39 = v37 << 4;
                    if (v39 == 0) {
                        v40 = 0;
                    } else {
                        v40 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v38)) + (uint64_t)(v40 >> 4) * 4496 + (v40 & 0xf)))) break;
                            v41 = v40 + 1;
                            if (v39 == v41) {
                                v40 = v39;
                                break;
                            }
                            v40 = v41;
                        }
                    }
                    v42 = (uint64_t)(v37 & 0xfffffff) * 4496;
                    v43 = (uint64_t)(v40 >> 4) * 4496 + (v40 & 0xf) * 280;
                    if (v43 != v42) {
                        v44 = *(uint32_u *)local_d4;
                        *(uint32_u *)&local_d4[4] = local_d8;
                        v45 = v43 + 16;
                        do {
                            v46 = ((char *)(v38)) + v45;
                            if (*(uint8_t *)(((char *)(v46)) + 276) == 0 && *(uint32_u *)(((char *)(v46)) + 272) == 0) {
                                sub_1454f86a0(((struct s_140005030_32 *)(local_f0)), v44, 0);
                                v47 = ((char *)(v46)) + 36;
                                if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)v47, (uint128_t)*(uint64_u *)local_f0)) & v_eq32x4(xmm6, xmm6) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                                    v48 = *(uint32_u *)&local_d4[4];
                                    *(uint8_t *)(((char *)(v46)) + 264) = 1;
                                    sub_1454f86a0(((struct s_140005030_32 *)(local_f0)), v48, 0);
                                    *(uint64_u *)v47 = *(uint64_u *)local_f0;
                                }
                            }
                            if (v40 == v39) {
                                v49 = v39;
                                goto continue_b62;
                            }
                            v49 = v40 + 1;
                            for (;;) {
                                if (v49 >= v39) {
                                    if (v49 == v39) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v38)) + (uint64_t)(v49 >> 4) * 4496 + (v49 & 0xf)))) goto continue_b62;
                                v49 = v49 + 1;
                            }
                            v49 = v39;
                        continue_b62:
                            v45 = (uint64_t)(v49 >> 4) * 4496 + (v49 & 0xf) * 280 + 16;
                            v40 = v49;
                        } while (v45 != v42 + 16);
                    }
                    sub_140465670(((struct s_14002cd70_36 *)(&g_148003040)));
                    v11 = *(uint64_u *)&local_cc[12];
                    v12 = *(ptr_u *)&local_cc[4];
                    break;
                }
                v50 = v34;
                v51 = *(uint32_u *)&g_148003040;
                v52 = v34 == v51;
                *(uint32_u *)&g_148003040 = v52 ? v34 + 0x10000 : v51;
                if (v34 != v51) {
                    v34 = v52 ? v50 : (uint64_t)v51;
                    continue;
                }
                v53 = ((uint32_t)*(uint64_u *)&g_148003050 >> 7) & 0xffffff;
                v54 = *(uint64_u *)&g_148003050;
                v55 = v53;
                while (v55 != 0) {
                    if (v54 < 4294967296) {
                        pause();
                        v54 = *(uint64_u *)&g_148003050;
                    } else {
                        v56 = *(uint64_u *)&g_148003050;
                        v57 = v54 == v56;
                        *(uint64_u *)&g_148003050 = v57 ? v54 + -4294967296 : v56;
                        v58 = v57 ? v54 : v56;
                        if (v54 == v58) goto L_b41;
                        v54 = v58;
                    }
                    v55 = v55 - 1;
                }
                v59 = *(uint64_u *)&g_148003050;
                do {
                    *(uint64_u *)local_f0 = v59;
                    for (; v59 <= 4294967295; v59 = *(uint64_u *)local_f0) {
                        if ((uint8_t)sub_140006180(&g_148003050, 1, local_f0) != 0) goto L_b41;
                    }
                    v60 = *(uint64_u *)&g_148003050;
                    v61 = v59 == v60;
                    *(uint64_u *)&g_148003050 = v61 ? v59 + -4294967296 : v60;
                    v59 = v61 ? v59 : v60;
                } while (*(uint64_u *)local_f0 != (uint64_t)v59);
            L_b41:
                v34 = v50;
            }
        }
        *(uint64_u *)v12 = v11;
    } else {
        *(ptr_u *)a1 = a2;
    }
    return;
}

void sub_143147de0(void *a1)
{
    uint32_t v1, v7, v8;
    void *v2, *v3, *v6, *v9;
    uint64_t v4, v5;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_148003018)));
    v1 = *(uint32_u *)&g_148002f14;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148002f18;
        v3 = v2;
        v4 = (uint64_t)v1 << 3;
        while (*(uint64_u *)v3 != (uint64_t)a1) {
            if (v4 == 8) goto L_b6;
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        }
        if ((uint32_t)(~((uint64_t)v3 - (uint64_t)v2) >> 3) != 0) {
            sub_140522430(((struct s_1400716e0_0 *)(&g_148003018))); return;
        }
    }
L_b6:
    if (v1 != *(uint32_u *)&g_148002f10) {
        v5 = v1;
        v6 = *(ptr_u *)&g_148002f18;
    } else {
        v7 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v7 < 31) {
            v8 = v1;
            v6 = (void *)&g_148002f20;
        } else {
            v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
            v8 = *(uint32_u *)&g_148002f14;
        }
        v9 = *(ptr_u *)&g_148002f18;
        if (v8 != 0) {
            memcpy(v6, v9, (uint64_t)v8 << 3);
            v9 = *(ptr_u *)&g_148002f18;
        }
        if (((v9 == NULL) | ((void *)v9 == &g_148002f20)) == 0) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        *(ptr_u *)&g_148002f18 = v6;
        *(uint32_u *)&g_148002f10 = v7;
        v5 = *(uint32_u *)&g_148002f14;
    }
    *(uint32_u *)&g_148002f14 = v5 + 1;
    *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = a1;
    sub_140522430(((struct s_1400716e0_0 *)(&g_148003018))); return;
}
