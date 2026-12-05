#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416c2650.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140161b40.h"
#include "unsorted/140188d30.h"
#include "unsorted/140427a00.h"
#include "unsorted/14043ffa0.h"
#include "unsorted/140502de0.h"
#include "unsorted/140609df0.h"
#include "unsorted/14074bad0.h"
#include "unsorted/140a1aee0.h"
#include "unsorted/140c753c0.h"
#include "unsorted/1416c2c10.h"
#include "unsorted/1416c3540.h"
#include "unsorted/14178ee90.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e9b630.h"

void sub_1416c2650(struct s_1416c2650_0 *a1, struct s_1416c2650_1 *a2)
{
    uint32_t v1, v3, v5, v6;
    struct s_1416c2650_32 *v2;
    uint64_t v4, v7, v8;
    bool v9;

    v1 = a2->f0x140_32;
    sub_1416c27d0(((struct s_14015e250_0 *)(*(uint64_u *)&g_147bc7e60)), a2);
    sub_1416c2770(((struct s_14055c090_35 *)(*(uint64_u *)&g_147bc7e58)), a2);
    sub_1416c2770(((struct s_14055c090_35 *)(*(uint64_u *)&g_147bc7e68)), a2);
    sub_1416c2c10(((struct s_1416c2c10_0 *)(a2)));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc6828));
    v3 = ((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v4 & 0xffffff) | (v6 & 0x7f000000);
        v8 = v2->f0x20_64;
        v9 = v4 == v8;
        v2->f0x20_64 = v9 ? ((v4 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v4 != v8) {
            v4 = v9 ? v4 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, a2);
    }
    sub_1416c2790(a1->f0x484_32, ((void *)(a1->f0x488_64)), v1); return;
}

void sub_1416c2770(struct s_1416c2860_0 *a1, struct s_1416c2770_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1416c2860(a1, a2->f0x140_32); return;
}

void sub_1416c2790(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(((char *)(a2)) + v1);
            VCALL(v2, 1)(v2, a3);
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return;
}

void sub_1416c27d0(struct s_1416c27d0_0 *a1, struct s_1416c2840_1 *a2)
{
    void *v1;
    int32_t v2;
    uint64_t v3;

    v1 = ((char *)((void *)a1)) + 352;
    sub_140c75480(((struct s_140c75480_0 *)(v1)));
    v2 = a1->f0x158_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_1416c2830(((void *)(*(uint64_u *)(((char *)((void *)a1)) + v3 + 328))), a2);
            v3 = v3 + 8;
        } while ((uint64_t)((int64_t)v2 << 3) != v3);
    }
    sub_144e9b630(((struct s_140c75480_0 *)(v1))); return;
}

void sub_1416c2830(void *a1, struct s_1416c2840_1 *a2)
{
    sub_1416c2840(((struct s_1416c2b10_0 *)(((char *)(a1)) + 0x1a4e0)), a2); return;
}

void sub_1416c2840(struct s_1416c2b10_0 *a1, struct s_1416c2840_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1416c2b10(a1, a2->f0x140_32); return;
}

void sub_1416c2860(struct s_1416c2860_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15;
    void *v2, *v9;
    uint128_t v6, v10;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        VCALL(a1, 11)(a1); return;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = ((char *)(v2)) + (uint64_t)v8 * 1424;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 88) == a2) {
                    v14 = v13 | (v8 << 4);
                    if (v14 == -1) {
                        VCALL(a1, 11)(a1); return;
                    }
                    sub_1416c3540(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), v14);
                    VCALL(a1, 11)(a1); return;
                }
                v15 = (v12 - 1) & v12;
                if (v15 == 0) break;
                v12 = v15;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    VCALL(a1, 11)(a1); return;
}

