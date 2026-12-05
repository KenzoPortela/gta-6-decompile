#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c03010.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140128cb0.h"
#include "unsorted/140294b60.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1405618f0.h"
#include "unsorted/14078d0c0.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/140b436b0.h"
#include "unsorted/140d35050.h"
#include "unsorted/1414a1c90.h"
#include "unsorted/141628870.h"
#include "unsorted/141b61240.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141c97b40.h"
#include "unsorted/141d561c0.h"
#include "unsorted/143ebf590.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1451edd10.h"
#include "unsorted/145305070.h"
#include "unsorted/1455db8cc.h"

void sub_144c03010(struct s_144c03030_0 *a1, void *a2, int32_t a3)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a2;
    sub_144c03030(a1, ((struct s_140007b80_0 *)(&local_18)), (uint32_t)a3, 0);
    return;
}

void sub_144c03030(struct s_144c03030_0 *a1, struct s_144c03030_1 *a2, int32_t a3, uint8_t a4)
{
    uint64_t v1, v2, v7;
    struct s_144c03030_33 *v3;
    uint32_t v4, v8, v9;
    bool v5;
    struct s_144c03030_34 *v6;
    uint8_t local_70[32];
    uint8_t local_50[24];

    if ((uint8_t)sub_140b436b0(a1, 4) == 0) {
        return;
    }
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_70 = v1;
    *(uint64_u *)&local_70[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144c03030_33 *)sub_140d35050(((struct s_1404372d0_0 *)(local_70)));
    }
    if ((uint8_t)sub_1414a1c90(v3, 1) == 0) {
        return;
    }
    v4 = a3 > -2 ? a3 + 1 : -1;
    v5 = a3 == -2;
    if (!v5) {
        v6 = (struct s_144c03030_34 *)sub_144eb3780(v3->f0x9c_32);
        if ((uint8_t)sub_1451edeb0(v6->f0x8_64, v4) == 0) {
            return;
        }
        v7 = ((uint64_t)(sub_144db6390(((char *)((void *)v6)) + 64, v4)));
        if (a1 == NULL || v7 != 0) {
            return;
        }
    }
    if (*(int32_u *)&g_14a9ec9a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a9ec9a0);
        if (*(uint32_u *)&g_14a9ec9a0 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14a9ec968))->ctor(0x6eda61fe);
            *(ptr_u *)&g_14a9ec968 = (void *)&g_146719cd0;
            *(uint16_u *)&g_14a9ec998 = 1;
            v8 = *(uint32_u *)&g_14a9ec974;
            if ((*(uint64_u *)&g_14a9ec988 | *(uint64_u *)&g_14a9ec978) == 0) {
                v9 = *(uint32_u *)&g_14a9ec970;
            } else {
                v9 = (uint32_t)((fn_t)*(uint64_u *)&g_14a9ec990)(&g_14a9ec978);
            }
            *(uint8_t *)&g_14a9ec998 = (uint8_t)sub_1409d3e70(v9 + v8, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_144c03250);
            sub_1455db934(&g_14a9ec9a0);
        }
    }
    if (a4 != 0 && *(uint8_t *)&g_14a9ec998 == 1) {
        if (sub_144dd7510(a1->f0x9c_32) != 0) {
            *(ptr_u *)local_70 = local_50;
            *(ptr_u *)&local_70[8] = (void *)sub_144c03260;
            *(ptr_u *)local_50 = a1;
            *(ptr_u *)&local_50[8] = v3;
            *(uint8_t *)&local_50[16] = v5;
            *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
            *(uint32_u *)&local_50[20] = v4;
            *(ptr_u *)&local_70[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_70)));
            return;
        }
    }
    sub_144c03280(a1, v3, v5, v4); return;
}

void sub_144c03250(void)
{
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14a9ec968))->dtor(); return;
}

void sub_144c03260(struct s_144c03260_0 *a1)
{
    sub_144c03280(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_8, a1->f0x14_32); return;
}

void sub_144c03280(struct s_144c03280_0 *a1, struct s_144c03280_1 *a2, uint8_t a3, uint32_t a4)
{
    struct s_14078d0c0_0 *v1;
    uint32_t v2, v3, v10;
    struct s_144c03280_32 *v4;
    uint64_t v5, v6, v8, v9;
    struct s_144c03280_33 *v7;
    struct s_144c03280_34 *v11;
    uint32_t local_48;

    v1 = (struct s_14078d0c0_0 *)sub_141b61240(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x9c_32;
    if (sub_144dd7510(v2) == 0) {
        v3 = v2;
    } else {
        sub_14078d0c0(v1, 0x400000000);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_144c03280_32 *)sub_144fa1860(v3);
    if (v4 != NULL) {
        v4->f0xe61_8 = v4->f0xe61_8 | 1;
    }
    sub_141c97b40(a1, 0, 1, 0, 1, 1);
    if (a3 == 0) {
        local_48 = 0xbf800000;
        v5 = a4;
        v6 = 16;
    } else {
        v7 = (struct s_144c03280_33 *)sub_144eb3780(a2->f0x9c_32);
        v8 = v7->f0x8_64;
        v9 = sub_144db6280(v8);
        v10 = 0;
        for (;;) {
            if ((uint32_t)v9 == v10) {
                return;
            }
            if (v10 == (uint32_t)(int8_t)v7->f0x40_8) goto continue_b12;
            v11 = (struct s_144c03280_34 *)sub_145305110(v8, v10);
            if (v11 != NULL && (v11->f0x31_8 & 8) != 0) goto continue_b12;
            if (sub_144db6390(((char *)((void *)v7)) + 64, v10) == 0) {
                local_48 = 0xbf800000;
                v5 = v10;
                v6 = 16;
                break;
            }
        continue_b12:
            v10 = v10 + 1;
        }
    }
    sub_141628870(v1, a2, v5, v6, local_48);
    return;
}

void sub_144c033a0(struct s_141b61240_0 *a1, int32_t a2)
{
    uint32_t v1, v2;
    struct s_144c033a0_34 *v3;

    if (a1 == NULL) {
        return;
    }
    if (*(int32_u *)&g_14a9ec9e0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a9ec9e0);
        if (*(uint32_u *)&g_14a9ec9e0 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14a9ec9a8))->ctor(0xb5738c73);
            *(ptr_u *)&g_14a9ec9a8 = (void *)&g_146719cd0;
            *(uint16_u *)&g_14a9ec9d8 = 1;
            v1 = *(uint32_u *)&g_14a9ec9b4;
            if ((*(uint64_u *)&g_14a9ec9c8 | *(uint64_u *)&g_14a9ec9b8) == 0) {
                v2 = *(uint32_u *)&g_14a9ec9b0;
            } else {
                v2 = (uint32_t)((fn_t)*(uint64_u *)&g_14a9ec9d0)(&g_14a9ec9b8);
            }
            *(uint8_t *)&g_14a9ec9d8 = (uint8_t)sub_1409d3e70(v2 + v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_144c034b0);
            sub_1455db934(&g_14a9ec9e0);
        }
    }
    v3 = (struct s_144c033a0_34 *)sub_141b61240(a1);
    if (v3 != NULL && (int32_t)(((uint32_t)*(uint8_t *)&g_14a9ec9d8 - 1) | 0xfffffffd) < a2) {
        v3->f0xb08_32 = (v3->f0xb08_32 & 0xffffff07) | (uint8_t)(((uint64_t)(uint32_t)a2 << 3) + 8);
    }
    return;
}

void sub_144c034b0(void)
{
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14a9ec9a8))->dtor(); return;
}
