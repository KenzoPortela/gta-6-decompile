#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144668650.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14006b940.h"
#include "unsorted/14013b010.h"
#include "unsorted/1403311d0.h"
#include "unsorted/140a34c60.h"
#include "unsorted/140fcc180.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e58980.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1451ed0d0.h"
#include "unsorted/1455db8cc.h"

void sub_144668650(struct class_14665cbc0 *a1)
{
    struct s_144668650_33 *v1;
    uint32_t v2;
    uint64_t v3, v9, v11, v12;
    struct s_144668650_34 *v4;
    bool v5;
    uint128_t v6, v8, v10;
    struct s_144e43940_1 *v7;
    uint8_t v13;
    uint8_t local_90[32];
    uint8_t local_68[60];

    if ((int8_t)a1->f0x133_8 < 0) {
        return;
    }
    v1 = (struct s_144668650_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144e58980(v2);
    v4 = (struct s_144668650_34 *)sub_140fcc180(v2);
    v5 = v3 != 0;
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(&g_14ab767a8, 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    if (((v3 == 0) & (v4 != NULL)) != 0) {
        v6 = *(uint128_u *)&g_14ab767a0;
        v7 = (struct s_144e43940_1 *)v4->f0x38_64;
        *(uint64_u *)&local_90[24] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)&local_90[8] = v6;
        if (v7 == NULL) {
            *(uint64_u *)local_90 = 0xffffffff00000000;
        } else {
            sub_144e43930(v7, local_90);
        }
    } else {
        v8 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_90[24] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)&local_90[8] = v8;
        *(uint64_u *)local_90 = 0xffffffff00000000;
    }
    v9 = *(uint64_u *)local_90;
    v10 = *(uint128_t *)&local_90[8];
    *(ptr_u *)local_68 = local_68;
    *(uint32_u *)&local_68[8] = v5 ? (uint32_t)23 : 8;
    *(uint32_u *)&local_68[24] = 0;
    *(uint8_t *)&local_68[28] = 0;
    *(uint64_u *)&local_68[16] = v9;
    v11 = *(uint64_u *)&local_90[24];
    *(uint128_u *)&local_68[32] = v10;
    *(uint64_u *)&local_68[48] = v11;
    *(uint32_u *)&local_68[56] = 0;
    sub_1451eda70(local_68);
    if ((uint8_t)sub_140332520(v1, local_68) == 0) {
        return;
    }
    v12 = a1->f0x130_64;
    v13 = !((v12 >> 30) & 1) & v5;
    if ((int32_t)v12 > -1 || v13 != 0) {
        a1->f0x130_64 = v12 | (v13 == 0 ? (uint64_t)0x80000000 : 0xc0000000);
    }
    *(uint8_t *)(sub_144e371c0(v1->f0x9c_32) + 98) = 1;
    return;
}
