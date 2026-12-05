#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a9d240.h"
#include "unsorted/14011f640.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1451fb610.h"

void sub_141a9d240(struct s_141a9d240_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v5, *v6, *v13, *v24;
    uint64_t v2, v4, v7, v10, v11, v14, v15, v25;
    v256_t v8, v9, v12, v16, v17, v18, v19, v20, v22;
    uint128_t v21;
    uint16_t v23;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 2;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v3;
        v6 = v1;
        v7 = v4 << 2;
        do {
            if (v5 != NULL) {
                sub_1451fb610(v5, v6);
            }
            v5 = v5 + 4;
            v6 = v6 + 4;
            v7 = v7 - 4;
        } while (v7 != 0);
    }
    if (a3 != a2) {
        v8 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v9 = v_eq32x8(v8, v8);
        v10 = v4 << 2;
        v11 = v2 - v10 - 4;
        v12 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = v3 + v10;
        v14 = 0;
        do {
            v15 = v14 + 8;
            v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
            v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v13 + 24), (uint128_t)((uint64_t)v13 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v13 + 16), (uint128_t)((uint64_t)v13 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v13 + 8), (uint128_t)((uint64_t)v13 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v13, (uint128_t)((uint64_t)v13 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v9);
            v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v9);
            v21 = (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18)));
            v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v13,   u128(0xfffffff0fffffff, 0xfffffff0fffffff),   trunc128_256(v22),   u128(0xfffffff0fffffff, 0xfffffff0fffffff),   extract128_256(v22, 128));
            v13 = v13 + 32;
            v14 = v15;
        } while ((((v11 >> 2) + 8) & 0xfffffffffffffff8) != v14);
    }
    v23 = a1->f0xa_16;
    if (v23 != 0) {
        v24 = v1;
        v25 = (uint32_t)v23 << 2;
        do {
            sub_144fefc30(v24);
            v24 = v24 + 4;
            v25 = v25 - 4;
        } while (v25 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
