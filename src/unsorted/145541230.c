#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145541230.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019db0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400461f0.h"
#include "unsorted/140084350.h"
#include "unsorted/14013ff80.h"
#include "unsorted/14099ada0.h"
#include "unsorted/141b36c00.h"
#include "unsorted/142e7bef0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_145541230(struct s_142e7c930_0 *a1)
{
    uint64_t v1, v3, v8, v9, v12, v24;
    uint32_t v2, v6, v18, v19;
    uint8_t v4, v11, v15, v25, v26;
    struct s_145541230_36 *v5;
    void *v7, *v13, *v17, *v21;
    struct s_145541230_37 *v10;
    struct s_145541230_39 *v14;
    struct s_145541230_40 *v16;
    uint128_t v20, v22, v23;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    v5 = *(ptr_u *)&g_149e44ec8;
    v6 = v5->f0x4_32;
    if (v6 == 0) {
        return (uint64_t)v5;
    }
    v7 = (void *)v5->f0x8_64;
    v8 = *(int32_u *)(g_14a210cb8 + v3);
    v9 = 0;
    v5 = (struct s_145541230_36 *)g_14a210cb8;
    do {
        v10 = *(ptr_u *)(v7 + v9);
        v11 = v10->f0x2a2_8;
        if ((v11 & 8) != 0) {
            v12 = sub_141b36c00(a1, *(uint64_u *)(v10->f0xb0_64 + 72));
            v5 = (struct s_145541230_36 *)((v12 & 0xffffffffffffff00) | v10->f0x2a2_8);
        } else {
            v5 = (struct s_145541230_36 *)(((uint64_t)v5 & 0xffffffffffffff00) | v11);
        }
        if (((uint8_t)(uint64_t)v5 & 1) == 0) goto continue_b9;
        v13 = (void *)v10->f0x18_64;
        v14 = *(ptr_u *)(v10->f0xb0_64 + 72);
        v15 = v14->f0x30_8;
        v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3));
        v17 = *(ptr_u *)(g_14ab75fb0 + ((uint32_t)v15 << 4));
        v18 = (uint32_t)(((uint64_t)v14 - v16->f0x0_64) / v16->f0x8_32) << 2;
        v19 = ((uint32_t)1 << ((uint8_t)v18 & 0x1f)) & *(uint32_u *)(v17 + ((uint64_t)(v18 >> 5) << 2));
        v20 = v_fsub32x4(*(uint128_t *)v13, *(uint128_u *)(g_14a94bca0 + v8 * 1840));
        v21 = (void *)v10->f0x250_64;
        v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = VCALL(v21, 1)(v21, v17, v13, v19);
        if ((uint32_t)v24 == 1) {
            v25 = 1;
        } else {
            v24 = VCALL(v10, 13)(v10);
            v25 = (uint32_t)v24 != 2;
        }
        v26 = (v10->f0x1bc_8 & 0xef) | ((((225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) | (v19 != 0)) & v25) << 4);
        v10->f0x1bc_8 = v26;
        v5 = (struct s_145541230_36 *)((v24 & 0xffffffffffffff00) | v26);
    continue_b9:
        v9 = v9 + 8;
    } while ((uint64_t)v6 << 3 != v9);
    return (uint64_t)v5;
}
