#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cde320.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14040ae40.h"
#include "unsorted/141254790.h"
#include "unsorted/14176bba0.h"
#include "unsorted/141773b30.h"
#include "unsorted/1418175e0.h"
#include "unsorted/142cde2a0.h"
#include "unsorted/1440b0530.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1451ab600.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/1455db8cc.h"

uint64_t class_14634e700::vf20(struct s_14004dc20_0 *a2)
{
    struct s_142cde320_33 *v1;
    struct s_142cde320_34 *v2;
    struct s_142cde320_35 *v3;
    uint32_t v4, v8, v9, v12, v13, v14, v15, v16, v30, v31, v32, v33;
    uint64_t v5, v7;
    struct s_142cde320_43 *v6;
    uint8_t v10, v26, v28, v34;
    struct s_142cde320_41 *v11;
    uint128_t v17, v18, v22;
    float v19, v20, v23, v24;
    struct s_145224ba0_1 *v21;
    struct class_1466652d0 *v25;
    struct s_142cde320_37 *v27;
    struct s_142cde320_38 *v29;
    struct s_142cde320_42 *v35;
    uint8_t local_29c[17];
    uint8_t local_288[56];
    uint8_t local_248[208];
    uint8_t local_168[21];
    uint8_t local_150[144];

    v1 = (struct s_142cde320_33 *)sub_144e6ea00(a2, this->f0x20_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142cde320_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142cde320_35 *)v2->f0x898_64;
    if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) != 0) {
        return 0;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_248))->ctor();
    v4 = *(uint32_u *)&local_248[64];
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = v6->f0x30_32;
            v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v7 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
        }
    } else {
        v7 = 0;
    }
    if (v7 != (uint64_t)v3) {
        v10 = v3->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)v3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_248[64] = (((uint32_t)v10 & 0x1f) << 17) | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000) | v12;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = this->f0x43_8;
    v14 = this->f0x44_8;
    v15 = this->f0x42_8;
    v16 = this->f0x45_8;
    *(uint32_u *)&local_150[140] = 0x3dcccccd;
    v17 = *(uint64_u *)&local_248[200];
    *(uint32_u *)&local_288[16] = (v15 << 26) + (uint64_t)((v13 << 5) | (v14 << 25)) + 0x4000;
    *(uint64_u *)&local_288[20] = 0x1000000;
    *(uint32_u *)&local_288[28] = 0;
    *(uint32_u *)&local_288[32] = v16 << 3;
    *(uint32_u *)&local_288[36] = 1024;
    if ((((uint128_t)*(uint64_u *)&local_288[32] ^ v17) | (*(uint128_u *)&local_288[16] ^ *(uint128_u *)&local_248[184])) != 0) {
        v18 = *(uint128_u *)&local_288[16];
        *(uint64_u *)&local_248[200] = *(uint64_u *)&local_288[32];
        *(uint128_u *)&local_248[184] = v18;
    }
    *(uint32_u *)&local_150[60] = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)this)) + 40)), v1, local_288, 0, 0);
    v19 = this->f0x38_f32;
    v20 = *(float_u *)&local_150[88];
    if (f32_lessgreater(v19, v20) || f32_unordered(v19, v20) || this->f0x3c_32 != *(uint32_u *)&local_150[92]) {
        *(uint64_u *)&local_150[88] = this->f0x38_64;
    }
    if (this->f0x40_8 != 0 || this->f0x41_8 == 1) {
        v21 = (struct s_145224ba0_1 *)sub_144e6ea00(a2, this->f0x24_32);
        if (v21 != NULL) {
            sub_145224aa0(((struct s_1400ff690_0 *)(local_288)), v21);
            if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_288)), ((struct s_1401013c0_1 *)(local_168)), 1.1920929e-7f) == 0) {
                v22 = *(uint128_t *)local_288;
                *(uint64_u *)&local_168[13] = *(uint64_u *)&local_288[13];
                *(uint128_t *)local_168 = v22;
                sub_1453c60b0(((struct s_1400028d0_0 *)(local_150)), ((struct s_1400028d0_0 *)(&local_288[24])));
                *(uint64_u *)&local_150[24] = *(uint64_u *)&local_288[48];
            }
            if (this->f0x40_8 != 0) {
                v23 = 0.0f;
            } else {
                v23 = 3.1415927f;
            }
            v24 = *(float_u *)&local_150[88];
            if (f32_lessgreater(v23, v24) || f32_unordered(v23, v24) || *(uint32_u *)&local_150[92] != 3) {
                *(float_u *)&local_150[88] = v23;
                *(uint32_u *)&local_150[92] = 3;
            }
        }
    }
    if (this->f0x46_8 != 0 || (v2->f0x15_8 & 0x20) == 0) {
        v25 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(local_248)));
        return (uint64_t)v25;
    }
    if ((uint8_t)sub_14003eee0(v3->f0x9c_32, v1) != 0) {
        v25 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(local_248)));
        return (uint64_t)v25;
    }
    v26 = v1->f0x30_8;
    v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3))));
    v28 = v3->f0x30_8;
    v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3))));
    v30 = (uint32_t)(((uint64_t)v1 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
    v31 = (((uint32_t)v26 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
    v32 = (uint32_t)(((uint64_t)v3 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
    v33 = (((uint32_t)v28 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    sub_1440b0d00(local_288, v3, v1);
    *(uint32_u *)local_29c = v31;
    *(uint32_u *)&local_29c[4] = v33;
    *(uint32_u *)&local_29c[8] = 0;
    v34 = *(uint8_t *)local_288;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v35 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint8_t *)&local_29c[12] = 0;
        if (v35->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)&local_29c[12] = 0;
    }
    *(uint8_t *)&local_29c[13] = v34;
    *(uint16_u *)&local_29c[14] = 1;
    *(uint8_t *)&local_29c[16] = 1;
    sub_1418175e0(((struct s_1418175e0_0 *)(local_29c)));
    v25 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(local_248)));
    return (uint64_t)v25;
}
