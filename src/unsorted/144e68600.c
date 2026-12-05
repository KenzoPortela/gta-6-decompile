#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e68600.h"

uint128_t sub_144e68600(uint32_t a1, void *a2)
{
    uint64_t v1, v3;
    uint128_t v2;
    float v4, v6, v7;
    void *v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = 0;
    v3 = 0;
    v4 = 0.0f;
    for (;;) {
        v5 = a2 + v3;
        v6 = as_f32((uint32_t)v2) + *(float_u *)(v5 + 4);
        v7 = v4 + *(float_u *)v5;
        v3 = v3 + 20;
        if ((v1 << 2) + (v1 << 4) != v3) {
            v2 = insert128(v2, as_u32(v6), 0, 32);
            v4 = v7;
        } else {
            break;
        }
    }
    return (uint128_t)(uint32_t)-(int32_t)(0.0f < v7) & insert128(v2, as_u32(v6 / v7), 0, 32);
}
