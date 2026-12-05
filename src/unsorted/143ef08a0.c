#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ef08a0.h"

void sub_143ef08a0(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3;
    uint128_t v4, v5, v6, v7;
    v256_t v8, v9;

    if (a4 >= 8) {
        v1 = 0;
        do {
            v2 = v1 + 16;
            v3 = (uint32_t)v1 & 0xfffffff0;
            __unknown("unlifted vcvtph2ps mem=read",   a3,   v3,   &v4,   &v5);
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v3,   &v6,   &v7);
            v8 = concat256_128(rcpps(v4), rcpps(v5));
            v9 = v_fmul32x8(v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v8, concat256_128(v4, v5), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), concat256_128(v6, v7));
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v3,   trunc128_256(v9),   extract128_256(v9, 128));
            v1 = v2;
        } while ((uint64_t)(a4 >> 3) << 4 != v1);
    }
    return;
}
