#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14432f9b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140cd9140.h"
#include "unsorted/1411e1080.h"
#include "unsorted/1411e1340.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144deb740.h"
#include "unsorted/144e6d7e0.h"

void sub_14432f9b0(struct s_14432f9b0_0 *a1, struct s_14432f9b0_1 *a2)
{
    struct s_14432f9b0_32 *v1;
    struct s_140cd9140_0 *v2;
    struct s_14432f9b0_33 *v3;
    float v4, v5, v6, v7, v9, v13, v19, v20;
    uint128_t v8, v10, v11, v12, v16, v17, v18;
    uint64_t v14, v15;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = (struct s_14432f9b0_32 *)sub_144db7a60(a1->f0x10_64);
    if (v1 == NULL) {
        return;
    }
    local_5c = 0;
    if ((uint8_t)sub_1411e1340(a2->f0x8_64, &local_5c, &local_60) == 0) {
        return;
    }
    v2 = (struct s_140cd9140_0 *)sub_144e6ea40(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14432f9b0_33 *)a2->f0x8_64;
    v4 = a2->f0x18_f32;
    v5 = v3->f0x48_f32;
    v6 = v3->f0x4c_f32;
    if (0.0f > a2->f0x1c_f32 || !(v6 >= v5)) {
        if (v5 > v6) {
            v7 = v6 + 1.0f;
            if (!(v6 > v4)) {
                v8 = (uint128_t)as_u32(v4);
            } else {
                v8 = (uint128_t)as_u32(v4 + 1.0f);
            }
        } else {
            v8 = (uint128_t)as_u32(v4);
            v7 = v6;
        }
        if (as_f32((uint32_t)v8) >= v5 && v7 >= as_f32((uint32_t)v8)) {
            v9 = v7 - v5;
            if (v9 != 0.0f) {
                v10 = insert128(v8, as_u32((as_f32((uint32_t)v8) - v5) / v9), 0, 32);
                goto L_b13;
            }
        }
        if (!(v6 >= v5)) {
            v11 = (uint128_t)as_u32(v4);
        } else {
            v11 = (uint128_t)as_u32(v4 + 1.0f);
        }
        v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v4 < v5), (uint128_t)as_u32(v4), v11);
        v10 = insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v5 <= v6), (uint128_t)as_u32(v5), (uint128_t)as_u32(v5 + 1.0f))) + v6) * 0.5f), 0, 32) & 0x3f800000;
    } else if (v5 > v4) {
        v10 = 0;
    } else {
        v13 = v6 - v5;
        v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < v4), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 == 0.0f), 0x3f800000, (uint128_t)as_u32((v4 - v5) / v13)));
    }
L_b13:
    v14 = sub_144debca0(v3);
    v15 = sub_144debcd0(v3);
    ((void (*)(FD_ANYARGS))sub_144debdd0)(v3,   &v16);
    ((void (*)(FD_ANYARGS))sub_144debd00)(v3,   &v17);
    ((void (*)(FD_ANYARGS))sub_144debda0)(v3,   &v18);
    if (as_f32((uint32_t)v10) > 1.0f) {
        v16 = 0;
        sub_140cd9140(v2, &local_5c, f32_to_i32_trunc(as_f32((uint32_t)v16) * (float)(int32_t)local_60), 0);
        return;
    }
    if (0.0f > as_f32((uint32_t)v10)) {
        v16 = 0;
        sub_140cd9140(v2, &local_5c, f32_to_i32_trunc(as_f32((uint32_t)v16) * (float)(int32_t)local_60), 0);
        return;
    }
    v19 = v3->f0x48_f32;
    v20 = v3->f0x4c_f32;
    if (v19 == v20) {
        sub_140cd9140(v2, &local_5c, f32_to_i32_trunc(as_f32((uint32_t)v16) * (float)(int32_t)local_60), 0);
        return;
    }
    if (!f32_lessgreater(as_f32((uint32_t)v17), 0.0f) && !f32_unordered(as_f32((uint32_t)v17), 0.0f)) {
        if (!f32_lessgreater(as_f32((uint32_t)v18), 0.0f) && !f32_unordered(as_f32((uint32_t)v18), 0.0f)) {
            sub_140cd9140(v2, &local_5c, f32_to_i32_trunc(as_f32((uint32_t)v16) * (float)(int32_t)local_60), 0);
            return;
        }
    }
    if (!(as_f32((uint32_t)v18) > as_f32((uint32_t)v10))) {
        if (as_f32((uint32_t)v10) > 1.0f - as_f32((uint32_t)v17) && (uint8_t)v14 == 0) {
            v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) * (1.0f - as_f32((uint32_t)v10)) / as_f32((uint32_t)v17)), 0, 32);
        }
    } else if ((uint8_t)v15 == 0) {
        v16 = insert128(v10, as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v16) / as_f32((uint32_t)v18)), 0, 32);
    }
    sub_140cd9140(v2, &local_5c, f32_to_i32_trunc(as_f32((uint32_t)v16) * (float)(int32_t)local_60), 0);
    return;
}
