#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459872b0.h"
#include "unsorted/140494cd0.h"

float sub_1459872b0(uint128_t a1)
{
    return sub_1459872c0(a1);
}

float sub_1459872c0(float a1)
{
    float v1, v2;

    *(uint8_t *)&g_14ab4bb18 = 1;
    v1 = *(float_u *)&g_14ab4bb08;
    v2 = v1 / a1;
    *(float_u *)&g_14ab4bb10 = v1;
    *(float_u *)&g_14ab4bb14 = v2;
    return v2;
}
