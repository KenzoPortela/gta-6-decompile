#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cbf0c0.h"
#include "unsorted/1403dd140.h"
#include "unsorted/141728bd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

int32_t sub_145cbf0c0(void)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v18;
    uint64_t v2, v3, v4, v6, v9;
    v256_t v5, v7, v8, v12, v13, v14, v16, v17;
    uint128_t v10, v11, v15;

    v1 = *(uint32_u *)&g_1476d4790;
    v2 = *(uint64_u *)&g_1476d47a0;
    if (v1 <= 63) {
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v3 = *(uint64_u *)&g_1476d47a8;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v2 = sub_144f97130(256);
        *(uint64_u *)&g_1476d47a0 = v2;
        v4 = sub_144f97130(256);
        if (v4 != 0) {
            *(v256_u *)v4 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v4 + 32) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v4 + 64) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v4 + 96) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v4 + 128) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v4 + 160) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v4 + 192) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v4 + 224) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        }
        *(uint64_u *)&g_1476d47a8 = v4;
        *(uint32_u *)&g_1476d4790 = 64;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v5 = concat256_128(ymm5h, xmm5);
    v6 = v1 > 64 ? v1 : 64;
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
    *(uint32_u *)&g_1476d4794 = 0;
    v18 = *(uint32_u *)&g_1476d4798;
    *(uint32_u *)&g_1476d4798 = 0;
    return v18;
}
