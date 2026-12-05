#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b6f320.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "unsorted/140003340.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005970.h"
#include "unsorted/1400554e0.h"
#include "unsorted/14030b630.h"
#include "unsorted/140388080.h"
#include "unsorted/140392b40.h"
#include "unsorted/1416de670.h"
#include "unsorted/141b0fc40.h"
#include "unsorted/142205bd0.h"
#include "unsorted/14220c7d0.h"
#include "unsorted/143dc7ec0.h"
#include "unsorted/143dc91a0.h"
#include "unsorted/143dc9fa0.h"
#include "unsorted/1441d4360.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145268610.h"
#include "unsorted/1457c2690.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145870800.h"
#include "unsorted/145870840.h"
#include "unsorted/14599c150.h"
#include "unsorted/145b32150.h"
#include "unsorted/145b81140.h"
#include "unsorted/145c8ed90.h"

void sub_141b6f320(void)
{
    struct s_141b6f3a0_0 *v1;
    uint32_t v2;

    if (*(uint64_u *)&g_147efff40 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_147efff38;
    if (v1 != NULL) {
        sub_141b6f3a0(v1);
    }
    v2 = *(uint32_u *)&g_147efff30 - 1;
    if (v2 >= 5) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        sub_141b6f670(); return;
    case 1:
        sub_145870800(); return;
    case 2:
        sub_141b6f700(); return;
    case 3:
        sub_141b6f450(); return;
    case 4:
        sub_141b6f590(); return;
    default:
        __unreachable();
    }
}

uint64_t sub_141b6f3a0(struct s_141b6f3a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x18_32;
    if (v1 == 1) {
        return sub_143dc7ec0(a1);
    }
    if (v1 == 2) {
        VCALL(a1, 8)(a1);
        return sub_143dc7f60(a1);
    }
    if (v1 == 0) {
        v2 = sub_1457c2690(((uint64_t)v1 & 0xffffffffffffff00) | a1->f0xc_8);
        if ((uint8_t)v2 != 0) {
            a1->f0x18_32 = 4;
        }
    } else {
        v2 = v1;
    }
    return v2;
}

int8_t sub_141b6f400(uint32_t a1)
{
    if ((uint8_t)sub_140392ba0(a1) != 0) {
        return 1;
    }
    return sub_141b6f430(a1);
}

int8_t sub_141b6f430(uint32_t a1)
{
    return a1 == 4;
}

void sub_141b6f440(uint32_t a1)
{
    if (*(uint32_u *)&g_147efff30 != a1) {
        *(uint32_u *)&g_147efff30 = a1;
    }
    return;
}

__regs_t sub_141b6f450(void)
{
    uint128_t xmm0;
    struct s_141b6f450_32 *v1;
    uint32_t v2, v4, v5, v13, v14;
    uint64_t v3, v6, v7, v8, v10, v12, v16;
    void *v9, *v15;
    uint8_t v11, v17;

    v1 = *(ptr_u *)&g_147efff38;
    if (v1 == NULL) {
        sub_145870840();
        return __tailcall(sub_141b6f440(6));
    }
    v2 = v1->f0x18_32;
    v3 = sub_141b6f400(v2);
    if ((uint8_t)v3 == 0) {
        return __regs(  v3,   xmm0);
    }
    if ((uint8_t)sub_140392ba0(v2) == 0) {
        sub_145870840();
        return __tailcall(sub_141b6f440(6));
    }
    v4 = v1->f0x1820_32;
    *(uint32_u *)&g_147f004b0 = v4 < 55 ? v4 : 55;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = 0;
        v7 = 0;
        do {
            v8 = (uint64_t)v1 + 32 + v6;
            v7 = v7 + 1;
            *(uint64_u *)(g_147efff98 + v6) = *(uint64_u *)(v8 + 16);
            *(uint128_u *)(g_147efff88 + v6) = *(uint128_u *)v8;
            v6 = v6 + 24;
        } while (v7 < *(uint32_u *)&g_147f004b0);
        v5 = v1->f0x1820_32;
    }
    v9 = (void *)v1 + 32;
    v10 = 0;
    v11 = 0;
    do {
        v12 = v10 * 40;
        if (v5 == 0) {
            v13 = 0;
            goto continue_b15;
        }
        v14 = *(uint32_u *)(g_147134034 + v12);
        v15 = v9;
        v16 = 0;
        while (*(uint32_u *)v15 != v14) {
            v16 = v16 + 1;
            if (v5 == v16) {
                v13 = 0;
                goto continue_b15;
            }
            v15 = v15 + 24;
        }
        v13 = *(uint32_u *)(v9 + v16 * 24 + 4);
    continue_b15:
        v17 = v11 | ((uint32_t)sub_1416de670(g_147134028 + v12) > v13);
        v10 = v10 + 1;
        v11 = v17;
    } while (v10 != 55);
    sub_145870840();
    return __tailcall(sub_141b6f440(6 - ((uint32_t)v17 & 1)));
}

