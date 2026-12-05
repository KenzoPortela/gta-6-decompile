#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418cd720.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004220.h"
#include "unsorted/140004380.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140013e80.h"
#include "unsorted/140019da0.h"
#include "unsorted/140077fc0.h"
#include "unsorted/1402529b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1404184a0.h"
#include "unsorted/140421850.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/140a82e00.h"
#include "unsorted/140dd7330.h"
#include "unsorted/140e9e6b0.h"
#include "unsorted/1412cc170.h"
#include "unsorted/1423692f0.h"
#include "unsorted/14253c2d0.h"
#include "unsorted/1437f4b70.h"
#include "unsorted/14479e820.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fb42c0.h"
#include "unsorted/14502f880.h"
#include "unsorted/145069f10.h"
#include "unsorted/145104ea0.h"
#include "unsorted/14524fc10.h"
#include "unsorted/1452f6e20.h"

void sub_1418cd720(struct s_1418cd720_0 *a1, struct s_1418cd720_1 *a2)
{
    struct s_1418cd720_32 *v1;
    uint64_t v2, v3, v4, v7, v8, v9, v12, v13, v14;
    struct s_1418cda10_1 *v5, *v10, *v15;
    float v6, v11;
    struct s_1418cd720_33 *v16;
    uint8_t v17;
    uint8_t local_68[48];

    v1 = (struct s_1418cd720_32 *)sub_145105480(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x8_64;
    v3 = a1->f0x0_64;
    v4 = a1->f0x28_64;
    v5 = (struct s_1418cda10_1 *)a1->f0x20_64;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    sub_1452f6e20(local_68, v3, v5, v4, v2);
    v6 = *(float_u *)sub_144fb42c0(&g_149e48310, local_68);
    if (v6 > 0.0f) {
        if (v1->f0x10_f32 >= v6) {
            return;
        }
    }
    v7 = a1->f0x0_64;
    v8 = a1->f0x8_64;
    v9 = a1->f0x28_64;
    v10 = (struct s_1418cda10_1 *)a1->f0x20_64;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    sub_1452f6e20(local_68, v7, v10, v9, v8);
    v11 = *(float_u *)sub_144fb42c0(&g_149e48950, local_68);
    if (v11 >= v1->f0x10_f32) {
        return;
    }
    v12 = a1->f0x0_64;
    v13 = a1->f0x8_64;
    v14 = a1->f0x28_64;
    v15 = (struct s_1418cda10_1 *)a1->f0x20_64;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    sub_1452f6e20(local_68, v12, v15, v14, v13);
    if (*(uint8_t *)sub_14502f880(&g_149e48938, local_68) != 0) {
        return;
    }
    if (a2->f0x4_f32 > v11) {
        if (10.0f > a2->f0xc_f32) {
            return;
        }
    }
    *(uint8_t *)local_68 = 1;
    sub_1412cc170(&g_149e48938, a1, local_68);
    v16 = (struct s_1418cd720_33 *)a1->f0x18_64;
    sub_1418cd920(v16, a2, 1, 0);
    if (*(uint8_t *)(a1->f0x18_64 + 48) != 2) {
        return;
    }
    if ((uint8_t)sub_1418cda10(v16, a1->f0x20_64, a2) != 0) {
        return;
    }
    v17 = v16->f0xfa_8;
    if (v17 == 9 || v17 == 0) {
        if (sub_144db7b80(v16->f0x9c_32) != 0) {
            *(uint32_u *)local_68 = 0x3e4ccccd;
            sub_14524fc10(&g_149e48988, a1, local_68);
        }
    }
    return;
}

void sub_1418cd920(struct s_1418cd920_0 *a1, struct s_1418cd920_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v3;
    void *v2;
    struct s_1418cd920_32 *v4;
    struct s_1418cd920_33 *v5;
    uint64_t v6;

    if ((uint8_t)sub_1418cd9f0(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = a2->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2 + 144;
    v3 = v1;
    for (;;) {
        v4 = (struct s_1418cd920_32 *)sub_144de7c70(*(uint32_u *)(v2 - 96));
        if (v4 == NULL) goto continue_b7;
        v5 = *(ptr_u *)(v2 - 56);
        if ((uint8_t)sub_14253c2d0(a1->f0x9c_32, v4->f0x9c_32, *(uint32_u *)((v5 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)v2 & 1) != 0 ? (uint64_t)v5 : (uint64_t)&g_14a9b1b90)) + 6156), a3, a4) != 0) {
            return;
        }
        v3 = a2->f0x1c_32;
    continue_b7:
        v6 = v3 == 0 ? 0 : (uint64_t)a2 + 24;
        if ((uint64_t)v2 != (uint64_t)*(uint32_u *)(v6 + 4) * 120 + v6) {
            v2 = v2 + 120;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_1418cd9f0(uint32_t a1)
{
    struct s_1418cd9f0_32 *v1;

    v1 = (struct s_1418cd9f0_32 *)sub_144eb3780(a1);
    if (v1 != NULL) {
        if ((v1->f0x1c_8 & 1) != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1418cda10(struct s_1418cda10_0 *a1, struct s_1418cda10_1 *a2, struct s_1418cda10_2 *a3)
{
    uint8_t v1, v20;
    struct s_1418cda10_32 *v2;
    uint64_t v3, v8, v10, v13;
    uint32_t v4, v6, v11, v12, v15, v16, v17, v22, v24, v25;
    struct s_1418cda10_33 *v5;
    void *v7, *v18, *v19;
    struct s_1418cda10_34 *v9;
    struct s_1418cda10_36 *v14;
    struct s_1418cda10_37 *v21;
    struct s_1418cda10_35 *v23;
    uint8_t local_5c[12];
    uint8_t local_50[32];

    v1 = a1->f0xfa_8;
    if (v1 > 14) {
        return 0;
    }
    if (!(((uint32_t)0x718d >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return 0;
    }
    if ((uint8_t)sub_14506c670(a1->f0x20_64, a1->f0x9c_32) == 0) {
        return 0;
    }
    v2 = (struct s_1418cda10_32 *)a2->f0x20_64;
    if ((uint8_t)sub_1404e36f0(v2->f0x10_32, 512) != 0) {
        return 0;
    }
    v3 = a3->f0x1c_32 != 0 ? (uint64_t)a3 + 24 : 0;
    v4 = *(uint32_u *)(v3 + 4);
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_1418cda10_33 *)(v3 + 8);
    do {
        v6 = v5->f0x4c_32;
        if (v6 == 0) goto continue_1418cdad3;
        v7 = (void *)v5->f0x50_64;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v7 + v8);
            if (v9 == NULL || v9->f0x180c_32 != 7) goto continue_1418cdaca;
            sub_140019da0(v5->f0x1c_32, local_5c);
            if (*(uint32_u *)local_5c == 0) {
                v10 = (uint64_t)&g_1466e273c;
            } else {
                sub_140019da0(v5->f0x1c_32, local_50);
                v10 = (uint64_t)local_50;
            }
            v11 = *(uint32_u *)v10;
            sub_1437fd3d0(v2, 512, 1);
            v12 = v5->f0x10_32;
            v13 = (uint64_t)v12 & 0x1ffff;
            if (v13 != 0x1ffff) {
                v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                if (v14 == NULL) {
                    v15 = 0x1ffff;
                } else {
                    v16 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                    if (((v16 >> 17) & 0x3ff) != v12 >> 22) {
                        v15 = 0x1ffff;
                    } else {
                        v17 = v14->f0x30_32;
                        if ((v16 & v17) != v17) {
                            v15 = 0x1ffff;
                        } else {
                            v18 = (void *)v14->f0x0_64;
                            if (v18 == NULL) {
                                v15 = 0x1ffff;
                            } else {
                                v19 = v18 + (uint32_t)v13 * v14->f0x8_32;
                                v20 = *(uint8_t *)(v19 + 48);
                                v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3));
                                v22 = (uint32_t)(((uint64_t)v19 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                                v15 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
                            }
                        }
                    }
                }
            } else {
                v15 = 0x1ffff;
            }
            v23 = *(ptr_u *)&g_14abbe8c8;
            v24 = (uint32_t)(((uint64_t)a1 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
            v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000;
            *(ptr_u *)local_50 = local_5c;
            *(uint32_u *)local_5c = v25 | v24;
            *(uint32_u *)&local_5c[4] = v15;
            *(uint32_u *)&local_5c[8] = v11;
            *(ptr_u *)&local_50[8] = (void *)sub_14479e820;
            *(ptr_u *)&local_50[16] = (void *)sub_14236bed0;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_50);
            return (v10 & 0xffffffffffffff00) | 1;
        continue_1418cdaca:
            v8 = v8 + 8;
        } while ((uint64_t)v6 << 3 != v8);
    continue_1418cdad3:
        v5 = (void *)v5 + 120;
    } while ((uint64_t)v5 != v3 + (uint64_t)v4 * 120 + 8);
    return 0;
}
