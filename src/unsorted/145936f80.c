#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145936f80.h"

float sub_145936f80(struct s_145936f80_0 *a1, float a2, float a3)
{
    uint64_t r8;
    float v1, v6;
    bool v2;
    uint32_t v3;
    void *v4, *v5;

    v1 = a1->f0x10_f32;
    if (!(v1 >= 0.0f)) {
        a1->f0x0_f32 = a2;
        v2 = !(a3 >= 0.0f);
        v3 = as_u32(v1);
    } else {
        v4 = (void *)a1->f0x8_64;
        if (v4 != NULL) {
            v5 = *(ptr_u *)v4;
            v1 = as_f32((uint32_t)VTCALL(v5, 1)(v4, v5, r8, 0.0));
        }
        v6 = a1->f0x0_f32;
        a1->f0x0_f32 = f32_fma(v1, a1->f0x4_f32 - v6, v6);
        v2 = !(a3 >= 0.0f);
        v3 = 0;
    }
    a1->f0x4_f32 = a2;
    a1->f0x10_32 = 0;
    if (!v2) {
        a1->f0x14_32 = as_u32(a3);
    }
    return as_f32(v3);
}