void sub_141b6f580(struct s_141b6f580_0 *a1)
{
    if (a1->f0x10_32 != 1) {
        return;
    }
    sub_1441d4360((void *)a1 + 16); return;
}

__regs_t sub_141b6f590(void)
{
    uint128_t xmm0;
    uint64_t v1, v2;

    v1 = sub_145c8ed90();
    if ((uint8_t)v1 != 0) {
        v1 = ((int8_t (*)(FD_ANYARGS))sub_145b81140)(  &xmm0);
        if ((uint8_t)v1 != 0) {
            v2 = sub_145268610();
            sub_143dd36d0((uint32_t)v2, *(uint32_u *)&g_147f004b0);
            return __tailcall(sub_141b6f440(6));
        }
    }
    return __regs(  v1,   xmm0);
}

void sub_141b6f5d0(void *a1, uint32_t a2)
{
    uint64_t r8;
    void *v1;
    uint64_t v2;

    if (a2 != 0) {
        v1 = a1;
        v2 = a2;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = v1 + 40;
            v2 = v2 - 1;
        } while (v2 != 0);
        r8 = __clobbered_r8;
    }
    sub_141b0fc40(a1, __noarg, r8); return;
}

uint64_t sub_141b6f610(void)
{
    uint64_t v1, v2;

    sub_140004b40(&g_147f004f0);
    v1 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&g_147134048;
    if ((uint8_t)sub_140005970(v1) != 0) {
        return sub_144d9dab0(&g_147f004f0);
    }
    v2 = 72;
    do {
        v1 = (v1 & 0xffffffffffffff00) | *(uint8_t *)(g_147134028 + v2);
        if ((uint8_t)sub_140005970(v1) == 0) {
            return sub_144d9dab0(&g_147f004f0);
        }
        v2 = v2 + 40;
    } while (v2 != 2232);
    sub_14220c330();
    return sub_144d9dab0(&g_147f004f0);
}

__regs_t sub_141b6f670(void)
{
    uint64_t v1, v6, v7, v8;
    uint128_t v2;
    struct s_143dc91a0_0 *v3;
    struct s_1457d1ec0_0 *v4;
    int64_t v5;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_140388490)(  &v2);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   v2);
    }
    v3 = (struct s_143dc91a0_0 *)sub_14599c150();
    if (v3 == NULL) {
        v4 = (struct s_1457d1ec0_0 *)&g_146843008;
        v5 = 1;
        v6 = 545;
        v7 = 0x75211e46;
    } else {
        v8 = sub_145268610();
        if ((uint8_t)sub_143dc91a0(v3, (uint32_t)v8) != 0) {
            *(ptr_u *)&g_147efff38 = v3;
            return __tailcall(sub_141b6f440(2));
        }
        v4 = (struct s_1457d1ec0_0 *)&g_146843008;
        v5 = 1;
        v6 = 546;
        v7 = 0xde664e5f;
    }
    sub_1457d1ec0(v4, v5, v6, v7);
    return __tailcall(sub_141b6f440(6));
}

__regs_t sub_141b6f700(void)
{
    uint128_t xmm0;
    uint64_t v1, v3;
    struct s_143dc9fa0_0 *v2;

    v1 = sub_145c8ed90();
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   xmm0);
    }
    v2 = (struct s_143dc9fa0_0 *)sub_145b32150();
    if (v2 == NULL) {
        sub_1457d1ec0(&g_146843008, 1, 601, 0x75211e46);
    } else {
        v3 = sub_145268610();
        if ((uint8_t)sub_143dc9fa0(v2, (uint32_t)v3) != 0) {
            *(ptr_u *)&g_147efff38 = v2;
            return __tailcall(sub_141b6f440(4));
        }
        sub_1457d1ec0(&g_146843008, 1, 602, 0x4ea240d);
        sub_14220c7d0(v2);
    }
    return __tailcall(sub_141b6f440(6));
}
