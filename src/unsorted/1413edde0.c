#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413edde0.h"

void sub_1413edde0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a7;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = v4 << 2;
            sub_1413ede60(a1 + (*(uint32_u *)(a2 + v5) << 1), a3, a4 + (*(uint32_u *)(v1 + v5) << 2), *(uint32_u *)(v2 + v5));
            v4 = v4 + 1;
        } while (v3 != v4);
    }
    return;
}

void sub_1413ede60(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v10, v12, v13;
    uint128_t v3, v5, v6, v7, v8, v9, v14, v15, v16, v17, v18;
    void *v4;
    uint32_t v11;
    uint8_t local_38[40];

    v1 = (uint64_t)local_38 & 0xffffffffffffffe0;
    if (a4 > 7) {
        v2 = 0;
        v3 = 0x3f800000;
        do {
            v4 = a3 + v2;
            v2 = v2 + 32;
            __unknown("unlifted vcvtph2ps",   v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)v4 << 1)), 0, 16), insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v4 + 4) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v4 + 8) << 1)), 0, 16), insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v4 + 12) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v4 + 16) << 1)), 0, 16), insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v4 + 20) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v4 + 24) << 1)), 0, 16), insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v4 + 28) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2),   &v5,   &v6);
            v7 = v_fmul32x4(v5, v6);
            v8 = v_fmul32x4(v_shuffle64x2(v7, v7, 1, 2), v7);
            v9 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
            v3 = insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v8) * as_f32((uint32_t)v3)), 0, 32);
        } while ((uint64_t)(a4 >> 3) << 5 != v2);
        v10 = a4 & 0xfffffff8;
    } else {
        v10 = 0;
        v3 = 0x3f800000;
    }
    v11 = a4 & 7;
    if (v11 != 0) {
        *(v256_t *)v1 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        v12 = 0;
        do {
            v13 = v12 << 2;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(a3 + (v10 << 2) + v13) << 1)),   &v14);
            *(uint32_u *)(v1 + v13) = v14;
            v12 = v12 + 1;
        } while (v11 != v12);
        v15 = v_fmul32x4(*(uint128_t *)(v1 + 16), *(uint128_u *)v1);
        v16 = v_fmul32x4(v_shuffle64x2(v15, v15, 1, 2), v15);
        v17 = v_shuffle32x4(v16, v16, 1, 1, 3, 3);
        v3 = insert128(v17, as_u32(as_f32((uint32_t)v17) * as_f32((uint32_t)v16) * as_f32((uint32_t)v3)), 0, 32);
    }
    __unknown("unlifted vcvtps2ph",   v3,   &v18);
    *(uint16_u *)a1 = v18;
    return;
}
