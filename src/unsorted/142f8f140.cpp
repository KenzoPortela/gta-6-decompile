#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f8f140.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1411e1080.h"
#include "unsorted/1417416c0.h"
#include "unsorted/1431a9580.h"
#include "unsorted/1431a95c0.h"
#include "unsorted/144164f20.h"
#include "unsorted/144e74840.h"

void class_1463b4f30::vf25(struct s_1411e1080_1 *a2)
{
    struct s_142f8f140_32 *v1, *v4;
    uint128_t v2, v3, v9, v11, v12, v13, v17, v18;
    float v5, v6, v7, v8, v10, v14, v19;
    struct s_142f8f140_33 *v15;
    struct s_142f8f140_34 *v16;

    v1 = (struct s_142f8f140_32 *)a2->f0x8_64;
    ((void (*)(FD_ANYARGS))sub_1431a9580)(v1,   &v2);
    if (!(as_f32((uint32_t)v2) >= 0.0f)) {
        this->f0x1c_8 = this->f0x1c_8 | 2;
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1431a95c0)(v1,   &v3);
    if (!(as_f32((uint32_t)v3) >= 0.0f)) {
        this->f0x1c_8 = this->f0x1c_8 | 2;
        return;
    }
    v4 = (struct s_142f8f140_32 *)a2->f0x8_64;
    v5 = a2->f0x18_f32;
    v6 = v4->f0x48_f32;
    v7 = v4->f0x4c_f32;
    if (0.0f > a2->f0x1c_f32 || !(v7 >= v6)) {
        if (v6 > v7) {
            v8 = v7 + 1.0f;
            if (!(v7 > v5)) {
                v9 = (uint128_t)as_u32(v5);
            } else {
                v9 = (uint128_t)as_u32(v5 + 1.0f);
            }
        } else {
            v9 = (uint128_t)as_u32(v5);
            v8 = v7;
        }
        if (as_f32((uint32_t)v9) >= v6 && v8 >= as_f32((uint32_t)v9)) {
            v10 = v8 - v6;
            if (v10 != 0.0f) {
                v11 = insert128(v9, as_u32((as_f32((uint32_t)v9) - v6) / v10), 0, 32);
                goto L_b12;
            }
        }
        if (!(v7 >= v6)) {
            v12 = (uint128_t)as_u32(v5);
        } else {
            v12 = (uint128_t)as_u32(v5 + 1.0f);
        }
        v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v5 < v6), (uint128_t)as_u32(v5), v12);
        v11 = insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v6 <= v7), (uint128_t)as_u32(v6), (uint128_t)as_u32(v6 + 1.0f))) + v7) * 0.5f), 0, 32) & 0x3f800000;
    } else if (v6 > v5) {
        v11 = 0;
    } else {
        v14 = v7 - v6;
        v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < v5), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 == 0.0f), 0x3f800000, (uint128_t)as_u32((v5 - v6) / v14)));
    }
L_b12:
    v15 = (struct s_142f8f140_33 *)sub_144e74840();
    v16 = (struct s_142f8f140_34 *)sub_1441656b0(((void *)(v15->f0x278_64)), v15->f0x280_32, this->f0x27e0_64);
    if (v16 == NULL) {
        this->f0x1c_8 = this->f0x1c_8 | 2;
        return;
    }
    v16->f0x4a1_8 = 0;
    ((void (*)(FD_ANYARGS))sub_1431a95c0)(v1,   &v17);
    ((void (*)(FD_ANYARGS))sub_1431a9580)(v1,   &v18);
    if (as_f32((uint32_t)v11) > 0.0f) {
        v19 = f32_fma(as_f32((uint32_t)v17) - as_f32((uint32_t)v18), as_f32((uint32_t)v11), as_f32((uint32_t)v18));
        if (!(as_f32((uint32_t)v17) > as_f32((uint32_t)v18))) {
            v18 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v19 < as_f32((uint32_t)v17)), 0, 32), v17, insert128(v18, as_u32(f32_min_x86(as_f32((uint32_t)v18), v19)), 0, 32));
        } else {
            v18 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v19 < as_f32((uint32_t)v18)), 0, 32), v18, insert128(v17, as_u32(f32_min_x86(as_f32((uint32_t)v17), v19)), 0, 32));
        }
    }
    sub_144165290(((struct s_144165290_0 *)(v16)), v18);
    this->f0x1c_8 = this->f0x1c_8 | 2;
    return;
}
