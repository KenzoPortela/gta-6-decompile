#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141da76e0.h"
#include "unsorted/14043b580.h"
#include "unsorted/141da7b20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145761eb0.h"

struct s_141da76e0_0 *sub_141da76e0(struct s_141da76e0_0 *a1)
{
    void *v1, *v2;
    uint32_t v3, v4, v22;
    uint64_t v5, v9, v14, v23, v27, v32;
    int32_t v6, v21, v24;
    v256_t v7, v10, v11, v16, v17, v18, v20, v25, v28, v29, v34, v35, v36, v38;
    uint128_t v8, v12, v13, v15, v19, v26, v30, v31, v33, v37;

    v1 = (void *)a1 + 80;
    *(v256_u *)&a1->f0x30_64 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x20_32 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x30_64 = (uint64_t)&a1->f0x30_64;
    a1->f0x68_64 = (uint64_t)&a1->f0x30_64;
    a1->f0x70_8 = 0;
    *(uint128_u *)v1 = 0;
    a1->f0x60_32 = 0;
    *(uint128_u *)((void *)a1 + 128) = 0;
    a1->f0x90_64 = 0;
    a1->f0x78_64 = (uint64_t)&a1->f0x78_64;
    a1->f0xb0_64 = (uint64_t)&a1->f0x78_64;
    a1->f0xb8_8 = 0;
    v2 = (void *)a1 + 152;
    *(uint128_u *)v2 = 0;
    a1->f0xa8_32 = 0;
    *(v256_u *)((void *)a1 + 288) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 192) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 224) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 256) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 312) = v256(0, 0, 0, 0);
    a1->f0x160_64 = 127;
    a1->f0x158_64 = 0xffffffff00000000;
    a1->f0x168_32 = 0;
    a1->f0x174_32 = 1000;
    v3 = *(uint32_u *)(*(uint64_u *)&g_1474558f8 + 12);
    v4 = v3 * 24;
    a1->f0x3c_32 = v4;
    v5 = sub_144d9c140(8, v4);
    v6 = v3 - 1;
    a1->f0x48_64 = v5;
    a1->f0x40_64 = v5;
    if ((int32_t)v3 >= 2) {
        v7 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v8 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v9 = (v3 + 2) >> 2;
        v10 = zext256_64((uint64_t)(uint32_t)v6 - 1);
        v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
        v12 = u128(0x1, 0x0);
        v13 = u128(0x3, 0x2);
        v14 = 0;
        do {
            v15 = v_sgt64x2(v12 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000));
            v16 = concat256_128(v13, v12);
            v17 = v_sub64x4(v16, v_eq32x8(v7, v7));
            if (((uint8_t)~(uint32_t)v15 & 1) != 0) {
                *(uint64_u *)(v5 + v14) = v5 + trunc64_256(v17) * 24;
            }
            if (((uint8_t)((v_shuffle32x4(v15, v15, 2, 2, 2, 2) ^ v8) >> 32) & 1) != 0) {
                *(uint64_u *)(v5 + v14 + 24) = v5 + extract64_256(v17, 64) * 24;
            }
            v18 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v19 = extract64_256(v18, 128);
            if (((uint8_t)((v_shuffle64x2(v19, v19, 0, 0) ^ v8) >> 64) & 1) != 0) {
                *(uint64_u *)(v5 + v14 + 48) = v5 + extract64_256(v17, 128) * 24;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v18, 128), extract128_256(v18, 128), 2, 2, 2, 2) ^ v8) >> 96) & 1) != 0) {
                *(uint64_u *)(v5 + v14 + 72) = v5 + extract64_256(v17, 192) * 24;
            }
            v20 = v_add64x4(v16, v256(0x4, 0x4, 0x4, 0x4));
            v14 = v14 + 96;
            v12 = trunc128_256(v20);
            v13 = extract128_256(v20, 128);
        } while ((v9 << 5) + (v9 << 6) != v14);
    }
    *(uint64_u *)(v5 + (int64_t)v6 * 24) = 0;
    sub_141da7b20(v1, v3, 0);
    if (a1->f0x20_32 < v3) {
        sub_145761eb0((void *)a1 + 32, v3);
    }
    v21 = *(uint32_u *)(*(uint64_u *)&g_1474558f0 + 12);
    v22 = v21 * 24;
    a1->f0x84_32 = v22;
    v23 = sub_144d9c140(8, v22);
    v24 = v21 - 1;
    a1->f0x90_64 = v23;
    a1->f0x88_64 = v23;
    if (v21 >= 2) {
        v25 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v26 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v27 = (uint32_t)(v21 + 2) >> 2;
        v28 = zext256_64((uint64_t)(uint32_t)v24 - 1);
        v29 = v_shuffle64x4(v28, v28, 0, 0, 0, 0);
        v30 = u128(0x1, 0x0);
        v31 = u128(0x3, 0x2);
        v32 = 0;
        do {
            v33 = v_sgt64x2(v30 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000));
            v34 = concat256_128(v31, v30);
            v35 = v_sub64x4(v34, v_eq32x8(v25, v25));
            if (((uint8_t)~(uint32_t)v33 & 1) != 0) {
                *(uint64_u *)(v23 + v32) = v23 + trunc64_256(v35) * 24;
            }
            if (((uint8_t)((v_shuffle32x4(v33, v33, 2, 2, 2, 2) ^ v26) >> 32) & 1) != 0) {
                *(uint64_u *)(v23 + v32 + 24) = v23 + extract64_256(v35, 64) * 24;
            }
            v36 = v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v37 = extract64_256(v36, 128);
            if (((uint8_t)((v_shuffle64x2(v37, v37, 0, 0) ^ v26) >> 64) & 1) != 0) {
                *(uint64_u *)(v23 + v32 + 48) = v23 + extract64_256(v35, 128) * 24;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v36, 128), extract128_256(v36, 128), 2, 2, 2, 2) ^ v26) >> 96) & 1) != 0) {
                *(uint64_u *)(v23 + v32 + 72) = v23 + extract64_256(v35, 192) * 24;
            }
            v38 = v_add64x4(v34, v256(0x4, 0x4, 0x4, 0x4));
            v32 = v32 + 96;
            v30 = trunc128_256(v38);
            v31 = extract128_256(v38, 128);
        } while ((v27 << 5) + (v27 << 6) != v32);
    }
    *(uint64_u *)(v23 + (int64_t)v24 * 24) = 0;
    sub_141da7b20(v2, (uint32_t)v21, 0);
    return a1;
}
