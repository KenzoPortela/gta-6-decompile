#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141416d40.h"
#include "unsorted/140001000.h"
#include "unsorted/14010a0c0.h"

struct s_141416d40_0 *sub_141416d40(struct s_141416d40_0 *a1, uint128_t a2, uint8_t a3)
{
    uint64_t local_30;

    a1->f0x0_64 = 0xbf800000;
    a1->f0x8_8 = 0;
    QueryPerformanceCounter(&local_30);
    a1->f0x0_f32 = (float)(int64_t)local_30 * *(float_u *)&g_149e4f5c0;
    sub_141416dc0(a1, a2);
    sub_141416db0(a1, a3);
    return a1;
}

void sub_141416db0(struct s_141416db0_0 *a1, uint8_t a2)
{
    a1->f0x8_8 = a2;
    return;
}

uint128_t sub_141416dc0(struct s_141416dc0_0 *a1, float a2)
{
    uint128_t v1;

    v1 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= a2 + 99.0f) & as_u128(exp2f(a2 * 0.1660964f));
    a1->f0x4_32 = v1;
    return v1;
}
