#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413a9f90.h"
#include "unsorted/140b17390.h"

float sub_1413a9f90(struct s_1413a9f90_0 *a1, float a2)
{
    uint32_t v1;

    if (a2 != 0.0f) {
        v1 = as_u32(1.0f / f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2));
    } else {
        v1 = 0x6e013f39;
    }
    a1->f0x94_32 = v1;
    return as_f32(v1);
}
