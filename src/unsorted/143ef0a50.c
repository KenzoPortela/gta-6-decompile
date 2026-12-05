#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ef0a50.h"

void sub_143ef0a50(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;
    uint128_t v6, v7, v8, v9;
    v256_t v10, v11, v12;

    v1 = a5;
    if (v1 >= 8) {
        v2 = 0;
        do {
            v3 = *(uint64_u *)a4;
            v4 = v2 + 16;
            v5 = (uint32_t)v2 & 0xfffffff0;
            __unknown("unlifted vcvtph2ps mem=read",   a3,   v5,   &v6,   &v7);
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v5,   &v8,   &v9);
            v10 = concat256_128(rcpps(v6), rcpps(v7));
            v11 = concat256_128(v8, v9);
            v12 = v_select32x8(v_fcmp_oeq32x8(v_zext8to32x8(v3 & 0x101010101010101), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)), v_fmul32x8(v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v10, concat256_128(v6, v7), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v11), v11);
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v5,   trunc128_256(v12),   extract128_256(v12, 128));
            v2 = v4;
            a4 = a4 + 8;
        } while ((uint64_t)(v1 >> 3) << 4 != v2);
    }
    return;
}
