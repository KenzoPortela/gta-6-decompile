#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417ab1d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140054d50.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14019bd30.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/140ae2c50.h"
#include "unsorted/140cf0be0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e7c540.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fe15b0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14515d830.h"
#include "unsorted/1451a56b0.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1452fa390.h"

int32_t sub_1417ab1d0(struct s_1417ab1d0_0 *a1)
{
    uint64_t rax;
    void *v1;
    uint8_t v2;
    struct s_1417ab260_0 *v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(v1 + 250) - 9;
    if (v2 >= 3) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = (struct s_1417ab260_0 *)sub_144f97130(800);
    if (v3 != NULL) {
        sub_1417ab260(v3, v1);
    }
    a1->f0x3e80_64 = (uint64_t)v3;
    return sub_1417ab240(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2056), a1);
}

int32_t sub_1417ab240(struct s_140054d50_0 *a1, void *a2)
{
    struct s_1417ab240_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab2a0;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}

struct s_1417ab260_0 *sub_1417ab260(struct s_1417ab260_0 *a1, struct s_1417ab260_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v12, v14;
    float v10, v11, v13;
    uint32_t v15, v20, v22;
    void *v16;
    uint64_t v17, v18, v24, v26;
    struct s_1451b12d0_0 *v19;
    struct s_1417ab260_32 *v21;
    struct s_1417ab260_33 *v23;
    struct s_144f3ea40_0 *v25;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x10_64 = 7;
    *(uint128_t *)((void *)a1 + 704) = 0;
    a1->f0x2cd_64 = 0;
    *(uint64_u *)((void *)a1 + 752) = 0x40490fdbc0490fdb;
    *(uint64_u *)((void *)a1 + 760) = 0x40490fdbc0490fdb;
    a1->f0x300_64 = 0x42c800003f800000;
    a1->f0x308_32 = 0;
    a1->f0x30c_16 = 256;
    a1->f0x30e_32 = 257;
    v1 = *(uint128_t *)((void *)a2 + 80);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    v7 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
    v8 = atan2f(v7, v6);
    v9 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7)) & 0x40c90fdb;
    v10 = as_f32((uint32_t)v9) + as_f32((uint32_t)v8);
    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v12 = fmodf(v11 + v10, 6.2831855f);
    v13 = as_f32((uint32_t)v12) - v11;
    v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
    v15 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v10), insert128(v9, as_u32(v10), 0, 32), v14), v14);
    a1->f0x2e4_32 = v15;
    a1->f0x2ec_32 = v15;
    a1->f0x2e8_32 = 0;
    sub_140cf22c0((void *)a1 + 32);
    sub_140cf22c0((void *)a1 + 128);
    sub_140cf22c0((void *)a1 + 224);
    sub_140cf22c0((void *)a1 + 320);
    sub_140cf22c0((void *)a1 + 416);
    sub_140cf22c0((void *)a1 + 512);
    sub_140cf22c0((void *)a1 + 608);
    a1->f0x14_32 = 7;
    v16 = (void *)a1 + 120;
    v17 = 0;
    do {
        *(uint64_u *)(v16 - 4) = 0x10101007f7fffff;
        sub_1452fb440(v16 - 88);
        v17 = v17 + 1;
        v16 = v16 + 96;
    } while (v17 < a1->f0x14_32);
    sub_144fe3300(a1->f0x0_64, (void *)a1 + 732, (void *)a1 + 736);
    v18 = a1->f0x0_64 + 156;
    v19 = (struct s_1451b12d0_0 *)sub_144fe37f0(*(uint32_u *)v18);
    if (v19 == NULL) {
        v20 = 0x41f00000;
    } else {
        v21 = (struct s_1417ab260_32 *)sub_1451b12d0(v19);
        if (v21 == NULL) {
            v20 = 0x41f00000;
        } else {
            v20 = (uint32_t)sub_14515d830(v21->f0xc_32, v21->f0x10_32, 1);
        }
    }
    a1->f0x2d8_32 = v20;
    v22 = *(uint32_u *)v18;
    v23 = (struct s_1417ab260_33 *)sub_144fe39f0(v22);
    v24 = sub_144e24670(v22);
    if (v23 == NULL || v24 == 0) {
        return a1;
    }
    v25 = (struct s_144f3ea40_0 *)v23->f0x78_64;
    if ((uint8_t)sub_1451a56b0(v25, 464) == 0) {
        if ((uint8_t)sub_1451a56b0(v25, 497) == 0) {
            if ((uint8_t)sub_1451a56b0(v25, 467) == 0) {
                v26 = 3608;
                a1->f0x30c_8 = (*(uint8_t *)(v24 + v26) << 3) | (a1->f0x30c_8 & 0xf7);
                return a1;
            }
        }
    }
    v26 = 3609;
    a1->f0x30c_8 = (*(uint8_t *)(v24 + v26) << 3) | (a1->f0x30c_8 & 0xf7);
    return a1;
}
