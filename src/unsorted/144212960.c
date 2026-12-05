#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144212960.h"

float sub_144212960(uint128_t a1, uint8_t a2, void *a3, void *a4, uint32_t a5)
{
    float v1;
    uint32_t v2;

    v1 = as_f32(a5);
    if ((a2 & 1) != 0) {
        v2 = as_u32(as_f32((uint32_t)a1) * v1);
    } else {
        v2 = 0x3f800000;
    }
    *(uint32_u *)a3 = v2;
    *(uint32_u *)a4 = v2;
    return as_f32(v2);
}
