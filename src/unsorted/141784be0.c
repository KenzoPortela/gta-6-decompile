#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141784be0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005a50.h"
#include "unsorted/140007d70.h"
#include "unsorted/140051d40.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/14018ab90.h"
#include "unsorted/14018d860.h"
#include "unsorted/1401a2420.h"
#include "unsorted/1404a6900.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/1452b3070.h"
#include "unsorted/1452cbb00.h"

void sub_141784be0(struct s_141784be0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v12;
    struct s_141784be0_32 *v3;
    void *v8, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_141784be0_33 *v14;
    struct s_1452cda60_0 *v15;
    struct s_1452cda60_1 *v16;

    v1 = a1->f0x4_32;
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
    v11 = a1->f0x8_32;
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
        v14 = (struct s_141784be0_33 *)sub_144dd9c70(v13, 0x86618e11);
    } else {
        v14 = (struct s_141784be0_33 *)sub_1452cd000(v13, 0x86618e11);
    }
    if (v14 != NULL) {
        sub_141784cf0(v14, a1->f0x0_32);
        v15 = (struct s_1452cda60_0 *)v14->f0x48_64;
        v16 = (struct s_1452cda60_1 *)sub_1452cda10(v14->f0x40_64);
        sub_1452cda60(v15, v16, 1, 1); return;
    }
    return;
}

void sub_141784cf0(struct s_141784cf0_0 *a1, float a2)
{
    uint32_t v1, v4;
    void *v2;
    struct s_141784cf0_33 *v3;
    struct s_141784cf0_34 *v5;
    uint8_t local_3c8[688];
    uint8_t local_4e[23];

    if (!(a2 > 1.0f)) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (void *)a1 + 136;
    v3 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (sub_144da31b0(v2) == 0) {
        v4 = (uint32_t)sub_144e66270(v3->f0x78_32);
        if (v4 != 0xe38fcf16 && v4 != 0) {
            sub_1452b3070(local_3c8);
            *(uint8_t *)&local_4e[22] = 0;
            v5 = (struct s_141784cf0_34 *)sub_140007d70(a1->f0x40_64);
            *(uint64_u *)&local_3c8[680] = sub_145020220(v5->f0x30_8, v5->f0x9c_32);
            sub_1404a72c0(a1, v3->f0x78_64, v2, local_3c8, 1);
            sub_144de1380(local_4e);
        }
    }
    a1->f0xbc_32 = v1;
    return;
}
