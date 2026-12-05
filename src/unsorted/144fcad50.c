#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fcad50.h"
#include "unsorted/144dab670.h"

int8_t sub_144fcad50(float a1, uint32_t a2, uint128_t a3, float a4, uint64_t a5, uint32_t a6)
{
    uint64_t rax;
    void *v1;
    uint32_t v2;
    float v3, v4, v6;
    uint64_t v5;

    v1 = (void *)a5;
    v2 = a6;
    if (a2 < 4) {
        rax = 0;
        return rax;
    }
    if (v2 >= 2) {
        v3 = as_f32((uint32_t)sub_144dab670(insert128(a3, as_u32(as_f32((uint32_t)a3) * as_f32((uint32_t)a3) * (a1 * a4) / (float)(int32_t)(a2 >> 2)), 0, 32)));
        *(float_u *)v1 = v3;
        v4 = 1.0f;
        v5 = 1;
        for (;;) {
            v6 = v4 + v4;
            rax = (rax & 0xffffffffffffff00) | 1;
            *(float_u *)(v1 + (v5 << 2)) = v6 * v6 * v3;
            v5 = v5 + 1;
            if (v2 == v5) {
                return rax;
            }
            v4 = v6;
        }
    }
    if (v2 != 0) {
        *(uint32_u *)v1 = (uint32_t)sub_144dab670(insert128(a3, as_u32(as_f32((uint32_t)a3) * as_f32((uint32_t)a3) * (a1 * a4) / (float)(int32_t)(a2 >> 2)), 0, 32));
        rax = (rax & 0xffffffffffffff00) | 1;
        return rax;
    }
    rax = 0;
    return rax;
}
