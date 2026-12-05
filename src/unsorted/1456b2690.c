#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456b2690.h"

float sub_1456b2690(float a1, uint128_t a2)
{
    uint128_t v1;

    *(float_u *)&g_14766ace4 = a1;
    v1 = exp2f(a2);
    *(uint32_u *)&g_14766ace8 = v1;
    return as_f32((uint32_t)v1);
}
