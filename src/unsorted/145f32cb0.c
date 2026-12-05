#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f32cb0.h"
#include "unsorted/140049600.h"

float sub_145f32cb0(struct s_145f32cb0_0 *a1, float a2)
{
    float v1;

    v1 = f32_min_x86(f32_max_x86(a2, -1.5f), 2.0f);
    a1->f0x98_f32 = v1;
    return v1;
}
