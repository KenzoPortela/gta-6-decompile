#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a20520.h"
#include "unsorted/140007f90.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/143a09220.h"

int8_t sub_143a20520(struct s_143a20520_0 *a1, struct s_143a20520_1 *a2)
{
    uint32_t v1, v2;
    float v3, v6;
    struct s_143a20520_32 *v4;
    uint128_t v5, v7, v8, v9, v10, v11;
    uint8_t v12;

    v1 = *(uint32_u *)&g_14abb3348;
    v2 = a1->f0x78_32;
    v3 = a1->f0x98_f32 * *(float_u *)&g_14abb3344;
    if (v2 != 0) {
        v4 = (struct s_143a20520_32 *)sub_1410cc6e0(v2);
        if (v4 != NULL) {
            v3 = v4->f0x1c_f32;
        }
    }
    v5 = *(uint128_t *)((void *)a1 + 16);
    v6 = a1->f0x1c_f32 - v3;
    a2->f0x0_64 = v5;
    a2->f0x8_32 = (uint32_t)(v5 >> 64);
    v7 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
    a2->f0xc_f32 = v6;
    v8 = v_fsub32x4(*(uint128_t *)((void *)a1 + 32), v7);
    v9 = v_fsub32x4(*(uint128_t *)((void *)a1 + 48), v7);
    v10 = (uint128_t)as_u32(f32_max_x86(v6, a1->f0x9c_f32));
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    *(uint128_u *)((void *)a2 + 16) = v_fdiv32x4(v11, v_shuffle32x4(v8, v9, 0, 4, 1, 5));
    a2->f0x20_64 = v_fdiv32x4(v11, v_shuffle32x4(v8, v9, 2, 6, 3, 7));
    v12 = a1->f0x110_8 & 0xa;
    a2->f0x2c_32 = v12 == 2;
    a2->f0x28_32 = v1;
    return v12;
}
