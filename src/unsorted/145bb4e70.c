#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bb4e70.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141dbc3c0.h"
#include "unsorted/144e3af50.h"

void sub_145bb4e70(struct s_145bb4e70_0 *a1)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2, v3;
    uint64_t v4, v7, v9, v10, v11, v20;
    v256_t v5, v6, v8, v12, v13, v14, v15, v16, v18;
    uint128_t v17;
    void *v19;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        if (a1->f0x0_32 != 0) {
            v2 = 0;
        } else {
            sub_141dbc3c0(a1);
            v3 = a1->f0x4_32;
            if (v3 == 1) {
                a1->f0x4_32 = 1;
                return;
            }
            v2 = v3;
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
        v4 = v2;
        v5 = concat256_128(ymm4h, xmm4);
        v6 = v_eq32x8(v5, v5);
        v7 = -v4 & 0x3fffffffffffffff;
        v8 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = (v4 << 2) + a1->f0x8_64;
        v10 = 0;
        for (;;) {
            v11 = v10 + 8;
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v9 + 24), (uint128_t)(v9 + 28), 0, 2), v_shuffle64x2((uint128_t)(v9 + 16), (uint128_t)(v9 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v9 + 8), (uint128_t)(v9 + 12), 0, 2), v_shuffle64x2((uint128_t)v9, (uint128_t)(v9 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v6);
            v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v6);
            v17 = (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
            v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v9,   u128(0x8000000080000000, 0x8000000080000000),   trunc128_256(v18),   u128(0x8000000080000000, 0x8000000080000000),   extract128_256(v18, 128));
            if (((v7 + 8) & 0xfffffffffffffff8) == v11) {
                a1->f0x4_32 = 1;
                return;
            }
            v9 = v9 + 32;
            v10 = v11;
        }
    }
    if (v1 != 1) {
        v19 = (void *)(a1->f0x8_64 + 4);
        v20 = ((uint64_t)v1 << 2) - 4;
        do {
            sub_144e3af50(v19);
            v19 = v19 + 4;
            v20 = v20 - 4;
        } while (v20 != 0);
    }
    a1->f0x4_32 = 1;
    return;
}
