#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144acede0.h"

void sub_144acede0(void *a1, float a2, uint64_t a3)
{
    uint128_t v1, v2;
    float v3, v7;
    int32_t v4;
    uint64_t v5;
    void *v6;
    v256_t v8;
    uint8_t local_28[32];

    __unknown("unlifted vcvtph2ps mem=read",   a3,   &v1,   &v2);
    *(v256_u *)local_28 = concat256_128(v1, v2);
    v3 = f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2);
    v4 = f32_to_i32_trunc(v3);
    v5 = 0;
    do {
        v6 = a1 + (v5 << 2);
        *(uint32_u *)(local_28 + ((uint64_t)((uint32_t)v5 & 7) << 2)) = *(uint32_u *)v6;
        v7 = *(float_u *)(local_28 + ((uint64_t)((uint32_t)((uint32_t)v4 + v5) & 7) << 2));
        *(float_u *)v6 = f32_fma(v3 - f32_round_floor(v3), *(float_u *)(local_28 + ((uint64_t)((uint32_t)((int64_t)v4 + 1 + v5) & 7) << 2)) - v7, v7);
        v5 = v5 + 1;
    } while (v5 != 256);
    v8 = *(v256_u *)local_28;
    __unknown("unlifted vcvtps2ph mem=rw",   a3,   trunc128_256(v8),   extract128_256(v8, 128));
    return;
}
