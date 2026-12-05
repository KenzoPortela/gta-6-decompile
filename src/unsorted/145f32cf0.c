#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f32cf0.h"
#include "unsorted/141856610.h"

float sub_145f32cf0(struct s_145f32cf0_0 *a1, float a2)
{
    float v1, v2;

    v1 = f32_min_x86(f32_max_x86(a2, 0.1f), 1.0f);
    a1->f0xb4_f32 = v1;
    v2 = f32_max_x86(a1->f0xb8_f32, v1);
    a1->f0xb8_f32 = v2;
    return v2;
}
