#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f32c30.h"
#include "unsorted/1402af490.h"

float sub_145f32c30(struct s_145f32c30_0 *a1, float a2)
{
    float v1;

    v1 = f32_min_x86(f32_max_x86(a2, -1.0471976f), 1.5707964f);
    a1->f0x8c_f32 = v1;
    return v1;
}
