#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420fcf20.h"
#include "unsorted/140001000.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/14018ab90.h"
#include "unsorted/140e6db00.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/1452cbb00.h"

void sub_1420fcf20(struct s_1420fcf20_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v12;
    struct s_1420fcf20_32 *v3;
    void *v8, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_1420fcf20_33 *v14;
    struct s_1452cda60_0 *v15;
    struct s_1452cda60_1 *v16;

    v1 = a1->f0x40_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v8 + (uint32_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x44_32;
    if ((v11 & 6) != 0) {
        v12 = VTCALL(v10, 44)(v9, v3, v7, v5);
    } else {
        v12 = VTCALL(v10, 45)(v9, 1, v7, v5);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) != 0) {
        v14 = (struct s_1420fcf20_33 *)sub_144dd9c70(v13, 0xd0833e13);
    } else {
        v14 = (struct s_1420fcf20_33 *)sub_1452cd000(v13, 0xd0833e13);
    }
    if (v14 != NULL) {
        *(uint128_t *)((void *)v14 + 128) = *(uint128_t *)a1;
        *(uint128_t *)((void *)v14 + 144) = *(uint128_t *)((void *)a1 + 16);
        *(uint128_t *)((void *)v14 + 160) = *(uint128_t *)((void *)a1 + 32);
        v14->f0xb4_32 = a1->f0x30_32;
        v14->f0x74_32 = a1->f0x34_32;
        v14->f0x70_32 = *(uint32_u *)&g_14abbef40;
        v15 = (struct s_1452cda60_0 *)v14->f0x48_64;
        v16 = (struct s_1452cda60_1 *)sub_1452cda10(v14->f0x40_64);
        sub_1452cda60(v15, v16, 1, 1); return;
    }
    return;
}
