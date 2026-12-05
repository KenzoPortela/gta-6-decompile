#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dac950.h"
#include "unsorted/14049da60.h"
#include "unsorted/145b97f60.h"

void sub_141dac950(void)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2, v3;
    v256_t v4, v5, v8, v12, v13, v14, v15, v16, v18;
    uint64_t v6, v7, v9, v10, v11;
    uint128_t v17;

    v1 = *(uint32_u *)&g_14926a98c;
    if (v1 > 2559) {
        *(uint32_u *)&g_14926a98c = 2560;
        return;
    }
    if (*(uint32_u *)&g_14926a988 > 2559) {
        v2 = v1;
    } else {
        sub_145b97f60();
        v3 = *(uint32_u *)&g_14926a98c;
        if (v3 == 2560) {
            *(uint32_u *)&g_14926a98c = 2560;
            return;
        }
        v2 = v3;
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    v4 = concat256_128(ymm4h, xmm4);
    v5 = v_eq32x8(v4, v4);
    v6 = (uint64_t)v2 << 2;
    v7 = 0x27fc - v6;
    v8 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = *(uint64_u *)&g_14926a990 + v6;
    v10 = 0;
    do {
        v11 = v10 + 8;
        v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v9 + 24), (uint128_t)(v9 + 28), 0, 2), v_shuffle64x2((uint128_t)(v9 + 16), (uint128_t)(v9 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v9 + 8), (uint128_t)(v9 + 12), 0, 2), v_shuffle64x2((uint128_t)v9, (uint128_t)(v9 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v5);
        v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v5);
        v17 = (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
        v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v9,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v18),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v18, 128));
        v9 = v9 + 32;
        v10 = v11;
    } while ((((v7 >> 2) + 8) & 0xfffffffffffffff8) != v10);
    *(uint32_u *)&g_14926a98c = 2560;
    return;
}
