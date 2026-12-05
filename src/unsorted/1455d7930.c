#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d7930.h"

void sub_1455d7930(void *a1, float a2, float a3, uint64_t a4)
{
    uint128_t v1, v2;
    int32_t v3, v11;
    uint64_t v4, v12;
    void *v5, *v13;
    float v6, v7, v8, v10, v14, v15, v16;
    v256_t v9;
    uint8_t local_28[32];

    __unknown("unlifted vcvtph2ps mem=read",   a4,   &v1,   &v2);
    *(v256_u *)local_28 = concat256_128(v1, v2);
    if (!(0.0f > a2)) {
        v3 = f32_to_i32_trunc(a2);
        v4 = 0;
        for (;;) {
            v5 = a1 + (v4 << 2);
            v6 = *(float_u *)(local_28 + ((uint64_t)((uint32_t)((uint32_t)v3 + v4) & 7) << 2));
            v7 = f32_fma(a2 - f32_round_floor(a2), *(float_u *)(local_28 + ((uint64_t)((uint32_t)((int64_t)v3 + 1 + v4) & 7) << 2)) - v6, v6);
            v8 = f32_fma(v7, a3, *(float_u *)v5);
            *(float_u *)v5 = v7;
            *(float_u *)(local_28 + ((uint64_t)((uint32_t)v4 & 7) << 2)) = v8;
            if (v4 == 255) {
                v9 = *(v256_u *)local_28;
                __unknown("unlifted vcvtps2ph mem=rw",   a4,   trunc128_256(v9),   extract128_256(v9, 128));
                return;
            }
            v4 = v4 + 1;
        }
    }
    v10 = as_f32(as_u32(a2) ^ 0x80000000);
    v11 = f32_to_i32_trunc(v10);
    v12 = 0;
    do {
        v13 = a1 + (v12 << 2);
        v14 = *(float_u *)(local_28 + ((uint64_t)((uint32_t)((uint32_t)v11 + v12) & 7) << 2));
        v15 = f32_fma(v10 - f32_round_floor(v10), *(float_u *)(local_28 + ((uint64_t)((uint32_t)((int64_t)v11 + 1 + v12) & 7) << 2)) - v14, v14);
        v16 = f32_fma(v15, a3, *(float_u *)v13);
        *(float_u *)v13 = v15;
        *(float_u *)(local_28 + ((uint64_t)((uint32_t)v12 & 7) << 2)) = v16;
        v12 = v12 + 1;
    } while (v12 != 256);
    v9 = *(v256_u *)local_28;
    __unknown("unlifted vcvtps2ph mem=rw",   a4,   trunc128_256(v9),   extract128_256(v9, 128));
    return;
}
