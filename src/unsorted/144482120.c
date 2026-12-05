#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144482120.h"
#include "unsorted/144273180.h"

uint128_t sub_144482120(uint128_t a1, float a2)
{
    uint128_t v1;

    v1 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a1) + 3.1415927f), a1, insert128(a1, as_u32(as_f32((uint32_t)a1) + 6.2831855f), 0, 32)), insert128(a1, as_u32(as_f32((uint32_t)a1) + -6.2831855f), 0, 32));
    *(uint32_u *)&g_1476d4cc4 = v1;
    *(float_u *)&g_1476d4cc8 = a2;
    return v1;
}
