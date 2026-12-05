#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e695d0.h"
#include "unsorted/140008b80.h"

float sub_144e695d0(struct s_144e695d0_0 *a1)
{
    float v1;
    uint32_t v2;

    v1 = a1->f0x40_f32;
    if (a1->f0x84_32 != 4) {
        v2 = as_u32(v1);
    } else {
        v2 = as_u32(f32_fma(a1->f0x70_f32, 0.5f, v1));
    }
    return as_f32(v2);
}
