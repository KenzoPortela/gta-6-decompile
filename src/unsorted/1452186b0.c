#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452186b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14036dc10.h"
#include "unsorted/14036e0b0.h"
#include "unsorted/140b38590.h"
#include "unsorted/140b385b0.h"
#include "unsorted/145218a50.h"
#include "unsorted/145218ac0.h"
#include "unsorted/145218b30.h"
#include "unsorted/145218b70.h"
#include "unsorted/145218c40.h"

void sub_1452186b0(uint64_t a1, struct s_1452186b0_1 *a2, struct s_1452186b0_2 *a3)
{
    struct s_1452186b0_32 *v1, *v15;
    uint8_t v2, v16, v22;
    uint32_t v3, v7;
    uint128_t v4, v8, v9, v11, v13, v20, v21, v23, v24, v26, v27;
    float v5, v10, v12;
    uint64_t v6, v17;
    struct s_1452186b0_34 *v14;
    uint16_t v18, v19;
    struct s_1452186b0_35 *v25;
    uint32_t local_70;
    uint8_t local_6c[4];

    v1 = (struct s_1452186b0_32 *)a3->f0x40_64;
    v2 = v1->f0x3c_8;
    v3 = v2 != 255 ? (uint32_t)v2 : 0xffffffff;
    ((void (*)(FD_ANYARGS))sub_145219530)(a2, v3,   &v4);
    v5 = f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4));
    v6 = sub_145218a40(*(uint8_t *)(a3->f0x50_64 + 4));
    sub_145218ac0(local_6c, a2, v3);
    if (a3->f0x80_8 == 1) {
        v7 = v1->f0x34_32;
        if ((((v7 & 0x280000) == 0x80000) | (((uint8_t)v7 & 1) == 0)) == 0) {
            __unknown("unlifted vcvtph2ps",   v1->f0xea_16,   &v8);
            if (0.0f > as_f32((uint32_t)v8)) {
                v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if (!(0.005f > as_f32((uint32_t)v8)) && *(uint8_t *)(a3->f0x50_64 + 13) == 1) {
                sub_145218a50(a2, v3, as_u32(as_f32((uint32_t)v8) * -34.906586f));
                ((void (*)(FD_ANYARGS))sub_145218b70)(a2, v3, insert128(v8, as_u32(as_f32((uint32_t)v8) * 20.0f), 0, 32),   &v9);
                goto L_b7;
            }
        }
    } else {
        local_70 = 0;
        if ((uint8_t)sub_145218c40(a3, &local_70, 0) != 0) {
            v10 = as_f32(local_70);
            if (!(v5 > 0.005f)) {
                __unknown("unlifted vcvtph2ps",   v1->f0xea_16,   &v11);
                v12 = as_f32((uint32_t)v11) - v10;
                if (0.005f >= f32_max_x86(as_f32((uint32_t)(insert128(v11, as_u32(v12), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v12)) goto L_b4;
            }
            v13 = sub_14036dc10(a3, v10);
            sub_140b38ca0(a2, v3, v13, *(float_u *)(a3->f0x50_64 + 68) * 0.017453292f, 1);
            goto L_b6;
        }
    L_b4:
        v14 = (struct s_1452186b0_34 *)sub_145218f00(a3->f0x8_64, *(uint8_t *)(a3->f0x40_64 + 60));
        if (v14 != NULL) {
            v14->f0x1ac_8 = 0;
        }
    }
L_b6:
    sub_145218a50(a2, v3, 0xbfdf66f3);
    ((void (*)(FD_ANYARGS))sub_145218b70)(a2, v3, 1.0f,   &v9);
    if ((uint8_t)v6 == 0) {
        sub_145218d70(a3, *(float_u *)(a3->f0x50_64 + 68) * 0.017453292f); return;
    }
L_b7:
    v15 = (struct s_1452186b0_32 *)a3->f0x40_64;
    v16 = a3->f0x80_8;
    if ((uint8_t)sub_145218b30(insert128(v9, v15->f0xf0_16, 0, 16), v16) != 0) {
        v17 = sub_14036e0b0(v15, v16);
    } else {
        v17 = 0;
    }
    v18 = v1->f0xe6_16;
    v19 = v1->f0xea_16;
    __unknown("unlifted vcvtph2ps",   v19,   &v20);
    __unknown("unlifted vcvtph2ps",   v18,   &v21);
    if (((as_f32((uint32_t)v21) >= 0.0f) & (0.0f >= as_f32((uint32_t)v20))) != 0) {
        v22 = 0;
    } else {
        __unknown("unlifted vcvtph2ps",   v18,   &v23);
        __unknown("unlifted vcvtph2ps",   v19,   &v24);
        v22 = !(as_f32((uint32_t)v24) >= 0.0f) | !(0.0f >= as_f32((uint32_t)v23));
    }
    if (((uint8_t)v17 | (~v22 & (v16 != 1) & (0.875f >= v5) & (v5 > 0.005f))) != 1) {
        sub_145218d70(a3, *(float_u *)(a3->f0x50_64 + 68) * 0.017453292f); return;
    }
    v25 = (struct s_1452186b0_35 *)a2->f0x38_64;
    if (v25 == NULL) {
        sub_145218d70(a3, *(float_u *)(a3->f0x50_64 + 68) * 0.017453292f); return;
    }
    sub_140b38590(v25->f0x1c_8, v25->f0x20_64);
    __unknown("unlifted vcvtph2ps",   v1->f0xea_16,   &v26);
    if (0.0f > as_f32((uint32_t)v26)) {
        v26 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (0.005f > as_f32((uint32_t)v26)) {
        sub_145218d70(a3, *(float_u *)(a3->f0x50_64 + 68) * 0.017453292f); return;
    }
    v27 = sub_14036dc10(a3, 0.0);
    sub_140b38ca0(a2, v3, v27, *(float_u *)(a3->f0x50_64 + 68) * 0.017453292f, 1);
    sub_145218d70(a3, *(float_u *)(a3->f0x50_64 + 68) * 0.017453292f); return;
}

int8_t sub_145218a40(uint8_t a1)
{
    return lshr8(68, a1 & 0x1f) & (a1 < 7);
}
