#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145315f90.h"
#include "unsorted/140017050.h"
#include "unsorted/140127220.h"
#include "unsorted/1405ce140.h"
#include "unsorted/1409515e0.h"
#include "unsorted/140a87f10.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144e63040.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/1451730b0.h"
#include "unsorted/145316360.h"
#include "unsorted/145316380.h"
#include "unsorted/1453163a0.h"
#include "unsorted/1453163c0.h"
#include "unsorted/1453163e0.h"

void sub_145315f90(struct s_145315f90_0 *a1, struct s_145315f90_1 *a2, void *a3, uint8_t a4)
{
    void *v1, *v4, *v19, *v26, *v30;
    struct s_145315f90_44 *v2;
    uint32_t v3, v6, v8, v10, v12, v18, v29;
    struct s_145315f90_33 *v5;
    int64_t v7;
    struct s_145315f90_32 *v9;
    struct s_145315f90_43 *v11;
    struct s_145315f90_34 *v13;
    float v14;
    struct class_14631efb0 *v15, *v27;
    struct s_1453163e0_2 *v16;
    uint128_t v17;
    struct s_145315f90_35 *v20;
    struct s_145315f90_36 *v21;
    struct s_145315f90_37 *v22;
    struct s_145315f90_38 *v23;
    struct s_145315f90_39 *v24;
    struct s_145315f90_40 *v25;
    struct s_145315f90_41 *v28;
    uint8_t v31;
    struct s_145315f90_42 *v32;
    uint128_t local_68;

    v1 = (void *)a1 + 32;
    if (sub_144da31b0(v1) == 0) {
        return;
    }
    if (0.9f > a2->f0x2c_f32 && (*(uint8_t *)(a1->f0x10_64 + 2701) & 0x40) != 0) {
        v2 = (struct s_145315f90_44 *)sub_144da31b0(v1);
        v3 = *(uint32_u *)&g_14ab73a8c;
        v4 = *(ptr_u *)&g_14ab73aa0;
        sub_145021a20(v2->f0xd4_16 * v3 + *(uint64_u *)(v4 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0), 0x5d5c);
        v5 = (struct s_145315f90_33 *)sub_144da31b0(v1);
        v6 = v3;
        v7 = 100;
    } else {
        v8 = a1->f0x30_32;
        if (v8 > 8 || !(((uint32_t)297 >> (v8 & 0x1f)) & 1)) {
            v9 = (struct s_145315f90_32 *)sub_144da31b0(v1);
            v10 = *(uint32_u *)&g_14ab73a8c;
            v4 = *(ptr_u *)&g_14ab73aa0;
            sub_145021a20(v9->f0xd4_16 * v10 + *(uint64_u *)(v4 + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0), f32_to_i64_trunc(a2->f0x24_f32));
            v5 = (struct s_145315f90_33 *)sub_144da31b0(v1);
            v6 = v10;
            v7 = f32_to_i64_trunc(a2->f0x28_f32);
        } else {
            v11 = (struct s_145315f90_43 *)sub_144da31b0(v1);
            v12 = *(uint32_u *)&g_14ab73a8c;
            v4 = *(ptr_u *)&g_14ab73aa0;
            sub_145021a20(v11->f0xd4_16 * v12 + *(uint64_u *)(v4 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0), 0);
            v5 = (struct s_145315f90_33 *)sub_144da31b0(v1);
            v6 = v12;
            v7 = 0x4e20;
        }
    }
    sub_145020b00(v5->f0xd4_16 * v6 + *(uint64_u *)(v4 + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0), v7);
    v13 = (struct s_145315f90_34 *)sub_144da31b0(v1);
    v14 = a2->f0x30_f32;
    v15 = (struct class_14631efb0 *)a1->f0x10_64;
    v16 = (struct s_1453163e0_2 *)a1->f0x18_64;
    v17 = sub_1453163e0(v15, sub_144da31b0(v1), v16);
    v18 = *(uint32_u *)&g_14ab73a8c;
    v19 = *(ptr_u *)&g_14ab73aa0;
    sub_1451730b0(v13->f0xd4_16 * v18 + *(uint64_u *)(v19 + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0), insert128(v17, as_u32(as_f32((uint32_t)v17) * v14), 0, 32));
    v20 = (struct s_145315f90_35 *)sub_144da31b0(v1);
    sub_1453163c0(v20->f0xd4_16 * v18 + *(uint64_u *)(v19 + (uint64_t)v20->f0x7e_8 * 0x8ad0 + 0x8ac0), a2->f0x34_32);
    v21 = (struct s_145315f90_36 *)sub_144da31b0(v1);
    sub_145316360(v21->f0xd4_16 * v18 + *(uint64_u *)(v19 + (uint64_t)v21->f0x7e_8 * 0x8ad0 + 0x8ac0), a2->f0x3c_8 ^ 1);
    v22 = (struct s_145315f90_37 *)sub_144da31b0(v1);
    sub_145316380(v22->f0xd4_16 * v18 + *(uint64_u *)(v19 + (uint64_t)v22->f0x7e_8 * 0x8ad0 + 0x8ac0), a2->f0x3d_8 ^ 1);
    v23 = (struct s_145315f90_38 *)sub_144da31b0(v1);
    sub_1453163a0(v23->f0xd4_16 * v18 + *(uint64_u *)(v19 + (uint64_t)v23->f0x7e_8 * 0x8ad0 + 0x8ac0), a2->f0x3e_8);
    v24 = (struct s_145315f90_39 *)sub_144da31b0(v1);
    sub_144e63040(v24->f0xd4_16 * v18 + *(uint64_u *)(v19 + (uint64_t)v24->f0x7e_8 * 0x8ad0 + 0x8ac0), *(float_u *)(a1->f0x10_64 + 3996) + *(float_u *)((void *)a2 + ((int64_t)(int32_t)a1->f0x30_32 << 2)));
    v25 = (struct s_145315f90_40 *)sub_144da31b0(v1);
    v26 = (void *)(v25->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v25->f0x7e_8 * 0x8ad0 + 0x8ac0));
    local_68 = *(uint128_t *)a3;
    sub_145020110(v26, &local_68, 1);
    v27 = (struct class_14631efb0 *)a1->f0x10_64;
    if ((uint8_t)v27->vt->vf23(v27, 0)   != 0) {
        v28 = (struct s_145315f90_41 *)sub_144da31b0(v1);
        v29 = *(uint32_u *)&g_14ab73a8c;
        v30 = *(ptr_u *)&g_14ab73aa0;
        v31 = a4 ^ 1;
        sub_145316380(v28->f0xd4_16 * v29 + *(uint64_u *)(v30 + (uint64_t)v28->f0x7e_8 * 0x8ad0 + 0x8ac0), v31);
        v32 = (struct s_145315f90_42 *)sub_144da31b0(v1);
        sub_1453163a0(v32->f0xd4_16 * v29 + *(uint64_u *)(v30 + (uint64_t)v32->f0x7e_8 * 0x8ad0 + 0x8ac0), v31); return;
    }
    return;
}
