#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ef0c80.h"

void sub_143ef0c80(void *a1, float a2, uint64_t a3, uint32_t a4)
{
    uint128_t v1, v5, v6;
    v256_t v2, v7;
    uint64_t v3, v4;

    if (a4 >= 8) {
        __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a2),   &v1);
        v2 = zext256_32((uint32_t)v1);
        v3 = 0;
        do {
            v4 = v3 + 16;
            __unknown("unlifted vcvtph2ps mem=read",   (uint32_t)v3 & 0xfffffff0,   a3,   &v5,   &v6);
            v7 = v_fcmp_olt32x8(v_shuffle32x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v5, v6));
            *(uint64_u *)a1 = v_truncsats16to8x8(((uint128_t)v_truncsats32to16x4(extract128_256(v7, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v7))) & 0x101010101010101;
            v3 = v4;
            a1 = a1 + 8;
        } while ((uint64_t)(a4 >> 3) << 4 != v3);
    }
    return;
}
