#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ef0270.h"

void sub_143ef0270(void *a1, uint64_t a2, uint32_t a3, float a4, uint32_t a5)
{
    uint32_t v1, v2;
    v256_t v3, v4, v5, v6, v12;
    uint64_t v7, v9;
    void *v8;
    uint128_t v10, v11;

    v1 = a5;
    v2 = a3 + 7;
    if (v2 >= 8) {
        v3 = v_shuffle32x8(zext256_32(v1), zext256_32(v1), 0, 0, 0, 0, 0, 0, 0, 0);
        v4 = zext256_32(as_u32(a4));
        v5 = v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0);
        v6 = zext256_32(as_u32(255.0f / (as_f32(trunc32_256(v3)) - a4)));
        v7 = 0;
        v8 = a1 + 7;
        do {
            v9 = v7 + 16;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   (uint32_t)v7 & 0xfffffff0,   &v10,   &v11);
            v12 = v_ftosi_rtz32x8(v_fmuladd32x8(v_shuffle32x8(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0), v_fsub32x8(v_fmin_x86_32x8(v_fmax_x86_32x8(concat256_128(v10, v11), v5), v3), v5), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)));
            *(uint8_t *)(v8 - 7) = trunc8_256(v12);
            *(uint8_t *)(v8 - 6) = extract8_256(v12, 32);
            *(uint8_t *)(v8 - 5) = extract8_256(v12, 64);
            *(uint8_t *)(v8 - 4) = extract8_256(v12, 96);
            *(uint8_t *)(v8 - 3) = extract8_256(v12, 128);
            *(uint8_t *)(v8 - 2) = extract8_256(v12, 160);
            *(uint8_t *)(v8 - 1) = extract8_256(v12, 192);
            *(uint8_t *)v8 = extract8_256(v12, 224);
            v7 = v9;
            v8 = v8 + 8;
        } while ((uint64_t)(v2 >> 3) << 4 != v7);
    }
    return;
}
