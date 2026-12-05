#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145243810.h"
#include "unsorted/14007a7f0.h"
#include "unsorted/1405618f0.h"

float sub_145243810(struct s_145243810_0 *a1, struct s_145243810_1 *a2)
{
    uint32_t v1;

    a1->f0x3f_8 = a1->f0x3f_8 | 2;
    a1->f0x28_32 = a2->f0x18_32;
    v1 = a2->f0x1c_32;
    a1->f0x2c_32 = v1;
    return as_f32(v1);
}
