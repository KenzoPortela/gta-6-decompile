#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14257f820.h"
#include "unsorted/14000a040.h"

float sub_14257f820(void)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = *(float_u *)&g_146c6fa4c;
    v2 = f32_fma(*(float_u *)&g_147649c4c, 0.96666664f, *(float_u *)&g_14abbef4c * 0.033333335f);
    v3 = *(float_u *)&g_146c6fa48;
    v4 = *(float_u *)&g_146c6fa50 + -1.1f;
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < v3), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v1, v2))));
    *(float_u *)&g_147649c4c = v5;
    v6 = (v5 - v3) * v4 / (v1 - v3) + 1.1f;
    *(float_u *)&g_1468afbb8 = v6;
    return v6;
}
