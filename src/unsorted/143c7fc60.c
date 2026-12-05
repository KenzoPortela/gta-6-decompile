#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c7fc60.h"
#include "unsorted/140deb150.h"

float sub_143c7fc60(struct s_143c7fc60_0 *a1, float a2)
{
    uint32_t v1;

    a1->f0x1_8 = a1->f0x1_8 | 1;
    a1->f0x10_32 = as_u32(a2);
    a1->f0x1c_32 = as_u32(a2);
    a1->f0x20_32 = 0x3f800000;
    v1 = a1->f0x2c_32;
    a1->f0x14_32 = v1;
    a1->f0x18_32 = 0;
    return as_f32(v1);
}
