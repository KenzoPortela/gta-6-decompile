#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c85a0.h"

void sub_1455c85a0(uint64_t a1, float a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    uint128_t v3, v10, v11, v16, v17;
    v256_t v4, v5, v6, v12, v18, v19;
    uint64_t v7, v8, v9, v13, v14, v15;

    v1 = a5;
    if (a4 < 8) {
        return;
    }
    v2 = a4 >> 3;
    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a2),   &v3);
    v4 = zext256_32((uint32_t)v3);
    v5 = v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0);
    if (v1 != 0) {
        v6 = concat256_128(rcpps(extract128_256(v5, 128)), rcpps(trunc128_256(v5)));
        v7 = 0;
        for (;;) {
            v8 = v7 + 16;
            v9 = (uint32_t)v7 & 0xfffffff0;
            __unknown("unlifted vcvtph2ps mem=read",   a3,   v9,   &v10,   &v11);
            v12 = v_fmul32x8(v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v6, v5, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), concat256_128(v10, v11));
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v9,   trunc128_256(v12),   extract128_256(v12, 128));
            if ((uint64_t)v2 << 4 == v8) {
                return;
            }
            v7 = v8;
        }
    }
    v13 = 0;
    do {
        v14 = v13 + 16;
        v15 = (uint32_t)v13 & 0xfffffff0;
        __unknown("unlifted vcvtph2ps mem=read",   a3,   v15,   &v16,   &v17);
        v18 = concat256_128(rcpps(v16), rcpps(v17));
        v19 = v_fmul32x8(v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v18, concat256_128(v16, v17), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v5);
        __unknown("unlifted vcvtps2ph mem=rw",   a1,   v15,   trunc128_256(v19),   extract128_256(v19, 128));
        v13 = v14;
    } while ((uint64_t)v2 << 4 != v13);
    return;
}
