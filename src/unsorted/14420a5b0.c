#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14420a5b0.h"

float sub_14420a5b0(void *a1, float a2, uint128_t a3)
{
    uint32_t v1;

    if (-1e-6f > a2) {
        if (as_f32((uint32_t)a3) >= 1e-6f) {
            v1 = as_u32(f32_min_x86(as_f32((uint32_t)a3) + *(float_u *)a1, as_f32(as_u32(a2) ^ 0x80000000)));
            *(uint32_u *)a1 = v1;
            return as_f32(v1);
        }
    }
    if (!(a2 > 1e-6f)) {
        return -1e-6f;
    }
    if (-1e-6f >= as_f32((uint32_t)a3)) {
        v1 = as_u32(f32_max_x86(as_f32((uint32_t)a3) + *(float_u *)a1, as_f32(as_u32(a2) ^ 0x80000000)));
        *(uint32_u *)a1 = v1;
    } else {
        v1 = 0xb58637bd;
    }
    return as_f32(v1);
}
