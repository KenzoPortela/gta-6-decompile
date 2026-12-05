#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ef0220.h"

void sub_143ef0220(uint64_t a1, uint64_t a2, uint32_t a3, float a4, uint32_t a5)
{
    uint32_t v1;
    v256_t v2, v8;
    uint64_t v3, v4, v5;
    uint128_t v6, v7;

    v1 = a5;
    if (a3 >= 8) {
        v2 = zext256_32(as_u32(a4));
        v3 = 0;
        do {
            v4 = v3 + 16;
            v5 = (uint32_t)v3 & 0xfffffff0;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v5,   &v6,   &v7);
            v8 = v_fmin_x86_32x8(v_fmax_x86_32x8(concat256_128(v6, v7), v_shuffle32x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0)), v_shuffle32x8(zext256_32(v1), zext256_32(v1), 0, 0, 0, 0, 0, 0, 0, 0));
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v5,   trunc128_256(v8),   extract128_256(v8, 128));
            v3 = v4;
        } while ((uint64_t)(a3 >> 3) << 4 != v3);
    }
    return;
}
