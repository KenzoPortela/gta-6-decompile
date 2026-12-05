#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dc9d70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400fbb70.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140557010.h"
#include "unsorted/140661620.h"
#include "unsorted/140674c70.h"
#include "unsorted/140886360.h"
#include "unsorted/140c9e160.h"
#include "unsorted/140e063e0.h"
#include "unsorted/140e6a070.h"
#include "unsorted/140ef09d0.h"
#include "unsorted/1410a9b90.h"
#include "unsorted/1410f21c0.h"
#include "unsorted/141230590.h"
#include "unsorted/14131ae90.h"
#include "unsorted/141490120.h"
#include "unsorted/14164bd00.h"
#include "unsorted/141733500.h"
#include "unsorted/14193f3d0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/1420251c0.h"
#include "unsorted/1430147a0.h"
#include "unsorted/14399c030.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144fe0ba0.h"
#include "unsorted/145226dc0.h"
#include "unsorted/1455db8cc.h"

void sub_142dc9d70(void *a1, uint32_t a2)
{
    class_146378900__vf0_off1(((struct s_1412306f0_0 *)(((char *)(a1)) - 16)), a2); return;
}

int32_t sub_142dc9d80(struct s_142dc9d80_0 *a1, struct s_142dc9d80_1 *a2)
{
    struct s_142dc9d80_32 *v1;
    struct s_142dc9d80_33 *v2;
    void *v3, *v4;
    struct s_14399c030_0 *v5;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint8_t local_1e0[24];
    uint8_t local_1c8[32];
    uint8_t local_1a8[344];

    v1 = (struct s_142dc9d80_32 *)a1->f0x30_64;
    local_1e8 = (uint64_t)v1;
    if (v1 == NULL) {
        return 7;
    }
    if (v1->f0x7e0_8 == 1) {
        sub_140e06590(v1);
        if (v1->f0x7e0_8 != 0) {
            return 7;
        }
    }
    v2 = (struct s_142dc9d80_33 *)VCALL(a2, 94)(a2);
    local_1f0 = (uint64_t)v2;
    if (v2 == NULL) {
        return 7;
    }
    if ((uint8_t)sub_140e6b0e0(v2, 0) == 0) {
        return 7;
    }
    v3 = ((char *)((void *)a1)) - 16;
    sub_1410f21c0(((struct s_140007210_32 *)(v3)), a2);
    sub_142dc9f10(((struct s_140674c70_0 *)(v3)), a2);
    v4 = (void *)(*(uint64_u *)(((char *)((void *)a1)) - 8) & 0xfffffffffffffff0);
    if ((uint32_t)VCALL(a2, 55)(a2, v4)   - 1 < 106) {
        return 7;
    }
    if ((uint8_t)sub_141733500(((struct s_141733500_0 *)(v3)), a2) == 0) {
        return 7;
    }
    sub_141490120(((struct s_141490120_0 *)(v3)), a2);
    ((struct class_1463b7370 *)((struct class_1463b7370 *)local_1a8))->ctor();
    sub_140886360(((struct class_1463b7370 *)(local_1a8)), a2, ((struct s_1400016d0_33 *)(v4)), 0);
    if ((uint8_t)VCALL(v1, 3)(v1, local_1a8)   != 0) {
        if ((uint8_t)sub_1406618e0(*(uint32_u *)(*(uint64_u *)&local_1a8[336] + 12), 9) == 0) {
            v5 = (struct s_14399c030_0 *)sub_145226dc0(v2->f0x9c_32);
            if (v5 != NULL) {
                *(ptr_u *)local_1e0 = &local_1f0;
                *(ptr_u *)&local_1e0[8] = local_1a8;
                *(ptr_u *)&local_1e0[16] = &local_1e8;
                *(ptr_u *)local_1c8 = local_1e0;
                *(ptr_u *)&local_1c8[8] = (void *)sub_142dc9f50;
                *(ptr_u *)&local_1c8[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_1c8[24] = (void *)sub_140004380;
                sub_14399c030(v5, ((struct s_140007b80_0 *)(local_1c8)));
            }
        }
    }
    return 7;
}

void sub_142dc9f10(struct s_140c9e160_0 *a1, struct s_142dc9f10_1 *a2)
{
    uint64_t v1;

    if (a2->f0x10_32 == 2) {
        v1 = VCALL(a2, 58)(a2);
        if (v1 != 0) {
            sub_140c9e160(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, v1); return;
        }
    }
    return;
}

void sub_142dc9f50(struct s_142dc9f50_0 *a1, struct s_142dc9f50_1 *a2)
{
    uint32_t v1, v3, v5, v7, v8, v11;
    struct s_144fe0ba0_0 *v2;
    struct s_14164d6f0_1 *v4;
    struct s_142dc9f50_37 *v6;
    uint64_t v9;
    struct s_142dc9f50_36 *v10;
    void *v12;
    uint8_t local_198[368];

    v1 = *(uint32_u *)(*(uint64_u *)a1->f0x0_64 + 156);
    v2 = (struct s_144fe0ba0_0 *)sub_144f02de0(v1);
    v3 = a2->f0x9c_32;
    if (v2 != NULL) {
        if ((uint8_t)sub_144fe0ba0(v2, v3) != 0) goto L_142dc9fa3;
    }
    if ((uint8_t)sub_140ef1420(v1, v3, 1) == 0) {
        return;
    }
L_142dc9fa3:
    v4 = (struct s_14164d6f0_1 *)a1->f0x8_64;
    ((struct class_1463b72e0 *)((struct class_1463b72e0 *)local_198))->ctor_2(v4);
    *(ptr_u *)local_198 = (void *)&g_1463b7370;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_198[364] = 0;
    }
    sub_1430147a0(((struct class_1463b7370 *)(local_198)), ((struct class_1463b7370 *)(v4)));
    v5 = *(uint32_u *)&local_198[256];
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v9 = 0;
        } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v9 = 0;
        } else {
            v9 = v7 * v6->f0x8_32 + v6->f0x0_64;
        }
    } else {
        v9 = 0;
    }
    if (v9 != (uint64_t)a2) {
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_198[256] = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    v12 = *(ptr_u *)a1->f0x10_64;
    VCALL(v12, 3)(v12, local_198);
    return;
}

struct s_1412306f0_0 *class_146378900__vf0_off1(struct s_1412306f0_0 *a1, uint32_t a2)
{
    struct s_142dca0c0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_1412306f0(a1);
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab270));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1);
    }
    return a1;
}
