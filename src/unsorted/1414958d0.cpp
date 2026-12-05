#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414958d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007d70.h"
#include "unsorted/140017050.h"
#include "unsorted/140051d40.h"
#include "unsorted/140127220.h"
#include "unsorted/1401a2420.h"
#include "unsorted/140283720.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140317110.h"
#include "unsorted/1404a6900.h"
#include "unsorted/140639000.h"
#include "unsorted/140830720.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1409517a0.h"
#include "unsorted/144539a70.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e63040.h"
#include "unsorted/144ebe690.h"
#include "unsorted/144ebf810.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1451730b0.h"
#include "unsorted/1452b3070.h"
#include "unsorted/1453b65a0.h"
#include "unsorted/145763a00.h"

void class_14662e7b0::vf2()
{
    struct s_1414958d0_33 *v1;
    uint64_t v2;
    uint32_t v3, v32, v40, v47;
    struct s_1414958d0_32 *v4, *v51;
    float v5, v8, v12, v13, v16, v37;
    void *v6, *v27, *v30, *v33, *v36, *v41, *v44, *v48;
    struct s_1414958d0_35 *v7;
    uint128_t v9, v10, v11, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    struct s_1414958d0_36 *v26;
    struct s_1414958d0_46 *v28;
    struct s_1409519a0_0 *v29;
    struct s_1414958d0_37 *v31;
    struct s_1414958d0_38 *v34;
    struct s_1414958d0_39 *v35;
    struct s_1409519a0_0 *v38;
    struct s_1414958d0_40 *v39;
    struct s_1414958d0_41 *v42;
    struct s_1414958d0_42 *v43;
    struct s_1409519a0_0 *v45;
    struct s_1414958d0_43 *v46;
    struct s_1414958d0_44 *v49;
    struct s_1414958d0_45 *v50;
    uint8_t local_468[48];
    uint8_t local_438[716];
    uint8_t local_ee[29];

    v1 = (struct s_1414958d0_33 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    v2 = sub_1453b65a0(v1, 15);
    v3 = v1->f0x9c_32;
    if ((uint8_t)v2 == 0) {
        if (sub_140830a60(v3) != 0) {
            return;
        }
    }
    v4 = (struct s_1414958d0_32 *)this->f0x40_64;
    v5 = v4->f0x730_f32;
    v6 = *(ptr_u *)(this->f0x48_64 + 16);
    v7 = (struct s_1414958d0_35 *)sub_144e2a320(v3);
    if (v7 == NULL) {
        v8 = this->f0x2c0_f32;
        v9 = 0;
        v10 = (uint128_t)as_u32(f32_max_x86(v8, as_f32(as_u32(v8) ^ 0x80000000)));
        v11 = 0;
    } else {
        v12 = v7->f0x40_f32;
        v13 = v12 - this->f0x2c0_f32;
        v14 = (uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = (uint128_t)as_u32(v12);
        v10 = insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), v13)), 0, 32);
        v11 = v7->f0x184_32;
    }
    ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(((char *)((void *)this)) + 120, v9,   &v15);
    this->f0x2b8_32 = v15;
    v16 = as_f32((uint32_t)v10) * *(float_u *)&g_14abbef54;
    ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(((char *)((void *)this)) + 140, ~insert128(v10, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, v16)), 0, 32),   &v17);
    this->f0x2bc_32 = v17;
    this->f0x2c0_32 = v9;
    v18 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 416)), v5);
    v19 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 360)), v5);
    v20 = this->f0x2b8_32;
    v21 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 528)), v20);
    v22 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 472)), v20);
    v23 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 640)), v11);
    v24 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 584)), v20);
    v25 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 304)), v5);
    sub_1452b3070(((struct s_1402232b0_2 *)(local_468)));
    *(uint8_t *)&local_ee[22] = 0;
    v26 = (struct s_1414958d0_36 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    *(uint64_u *)&local_438[632] = ((uint64_u)(sub_145020220(v26->f0x30_8, v26->f0x9c_32)));
    sub_140639000(((struct s_140091650_0 *)(local_438)), insert128(__clobbered_xmm3, as_u64((double)(int64_t)(uint64_t)this->f0x2c4_32), 0, 64));
    *(uint8_t *)&local_ee[28] = *(uint8_t *)&local_ee[28] | 2;
    *(uint32_u *)&local_438[712] = v4->f0x73c_32;
    if (!(0.01f > f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5))) {
        if ((uint8_t)sub_1453b65a0(v1, 15) != 0) {
            v27 = ((char *)((void *)this)) + 160;
            if (sub_144da31b0(((struct s_140837590_37 *)(v27))) != 0) goto L_b6;
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(((char *)(v6)) + ((uint64_t)((uint8_t)sub_145763a00(this) ^ 1) << 3) + 96), ((struct s_140094bc0_1 *)(v27)), local_468, 1);
            v28 = (struct s_1414958d0_46 *)sub_144da31b0(((struct s_140837590_37 *)(v27)));
            if (v28 == NULL) goto L_b6;
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v28->f0x7e_8 * 0x8ad0 + 0x8ac0) + v28->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = f32_to_i32_trunc(*(float_u *)(g_149e260f0 + ((uint64_t)*(uint8_t *)&g_149e260fc << 2)));
            goto L_b6;
        }
    }
    v29 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 160)));
    if (v29 != NULL) {
        sub_1409519a0(v29, 1, 0x7585d45d);
    }
