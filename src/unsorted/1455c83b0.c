#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c83b0.h"

void sub_1455c83b0(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3;
    uint128_t v4, v5, v6, v7;
    v256_t v8;

    if (a4 >= 8) {
        v1 = 0;
        do {
            v2 = v1 + 16;
            v3 = (uint32_t)v1 & 0xfffffff0;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v3,   &v4,   &v5);
            __unknown("unlifted vcvtph2ps mem=read",   a3,   v3,   &v6,   &v7);
            v8 = v_fadd32x8(concat256_128(v6, v7), concat256_128(v4, v5));
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v3,   trunc128_256(v8),   extract128_256(v8, 128));
            v1 = v2;
        } while ((uint64_t)(a4 >> 3) << 4 != v1);
    }
    return;
}
