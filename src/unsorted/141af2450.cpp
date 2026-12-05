#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141af2450.h"
#include "unsorted/140007d70.h"
#include "unsorted/140017050.h"
#include "unsorted/140051d40.h"
#include "unsorted/140127220.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1414958d0.h"
#include "unsorted/141714640.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e63040.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1451730b0.h"
#include "unsorted/1452b3070.h"
#include "unsorted/14549ce10.h"

void class_14662e8d0::vf2()
{
    struct s_141af2450_32 *v1;
    float v2;
    struct s_141af2450_34 *v3;
    struct s_141af2450_35 *v4;
    uint64_t v5;
    struct s_141af2450_47 *v6;
    struct s_141af2450_36 *v7;
    void *v8, *v10, *v19, *v26, *v33;
    struct s_141af2450_46 *v9;
    struct s_141af2450_37 *v11;
    struct s_141af2450_38 *v12;
    uint128_t v13, v14, v16, v17, v23, v24, v30, v31;
    struct s_141af2450_39 *v15;
    uint32_t v18, v25, v32;
    struct s_141af2450_40 *v20;
    struct s_141af2450_41 *v21;
    struct s_141af2450_42 *v22;
    struct s_141af2450_48 *v27;
    struct s_141af2450_49 *v28;
    struct s_141af2450_43 *v29;
    struct s_141af2450_44 *v34;
    struct s_141af2450_45 *v35;
    uint8_t local_418[764];
    uint8_t local_9e[29];

    v1 = (struct s_141af2450_32 *)this->f0x40_64;
    v2 = v1->f0x730_f32;
    v3 = ((struct s_141714a30_36 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
    *(uint8_t *)&local_9e[22] = 0;
    v4 = (struct s_141af2450_35 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    v5 = ((uint64_t)(sub_145020220(v4->f0x30_8, v4->f0x9c_32)));
    *(uint8_t *)&local_9e[28] = *(uint8_t *)&local_9e[28] | 2;
    *(uint64_u *)&local_418[680] = v5;
    *(uint32_u *)&local_418[760] = v1->f0x73c_32;
    if (0.01f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
        sub_14549ce10(this->f0x78_64, 0x7585d45d);
        sub_14549ce10(this->f0x80_64, 0x7585d45d);
    } else {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 120))) == 0) {
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v3->f0x60_64, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 120)), local_418, 1);
            v6 = (struct s_141af2450_47 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 120)));
            if (v6 != NULL) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0) + v6->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = f32_to_i32_trunc(*(float_u *)(g_149e260f0 + ((uint64_t)*(uint8_t *)&g_149e260fc << 2)));
            }
        }
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 128))) == 0) {
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v3->f0x68_64, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 128)), local_418, 1);
            v7 = (struct s_141af2450_36 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 128)));
            if (v7 != NULL) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0) + v7->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = f32_to_i32_trunc(*(float_u *)(g_149e260f0 + ((uint64_t)*(uint8_t *)&g_149e260fc << 2)));
            }
        }
    }
    v8 = ((char *)((void *)this)) + 136;
    if (sub_144da31b0(((struct s_140837590_37 *)(v8))) == 0) {
        sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v3->f0x70_64, ((struct s_140094bc0_1 *)(v8)), local_418, 1);
        v9 = (struct s_141af2450_46 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
        if (v9 != NULL) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0) + v9->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = f32_to_i32_trunc(*(float_u *)(g_149e260f0 + ((uint64_t)*(uint8_t *)&g_149e260fc << 2)));
        }
    }
    v10 = ((char *)((void *)this)) + 144;
    if (sub_144da31b0(((struct s_140837590_37 *)(v10))) == 0) {
        sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v3->f0x78_64, ((struct s_140094bc0_1 *)(v10)), local_418, 1);
        v11 = (struct s_141af2450_37 *)sub_144da31b0(((struct s_140837590_37 *)(v10)));
        if (v11 != NULL) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0) + v11->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = f32_to_i32_trunc(*(float_u *)(g_149e260f0 + ((uint64_t)*(uint8_t *)&g_149e260fc << 2)));
        }
        v12 = (struct s_141af2450_38 *)sub_144da31b0(((struct s_140837590_37 *)(v10)));
        if (v12 != NULL) {
            sub_1404a7dc0(((struct s_1404a7dc0_0 *)(v12->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0))), 1);
        }
    }
    v13 = v1->f0x728_32;
    v14 = v1->f0x730_32;
    v15 = (struct s_141af2450_39 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 120)));
    if (v15 != NULL) {
        v16 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 208)), v14);
        v17 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 152)), v14);
        v18 = *(uint32_u *)&g_14ab73a8c;
        v19 = *(ptr_u *)&g_14ab73aa0;
        sub_144e63040(((void *)(v15->f0xd4_16 * v18 + *(uint64_u *)(((char *)(v19)) + (uint64_t)v15->f0x7e_8 * 0x8ad0 + 0x8ac0))), v16);
        v20 = (struct s_141af2450_40 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 120)));
        sub_1450c2bf0(((void *)(v20->f0xd4_16 * v18 + *(uint64_u *)(((char *)(v19)) + (uint64_t)v20->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)f32_to_i32_trunc(as_f32((uint32_t)v17)));
        v21 = (struct s_141af2450_41 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 120)));
        sub_1451730b0(((void *)(v21->f0xd4_16 * v18 + *(uint64_u *)(((char *)(v19)) + (uint64_t)v21->f0x7e_8 * 0x8ad0 + 0x8ac0))), v13);
    }
    v22 = (struct s_141af2450_42 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 128)));
    if (v22 != NULL) {
        v23 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 320)), v14);
        v24 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 264)), v14);
        v25 = *(uint32_u *)&g_14ab73a8c;
        v26 = *(ptr_u *)&g_14ab73aa0;
        sub_144e63040(((void *)(v22->f0xd4_16 * v25 + *(uint64_u *)(((char *)(v26)) + (uint64_t)v22->f0x7e_8 * 0x8ad0 + 0x8ac0))), v23);
        v27 = (struct s_141af2450_48 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 128)));
        sub_1450c2bf0(((void *)(v27->f0xd4_16 * v25 + *(uint64_u *)(((char *)(v26)) + (uint64_t)v27->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)f32_to_i32_trunc(as_f32((uint32_t)v24)));
        v28 = (struct s_141af2450_49 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 128)));
        sub_1451730b0(((void *)(v28->f0xd4_16 * v25 + *(uint64_u *)(((char *)(v26)) + (uint64_t)v28->f0x7e_8 * 0x8ad0 + 0x8ac0))), v13);
    }
    v29 = (struct s_141af2450_43 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
    if (v29 != NULL) {
        v30 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 432)), v14);
        v31 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 376)), v14);
        v32 = *(uint32_u *)&g_14ab73a8c;
        v33 = *(ptr_u *)&g_14ab73aa0;
        sub_144e63040(((void *)(v29->f0xd4_16 * v32 + *(uint64_u *)(((char *)(v33)) + (uint64_t)v29->f0x7e_8 * 0x8ad0 + 0x8ac0))), v30);
        v34 = (struct s_141af2450_44 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
        sub_1450c2bf0(((void *)(v34->f0xd4_16 * v32 + *(uint64_u *)(((char *)(v33)) + (uint64_t)v34->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)f32_to_i32_trunc(as_f32((uint32_t)v31)));
        v35 = (struct s_141af2450_45 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
        sub_1451730b0(((void *)(v35->f0xd4_16 * v32 + *(uint64_u *)(((char *)(v33)) + (uint64_t)v35->f0x7e_8 * 0x8ad0 + 0x8ac0))), v13);
    }
    sub_144de1380(local_9e);
    return;
}
