#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14283e770.h"
#include "unsorted/14000a040.h"

double sub_14283e770(struct s_14283e770_0 *a1)
{
    float v1, v2;
    uint64_t v3;

    v1 = *(float_u *)&g_14abbef4c;
    v2 = f32_fma(v1, 1.1f, a1->f0x3e4_f32);
    a1->f0x3e4_f32 = v2;
    if (!(v2 > 20.0f)) {
        v3 = (uint64_t)as_u32(v1);
    } else {
        a1->f0x3e4_64 = 0x4120000000000000;
        v3 = 0x4120000000000000;
    }
    return as_f64(v3);
}
