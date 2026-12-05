#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c95580.h"
#include "unsorted/14000a040.h"

uint128_t sub_143c95580(uint128_t a1, uint128_t a2)
{
    float v1, v2, v3;

    if (!(as_f32(as_u32(as_f32((uint32_t)a1) - as_f32((uint32_t)a2)) & 0x7fffffff) >= 0.05f)) {
        return a1;
    }
    v1 = *(float_u *)&g_14abbef4c;
    if (!(as_f32((uint32_t)a1) > as_f32((uint32_t)a2))) {
        if (!(as_f32((uint32_t)a2) > as_f32((uint32_t)a1))) {
            a1 = a2;
            return a1;
        }
        v2 = f32_fma(v1, -1.5f, as_f32((uint32_t)a2));
        if (!(as_f32((uint32_t)a1) > v2)) {
            a1 = insert128(a2, as_u32(v2), 0, 32);
            return a1;
        }
    } else {
        v3 = f32_fma(v1, 1.5f, as_f32((uint32_t)a2));
        if (!(v3 > as_f32((uint32_t)a1))) {
            a1 = insert128(a2, as_u32(v3), 0, 32);
            return a1;
        }
    }
    return a1;
}
