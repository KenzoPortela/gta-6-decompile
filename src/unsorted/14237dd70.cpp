#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14237dd70.h"
#include "unsorted/140037f30.h"
#include "unsorted/140063cc0.h"
#include "unsorted/14038b000.h"
#include "unsorted/140591410.h"
#include "unsorted/14100aec0.h"
#include "unsorted/14100c1d0.h"
#include "unsorted/1411e2830.h"
#include "unsorted/1411e2b50.h"
#include "unsorted/14127ac00.h"
#include "unsorted/141399940.h"
#include "unsorted/1414c0120.h"
#include "unsorted/141502e00.h"
#include "unsorted/141816a70.h"
#include "unsorted/1422e1bd0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144ebb360.h"
#include "unsorted/145352350.h"

int32_t class_1461cd460__vf3(uint64_t a1, struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_14237dd70_32 *v1;
    uint128_t v2;
    uint16_t v3;
    uint8_t v4;
    uint32_t v5, v6, v11, v13, v16, v18, v22, v27, v32;
    uint64_t v7, v14, v15, v19, v20, v23, v24, v28, v29, v30, v31;
    int32_t v8, v9, v10;
    struct s_1411e2830_0 *v12;
    struct s_1411e2830_0 *v17;
    struct s_1411e2830_0 *v21;
    struct s_1411e2830_0 *v25;
    struct s_14237dd70_33 *v26;
    uint8_t local_1a8[80];
    uint64_t local_158;
    uint8_t local_150[24];
    uint8_t local_138[6];
    uint8_t local_f8[6];
    uint8_t local_f0[6];
    uint8_t local_e8[12];
    uint8_t local_d8[8];
    uint8_t local_d0[144];

    v1 = (struct s_14237dd70_32 *)a9;
    v2 = ((uint128_t)a7 << 64) | a6;
    v3 = v1->f0x4_16;
    v4 = a8;
    v5 = v1->f0x0_32;
    *(uint32_u *)local_138 = 0;
    *(uint16_u *)&local_138[4] = 0xff00;
    *(uint32_u *)local_e8 = 0;
    *(uint32_u *)local_d8 = v5;
    *(uint16_u *)&local_d8[4] = v3;
    *(uint128_u *)&local_1a8[32] = v2;
    if ((uint32_t)sub_140592930(((struct s_14127ac00_0 *)(local_e8)), 4, ((uint64_t)v3 & 0xffffffffffffff00) | 5, ((struct s_140063cc0_0 *)(local_138)), *(uint64_u *)&local_1a8[32], *(uint64_u *)&local_1a8[40], v4, ((uint64_t)(local_d8))) == 0) {
        return 0;
    }
    *(uint64_u *)&local_150[16] = a3;
    *(uint8_t *)&local_1a8[79] = a4;
    *(uint8_t *)local_138 = 0;
    v6 = *(uint32_u *)local_e8;
    sub_144ebb6e0(((struct s_14007c4d0_32 *)(local_e8)));
    v7 = sub_144e8fd70(((struct s_14007c4d0_32 *)(local_e8)), 0, 0, v6, 0);
    v8 = *(uint32_u *)local_e8;
    v9 = *(uint32_u *)&local_e8[4];
    v10 = *(uint32_u *)&local_e8[8];
    if ((int32_t)v7 >= 1) {
        if ((uint32_t)v7 <= 9) {
            *(ptr_u *)local_d8 = (void *)&g_146789716;
            sub_145352540(local_138, local_d8, 64);
        }
        *(uint64_u *)local_d8 = 9;
        sub_1414c0120(((struct s_1414c0120_0 *)(local_150)), (uint32_t)v7);
        v11 = *(uint32_u *)&local_d8[4];
        *(uint32_u *)&local_d8[4] = v11 + 1;
        sub_1415046f0(((struct s_140c3f7d0_33 *)(local_1a8 + ((uint64_t)v11 << 4) + 216)), ((struct s_1414c0120_0 *)(local_150)));
        sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_150)));
        ((struct class_1467165d0 *)((struct class_1467165d0 *)local_150))->ctor_2(0xbc7d659e, ((uint64_t)(local_d8)));
        local_158 = sub_14100b8b0(((void *)(*(uint64_u *)&local_150[8])), ((void *)(__noarg)));
        sub_145352540(local_138, &local_158, 64);
        local_158 = (uint64_t)&g_14678a350;
        sub_145352540(local_138, &local_158, 64);
        *(ptr_u *)local_150 = (void *)&g_1467165d0;
        v12 = ((struct class_146501920 *)(*(ptr_u *)&local_150[8]));
        if (v12 != NULL) {
            sub_1411e2830(v12);
        }
        v13 = *(uint32_u *)&local_d8[4];
        if (v13 != 0) {
            v14 = (uint64_t)local_d0;
            v15 = (uint64_t)v13 << 4;
            do {
                sub_1411e2b50(((struct s_140c3f7d0_33 *)(v14)));
                v14 = v14 + 16;
                v15 = v15 - 16;
            } while (v15 != 0);
        }
    }
    v16 = (uint32_t)v7 | v8;
    if (v16 != 0) {
        if (v8 <= 9) {
            *(ptr_u *)local_d8 = (void *)&g_146789716;
            sub_145352540(local_138, local_d8, 64);
        }
        *(uint32_u *)local_d8 = 9;
        sub_1414c0120(((struct s_1414c0120_0 *)(local_150)), (uint32_t)v8);
        *(uint32_u *)&local_d8[4] = 1;
        sub_1415046f0(((struct s_140c3f7d0_33 *)(local_d0)), ((struct s_1414c0120_0 *)(local_150)));
        sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_150)));
        ((struct class_1467165d0 *)((struct class_1467165d0 *)local_150))->ctor_2(0xd851136c, ((uint64_t)(local_d8)));
        local_158 = sub_14100b8b0(((void *)(*(uint64_u *)&local_150[8])), ((void *)(__noarg)));
        sub_145352540(local_138, &local_158, 64);
        local_158 = (uint64_t)&g_14678a350;
        sub_145352540(local_138, &local_158, 64);
        *(ptr_u *)local_150 = (void *)&g_1467165d0;
        v17 = ((struct class_146501920 *)(*(ptr_u *)&local_150[8]));
        if (v17 != NULL) {
            sub_1411e2830(v17);
        }
        v18 = *(uint32_u *)&local_d8[4];
        if (v18 != 0) {
            v19 = (uint64_t)local_d0;
            v20 = (uint64_t)v18 << 4;
            do {
                sub_1411e2b50(((struct s_140c3f7d0_33 *)(v19)));
                v19 = v19 + 16;
                v20 = v20 - 16;
            } while (v20 != 0);
        }
    }
    if (((v16 != 0) | (v9 != 0)) == 1) {
        if (v9 <= 9) {
            *(ptr_u *)local_d8 = (void *)&g_146789716;
            sub_145352540(local_138, local_d8, 64);
        }
        *(uint32_u *)local_d8 = 9;
        sub_1414c0120(((struct s_1414c0120_0 *)(local_150)), (uint32_t)v9);
        *(uint32_u *)&local_d8[4] = 1;
        sub_1415046f0(((struct s_140c3f7d0_33 *)(local_d0)), ((struct s_1414c0120_0 *)(local_150)));
        sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_150)));
        ((struct class_1467165d0 *)((struct class_1467165d0 *)local_150))->ctor_2(0xfb3373d4, ((uint64_t)(local_d8)));
        local_158 = sub_14100b8b0(((void *)(*(uint64_u *)&local_150[8])), ((void *)(__noarg)));
        sub_145352540(local_138, &local_158, 64);
        local_158 = (uint64_t)&g_14678a350;
        sub_145352540(local_138, &local_158, 64);
        *(ptr_u *)local_150 = (void *)&g_1467165d0;
        v21 = ((struct class_146501920 *)(*(ptr_u *)&local_150[8]));
        if (v21 != NULL) {
            sub_1411e2830(v21);
        }
        v22 = *(uint32_u *)&local_d8[4];
        if (v22 != 0) {
            v23 = (uint64_t)local_d0;
            v24 = (uint64_t)v22 << 4;
            do {
                sub_1411e2b50(((struct s_140c3f7d0_33 *)(v23)));
                v23 = v23 + 16;
                v24 = v24 - 16;
            } while (v24 != 0);
        }
    }
    if (v10 <= 9) {
        *(ptr_u *)local_d8 = (void *)&g_146789716;
        sub_145352540(local_138, local_d8, 64);
    }
    *(uint32_u *)local_d8 = 9;
    sub_1414c0120(((struct s_1414c0120_0 *)(local_150)), (uint32_t)v10);
    *(uint32_u *)&local_d8[4] = 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_d0)), ((struct s_1414c0120_0 *)(local_150)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_150)));
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_150))->ctor_2(0x103284b5, ((uint64_t)(local_d8)));
    local_158 = sub_14100b8b0(((void *)(*(uint64_u *)&local_150[8])), ((void *)(__noarg)));
    sub_145352540(local_138, &local_158, 64);
    *(ptr_u *)local_150 = (void *)&g_1467165d0;
    v25 = ((struct class_146501920 *)(*(ptr_u *)&local_150[8]));
    if (v25 != NULL) {
        sub_1411e2830(v25);
    }
    v26 = (struct s_14237dd70_33 *)a5;
    v27 = *(uint32_u *)&local_d8[4];
    if (v27 != 0) {
        v28 = (uint64_t)local_d0;
        v29 = (uint64_t)v27 << 4;
        do {
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v28)));
            v28 = v28 + 16;
            v29 = v29 - 16;
        } while (v29 != 0);
    }
    v30 = *(uint64_u *)&local_150[16];
    v31 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&local_1a8[79];
    *(uint32_u *)local_f0 = 0;
    *(uint16_u *)&local_f0[4] = 0xff01;
    *(uint32_u *)local_f8 = v26->f0x0_32;
    *(uint8_t *)&local_f8[4] = v26->f0x4_8;
    *(uint8_t *)&local_f8[5] = v26->f0x5_8;
    v32 = (uint32_t)sub_14100c3a0(a2, v30, v31, ((struct s_140063cc0_0 *)(local_f8)), ((uint64_t)(local_138)), 64, 11, ((uint64_t)(local_f0)));
    return v32;
}
