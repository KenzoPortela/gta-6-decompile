#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bb7b40.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140013e80.h"
#include "unsorted/140019da0.h"
#include "unsorted/14013b010.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1402956d0.h"
#include "unsorted/1404b6840.h"
#include "unsorted/14053f620.h"
#include "unsorted/14053f650.h"
#include "unsorted/1406382f0.h"
#include "unsorted/140638300.h"
#include "unsorted/140b7d9c0.h"
#include "unsorted/140dd72b0.h"
#include "unsorted/140dd72d0.h"
#include "unsorted/140dd7330.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void class_1466e2430::vf9(struct s_140013e80_0 *a2)
{
    uint64_t v1, v2, v5, v6;
    uint32_t v3, v10, v11;
    void *v4, *v7, *v9;
    struct s_144bb7b40_37 *v8;
    uint32_t local_189c;
    uint8_t local_1898[24];
    uint8_t local_1878[12];
    uint8_t local_1868[5617];
    uint8_t local_268[548];

    __chkstk();
    if (a2->f0x60_8 != 1) {
        return;
    }
    if (a2->f0x5c_32 != 0) {
        return;
    }
    sub_14053f620(local_1868);
    *(uint64_u *)local_268 = 1000;
    *(uint64_u *)&local_268[8] = 123;
    *(uint32_u *)&local_268[508] = 0x1ffff;
    *(uint64_u *)&local_268[512] = 0;
    *(uint64_u *)&local_268[520] = 0x100000000;
    *(uint32_u *)&local_268[528] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint32_u *)&local_268[532] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_268[536] = 0;
    }
    *(uint8_t *)&local_268[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_268[544] = 0;
    }
    *(uint8_t *)&local_268[532] = *(uint8_t *)&local_268[532] | 1;
    sub_140dd72b0(local_268, 9999999.0f);
    sub_140dd72d0(local_268, a2->f0x38_64);
    *(uint8_t *)&local_268[532] = *(uint8_t *)&local_268[532] | 0x18;
    v3 = a2->f0x14c_32;
    if (v3 != 0) {
        v4 = (void *)a2->f0x150_64;
        v5 = (uint64_t)v3 << 5;
        v6 = 0;
        do {
            v7 = v4 + v6;
            v8 = *(ptr_u *)(v7 + 8);
            if (v8 == NULL) {
                v8 = (struct s_144bb7b40_37 *)(*(uint64_u *)(*(uint64_u *)v7 + 16) + 8);
            }
            if (v8->f0xc_32 == 2) {
                sub_14053f650(local_268, *(uint64_u *)v7);
            }
            v6 = v6 + 32;
        } while (v5 != v6);
    }
    v9 = (void *)a2 + 64;
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(&g_14ab767a8, 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    if ((uint8_t)sub_140b7d9c0(v9, &g_14ab767a0) == 0) {
        sub_140295de0(local_1898, 160);
    } else {
        *(uint64_u *)&local_1898[16] = a2->f0x50_64;
        *(uint128_t *)local_1898 = *(uint128_u *)v9;
    }
    v10 = *(uint32_u *)local_1898;
    sub_140019da0(*(uint32_u *)&local_1898[4], &local_189c);
    v11 = local_189c;
    if ((uint8_t)sub_1406382f0(*(uint8_t *)&local_1868[5616]) != 0) {
        sub_140638300(local_1868);
    }
    *(uint8_t *)&local_1868[5610] = *(uint8_t *)&local_1868[5610] | 1;
    *(uint32_u *)&local_1878[8] = 0xffffffff;
    *(uint64_u *)&local_1868[4880] = 0x3f80000000000000;
    *(uint64_u *)&local_1868[4888] = 0;
    *(uint64_u *)&local_1868[4896] = 0;
    *(uint32_u *)&local_1868[4904] = v11;
    *(uint32_u *)&local_1868[4908] = v10;
    sub_140dd76f0(a2, local_1868, local_1878, 0);
    a2->f0x60_8 = 0;
    *(uint64_u *)&local_268[8] = 123;
    sub_1404b6840(local_1868);
    return;
}
