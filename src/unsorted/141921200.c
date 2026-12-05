#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141921200.h"
#include "unsorted/1412a45e0.h"

float sub_141921200(struct s_141921210_0 *a1, struct s_141921210_1 *a2, int32_t a3)
{
    return sub_141921210(a1, a2, (uint32_t)a3);
}

float sub_141921210(struct s_141921210_0 *a1, struct s_141921210_1 *a2, int32_t a3)
{
    float v1, v2, v3, v4;

    if (*(uint8_t *)&g_148d7aaa1 != 1 || *(uint8_t *)&g_148d7aaad != 1) {
        *(uint128_u *)a1 = 0;
        *(uint128_u *)a2 = 0;
        return 0.0f;
    }
    v1 = *(float_u *)&g_148d7aaa4;
    a1->f0x0_32 = 0;
    v2 = v1 + -16.0f / (float)a3;
    v3 = as_f32(~(int32_t)-(int32_t)(v1 == 1.0f) & ((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2))));
    a1->f0x4_f32 = v3;
    v4 = 1.0f - v3;
    a1->f0x8_64 = 0x3f800000;
    a2->f0x0_64 = 0x3f80000000000000;
    a2->f0x8_32 = 0x3f800000;
    a2->f0xc_f32 = v4;
    return v4;
}
