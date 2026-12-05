#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418974a0.h"
#include "unsorted/140007d30.h"
#include "unsorted/140007d70.h"
#include "unsorted/140014c20.h"
#include "unsorted/140017050.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140127220.h"
#include "unsorted/1417b2710.h"
#include "unsorted/144da31b0.h"
#include "unsorted/14501fbc0.h"

void class_14662c020::vf34(struct s_1401279b0_32 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    struct s_1418974a0_32 *v5;

    v1 = this->f0x6c_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0) + a2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1512);
    v3 = 112;
    for (;;) {
        v4 = ((char *)((void *)this)) + v3;
        v5 = ((struct s_140014c20_0 *)(*(ptr_u *)v4));
        if (v5 != NULL && v5->f0x8_32 == v2) break;
        if (v3 - (((uint64_t)v1 << 3) + ((uint64_t)v1 << 5)) == 72) {
            return;
        }
        v3 = v3 + 40;
    }
    sub_141897510(this, ((struct s_141897510_1 *)(v4))); return;
}

uint64_t sub_141897510(struct class_14662c020 *a1, struct s_141897510_1 *a2)
{
    void *v1, *v4, *v6, *v11, *v26, *v27, *v28;
    uint64_t v2, v3, v8, v14;
    struct s_1400746e0_0 *v5;
    struct s_141897510_32 *v7;
    uint128_t v9, v10, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_141897510_34 *v25;
    uint8_t local_88[64];
    uint128_t local_48;

    v1 = ((char *)((void *)a2)) + 20;
    v2 = sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 == 0) {
        return v2;
    }
    if (a2->f0x25_8 == 0) {
        if (*(uint8_t *)(a2->f0x0_64 + 33) != 0) {
            v3 = 0;
            for (;;) {
                v4 = (void *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
                v5 = (struct s_1400746e0_0 *)VCALL(v4, 21)(v4);
                if ((uint8_t)sub_1400746e0(v5, *(uint32_u *)(a2->f0x0_64 + (v3 << 2) + 36), ((char *)((void *)a2)) + 32) != 0) break;
                v3 = v3 + 1;
                if (v3 >= *(uint8_t *)(a2->f0x0_64 + 33)) break;
            }
        }
    }
    a2->f0x25_8 = 1;
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_88 = 0x3f800000;
    *(uint32_u *)&local_88[20] = 0x3f800000;
    *(uint32_u *)&local_88[40] = 0x3f800000;
    if (a2->f0x20_32 != -1) {
        v6 = (void *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
        VCALL(v6, 27)(v6, a2->f0x20_32, local_88);
    }
    v7 = (struct s_141897510_32 *)a2->f0x0_64;
    v8 = v7->f0x18_64;
    v9 = v7->f0x14_32;
    v10 = v_shuffle32x4(v_shuffle32x4(insert128(v9, v8, 64, 64), (uint128_t)v8, 0, 2, 5, 7), v9, 0, 1, 2, 4);
    if ((v7->f0x4_32 & 0x30) == 16) {
        v11 = *(ptr_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 32);
        v12 = *(uint128_t *)(((char *)(v11)) + 48);
        v13 = *(uint128_t *)(((char *)(v11)) + 64);
        v10 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v13, v12), v10, v_fadd32x4(v13, v12)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    v14 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    v15 = v_fadd32x4(v10, *(uint128_u *)&local_88[48]);
    v16 = *(uint128_t *)(v14 + 112);
    v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v18 = (uint32_t)v15;
    v19 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), *(uint128_u *)(v14 + 96), v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), *(uint128_u *)(v14 + 80), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(v14 + 64), v16)));
    v20 = v_shuffle32x4(v19, v16, 0, 1, 2, 7);
    v21 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17), v20));
    v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
    v23 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v16), 0, 1, 2, 7);
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = (struct s_141897510_34 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v26 = (void *)(v25->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v25->f0x7e_8 * 0x8ad0 + 0x8ac0));
    local_48 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
    sub_145020110(((struct s_14501fd90_1 *)(v26)), &local_48, 1);
    v27 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v28 = *(ptr_u *)v27;
    v2 = VTCALL(v28, 4)(v27, 0x77a848c7, a2->f0x1c_32, v28);
    return v2;
}
