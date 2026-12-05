#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a7baf0.h"
#include "unsorted/140203d10.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/1418d6930.h"
#include "unsorted/141a7bd10.h"
#include "unsorted/142635730.h"
#include "unsorted/1433253f0.h"
#include "unsorted/1433284e0.h"
#include "unsorted/145458010.h"

void sub_141a7baf0(uint64_t a1, struct s_141a7baf0_1 *a2)
{
    uint32_t v1, v5, v8, v9;
    uint64_t v2;
    struct s_143325b20_2 *v3, *v12;
    bool v4;
    struct s_141a7baf0_33 *v6;
    uint8_t v7;
    int64_t v10;
    void *v11;
    uint32_t local_3c;

    v1 = a2->f0x20_32;
    v2 = a2->f0x10_64;
    if ((uint8_t)sub_141a7bcc0(v1, v2 >> 63) == 0) {
        return;
    }
    if (a2->f0x18_32 != a2->f0x1c_32) {
        return;
    }
    v3 = *(ptr_u *)(a2->f0x8_64 + 56);
    v4 = v3 == NULL;
    v5 = *(uint32_u *)(v4 ? (uint64_t)&g_14671a1d0 : (uint64_t)v3 + 8);
    if (v5 == 0xd29e0e2b) {
        sub_143328500(v2);
    } else if (v5 == 0x44ad684a && (int64_t)v2 >= 1) {
        sub_1433284e0(v2);
    } else if (!v4 && (v1 == 0x58d61c1 || v1 == 0xc2bb4afa)) {
        v6 = (struct s_141a7baf0_33 *)sub_140203e00();
        v7 = *(uint8_t *)(a2->f0x8_64 + 68) & 1;
        if (v7 != 0) {
            sub_1418d6d50(v6->f0x1a0_64, v6->f0x1a8_16, &local_3c, v3, 0);
            v8 = local_3c;
            if (v8 != 0) {
                sub_143328520(v8, 1);
            }
        }
        sub_1418d6d50(v6->f0x1b0_64, v6->f0x1b8_16, &local_3c, v3, 0);
        if (local_3c != 0) {
            sub_143328550(v7);
            sub_142638ec0(v7);
        }
    }
    v9 = a2->f0x20_32;
    if (v9 == 0xc53cd33b || v9 == 0x694cf143 || v9 == 0x44d32db8) {
        sub_143328570(*(uint64_u *)(a2->f0x8_64 + 56), a2->f0x10_64);
    }
    v10 = a2->f0x10_64;
    if (v10 > 0) {
        v11 = *(ptr_u *)&g_1492e0470;
        if (v11 != NULL) {
            v12 = *(ptr_u *)(a2->f0x8_64 + 56);
            sub_141a7bd10(&local_3c, *(uint32_u *)(v12 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v12 + 8));
            sub_145458010(v11 + 320, &local_3c, 2, (uint64_t)(uint32_t)v10 | 0x100000000);
        }
    }
    return;
}

int32_t sub_141a7bcc0(int32_t a1, uint64_t a2)
{
    if (a1 > 393356871) {
        if (a1 == 393356872 || a1 == 1499046785 || a1 == 2015263281) {
            return 0;
        }
    } else {
        if (a1 == -1651436979 || a1 == -1016286025) {
            return 0;
        }
        if (a1 == 391984250) {
            return (a2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1);
        }
    }
    return 1;
}
