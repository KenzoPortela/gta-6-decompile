#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cc4aa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

int32_t sub_141cc4aa0(struct s_141cc4aa0_0 *a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v19;
    uint64_t v2, v3, v4, v5, v10;
    void *v6;
    v256_t v7, v8, v9, v13, v14, v15, v17, v18;
    uint128_t v11, v12, v16;

    v1 = a1->f0x0_32;
    if (v1 > 31) {
        v2 = v1;
        v3 = a1->f0x10_64;
    } else {
        v4 = a1->f0x10_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v5 = a1->f0x18_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v3 = sub_144f97130(128);
        a1->f0x10_64 = v3;
        v6 = (void *)sub_144f97130(512);
        if (v6 != NULL) {
            memset(v6, 0, 512);
        }
        a1->f0x18_64 = (uint64_t)v6;
        a1->f0x0_32 = 32;
        v2 = 32;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v7 = concat256_128(ymm5h, xmm5);
    v8 = zext256_64(v2 - 1);
    v9 = xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = u128(0x300000002, 0x100000000);
    v12 = u128(0x700000006, 0x500000004);
    do {
        v13 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v_eq32x8(v7, v7));
        v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
        v17 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v10,   v3,   v11,   trunc128_256(v17),   v12,   extract128_256(v17, 128));
        v10 = v10 + 8;
        v18 = v_add32x8(concat256_128(v12, v11), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v11 = trunc128_256(v18);
        v12 = extract128_256(v18, 128);
    } while (((v2 + 7) & 0xfffffffffffffff8) != v10);
    a1->f0x4_32 = 0;
    v19 = a1->f0x8_32;
    a1->f0x8_32 = 0;
    return v19;
}