L_b6:
    v30 = ((char *)((void *)this)) + 160;
    v31 = (struct s_1414958d0_37 *)sub_144da31b0(((struct s_140837590_37 *)(v30)));
    if (v31 != NULL) {
        v32 = *(uint32_u *)&g_14ab73a8c;
        v33 = *(ptr_u *)&g_14ab73aa0;
        sub_144e63040(((void *)(v31->f0xd4_16 * v32 + *(uint64_u *)(((char *)(v33)) + (uint64_t)v31->f0x7e_8 * 0x8ad0 + 0x8ac0))), v18);
        v34 = (struct s_1414958d0_38 *)sub_144da31b0(((struct s_140837590_37 *)(v30)));
        sub_1450c2bf0(((void *)(v34->f0xd4_16 * v32 + *(uint64_u *)(((char *)(v33)) + (uint64_t)v34->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)f32_to_i32_trunc(as_f32((uint32_t)v19)));
        v35 = (struct s_1414958d0_39 *)sub_144da31b0(((struct s_140837590_37 *)(v30)));
        sub_1451730b0(((void *)(v35->f0xd4_16 * v32 + *(uint64_u *)(((char *)(v33)) + (uint64_t)v35->f0x7e_8 * 0x8ad0 + 0x8ac0))), v4->f0x728_32);
    }
    v36 = ((char *)((void *)this)) + 168;
    v37 = as_f32((uint32_t)v25) + as_f32((uint32_t)v21);
    v38 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v36)));
    if (v37 > -100.0f) {
        if (v38 == NULL) {
            *(uint32_u *)&local_438[712] = 100;
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(((char *)(v6)) + 112), ((struct s_140094bc0_1 *)(v36)), local_468, 1);
        }
        v39 = (struct s_1414958d0_40 *)sub_144da31b0(((struct s_140837590_37 *)(v36)));
        if (v39 != NULL) {
            v40 = *(uint32_u *)&g_14ab73a8c;
            v41 = *(ptr_u *)&g_14ab73aa0;
            sub_144e63040(((void *)(v39->f0xd4_16 * v40 + *(uint64_u *)(((char *)(v41)) + (uint64_t)v39->f0x7e_8 * 0x8ad0 + 0x8ac0))), insert128(v25, as_u32(v37), 0, 32));
            v42 = (struct s_1414958d0_41 *)sub_144da31b0(((struct s_140837590_37 *)(v36)));
            sub_1450c2bf0(((void *)(v42->f0xd4_16 * v40 + *(uint64_u *)(((char *)(v41)) + (uint64_t)v42->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)f32_to_i32_trunc(as_f32((uint32_t)v22)));
            v43 = (struct s_1414958d0_42 *)sub_144da31b0(((struct s_140837590_37 *)(v36)));
            sub_1451730b0(((void *)(v43->f0xd4_16 * v40 + *(uint64_u *)(((char *)(v41)) + (uint64_t)v43->f0x7e_8 * 0x8ad0 + 0x8ac0))), v4->f0x728_32);
        }
    } else if (v38 != NULL) {
        sub_1409519a0(v38, 1, 0x7585d45d);
    }
    v44 = ((char *)((void *)this)) + 176;
    v45 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v44)));
    if (as_f32((uint32_t)v23) > -100.0f) {
        if (v45 == NULL) {
            *(uint32_u *)&local_438[712] = 100;
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(((char *)(v6)) + 120), ((struct s_140094bc0_1 *)(v44)), local_468, 1);
        }
        v46 = (struct s_1414958d0_43 *)sub_144da31b0(((struct s_140837590_37 *)(v44)));
        if (v46 != NULL) {
            v47 = *(uint32_u *)&g_14ab73a8c;
            v48 = *(ptr_u *)&g_14ab73aa0;
            sub_144e63040(((void *)(v46->f0xd4_16 * v47 + *(uint64_u *)(((char *)(v48)) + (uint64_t)v46->f0x7e_8 * 0x8ad0 + 0x8ac0))), v23);
            v49 = (struct s_1414958d0_44 *)sub_144da31b0(((struct s_140837590_37 *)(v44)));
            sub_1450c2bf0(((void *)(v49->f0xd4_16 * v47 + *(uint64_u *)(((char *)(v48)) + (uint64_t)v49->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)f32_to_i32_trunc(as_f32((uint32_t)v24)));
            v50 = (struct s_1414958d0_45 *)sub_144da31b0(((struct s_140837590_37 *)(v44)));
            sub_1451730b0(((void *)(v50->f0xd4_16 * v47 + *(uint64_u *)(((char *)(v48)) + (uint64_t)v50->f0x7e_8 * 0x8ad0 + 0x8ac0))), v4->f0x728_32);
        }
    } else if (v45 != NULL) {
        sub_1409519a0(v45, 1, 0x7585d45d);
    }
    if (this->f0x2cc_8 == 1) {
        sub_141496240(this);
    }
    sub_141495fa0(this);
    v51 = (struct s_1414958d0_32 *)this->f0x40_64;
    if (v51->f0xa2_16 != 0xffff) {
        sub_144ebeeb0(v51, 0xa04dce97, this->f0x2b8_32);
        sub_144ebeeb0(((struct class_1465fb480 *)(this->f0x40_64)), 0xa7f3fd42, v11);
    }
    sub_144de1380(local_ee);
    return;
}

