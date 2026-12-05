#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14546d440.h"
#include "unsorted/140112f90.h"

void class_14667b510::vf6(void *a2, uint128_t a3)
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t v4, v5, v6;
    uint128_t v7, v8, v9, v10, v11, v12;

    v1 = this->f0x101_16;
    v2 = movemask64x2(v_sext8to64x2((uint16_t)v_eq8x16((uint128_t)v1, 0) ^ (uint16_t)v_eq32x4(a3, a3)));
    if (((uint8_t)v2 & 1) != 0) {
        v3 = v2;
        v4 = 1;
    } else {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 >> 1);
        v4 = v3;
    }
    v5 = this->f0x103_8;
    if (v4 != 0) {
        v6 = 1;
    } else {
        v6 = v5 != 0;
    }
    if (v6 != 0) {
        __unknown("unlifted insertq",   insert128((uint128_t)v1, v5, 16, 8),   &v7);
        v8 = v_sitof32x4(v_sext8to32x4((uint32_t)v7));
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    }
    return;
}
