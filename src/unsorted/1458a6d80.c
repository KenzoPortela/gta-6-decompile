#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a6d80.h"
#include "unsorted/1401037d0.h"

float sub_1458a6d80(struct s_1458a6d80_0 *a1)
{
    float v1;

    v1 = f32_min_x86(1.0f, *(float_u *)&g_149098394 + a1->f0x6c_f32);
    a1->f0x6c_f32 = v1;
    return v1;
}
