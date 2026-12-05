#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14476d8f0.h"

float sub_14476d8f0(struct s_14476d8f0_0 *a1, float a2, float a3)
{
    float v1, v2, v3;
    uint32_t v4;

    if (a1->f0x4_16 == 0) {
        v1 = a2;
    } else {
        v1 = a3 - a2;
    }
    v2 = a1->f0x0_f32;
    if (v2 >= v1) {
        v3 = v2 - v1;
        a1->f0x0_f32 = v3;
        a1->f0x6_16 = 2;
        v4 = as_u32(v3);
    } else {
        v4 = as_u32(v2);
    }
    return as_f32(v4);
}
