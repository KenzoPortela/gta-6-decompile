#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14453aaf0.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007d70.h"
#include "unsorted/140017050.h"
#include "unsorted/140051d40.h"
#include "unsorted/140094900.h"
#include "unsorted/140127220.h"
#include "unsorted/140317110.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1405c9a70.h"
#include "unsorted/1409517a0.h"
#include "unsorted/14453a790.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dd0a10.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e63040.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1452b2ef0.h"
#include "unsorted/1452b3070.h"

void class_14662e330::vf2()
{
    uint32_t v1, v15, v17;
    struct s_14453aaf0_34 *v2;
    uint128_t v3, v7, v8, v9, v19, v22, v23, v24, v25, v37;
    uint8_t v4, v28, v30;
    struct s_14453aaf0_32 *v5, *v12;
    uint64_t v6, v34;
    float v10, v11, v20, v21, v27, v39;
    struct s_14453aaf0_35 *v13;
    struct s_14453aaf0_37 *v14;
    struct s_14453aaf0_39 *v16;
    struct s_14453aaf0_41 *v18;
    int32_t v26;
    void *v29, *v36;
    struct s_1409519a0_0 *v31;
    struct s_14453aaf0_43 *v32;
    struct s_1404a7310_2 *v33;
    struct s_14453aaf0_45 *v35;
    struct s_14453aaf0_44 *v38;
    uint8_t local_7a8[688];
    uint8_t local_42e[23];
    uint8_t local_408[626];
    uint8_t local_8e[29];

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_14453aaf0_34 *)sub_1450572a0(v1);
    if (v2 == NULL || (v2->f0x10_8 & 4) == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (struct s_14453aaf0_32 *)this->f0x40_64;
        v6 = v5->f0x180_64;
        v7 = v_shuffle32x4(insert128((uint128_t)v5->f0x17c_32, v6, 64, 64), (uint128_t)v6, 0, 2, 5, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)this)) + 104, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32),   &v3);
        v4 = 1;
    }
    this->f0x1a0_32 = v3;
    v12 = (struct s_14453aaf0_32 *)this->f0x40_64;
    v13 = (struct s_14453aaf0_35 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v12, 44)(v12))), 0x1324c9da);
    if (v13 == NULL) {
        return;
    }
    v14 = ((struct s_14453aaf0_37 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    v15 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v16 = (struct s_14453aaf0_39 *)sub_144dd0a10(v15);
    v17 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v18 = (struct s_14453aaf0_41 *)sub_144dd1230(v17);
    if (v16 == NULL) {
        v19 = 0;
    } else {
        v20 = v16->f0x94_f32;
        if (((v4 ^ 1) | (!f32_lessgreater(0.0f, v20) & !f32_unordered(0.0f, v20))) != 0) {
            v19 = 0;
        } else {
            v21 = *(float_u *)(this->f0x40_64 + 376);
            if (!(v21 * v20 >= 0.0f)) {
                v19 = 0;
            } else {
                v19 = (uint128_t)as_u32(v21 * 0.5f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
        }
    }
    ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(((char *)((void *)this)) + 140, v19,   &v22);
    v23 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 216)), f32_max_x86(this->f0x1a0_f32, as_f32((uint32_t)v22)));
    v24 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 160)), insert128(v22, as_u32(f32_max_x86(as_f32((uint32_t)v22), *(float_u *)(v13->f0x68_64 + 576))), 0, 32));
    ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(((char *)((void *)this)) + 120, insert128(v24, as_u32(as_f32((uint32_t)v24) * as_f32((uint32_t)v23)), 0, 32),   &v25);
    v26 = f32_to_i32_trunc(as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 272)), this->f0x1a0_32)));
    sub_1452b3070(((struct s_1402232b0_2 *)(local_408)));
    *(uint8_t *)&local_8e[28] = *(uint8_t *)&local_8e[28] | 0x82;
    v27 = as_f32(((uint32_t)v25 & 0x7fffff) | 0x3f800000);
    *(uint32_u *)&local_408[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v25) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v27, f32_fma(v27, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v25 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    *(uint16_u *)&local_408[624] = v26;
    sub_1452b2ef0(((struct s_14018e5b0_0 *)(this)), v14->f0x10_64, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 384)), ((struct s_1452b2ef0_3 *)(local_408)), 0);
    if (v18 == NULL) {
        v28 = 0;
    } else {
        v28 = v18->f0x10_8;
    }
    v29 = ((char *)((void *)this)) + 392;
    v30 = v4 & v28 & ((*(uint8_t *)(this->f0x40_64 + 1664) & 8) >> 3);
    v31 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v29)));
    if (v31 == NULL) {
        if (v30 != 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_7a8)));
            *(uint8_t *)&local_42e[22] = 0;
            v32 = (struct s_14453aaf0_43 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
            *(uint64_u *)&local_7a8[680] = ((uint64_u)(sub_145020220(v32->f0x30_8, v32->f0x9c_32)));
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v14->f0x18_64, ((struct s_140094bc0_1 *)(v29)), local_7a8, 1);
            sub_144de1380(local_42e);
        }
    } else if (v30 == 0) {
        sub_1409519a0(v31, 1, 0x7585d45d);
    }
    if (((~v28 | ((*(uint8_t *)(this->f0x40_64 + 1664) & 8) == 0)) & 1) != 0) {
        v33 = ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 408));
        if (sub_144da31b0(((struct s_140837590_37 *)(v33))) == 0) goto L_b23;
    } else {
        v34 = sub_144e6bf20();
        v33 = ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 408));
        if (sub_144da31b0(((struct s_140837590_37 *)(v33))) == 0) {
            if ((uint8_t)v34 == 0) goto L_b23;
            sub_1452b3070(((struct s_1402232b0_2 *)(local_7a8)));
            *(uint8_t *)&local_42e[22] = 0;
            v35 = (struct s_14453aaf0_45 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
            *(uint64_u *)&local_7a8[680] = ((uint64_u)(sub_145020220(v35->f0x30_8, v35->f0x9c_32)));
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v14->f0x2c_64, v33, local_7a8, 1);
            sub_144de1380(local_42e);
            goto L_b23;
        }
        if ((uint8_t)v34 != 0) goto L_b23;
    }
    sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v33))))), 1, 0x7585d45d);
L_b23:
    v36 = ((char *)((void *)this)) + 400;
    if (sub_144da31b0(((struct s_140837590_37 *)(v36))) != 0) {
        ((struct s_145020cc0_16 * (*)(FD_ANYARGS))sub_145020cc0)(this->f0x40_64,   &v37);
        v38 = (struct s_14453aaf0_44 *)sub_144da31b0(((struct s_140837590_37 *)(v36)));
        v39 = as_f32(((uint32_t)v37 & 0x7fffff) | 0x3f800000);
        sub_144e63040(((void *)(v38->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v38->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v37) + -1e-5f), insert128(__clobbered_xmm3, as_u32(f32_fma(v39, f32_fma(v39, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v37 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    }
    sub_144de1380(local_8e);
    return;
}
