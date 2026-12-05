#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f32c90.h"
#include "unsorted/140049600.h"

float sub_145f32c90(struct s_145f32c90_0 *a1, float a2)
{
    float v1;

    v1 = f32_min_x86(f32_max_x86(a2, -1.0f), 1.0f);
    a1->f0x9c_f32 = v1;
    return v1;
}
