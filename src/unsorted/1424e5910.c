#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e5910.h"

float sub_1424e5910(struct s_1424e5910_0 *a1, float a2)
{
    float v1, v3, v4;
    uint32_t v2;

    v1 = a1->f0x7c_f32;
    if (v1 == a2) {
        return v1;
    }
    if (!(v1 > 1.0f)) {
        v2 = as_u32(v1);
    } else {
        v3 = v1 * a1->f0x78_f32;
        a1->f0x78_f32 = v3;
        v2 = as_u32(v3);
    }
    if (a2 > 1.0f) {
        v4 = a1->f0x78_f32 / f32_max_x86(a2, 0.01f);
        a1->f0x78_f32 = v4;
        v2 = as_u32(v4);
    }
    a1->f0x7c_f32 = a2;
    return as_f32(v2);
}
