#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c8540.h"

void sub_1455c8540(uint64_t a1, float a2, uint64_t a3, uint32_t a4)
{
    uint128_t v1, v6, v7;
    v256_t v2, v8;
    uint64_t v3, v4, v5;

    if (a4 >= 8) {
        __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a2),   &v1);
        v2 = zext256_32((uint32_t)v1);
        v3 = 0;
        do {
            v4 = v3 + 16;
            v5 = (uint32_t)v3 & 0xfffffff0;
            __unknown("unlifted vcvtph2ps mem=read",   v5,   a3,   &v6,   &v7);
            v8 = v_fmul32x8(v_shuffle32x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v6, v7));
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v5,   trunc128_256(v8),   extract128_256(v8, 128));
            v3 = v4;
        } while ((uint64_t)(a4 >> 3) << 4 != v3);
    }
    return;
}
