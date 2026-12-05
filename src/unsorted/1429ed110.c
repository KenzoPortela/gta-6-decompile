#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429ed110.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1402b5780.h"
#include "unsorted/14031f560.h"
#include "unsorted/14044f550.h"
#include "unsorted/140643e70.h"
#include "unsorted/140670e00.h"
#include "unsorted/1408a7790.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140b1ae00.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/1413318f0.h"
#include "unsorted/141426cf0.h"
#include "unsorted/14159d680.h"
#include "unsorted/1417c57f0.h"
#include "unsorted/141e00d70.h"
#include "unsorted/141fbba60.h"
#include "unsorted/1429cc1d0.h"
#include "unsorted/1429e0e40.h"
#include "unsorted/1429e5a80.h"
#include "unsorted/1429e5f60.h"
#include "unsorted/142e7bef0.h"
#include "unsorted/143158700.h"
#include "unsorted/144f4b5f0.h"
#include "unsorted/1451d9420.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1429ed110(void *a1, struct s_1402b5780_2 *a2)
{
    struct s_1429ed110_33 *v1;
    uint32_t v2, v6;
    void *v3;
    uint64_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t local_68;
    uint8_t local_60[24];
    uint8_t local_48[8];

    v1 = *(ptr_u *)a1;
    if (*(uint8_t *)&g_147bc4d78 != 0) {
        *(ptr_u *)&local_60[8] = v1;
        *(ptr_u *)&local_60[16] = a2;
        sub_140644b10(local_48, 2);
        sub_140671590();
        v2 = *(uint32_u *)&g_147bc4d64;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_147bc4d68;
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
            v5 = 0;
            do {
                v6 = *(uint32_u *)(v3 + v5);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if ((int32_t)v6 < 0) {
                    v7 = *(uint64_u *)v4 + ((v6 & 0xf) << 6);
                    v8 = *(uint64_u *)(*(uint64_u *)(v7 + 5520) + ((v6 >> 4) & 0xffff) * *(uint32_u *)(v7 + 5532)) & 0xffffffffffffff;
                } else {
                    v8 = 0;
                }
                v9 = *(uint64_u *)&g_14abce178;
                *(uint64_u *)local_60 = v8;
                if (((v9 + 0x1fffff >= v8) & (v9 <= v8)) == 1) {
                    v10 = *(uint64_u *)&g_14abce1e8;
                    v11 = (uint64_t)local_60 - v10;
                    if (((v11 > 0xffffff) | ((uint64_t)local_60 < v10)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
                        v8 = *(uint64_u *)local_60;
                    }
                }
                if (v8 == 0) goto continue_b16;
                v12 = *(uint64_u *)&g_14abce178;
                local_68 = v8;
                if (((v12 + 0x1fffff >= v8) & (v12 <= v8)) == 1) {
                    v13 = *(uint64_u *)&g_14abce1e8;
                    v14 = (uint64_t)&local_68 - v13;
                    if (((v14 > 0xffffff) | ((uint64_t)&local_68 < v13)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v14 >> 9)) = 1;
                        v8 = local_68;
                        if (v8 == 0) goto continue_b16;
                    }
                }
                sub_14044f550(v8 + 8, *(uint8_t *)(*(uint64_u *)&g_147bc4ff0 + 1782));
            continue_b16:
                v5 = v5 + 4;
            } while ((uint64_t)v2 << 2 != v5);
        }
        sub_140671b00();
        sub_140644920(local_48);
        v1 = *(ptr_u *)&local_60[8];
        a2 = *(ptr_u *)&local_60[16];
    }
    if (v1->f0x484_32 == 0) {
        sub_1429ed620(v1, a2);
    }
    return 1;
}

int8_t sub_1429ed300(void *a1, struct s_1402b5780_2 *a2)
{
    struct s_1417c57f0_0 *v1;

    v1 = *(ptr_u *)a1;
    sub_1417c57f0(v1);
    sub_1429ed620(v1, a2);
    return 1;
}

int8_t sub_1429ed330(void *a1)
{
    return *(uint32_u *)(*(uint64_u *)a1 + 1156) != 0;
}

int8_t sub_1429ed340(void)
{
    uint8_t local_10[8];

    sub_140644b10(local_10, 2);
    sub_140671590();
    sub_1408a7790(*(uint8_t *)(*(uint64_u *)&g_147bc4ff0 + 1781));
    sub_140671b00();
    sub_140644920(local_10);
    return 1;
}

int8_t sub_1429ed390(void)
{
    uint8_t local_10[8];

    sub_140644b10(local_10, 2);
    sub_140671590();
    sub_141fbba60();
    sub_140671b00();
    sub_140644920(local_10);
    return 1;
}

