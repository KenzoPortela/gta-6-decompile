#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418af410.h"

float sub_1418af410(struct s_1418af410_0 *a1)
{
    uint32_t v1;

    a1->f0x80_32 = 0;
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = a1->f0x8c_32;
    a1->f0x88_32 = v1;
    return as_f32(v1);
}
