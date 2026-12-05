#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145361ab0.h"
#include "unsorted/1400044d0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14521e1e0.h"

void sub_145361ab0(struct s_145361ab0_0 *a1, struct s_145361ab0_1 *a2, float a3, uint128_t a4, uint64_t a5)
{
    uint128_t v1, v3, v5, v6;
    struct s_145361ab0_32 *v2;
    uint32_t v4;
    uint64_t v7, v9, v10;
    void *v8;
    uint8_t local_118[256];

    v1 = insert128(a4, as_u32(as_f32((uint32_t)a4) * 0.5f), 0, 32);
    v2 = (struct s_145361ab0_32 *)a5;
    v3 = v_fadd32x4(v_shuffle32x4(v1, v1, -1, -1, 4, -1), *(uint128_u *)a2);
    a1->f0x0_64 = v3;
    v4 = v_shuffle64x2(v3, v3, 1, 2);
    a1->f0x8_32 = v4;
    a1->f0x10_64 = v3;
    a1->f0x18_32 = v4;
    a1->f0xc_f32 = as_f32((uint32_t)a4) + a2->f0x8_f32;
    a1->f0x1c_32 = a2->f0x8_32;
    a1->f0x260_32 = 0;
    a1->f0x268_32 = 0;
    v5 = (uint128_t)as_u32(a3);
    v6 = *(uint128_t *)a2;
    v7 = (uint64_t)!(a3 >= 1.0f) + 1;
    v8 = (void *)&g_1465260c0;
    v9 = 0;
    v10 = (uint64_t)local_118;
    do {
        v9 = v9 + v7;
        *(uint128_t *)v10 = v_fmuladd32x4(*(uint128_t *)v8, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v6);
        v8 = v8 + ((uint32_t)v7 << 4);
        v10 = v10 + 16;
    } while (v9 < 16);
    sub_14521e1e0(a1, local_118, ((uint64_t)(a3 >= 1.0f) << 3) + 8);
    v2->f0x520_f32 = a3;
    return;
}
