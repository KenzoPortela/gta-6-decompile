#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a9ab80.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/140017050.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140127220.h"
#include "unsorted/140260530.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1414958d0.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e63040.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1452b3070.h"

void class_14662e690::vf2()
{
    struct s_141a9ab80_32 *v1;
    float v2, v7, v8, v17, v21;
    struct s_141a9ab80_34 *v3;
    uint64_t v4, v5, v24, v25;
    uint32_t v6, v16, v23;
    uint128_t v9, v12;
    void *v10, *v15, *v20;
    struct s_141a9ab80_40 *v11;
    uint16_t v13;
    struct s_141a9ab80_37 *v14;
    struct s_141a9ab80_38 *v18;
    struct s_141a9ab80_39 *v19;
    bool v22;
    uint8_t local_428;
    uint128_t local_418;
    uint8_t local_408[764];
    uint8_t local_8e[29];

    v1 = (struct s_141a9ab80_32 *)this->f0x40_64;
    v2 = v1->f0x730_f32;
    v3 = ((struct s_141a9ab80_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (0.01f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
        sub_140260fd0(((struct class_14662ca50 *)(this)), 1);
        if (this->f0x168_8 != 0) {
            return;
        }
        this->f0x168_8 = 1;
        sub_1452b3070(((struct s_1402232b0_2 *)(local_408)));
        *(uint128_t *)local_408 = *(uint128_t *)(((char *)((void *)v1)) + 1760);
        *(uint64_u *)&local_408[744] = v1->f0x6c8_64;
        v4 = v3->f0x14_64;
        local_428 = 1;
        v5 = (uint64_t)local_408;
    } else {
        v6 = *(uint32_u *)(sub_140007d70(v1) + 156);
        v7 = *(float_u *)(((char *)(sub_144e2a320(v6))) + 392);
        v8 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 160)), v1->f0x730_32));
        ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(((char *)((void *)this)) + 328, v7 * as_f32(-(int32_t)(0.0f <= v8 + 99.0f) & (uint32_t)as_u128(exp2f(v8 * 0.1660964f))),   &v9);
        if (as_f32((uint32_t)v9) > 0.0f) {
            v10 = ((char *)((void *)this)) + 348;
            if (sub_144da31b0(((struct s_140837590_37 *)(v10))) == 0) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_408)));
                *(uint64_u *)&local_408[744] = v1->f0x6c8_64;
                *(uint8_t *)&local_8e[28] = *(uint8_t *)&local_8e[28] | 2;
                *(uint32_u *)&local_408[760] = v1->f0x73c_32;
                sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v3->f0xc_64, ((struct s_140094bc0_1 *)(v10)), local_408, 1);
                v11 = (struct s_141a9ab80_40 *)sub_144da31b0(((struct s_140837590_37 *)(v10)));
                if (v11 != NULL) {
                    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0) + v11->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = f32_to_i32_trunc(*(float_u *)(g_149e260f0 + ((uint64_t)*(uint8_t *)&g_149e260fc << 2)));
                }
                sub_144de1380(local_8e);
            }
            if (sub_144da31b0(((struct s_140837590_37 *)(v10))) != 0) {
                v12 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 216)), v1->f0x734_32);
                v13 = f32_to_i32_trunc(as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 104)), v1->f0x730_32)) + as_f32((uint32_t)v12));
                v14 = (struct s_141a9ab80_37 *)sub_144da31b0(((struct s_140837590_37 *)(v10)));
                v15 = *(ptr_u *)&g_14ab73aa0;
                v16 = *(uint32_u *)&g_14ab73a8c;
                v17 = as_f32(((uint32_t)v9 & 0x7fffff) | 0x3f800000);
                sub_144e63040(((void *)(v14->f0xd4_16 * v16 + *(uint64_u *)(((char *)(v15)) + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v9) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v17, f32_fma(v17, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v9 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
                v18 = (struct s_141a9ab80_38 *)sub_144da31b0(((struct s_140837590_37 *)(v10)));
                sub_1450c2bf0(((void *)(v18->f0xd4_16 * v16 + *(uint64_u *)(((char *)(v15)) + (uint64_t)v18->f0x7e_8 * 0x8ad0 + 0x8ac0))), v13);
                v19 = (struct s_141a9ab80_39 *)sub_144da31b0(((struct s_140837590_37 *)(v10)));
                v20 = (void *)(v19->f0xd4_16 * v16 + *(uint64_u *)(((char *)(v15)) + (uint64_t)v19->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_418 = *(uint128_t *)(((char *)((void *)v1)) + 1760);
                sub_145020110(((struct s_14501fd90_1 *)(v20)), &local_418, 1);
            }
        } else {
            sub_140260fd0(((struct class_14662ca50 *)(this)), 1);
        }
        v21 = v1->f0x730_f32;
        v22 = !(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000))), v21) > 1.0f);
        if (!v22) {
            this->f0x168_8 = 0;
        }
        v23 = *(uint32_u *)&g_14abbef40;
        if (this->f0x164_32 >= v23) {
            return;
        }
        v24 = *(uint64_u *)&g_14ab7ef38;
        v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v25;
        this->f0x164_32 = v23 + (uint64_t)(((uint32_t)v25 & 0x7fffffff) % 0x2ee1) + 0x2ee0;
        if (v22) {
            return;
        }
        sub_1452b3070(((struct s_1402232b0_2 *)(local_408)));
        *(uint128_t *)local_408 = *(uint128_t *)(((char *)((void *)v1)) + 1760);
        *(uint64_u *)&local_408[744] = v1->f0x6c8_64;
        v4 = v3->f0x1c_64;
        local_428 = 1;
        v5 = (uint64_t)local_408;
    }
    sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v4, 0, ((void *)(v5)), local_428);
    sub_144de1380(local_8e);
    return;
}
