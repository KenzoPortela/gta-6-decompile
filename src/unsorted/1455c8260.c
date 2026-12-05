#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c8260.h"

void sub_1455c8260(uint64_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;
    uint128_t v4, v5, v7, v9, v10, v12, v14, v15, v17, v19, v20, v22, v24, v25;
    uint16_t v6, v11, v13, v16, v18, v21, v23;
    uint32_t v8;

    if (a3 < 8) {
        return;
    }
    v1 = 0;
    do {
        v2 = (uint32_t)v1 & 0xfffffff0;
        v3 = a2 + v2;
        v4 = *(uint128_u *)v3;
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v4, v4, 1, 1, 1, 1, 4, 5, 6, 7),   &v5);
        if (as_f32((uint32_t)v5) > 0.0f) {
            v6 = 0xffff;
        } else {
            v6 = 0;
        }
        __unknown("unlifted vcvtph2ps",   v4,   &v7);
        if (as_f32((uint32_t)v7) > 0.0f) {
            v8 = 0xffff;
        } else {
            v8 = 0;
        }
        v9 = *(uint16_u *)(v3 + 4);
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0),   &v10);
        if (as_f32((uint32_t)v10) > 0.0f) {
            v11 = 0xffff;
        } else {
            v11 = 0;
        }
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v4, v4, 3, 3, 3, 3, 4, 5, 6, 7),   &v12);
        if (as_f32((uint32_t)v12) > 0.0f) {
            v13 = 0xffff;
        } else {
            v13 = 0;
        }
        v14 = *(uint16_u *)(v3 + 8);
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0),   &v15);
        if (as_f32((uint32_t)v15) > 0.0f) {
            v16 = 0xffff;
        } else {
            v16 = 0;
        }
        __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v4, v4, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v17);
        if (as_f32((uint32_t)v17) > 0.0f) {
            v18 = 0xffff;
        } else {
            v18 = 0;
        }
        v19 = *(uint16_u *)(v3 + 12);
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0),   &v20);
        if (as_f32((uint32_t)v20) > 0.0f) {
            v21 = 0xffff;
        } else {
            v21 = 0;
        }
        __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v4, v4, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v22);
        if (as_f32((uint32_t)v22) > 0.0f) {
            v23 = 0xffff;
        } else {
            v23 = 0;
        }
        v1 = v1 + 16;
        __unknown("unlifted vcvtph2ps",   insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)v8, v6, 16, 16), v11, 32, 16), v13, 48, 16), v16, 64, 16), v18, 80, 16), v21, 96, 16), v23, 112, 16) & v4,   &v24,   &v25);
        __unknown("unlifted vcvtps2ph mem=rw",   a1,   v2,   v25,   v24);
    } while ((uint64_t)(a3 >> 3) << 4 != v1);
    return;
}