void class_1463153c0::vf11(int32_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v5, *v6, *v7;

    v1 = rol32(0xfffffffe, (uint8_t)((uint32_t)a2 >> 8) & 0x1f);
    v2 = ((char *)((void *)this)) + ((uint64_t)((uint32_t)(a2 >> 8) >> 5) << 2);
    v3 = ((char *)(v2)) + 536;
    *(uint32_u *)v3 = *(uint32_u *)v3 & v1;
    v4 = ((char *)(v2)) + 952;
    *(uint32_u *)v4 = *(uint32_u *)v4 & v1;
    v5 = ((char *)(v2)) + 1368;
    *(uint32_u *)v5 = *(uint32_u *)v5 & v1;
    v6 = ((char *)(v2)) + 1784;
    *(uint32_u *)v6 = *(uint32_u *)v6 & v1;
    v7 = ((char *)(v2)) + 2200;
    *(uint32_u *)v7 = *(uint32_u *)v7 & v1;
    return;
}

void class_14650f590__vf5(uint64_t a1, uint32_t a2)
{
    struct s_1416c29a0_32 *v1;
    uint32_t v2, v5, v6, v8, v9, v10, v11, v12;
    uint64_t v3;
    void *v4, *v7;
    uint32_t local_34;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499aae70));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    for (;;) {
        v7 = (void *)(v1->f0x8_32 * (uint32_t)v3 + v1->f0x0_64);
        sub_1416c2a70(((struct s_14074bad0_0 *)(v7)), &local_34, a2);
        v8 = local_34;
        if (v8 != 0) break;
        v9 = v1->f0xc_32;
        v10 = v3 + 1;
        v11 = v9 > v10 ? v9 : v10;
        for (;;) {
            if (v11 - 1 == (uint32_t)v3) {
                v3 = v11;
                break;
            }
            v12 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v12;
                break;
            }
            v3 = v12;
        }
        if ((uint32_t)v3 == v2) {
            return;
        }
    }
    sub_14178ee90(((struct s_14074bad0_0 *)(v7)), v8, 1);
    return;
}

void sub_1416c2a70(struct s_1416c2a70_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v3;
    int32_t v2;
    int64_t v4, v6;
    struct s_1416c2a70_32 *v5;

    if (a3 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v1 = ((char *)((void *)a1)) + 24;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x40_32;
    if (v2 >= 1) {
        v3 = (void *)a1->f0x38_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_1416c2a70_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) break;
            v4 = v4 + 1;
            if (v2 == v4) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                *(uint32_u *)a2 = 0;
                return;
            }
        }
        while (v5->f0x10_32 != a3) {
            v5 = (struct s_1416c2a70_32 *)v5->f0xe0_64;
            if (v5 != NULL) continue;
            v6 = (int32_t)v4;
            do {
                v4 = v6 + 1;
                if (v4 >= v2) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                    *(uint32_u *)a2 = 0;
                    return;
                }
                v5 = ((struct s_1416c2a70_32 *)(*(ptr_u *)(((char *)(v3)) + (v6 << 3) + 8)));
                v6 = v4;
            } while (v5 == NULL);
        }
        *(uint32_u *)a2 = v5->f0x0_32;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    *(uint32_u *)a2 = 0;
    return;
}

uint64_t sub_1416c2b10(struct s_1416c2b10_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v10;
    uint32_t v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16;
    uint128_t v7, v11;

    v1 = (void *)(a1->f0x758_64 + 0x198f0);
    VCALL(v1, 1)(v1);
    v2 = a1->f0x950_32;
    if (v2 == 0) {
        return VCALL(v1, 2)(v1);
    }
    v3 = (void *)a1->f0x958_64;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = ((char *)(v3)) + (uint64_t)v9 * 1424;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + 16 + (uint64_t)v14 * 88) == a2) {
                    v15 = v14 | (v9 << 4);
                    if (v15 == -1) {
                        return VCALL(v1, 2)(v1);
                    }
                    sub_1416c3540(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2384)), v15);
                    return VCALL(v1, 2)(v1);
                }
                v16 = (v13 - 1) & v13;
                if (v16 == 0) break;
                v13 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return VCALL(v1, 2)(v1);
}
