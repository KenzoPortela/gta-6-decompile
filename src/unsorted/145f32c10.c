#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f32c10.h"
#include "unsorted/1406feaa0.h"

float sub_145f32c10(struct s_145f32c10_0 *a1, float a2)
{
    float v1;

    v1 = f32_min_x86(f32_max_x86(a2, 0.1f), 1.0f);
    a1->f0x88_f32 = v1;
    return v1;
}
