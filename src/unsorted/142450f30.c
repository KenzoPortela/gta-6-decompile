#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142450f30.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/14018ab90.h"
#include "unsorted/14018d860.h"
#include "unsorted/140196350.h"
#include "unsorted/14021fda0.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1407e3090.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/1411cd990.h"
#include "unsorted/141b7b630.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dda430.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145213f90.h"
#include "unsorted/14523f870.h"
#include "unsorted/1452b3070.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1453df200.h"
#include "unsorted/14544b420.h"

void sub_142450f30(struct s_142450f40_0 *a1, uint128_t a2)
{
    sub_142450f40(a1, 0x99548eb0, a2); return;
}

void sub_142450f40(struct s_142450f40_0 *a1, uint32_t a2, float a3)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_142450f40_32 *v3;
    uint32_t v4, v5;
    uint8_t local_60[24];
    uint8_t local_48[32];

    v1 = a1->f0x30_8;
    v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
    if (v2 != NULL) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        *(ptr_u *)local_48 = local_60;
        *(ptr_u *)local_60 = a1;
        *(uint32_u *)&local_60[8] = a2;
        *(float_u *)&local_60[12] = a3;
        *(ptr_u *)&local_48[8] = (void *)sub_142451010;
        *(uint32_u *)&local_60[16] = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
        *(ptr_u *)&local_48[16] = (void *)sub_141b7b630;
        *(uint32_u *)&local_60[20] = 0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1407e3090(v2, a1, 0x71f61f62, local_48);
    }
    return;
}

void sub_142451010(struct s_142451010_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v8, v12;
    struct s_142451010_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_142451010_33 *v14;
    struct s_142451010_35 *v15;
    struct s_1452cda60_0 *v16;
    struct s_1452cda60_1 *v17;
    uint8_t local_20[8];

    v1 = a1->f0x10_32;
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
    v11 = a1->f0x14_32;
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
        v14 = (struct s_142451010_33 *)sub_144dd9c70(v13, 0x71f61f62);
    } else {
        v14 = (struct s_142451010_33 *)sub_1452cd000(v13, 0x71f61f62);
    }
    if (v14 != NULL) {
        v15 = (struct s_142451010_35 *)sub_14523f870(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v15 != NULL) {
            v15->f0x747_8 = 0;
        }
        sub_142451170(v14->f0x68_64, v14->f0x74_32, local_20, a1->f0x8_32);
        sub_142451210(v14, a1->f0x0_64, local_20, a1->f0xc_32);
        v16 = (struct s_1452cda60_0 *)v14->f0x48_64;
        v17 = (struct s_1452cda60_1 *)sub_1452cda10(v14->f0x40_64);
        sub_1452cda60(v16, v17, 1, 1);
    }
    return;
}

void sub_142451170(struct s_1451fcd90_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3;
    uint64_t local_40;

    *(uint64_u *)a3 = 0xffffffffffffffff;
    if (a1 == NULL) {
        return;
    }
    v1 = (uint32_t)sub_1451fcdb0(a1);
    if (v1 != 0) {
        v2 = 0;
        v3 = v1 - 1;
        do {
            v4 = (uint32_t)(v2 + v3) >> 1;
            v5 = (uint32_t)sub_1451fcd90(a1, v4);
            if (v5 < a4) {
                v2 = v4 + 1;
            } else {
                if (v5 <= a4) {
                    sub_145213f90(&local_40, a1, a2, v4);
                    *(uint64_u *)a3 = local_40;
                    return;
                }
                v3 = v4 - 1;
            }
        } while ((int32_t)v2 <= (int32_t)v3);
    }
    local_40 = 0xffffffffffffffff;
    *(uint64_u *)a3 = local_40;
    return;
}

void sub_142451210(struct s_1404a7310_0 *a1, void *a2, struct s_142451210_2 *a3, uint128_t a4)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_408;
    uint32_t local_400;
    uint128_t local_3f8;
    uint8_t local_3e8[8];
    uint8_t local_6e[38];

    v1 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(a3, local_3e8);
    if (*(uint32_u *)local_3e8 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_3e8 = v1 | 0xffffffff00000000;
        sub_145213ee0(local_3e8, &local_400);
        v2 = local_400;
        sub_145213ee0(a3, &local_408);
        if (v2 != local_408) {
            sub_1452b3070(local_3e8);
            local_3f8 = *(uint128_t *)(a2 + 112);
            sub_142451300(&local_3f8, a4, local_3e8);
            sub_1404a7310(a1, a3->f0x0_64, 0, local_3e8, 1);
            sub_144de1380(local_6e);
        }
    }
    return;
}

void sub_142451300(void *a1, uint128_t a2, struct s_142451300_2 *a3)
{
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)a1;
    sub_144dc3790(&local_48, &local_38);
    *(uint128_t *)a3 = local_38;
    sub_14544b920(a3, 0xefcd993d, a2, 1);
    a3->f0x390_8 = 0;
    return;
}

void sub_142451360(struct s_142450f40_0 *a1)
{
    sub_142450f40(a1, 0x6ec05f46, 1.0f); return;
}
