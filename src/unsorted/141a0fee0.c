#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a0fee0.h"
#include "unsorted/144dc06e0.h"

float sub_141a0fee0(uint64_t a1, float a2)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t local_38;
    uint8_t local_28[12];

    if (a2 != -3.4028235e38f) {
        v1 = a1 & 0xfffffffffffffff0;
        if (v1 == 0) {
            v2 = 0;
        } else {
            local_38 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_38, local_28);
            v2 = as_u32(f32_max_x86(0.0f, a2 - *(float_u *)&local_28[8]));
        }
    } else {
        v2 = 0;
    }
    return as_f32(v2);
}
