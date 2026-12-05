#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b6d500.h"

float sub_143b6d500(float a1)
{
    float v1;

    v1 = f32_min_x86(*(float_u *)&g_146dd5888, a1);
    *(float_u *)&g_146dd5888 = v1;
    return v1;
}
