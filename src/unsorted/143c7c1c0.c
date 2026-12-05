#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c7c1c0.h"

float sub_143c7c1c0(struct s_143c7c1c0_0 *a1, float a2, float a3, float a4)
{
    float v1;

    v1 = f32_fma(a4, 0.1f, f32_fma(a3, 0.3f, a2)) + a1->f0x1ad4_f32;
    a1->f0x1ad4_f32 = v1;
    return v1;
}
