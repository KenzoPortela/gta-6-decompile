#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d38370.h"
#include "unsorted/1400044d0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14144db10.h"
#include "unsorted/145299a80.h"

void sub_143d38370(struct s_143d38370_0 *a1, uint128_t a2, struct s_143d38370_2 *a3, void *a4)
{
    float v1, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v7, v13;
    void *v8;

    v1 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32)));
    if (!(v1 > 0.0f)) {
        v2 = (0.0f > v1) & a1->f0x209_8;
    } else {
        v2 = 1;
        if (a1->f0x208_8 == 0) {
            v2 = (0.0f > v1) & a1->f0x209_8;
        }
    }
    if ((v2 & 1) != 0) {
        v3 = 0;
    } else {
        v4 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 96), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6))), 0, 32);
        v3 = insert128(v7, as_u32(as_f32((uint32_t)v7) * v1 * *(float_u *)(a4 + ((uint64_t)!(v1 >= 0.0f) << 2))), 0, 32);
    }
    v8 = (void *)a1 + 384;
    sub_14144db10(v8, *(uint32_u *)(a4 + 8), *(uint32_u *)(a4 + 12), *(uint32_u *)(a4 + 16));
    v9 = a3->f0x8_f32;
    v10 = as_f32((uint32_t)v3) - v9;
    a1->f0x1a8_f32 = v10;
    v11 = *(float_u *)(a4 + ((uint64_t)(0.0f > as_f32((uint32_t)v3) * v9) << 2) + 28);
    if (!f32_lessgreater(as_f32((uint32_t)v3), 0.0f) && !f32_unordered(as_f32((uint32_t)v3), 0.0f)) {
        v12 = *(float_u *)(a4 + 36);
        if (v12 > 0.0f) {
            v11 = v12;
        }
    }
    v13 = sub_145299a80(v8, insert128(v3, as_u32(v10), 0, 32));
    v14 = a1->f0x1ac_f32;
    if (v2 != 0) {
        v13 = (uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (v11 > 0.0f) {
        v15 = *(float_u *)&g_14abbef4c;
        v16 = v15 * as_f32(as_u32(v11) ^ 0x80000000);
        v13 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < v16), 0, 32), (uint128_t)as_u32(v16), (uint128_t)as_u32(f32_min_x86(v15 * v11, as_f32((uint32_t)v13))));
    }
    v17 = as_f32((uint32_t)v13) + v14;
    a1->f0x1ac_f32 = v17;
    v18 = *(float_u *)(a4 + 24);
    if (0.0f > v18) {
        v19 = *(float_u *)(a4 + 20);
        if (v19 > 0.0f) {
            a1->f0x1ac_32 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v17 < v18), 0, 32), (uint128_t)as_u32(v18), (uint128_t)as_u32(f32_min_x86(v19, v17)));
        }
    }
    return;
}
