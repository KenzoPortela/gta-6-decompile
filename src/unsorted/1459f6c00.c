#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459f6c00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1459f1c50.h"

int32_t sub_1459f6c00(void)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v18;
    uint64_t v2, v3, v6, v9;
    struct s_1459f6c00_32 *v4;
    v256_t v5, v7, v8, v12, v13, v14, v16, v17;
    uint128_t v10, v11, v15;

    v1 = *(uint32_u *)&g_1474dbbe0;
    v2 = *(uint64_u *)&g_1474dbbf0;
    if (v1 <= 31) {
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v3 = *(uint64_u *)&g_1474dbbf8;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v2 = sub_144f97130(128);
        *(uint64_u *)&g_1474dbbf0 = v2;
        v4 = (struct s_1459f6c00_32 *)sub_144f97130(512);
        if (v4 != NULL) {
            v4->f0x0_64 = 0;
            v4->f0x8_8 = 0;
            v4->f0x10_64 = 0;
            v4->f0x18_8 = 0;
            v4->f0x20_64 = 0;
            v4->f0x28_8 = 0;
            v4->f0x30_64 = 0;
            v4->f0x38_8 = 0;
            v4->f0x40_64 = 0;
            v4->f0x48_8 = 0;
            v4->f0x50_64 = 0;
            v4->f0x58_8 = 0;
            v4->f0x60_64 = 0;
            v4->f0x68_8 = 0;
            v4->f0x70_64 = 0;
            v4->f0x78_8 = 0;
            v4->f0x80_64 = 0;
            v4->f0x88_8 = 0;
            v4->f0x90_64 = 0;
            v4->f0x98_8 = 0;
            v4->f0xa0_64 = 0;
            v4->f0xa8_8 = 0;
            v4->f0xb0_64 = 0;
            v4->f0xb8_8 = 0;
            v4->f0xc0_64 = 0;
            v4->f0xc8_8 = 0;
            v4->f0xd0_64 = 0;
            v4->f0xd8_8 = 0;
            v4->f0xe0_64 = 0;
            v4->f0xe8_8 = 0;
            v4->f0xf0_64 = 0;
            v4->f0xf8_8 = 0;
            v4->f0x100_64 = 0;
            v4->f0x108_8 = 0;
            v4->f0x110_64 = 0;
            v4->f0x118_8 = 0;
            v4->f0x120_64 = 0;
            v4->f0x128_8 = 0;
            v4->f0x130_64 = 0;
            v4->f0x138_8 = 0;
            v4->f0x140_64 = 0;
            v4->f0x148_8 = 0;
            v4->f0x150_64 = 0;
            v4->f0x158_8 = 0;
            v4->f0x160_64 = 0;
            v4->f0x168_8 = 0;
            v4->f0x170_64 = 0;
            v4->f0x178_8 = 0;
            v4->f0x180_64 = 0;
            v4->f0x188_8 = 0;
            v4->f0x190_64 = 0;
            v4->f0x198_8 = 0;
            v4->f0x1a0_64 = 0;
            v4->f0x1a8_8 = 0;
            v4->f0x1b0_64 = 0;
            v4->f0x1b8_8 = 0;
            v4->f0x1c0_64 = 0;
            v4->f0x1c8_8 = 0;
            v4->f0x1d0_64 = 0;
            v4->f0x1d8_8 = 0;
            v4->f0x1e0_64 = 0;
            v4->f0x1e8_8 = 0;
            v4->f0x1f0_64 = 0;
            v4->f0x1f8_8 = 0;
        }
        *(ptr_u *)&g_1474dbbf8 = v4;
        *(uint32_u *)&g_1474dbbe0 = 32;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v5 = concat256_128(ymm5h, xmm5);
    v6 = v1 > 32 ? v1 : 32;
    v7 = zext256_64(v6 - 1);
    v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = 0;
    v10 = u128(0x300000002, 0x100000000);
    v11 = u128(0x700000006, 0x500000004);
    do {
        v12 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v13 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v_eq32x8(v5, v5));
        v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
        v16 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v9,   v2,   v10,   trunc128_256(v16),   v11,   extract128_256(v16, 128));
        v9 = v9 + 8;
        v17 = v_add32x8(concat256_128(v11, v10), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v10 = trunc128_256(v17);
        v11 = extract128_256(v17, 128);
    } while (((v6 + 7) & 0xfffffffffffffff8) != v9);
    *(uint32_u *)&g_1474dbbe4 = 0;
    v18 = *(uint32_u *)&g_1474dbbe8;
    *(uint32_u *)&g_1474dbbe8 = 0;
    return v18;
}
