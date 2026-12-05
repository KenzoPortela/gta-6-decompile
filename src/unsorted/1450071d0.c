#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450071d0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1450072b0.h"

int8_t sub_1450071d0(struct s_1450071d0_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v4;
    struct s_1450071d0_32 *v2;
    uint16_t v3;
    float v5, v6, v7, v9;
    uint8_t v8;

    sub_1450072b0(a1->f0x40_64, a3);
    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    v2 = (struct s_1450071d0_32 *)a1->f0x40_64;
    v2->f0xea_16 = v1;
    v3 = v2->f0xe6_16;
    __unknown("unlifted vcvtph2ps",   v3,   &v4);
    v5 = as_f32((uint32_t)v4) - as_f32((uint32_t)a3);
    if (0.0f > as_f32((uint32_t)v4)) {
        v6 = as_f32((uint32_t)v4 ^ 0x80000000);
    } else {
        v6 = as_f32((uint32_t)v4);
    }
    v7 = f32_max_x86(1.0f, v6);
    if (!(f32_max_x86(v7, f32_max_x86(as_f32((uint32_t)a3 ^ 0x80000000), as_f32((uint32_t)a3))) * 0.001f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5))) {
        v8 = 1;
    } else {
        v9 = as_f32((uint32_t)v4) - as_f32((uint32_t)a2);
        v8 = !(f32_max_x86(v7, f32_max_x86(as_f32((uint32_t)a2 ^ 0x80000000), as_f32((uint32_t)a2))) * 0.001f >= f32_max_x86(as_f32((uint32_t)(insert128(v4, as_u32(v9), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v9));
    }
    return v8;
}
