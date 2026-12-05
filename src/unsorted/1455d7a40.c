#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d7a40.h"

void sub_1455d7a40(void *a1, float a2, float a3, uint64_t a4)
{
    uint128_t v1, v2;
    uint64_t v3, v8;
    void *v4, *v9;
    float v5, v6, v10, v11;
    v256_t v7;
    uint8_t local_28[32];

    __unknown("unlifted vcvtph2ps mem=read",   a4,   &v1,   &v2);
    *(v256_u *)local_28 = concat256_128(v1, v2);
    if (!(0.0f > a2)) {
        v3 = 0;
        for (;;) {
            v4 = a1 + (v3 << 2);
            v5 = *(float_u *)(local_28 + ((uint64_t)((uint32_t)(f32_to_i32_trunc(a2) + v3) & 7) << 2));
            v6 = f32_fma(v5, a3, *(float_u *)v4);
            *(float_u *)v4 = v5;
            *(float_u *)(local_28 + ((uint64_t)((uint32_t)v3 & 7) << 2)) = v6;
            if (v3 == 255) {
                v7 = *(v256_u *)local_28;
                __unknown("unlifted vcvtps2ph mem=rw",   a4,   trunc128_256(v7),   extract128_256(v7, 128));
                return;
            }
            v3 = v3 + 1;
        }
    }
    v8 = 0;
    do {
        v9 = a1 + (v8 << 2);
        v10 = *(float_u *)(local_28 + ((uint64_t)((uint32_t)(f32_to_i32_trunc(as_f32(as_u32(a2) ^ 0x80000000)) + v8) & 7) << 2));
        v11 = f32_fma(v10, a3, *(float_u *)v9);
        *(float_u *)v9 = v10;
        *(float_u *)(local_28 + ((uint64_t)((uint32_t)v8 & 7) << 2)) = v11;
        v8 = v8 + 1;
    } while (v8 != 256);
    v7 = *(v256_u *)local_28;
    __unknown("unlifted vcvtps2ph mem=rw",   a4,   trunc128_256(v7),   extract128_256(v7, 128));
    return;
}
