#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c97ae0.h"
#include "unsorted/140fa1f50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

int32_t sub_145c97ae0(struct s_145c97ae0_0 *a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v18;
    uint64_t v2, v3, v6, v9;
    struct s_145c97ae0_32 *v4;
    v256_t v5, v7, v8, v12, v13, v14, v16, v17;
    uint128_t v10, v11, v15;

    v1 = a1->f0x0_32;
    v2 = a1->f0x10_64;
    if (v1 <= 31) {
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v3 = a1->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v2 = sub_144f97130(128);
        a1->f0x10_64 = v2;
        v4 = (struct s_145c97ae0_32 *)sub_144f97130(768);
        if (v4 != NULL) {
            v4->f0x0_32 = 0;
            v4->f0x18_32 = 0;
            v4->f0x30_32 = 0;
            v4->f0x48_32 = 0;
            v4->f0x60_32 = 0;
            v4->f0x78_32 = 0;
            v4->f0x90_32 = 0;
            v4->f0xa8_32 = 0;
            v4->f0xc0_32 = 0;
            v4->f0xd8_32 = 0;
            v4->f0xf0_32 = 0;
            v4->f0x108_32 = 0;
            v4->f0x120_32 = 0;
            v4->f0x138_32 = 0;
            v4->f0x150_32 = 0;
            v4->f0x168_32 = 0;
            v4->f0x180_32 = 0;
            v4->f0x198_32 = 0;
            v4->f0x1b0_32 = 0;
            v4->f0x1c8_32 = 0;
            v4->f0x1e0_32 = 0;
            v4->f0x1f8_32 = 0;
            v4->f0x210_32 = 0;
            v4->f0x228_32 = 0;
            v4->f0x240_32 = 0;
            v4->f0x258_32 = 0;
            v4->f0x270_32 = 0;
            v4->f0x288_32 = 0;
            v4->f0x2a0_32 = 0;
            v4->f0x2b8_32 = 0;
            v4->f0x2d0_32 = 0;
            v4->f0x2e8_32 = 0;
        }
        a1->f0x18_64 = (uint64_t)v4;
        a1->f0x0_32 = 32;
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
    a1->f0x4_32 = 0;
    v18 = a1->f0x8_32;
    a1->f0x8_32 = 0;
    return v18;
}
