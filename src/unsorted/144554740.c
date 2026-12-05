#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144554740.h"
#include "unsorted/140001000.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/14018ab90.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/1452cbb00.h"

void sub_144554740(struct s_144554740_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v8, v12;
    struct s_144554740_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_144554740_33 *v14;
    struct s_1452cda60_0 *v15;
    struct s_1452cda60_1 *v16;

    v1 = a1->f0x8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = v7 + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0xc_32;
    if ((v11 & 6) == 0) {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    } else {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) != 0) {
        v14 = (struct s_144554740_33 *)sub_144dd9c70(v13, 0x64c5672f);
    } else {
        v14 = (struct s_144554740_33 *)sub_1452cd000(v13, 0x64c5672f);
    }
    if (v14 != NULL) {
        v14->f0x88_32 = a1->f0x0_32;
        v14->f0x8c_8 = a1->f0x4_8;
        v15 = (struct s_1452cda60_0 *)v14->f0x48_64;
        v16 = (struct s_1452cda60_1 *)sub_1452cda10(v14->f0x40_64);
        sub_1452cda60(v15, v16, 1, 1); return;
    }
    return;
}