int8_t sub_1429ed3d0(void)
{
    uint8_t local_10[8];

    sub_140644b10(local_10, 2);
    sub_140671590();
    sub_1413318f0();
    sub_140671b00();
    sub_140644920(local_10);
    return 1;
}

void sub_1429ed410(void)
{
    sub_1429e0e40(); return;
}

int8_t sub_1429ed420(void)
{
    uint8_t local_10[8];

    sub_140644b10(local_10, 2);
    sub_140671590();
    sub_14159d680();
    sub_140671b00();
    sub_140644920(local_10);
    return 1;
}

int8_t sub_1429ed460(void)
{
    uint8_t local_10[8];

    sub_140644b10(local_10, 2);
    sub_140671590();
    sub_1429e6070();
    sub_140671b00();
    sub_140644920(local_10);
    return 1;
}

int8_t sub_1429ed4a0(void)
{
    sub_143158700();
    return 1;
}

int8_t sub_1429ed4b0(void)
{
    sub_142e7e1e0();
    return 1;
}

void sub_1429ed4c0(uint64_t a1, uint32_t a2)
{
    sub_1451d9420(a2, (uint32_t)*(uint8_t *)&g_147bc4ffc << 3); return;
}

int8_t sub_1429ed4e0(void)
{
    return *(uint32_u *)(*(uint64_u *)&g_149e44ec8 + 4) != 0;
}

int8_t sub_1429ed4f0(void)
{
    sub_141426cf0();
    return 1;
}

int8_t sub_1429ed500(struct s_1429ed500_0 *a1, struct s_1402b5780_2 *a2)
{
    struct s_1429ed500_33 *v1;
    uint8_t v2, v5, v6, v11;
    bool v3, v12;
    struct s_1429ed500_34 *v4;
    void *v7, *v8;
    uint64_t v9;
    struct s_1429ed500_37 *v10;
    uint32_t v13;
    uint8_t local_30[8];

    v1 = (struct s_1429ed500_33 *)a1->f0x0_64;
    sub_140644b10(local_30, 2);
    sub_140671590();
    v2 = *(uint8_t *)&g_1498c1938;
    v3 = v2 == 0;
    *(uint8_t *)&g_1498c1938 = v3 ? 1 : v2;
    v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v5 = v4->f0x8_8;
    if (((uint8_t)(v3 ? 0 : (uint64_t)v2) & 1) != 0) {
        v6 = v5;
    } else {
        if (v5 != 0) goto L_b5;
        sub_1455db994();
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (v6 == 0) {
        sub_1455db994();
    }
L_b5:
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(uint64_u *)v8 + 2856;
    *(uint8_t *)v9 = 1;
    sub_1429e5a80(a1->f0x8_16);
    v10 = *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (v10->f0x8_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v10);
    }
    *(uint8_t *)v9 = 0;
    v11 = *(uint8_t *)&g_1498c1938;
    v12 = v11 == 1;
    *(uint8_t *)&g_1498c1938 = v12 ? 0 : v11;
    if (((uint8_t)(v12 ? ((uint64_t)v10 & 0xffffffffffffff00) | 1 : ((uint64_t)v10 & 0xffffffffffffff00) | v11) & 1) != 0 && *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = v1->f0x6fc_32;
    v1->f0x6fc_32 = v13 - 1;
    if (v13 == 1) {
        sub_1402b5780(v1, v1->f0x6f0_32, a2);
    }
    sub_140671b00();
    sub_140644920(local_30);
    return 1;
}

void sub_1429ed620(struct s_1429ed620_0 *a1, struct s_1402b5780_2 *a2)
{
    struct s_1429ed620_32 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    if ((a1->f0x70_8 & 2) != 0 || *(uint8_t *)&g_147bc4d78 == 0) {
        sub_1402b5780(a1, a1->f0x6f0_32, a2); return;
    }
    a1->f0x6fc_32 = 401;
    v1 = (struct s_1429ed620_32 *)&g_146962158;
    v2 = 0;
    v3 = 401;
    do {
        if (v1->f0x0_32 != 0 && v1->f0x6_8 != 0) {
            sub_144f4b5f0(a1, a1->f0x6e8_32 + (uint32_t)v2);
            sub_1402b5780(a1, a1->f0x6e8_32 + (uint32_t)v2, a2);
            v3 = v3 - 1;
        }
        v1 = (void *)v1 + 16;
        v2 = v2 + 1;
    } while (v2 != 400);
    v4 = a1->f0x6fc_32;
    a1->f0x6fc_32 = v4 - v3;
    if (v4 != v3) {
        return;
    }
    sub_1402b5780(a1, a1->f0x6f0_32, a2); return;
}
