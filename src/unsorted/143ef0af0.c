#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ef0af0.h"

void sub_143ef0af0(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v29;
    void *v3, *v5;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28;

    if (a4 >= 8) {
        v1 = 0;
        do {
            v2 = (uint32_t)v1 & 0xfffffff0;
            v3 = a2 + v2;
            v4 = *(uint128_u *)v3;
            v5 = a3 + v2;
            v6 = *(uint128_u *)v5;
            v7 = *(uint16_u *)(v5 + 4);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0),   &v8);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v4, v4, 1, 1, 1, 1, 4, 5, 6, 7),   &v9);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v6, v6, 1, 1, 1, 1, 4, 5, 6, 7),   &v10);
            __unknown("unlifted vcvtph2ps",   v4,   &v11);
            __unknown("unlifted vcvtph2ps",   v6,   &v12);
            v13 = *(uint16_u *)(v3 + 4);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0),   &v14);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v4, v4, 3, 3, 3, 3, 4, 5, 6, 7),   &v15);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v6, v6, 3, 3, 3, 3, 4, 5, 6, 7),   &v16);
            v17 = *(uint16_u *)(v3 + 8);
            v18 = *(uint16_u *)(v5 + 8);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0),   &v19);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0),   &v20);
            __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v4, v4, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v21);
            __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v6, v6, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v22);
            __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v4, v4, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v23);
            __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v6, v6, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v24);
            v25 = *(uint16_u *)(v3 + 12);
            v26 = *(uint16_u *)(v5 + 12);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0),   &v27);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0),   &v28);
            v1 = v1 + 16;
            v29 = v_truncsats16to8x8(insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)(as_f32((uint32_t)v12) > as_f32((uint32_t)v11) ? (uint32_t)0xffff : 0), (uint16_t)(as_f32((uint32_t)v10) > as_f32((uint32_t)v9) ? (uint32_t)0xffff : 0), 16, 16), (uint16_t)(as_f32((uint32_t)v8) > as_f32((uint32_t)v14) ? (uint32_t)0xffff : 0), 32, 16), (uint16_t)(as_f32((uint32_t)v16) > as_f32((uint32_t)v15) ? (uint32_t)0xffff : 0), 48, 16), (uint16_t)(as_f32((uint32_t)v20) > as_f32((uint32_t)v19) ? (uint32_t)0xffff : 0), 64, 16), (uint16_t)(as_f32((uint32_t)v22) > as_f32((uint32_t)v21) ? (uint32_t)0xffff : 0), 80, 16), (uint16_t)(as_f32((uint32_t)v28) > as_f32((uint32_t)v27) ? (uint32_t)0xffff : 0), 96, 16), (uint16_t)(as_f32((uint32_t)v24) > as_f32((uint32_t)v23) ? (uint32_t)0xffff : 0), 112, 16)) & 0x101010101010101;
            *(uint64_u *)a1 = v29;
            a1 = a1 + 8;
        } while ((uint64_t)(a4 >> 3) << 4 != v1);
    }
    return;
}
