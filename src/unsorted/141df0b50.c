#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141df0b50.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1419cd340.h"
#include "unsorted/144d9a260.h"

void sub_141df0b50(struct s_141df0b50_0 *a1)
{
    uint32_t v1, v18, v22;
    void *v2, *v10, *v19, *v21;
    v256_t v3, v4, v7, v11, v12, v13, v14, v15, v17;
    uint64_t v5, v6, v8, v9, v20;
    uint128_t v16;

    v1 = *(uint32_u *)&g_14ab44390;
    *(uint128_u *)a1 = 0;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        v3 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v4 = v_eq32x8(v3, v3);
        a1->f0x8_64 = (uint64_t)v2;
        a1->f0x0_32 = v1;
        v5 = (uint64_t)v1 + 0x3fffffffffffffff;
        v6 = v5 & 0x3fffffffffffffff;
        v7 = or256(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v8 = 0;
        v9 = 0;
        do {
            v10 = v2 + v8;
            v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v12 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 24), (uint128_t)((uint64_t)v10 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v10 + 16), (uint128_t)((uint64_t)v10 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 8), (uint128_t)((uint64_t)v10 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v10, (uint128_t)((uint64_t)v10 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v13 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v4);
            v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
            v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v4);
            v16 = (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13)));
            v17 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v2,   v9,   0,   trunc128_256(v17),   0,   extract128_256(v17, 128));
            v9 = v9 + 8;
            v8 = v8 + 32;
        } while (v6 - ((uint32_t)v5 & 7) + 8 != v9);
    }
    v18 = *(uint32_u *)&g_14ab44408;
    a1->f0x4_32 = v1;
    if (v18 == 0) {
        return;
    }
    v19 = *(ptr_u *)&g_14ab44400;
    v20 = 0;
    do {
        v21 = v19 + v20;
        v22 = *(uint32_u *)v21;
        if (v22 != 0) {
            *(uint32_u *)(v2 + ((uint64_t)*(uint32_u *)(v21 + 4) << 2)) = v22;
        }
        v20 = v20 + 12;
    } while (((uint64_t)v18 << 2) + ((uint64_t)v18 << 3) != v20);
    return;
}