void sub_141495fa0(struct class_14662e7b0 *a1)
{
    struct s_141495fa0_32 *v1;
    float v2;
    struct s_141495fa0_34 *v3;
    uint32_t v4;
    void *v5, *v12, *v15, *v16, *v17, *v18, *v19;
    int16_t v6;
    uint128_t v7, v8, v9, v10, v11, v13;
    struct s_141495fa0_40 *v14;
    struct s_1409519a0_0 *v20;
    uint128_t local_428;
    uint128_t local_418;
    uint8_t local_408[16];
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint8_t local_6e[23];

    v1 = (struct s_141495fa0_32 *)a1->f0x40_64;
    v2 = v1->f0x730_f32;
    if (!(0.01f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
        v3 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
        v4 = *(uint32_u *)(sub_140007d70(v1) + 156);
        if (*(uint64_u *)(((char *)(sub_144e2a320(v4))) + 40) != 0) {
            v5 = ((char *)((void *)a1)) + 184;
            if (sub_144da31b0(((struct s_140837590_37 *)(v5))) == 0) {
                sub_1452b3070(((struct s_1402232b0_2 *)(&local_3e8)));
                *(uint8_t *)&local_6e[22] = 0;
                sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v3->f0x88_64, ((struct s_140094bc0_1 *)(v5)), &local_3e8, 1);
                sub_144de1380(local_6e);
            }
            v6 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 1204);
            if (v6 == -1) {
                local_418 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
                sub_144dc3790(&local_418, &local_3f8);
                v7 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 80);
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = rsqrtps(v10);
                v12 = (void *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
                *(uint128_t *)local_408 = 0;
                VCALL(v12, 68)(v12, local_408);
                v13 = *(uint32_u *)&local_408[12];
                local_3e8 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v11, v_fneg32x4(v11)), v7), v_shuffle32x4(v13, v13, 0, 0, 0, 0), local_3f8);
            } else {
                sub_144ec05b0(&local_3e8, ((struct class_1462e6510 *)(*(uint64_u *)(a1->f0x40_64 + 176))), (uint32_t)v6);
            }
            v14 = (struct s_141495fa0_40 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            if (v14 == NULL) {
                return;
            }
            v15 = (void *)(v14->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_428 = local_3e8;
            sub_145020110(((struct s_14501fd90_1 *)(v15)), &local_428, 1);
            v16 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            v17 = *(ptr_u *)v16;
            VTCALL(v17, 3)(v16, 0xf3805b5, v17);
            v18 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            v19 = *(ptr_u *)v18;
            VTCALL(v19, 3)(v18, 0x6952443f, v19);
            return;
        }
    }
    v20 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 184)));
    if (v20 == NULL) {
        return;
    }
    sub_1409519a0(v20, 1, 0x7585d45d); return;
}

