#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b6d520.h"

float sub_143b6d520(float a1)
{
    float v1;

    v1 = f32_min_x86(*(float_u *)&g_146dd588c, a1);
    *(float_u *)&g_146dd588c = v1;
    return v1;
}
