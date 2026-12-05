#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eecb90.h"

void sub_143eecb90(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    uint128_t v4, v5;
    v256_t v6;

    if (a3 >= 8) {
        v1 = 0;
        do {
            v2 = v1 + 16;
            v3 = (uint32_t)v1 & 0xfffffff0;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v3,   &v4,   &v5);
            v6 = v_fmuladd32x8(v256(0x4000000040000000, 0x4000000040000000, 0x4000000040000000, 0x4000000040000000), concat256_128(v4, v5), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000));
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v3,   trunc128_256(v6),   extract128_256(v6, 128));
            v1 = v2;
        } while ((uint64_t)(a3 >> 3) << 4 != v1);
    }
    return;
}