void sub_141496240(struct class_14662e7b0 *a1)
{
    uint64_t v1;
    struct s_141496240_32 *v2;
    uint32_t v3, v7;
    float v4, v8;
    struct s_141496240_35 *v5;
    struct s_141496240_36 *v6;
    uint8_t local_418[12];
    uint8_t local_408[32];
    uint8_t local_3e8[756];
    uint8_t local_6e[23];

    v1 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    if ((*(uint8_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 52) & 1) == 0) {
        return;
    }
    v2 = (struct s_141496240_32 *)a1->f0x40_64;
    if (v2->f0x33c_32 != 0) {
        return;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    if (v3 >= a1->f0x2c8_32 + 2000) {
        v4 = v2->f0x730_f32;
        v5 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
        v6 = (struct s_141496240_36 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
        *(uint64_u *)&local_3e8[680] = ((uint64_u)(sub_145020220(v6->f0x30_8, v6->f0x9c_32)));
        *(uint8_t *)&local_6e[22] = 0;
        *(uint32_u *)&local_3e8[332] = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 192)), v4);
        sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v5->f0x80_64, 0, local_3e8, 1);
        if (!(v4 > 1.0f)) {
            v7 = 0;
        } else {
            v8 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 248)), v4));
            *(uint32_u *)&local_3e8[752] = f32_to_i32_trunc(v8);
            sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v5->f0x80_64, 0, local_3e8, 1);
            v7 = f32_to_i64_trunc(v8);
        }
        *(ptr_u *)local_408 = local_418;
        *(ptr_u *)&local_408[8] = (void *)sub_144539a70;
        *(uint64_u *)local_418 = v1;
        *(ptr_u *)&local_408[16] = (void *)sub_1408d04c0;
        *(uint32_u *)&local_418[8] = v7;
        *(ptr_u *)&local_408[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_408)));
        a1->f0x2c8_32 = v3;
        sub_144de1380(local_6e);
    }
    return;
}
