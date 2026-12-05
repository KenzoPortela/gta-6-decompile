#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f32c70.h"
#include "unsorted/1405c9a70.h"

float sub_145f32c70(struct s_145f32c70_0 *a1, float a2)
{
    float v1;

    v1 = f32_min_x86(f32_max_x86(a2, 0.0f), 1.0f);
    a1->f0x94_f32 = v1;
    return v1;
}
