#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421360a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/14013b010.h"
#include "unsorted/1401ef950.h"
#include "unsorted/1405618f0.h"
#include "unsorted/14154bd30.h"
#include "unsorted/1416d5420.h"
#include "unsorted/14462f100.h"
#include "unsorted/144a37a90.h"
#include "unsorted/144da60a0.h"
#include "unsorted/144db7670.h"
#include "unsorted/144f59270.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145227760.h"
#include "unsorted/14529f910.h"
#include "unsorted/1452cb110.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/1455db8cc.h"

void sub_1421360a0(struct class_1466cb1e0 *a1)
{
    struct s_1421360a0_33 *v1;
    struct s_1421360a0_34 *v2;
    uint64_t v3;
    uint128_t v4;
    float v5;
    struct s_14154c5b0_0 *v6;
    struct class_14665a300 *v7;
    struct class_14665a300 *v8;
    uint8_t local_d0[176];

    v1 = ((struct s_1421360a0_33 *)(*(ptr_u *)(((char *)(sub_145228df0(a1))) + 80)));
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x22c_8 & 2) == 0) {
        return;
    }
    if ((a1->f0x501_8 & 0x10) == 0) {
        sub_144da60a0(((struct s_144cd75c0_0 *)(local_d0)), ((char *)((void *)v1)) + (uint64_t)v1->f0x78_32 * 48 + 128, 26, 0xbc7c13b5);
        if (*(uint8_t *)&local_d0[33] == 0) {
            for (;;) {
                if ((a1->f0x9b0_64 | a1->f0x9a0_64) != 0) {
                    if ((uint8_t)((fn_t)a1->f0x9b8_64)(((char *)((void *)a1)) + 2464, *(uint64_u *)(*(uint64_u *)&local_d0[8] + 40))   != 0) {
                        a1->f0xb2d_8 = a1->f0xb2d_8 | 8;
                    }
                }
                sub_144db7670(((struct s_144cd75c0_0 *)(local_d0)));
                if (*(uint8_t *)&local_d0[33] == 1) break;
            }
        }
    }
    v2 = (struct s_1421360a0_34 *)a1->f0x10_64;
    if (v2->f0x30_8 != 3) {
        return;
    }
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v3 = ((uint64_t)(sub_1450f21c0(v2->f0x9c_32)));
    v4 = sub_1452cb6a0(a1);
    if ((a1->f0xb2b_8 & 0x40) != 0) {
        return;
    }
    v5 = a1->f0xab0_f32;
    if (!(v5 >= 0.0f) || !(as_f32((uint32_t)v4) >= v5)) {
        return;
    }
    v6 = (struct s_14154c5b0_0 *)sub_144f59270(sub_1450f21c0(*(uint32_u *)(a1->f0x10_64 + 156)));
    sub_14154c5a0(local_d0);
    if (sub_14154c5b0(v6, *(uint32_u *)local_d0) == 0) {
        sub_1416d5420(((void *)(v3)), 1, 1, 0);
        v7 = (struct class_14665a300 *)sub_1446310d0(1000, 0xffffffff, -1.0f, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_d0))->ctor();
        *(ptr_u *)local_d0 = (void *)&g_146714550;
        *(uint32_u *)&local_d0[16] = 344;
        *(uint16_u *)&local_d0[160] = 256;
        *(ptr_u *)&local_d0[168] = v7;
        sub_144a3db80(v3, ((struct class_146714550 *)(local_d0)));
        sub_144a3dbc0(v3);
        sub_144a3dbf0(v3, 0xa49bbd43);
        sub_144a3dbf0(v3, 0xb35aba83);
        sub_144a3dbf0(v3, 0xdcdeb1d9);
        sub_144a3dbf0(v3, 0xd70d3104);
        sub_144a3dbf0(v3, 0xaf6f89c0);
        sub_144a3dbf0(v3, 0xd1bd2d01);
        sub_144a3dbf0(v3, 0x3ec3bb37);
        sub_144a3dbf0(v3, 0xafce3373);
        sub_144a3dbf0(v3, 0x7e92b994);
        sub_144a3dbf0(v3, 0xc5ae0503);
        a1->f0xb2b_8 = a1->f0xb2b_8 | 0x80;
        v8 = ((struct class_14665a300 *)(*(ptr_u *)&local_d0[168]));
        if (v8 != NULL) {
            v8->vt->vf0(v8, 1);
        }
        class_146209880__dtor((struct class_146209880 *)local_d0);
    }
    return;
}
