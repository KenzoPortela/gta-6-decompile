#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415f4810.h"
#include "unsorted/140049600.h"

float sub_1415f4810(struct s_1415f4810_0 *a1, float a2, float a3, float a4)
{
    float v1;

    a1->f0x98_32 = as_u32(a2);
    v1 = a3 * 0.8f;
    a1->f0x9c_f32 = v1;
    a1->f0xa4_f32 = a3 * 1.2f;
    a1->f0xa0_32 = as_u32(a4);
    return v1;
}
