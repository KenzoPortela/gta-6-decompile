#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438fdb70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140047dc0.h"
#include "unsorted/140055660.h"
#include "unsorted/140489030.h"
#include "unsorted/141976a20.h"
#include "unsorted/144e9e800.h"
#include "unsorted/1455c9610.h"

int8_t sub_1438fdb70(struct s_1438fdb70_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1438fdb70_32 *v1;
    void *v2, *v5, *v20;
    int32_t v3;
    struct s_1438fdb70_33 *v4;
    uint128_t v6, v7, v10, v11, v12, v13, v14, v18, v21;
    float v8, v9, v23, v24;
    uint8_t v15, v16, v17;
    uint32_t v19;
    uint64_t v22;
    uint8_t local_e8[44];
    uint8_t local_bc[20];

    v1 = (struct s_1438fdb70_32 *)a1->f0x90_64;
    v2 = (void *)v1->f0x30_64;
    v3 = (uint32_t)sub_140489bb0(a2, v1->f0x2c_32, v2);
    if (((v2 == NULL) | (v3 < 0)) != 0) {
        return 0;
    }
    v4 = (struct s_1438fdb70_33 *)a1->f0x18_64;
    *(uint32_u *)local_bc = 0xffffffff;
    sub_140047dc0(v4, a2, local_bc);
    v5 = v2 + (uint64_t)(uint32_t)v3 * 48;
    v6 = *(uint128_t *)v5;
    v7 = *(uint128_t *)(v5 + 16);
    v8 = *(float_u *)(v5 + 20);
    v9 = *(float_u *)(v5 + 24);
    v10 = v_fcmp_oeq32x4(v6, v7);
    v11 = v_select32x4(v10, v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6);
    v12 = v_shuffle32x4(v6, v11, 4, 1, 2, 3);
    v13 = v_select32x4(v10, v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12);
    v14 = v_shuffle32x4(v12, v13, 0, 5, 2, 3);
    v15 = *(uint32_u *)(v4->f0x28_64 + (int64_t)*(int32_u *)local_bc * 80 + 64);
    if ((v15 & 1) != 0) {
        v16 = (uint8_t)sub_1455c9610(v11, v7);
    } else {
        v16 = 0;
    }
    if ((v15 & 2) == 0) {
        v17 = 0;
    } else {
        v17 = (uint8_t)sub_1455c9610(v_shuffle32x4(v13, v13, 1, 1, 3, 3), v8);
    }
    v18 = v_select32x4(v10, v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14);
    if ((v15 & 4) == 0) {
        v19 = 0;
    } else {
        v19 = (uint8_t)sub_1455c9610(v_shuffle64x2(v18, v18, 1, 2), v9);
    }
    if (v16 + (uint32_t)v17 + v19 != 1) {
        return 0;
    }
    v20 = (void *)a5;
    if (v16 == 0) {
        if (v17 != 0) {
            v9 = v8;
            v21 = 0x3f80000000000000;
        } else {
            v21 = u128(0x3f800000, 0x0);
        }
        v22 = 2 - (uint64_t)v17;
    } else {
        v21 = 0x3f800000;
        v22 = 0;
        v9 = as_f32((uint32_t)v7);
    }
    *(uint128_t *)a3 = v21;
    *(uint128_t *)&local_bc[4] = v_shuffle32x4(v14, v18, 0, 1, 6, 3);
    *(uint32_u *)a4 = *(uint32_u *)(local_e8 + (v22 << 2) + 48);
    *(float_u *)v20 = v9;
    v23 = *(float_u *)a4;
    if (!(v9 - v23 >= 6.2517695f)) {
        v24 = v23;
    } else {
        *(uint32_u *)a4 = 0xc0c90fdb;
        *(uint32_u *)v20 = 0x40c90fdb;
        v24 = *(float_u *)a4;
        v9 = 6.2831855f;
    }
    if (v24 > v9) {
        sub_144e9ec20(a4, v20);
    }
    return 1;
}
