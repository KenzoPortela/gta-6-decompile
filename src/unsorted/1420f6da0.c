#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f6da0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014250.h"
#include "unsorted/1414498a0.h"
#include "unsorted/144db7b80.h"
#include "unsorted/1450563d0.h"

uint128_t sub_1420f6da0(uint32_t a1)
{
    struct s_1420f6da0_32 *v1;
    struct s_1420f6da0_33 *v2;
    int32_t v3;
    uint32_t v4;
    void *v5, *v6;
    uint64_t v7, v11, v13;
    float v8, v14, v15, v16;
    uint128_t v9;
    struct s_1420f6da0_34 *v10;
    struct s_1420f6da0_35 *v12;

    v1 = (struct s_1420f6da0_32 *)sub_1450572a0(a1);
    v2 = (struct s_1420f6da0_33 *)sub_144db7b80(a1);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return 0;
    }
    v3 = v1->f0xec_32;
    if (v3 < 2) {
        return 0;
    }
    v4 = v2->f0x14c_32;
    v5 = (void *)v2->f0x150_64;
    v6 = (void *)(v1->f0xf0_64 + 24);
    v7 = 0;
    v8 = 0.0f;
    v9 = 0;
    do {
        v10 = *(ptr_u *)v6;
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v11 = v10->f0x4_32;
        }
        v12 = (struct s_1420f6da0_35 *)sub_1414498f0(v4, v5, v11);
        if (v12 == NULL) goto continue_b10;
        v13 = v12->f0x8_64;
        if (v13 == 0) {
            v13 = *(uint64_u *)(v12->f0x0_64 + 16) + 8;
        }
        v14 = v12->f0x10_f32 / *(float_u *)v13;
        v15 = (float)(int64_t)(uint64_t)(uint32_t)v7;
        v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14)));
        v8 = v8 + v16;
        v9 = insert128(v9, as_u32(f32_fma(v16, f32_fma(1.0f / (float)(v3 - 1), v15 + v15, -1.0f), as_f32((uint32_t)v9))), 0, 32);
    continue_b10:
        v7 = v7 + 1;
        v6 = v6 + 288;
    } while (v7 < (uint64_t)v3);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v8), insert128(v9, as_u32(as_f32((uint32_t)v9) / v8), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000));
}
