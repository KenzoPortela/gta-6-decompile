#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f32d40.h"
#include "unsorted/14059f4a0.h"

float sub_145f32d40(struct s_145f32d40_0 *a1, float a2)
{
    float v1;

    v1 = f32_min_x86(f32_max_x86(a2, 0.0f), 1.0f);
    a1->f0xbc_f32 = v1;
    return v1;
}
