#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ef00c0.h"

void sub_143ef00c0(uint64_t a1, void *a2, uint32_t a3, float a4)
{
    v256_t v1, v12, v20;
    uint64_t v2, v3;
    void *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19;

    if (a3 >= 8) {
        v1 = zext256_32(as_u32(a4));
        v2 = 0;
        do {
            v3 = (uint32_t)v2 & 0xfffffff0;
            v4 = a2 + v3;
            v5 = *(uint128_u *)v4;
            v6 = *(uint16_u *)(v4 + 4);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0),   &v7);
            __unknown("unlifted vcvtph2ps",   v5,   &v8,   &v9);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v5, v5, 1, 1, 1, 1, 4, 5, 6, 7),   &v10);
            __unknown("unlifted vcvtph2ps",   v5,   &v11);
            v12 = concat256_128(v8, v9);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v5, v5, 3, 3, 3, 3, 4, 5, 6, 7),   &v13);
            v14 = *(uint16_u *)(v4 + 8);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0),   &v15);
            __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v5, v5, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v16);
            __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v5, v5, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v17);
            v18 = *(uint16_u *)(v4 + 12);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0),   &v19);
            v2 = v2 + 16;
            v20 = v_select32x8(v_sext16to32x8(insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)(as_f32((uint32_t)v11) > 0.0f ? (uint32_t)0xffff : 0), (uint16_t)(as_f32((uint32_t)v10) > 0.0f ? (uint32_t)0xffff : 0), 16, 16), (uint16_t)(as_f32((uint32_t)v7) > 0.0f ? (uint32_t)0xffff : 0), 32, 16), (uint16_t)(as_f32((uint32_t)v13) > 0.0f ? (uint32_t)0xffff : 0), 48, 16), (uint16_t)(as_f32((uint32_t)v15) > 0.0f ? (uint32_t)0xffff : 0), 64, 16), (uint16_t)(as_f32((uint32_t)v16) > 0.0f ? (uint32_t)0xffff : 0), 80, 16), (uint16_t)(as_f32((uint32_t)v19) > 0.0f ? (uint32_t)0xffff : 0), 96, 16), (uint16_t)(as_f32((uint32_t)v17) > 0.0f ? (uint32_t)0xffff : 0), 112, 16)), v12, v_fmul32x8(v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0), v12));
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v3,   trunc128_256(v20),   extract128_256(v20, 128));
        } while ((uint64_t)(a3 >> 3) << 4 != v2);
    }
    return;
}
