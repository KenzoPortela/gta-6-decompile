#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eec9b0.h"

void sub_143eec9b0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    uint128_t v4, v5;
    v256_t v6, v7;

    if (a3 >= 8) {
        v1 = 0;
        do {
            v2 = v1 + 16;
            v3 = (uint32_t)v1 & 0xfffffff0;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v3,   &v4,   &v5);
            v6 = concat256_128(v4, v5);
            v7 = v_fmul32x8(v6, v6);
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v3,   trunc128_256(v7),   extract128_256(v7, 128));
            v1 = v2;
        } while ((uint64_t)(a3 >> 3) << 4 != v1);
    }
    return;
}
