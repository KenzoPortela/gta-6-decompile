#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143484b90.h"
#include "unsorted/140001000.h"
#include "unsorted/140031d50.h"
#include "unsorted/14038d8d0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140aabe60.h"
#include "unsorted/141081720.h"
#include "unsorted/143465f00.h"
#include "unsorted/143482600.h"
#include "unsorted/144d9f7c0.h"

uint64_t sub_143484b90(uint64_t a1)
{
    return (uint64_t)&g_1487653c8;
}

float sub_143484bb0(struct s_14038d8d0_0 *a1, uint32_t a2)
{
    uint128_t v1;

    v1 = sub_140ab8580(a1, a2);
    return as_f32((uint32_t)v1) * *(float_u *)&g_1487653ec;
}

void sub_143484bd0(struct s_143484bd0_0 *a1)
{
    uint128_t v1, v2;

    v1 = sub_143483fd0(a1);
    v2 = sub_1434849b0(a1);
    sub_143484c10(a1->f0x9c_32, v2, v1); return;
}

float sub_143484c10(uint32_t a1, uint128_t a2, float a3)
{
    uint128_t v1;
    float v2;

    v1 = sub_143484c70(a1);
    v2 = as_f32((uint32_t)v1) - as_f32((uint32_t)a2);
    return f32_min_x86(as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v2 < -0.3f), 0, 32), u128(0xbe99999abe99999a, 0xbe99999abe99999a), insert128(0x3e99999a, as_u32(f32_min_x86(0.3f, v2)), 0, 32))) + as_f32((uint32_t)a2), a3);
}

float sub_143484c70(uint32_t a1)
{
    struct s_143484c70_32 *v1;
    float v2, v3;
    uint8_t local_10[8];

    v1 = (struct s_143484c70_32 *)sub_144d9f7c0(a1);
    sub_141083180(v1->f0x8_64, local_10, (void *)v1 + 5264, v1->f0x1318_32);
    v2 = *(float_u *)&local_10[4] + -1.0f;
    v3 = *(float_u *)&g_1487653e4;
    return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2))), *(float_u *)&g_1487653e8 - v3, v3);
}
