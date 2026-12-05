#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443bb6b0.h"
#include "unsorted/1415510f0.h"

float sub_1443bb6b0(struct s_1443bb6b0_0 *a1)
{
    float v1, v3, v4;
    uint32_t v2;

    v1 = a1->f0xa0_f32;
    if (a1->f0xa4_8 != 0) {
        v2 = as_u32(v1);
    } else {
        v3 = f32_max_x86(a1->f0x78_f32, f32_max_x86(a1->f0x74_f32, f32_max_x86(a1->f0x70_f32, f32_max_x86(a1->f0x6c_f32, f32_max_x86(a1->f0x68_f32, f32_max_x86(a1->f0x64_f32, f32_max_x86(a1->f0x60_f32, v1)))))));
        v4 = a1->f0x7c_f32;
        if (!(v4 >= v3)) {
            v2 = as_u32(v3);
        } else {
            v2 = as_u32(v4);
        }
    }
    return as_f32(v2);
}
