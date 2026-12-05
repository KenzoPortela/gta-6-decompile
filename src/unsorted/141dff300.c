#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dff300.h"
#include "unsorted/141ad8370.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

int32_t sub_141dff300(struct s_141dff300_0 *a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v17;
    uint64_t v2, v3, v5, v8;
    v256_t v4, v6, v7, v11, v12, v13, v15, v16;
    uint128_t v9, v10, v14;

    v1 = a1->f0x0_32;
    v2 = a1->f0x10_64;
    if (v1 <= 255) {
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v3 = a1->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v2 = sub_144f97130(1024);
        a1->f0x10_64 = v2;
        a1->f0x18_64 = sub_144f97130(2048);
        a1->f0x0_32 = 256;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v4 = concat256_128(ymm5h, xmm5);
    v5 = v1 > 256 ? v1 : 256;
    v6 = zext256_64(v5 - 1);
    v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v8 = 0;
    v9 = u128(0x300000002, 0x100000000);
    v10 = u128(0x700000006, 0x500000004);
    do {
        v11 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
        v12 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
        v13 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v_eq32x8(v4, v4));
        v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
        v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v8,   v2,   v9,   trunc128_256(v15),   v10,   extract128_256(v15, 128));
        v8 = v8 + 8;
        v16 = v_add32x8(concat256_128(v10, v9), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v9 = trunc128_256(v16);
        v10 = extract128_256(v16, 128);
    } while (((v5 + 7) & 0xfffffffffffffff8) != v8);
    a1->f0x4_32 = 0;
    v17 = a1->f0x8_32;
    a1->f0x8_32 = 0;
    return v17;
}
