#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bbd5d0.h"

uint64_t sub_144bbd5d0(void *a1, uint128_t a2, int32_t a3)
{
    uint64_t v1;
    void *v2, *v3;
    float v4, v5;

    v1 = a3;
    v2 = a1 + v1 * 24;
    v3 = v2 + 392;
    v4 = *(float_u *)v3;
    v5 = as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)(v2 + 396), as_f32((uint32_t)a2)))));
    if (v4 != v5) {
        *(float_u *)v3 = v5;
    } else {
        v3 = (void *)(v1 * 3);
    }
    return (uint64_t)v3;
}
