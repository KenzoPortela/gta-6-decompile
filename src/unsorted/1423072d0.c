#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423072d0.h"
#include "unsorted/1400552e0.h"
#include "unsorted/1414eab80.h"

float sub_1423072d0(void)
{
    float v1;

    v1 = *(float_u *)&g_1474584b0;
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), (uint128_t)*(uint32_u *)&g_14a943794));
}
