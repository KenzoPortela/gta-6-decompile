#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c491c0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141e456b0.h"
#include "unsorted/144d9a260.h"

void sub_145c491c0(struct s_145c491c0_0 *a1, uint32_t a2)
{
    void *v1, *v14;
    uint32_t v2, v3, v15, v16, v18, v19, v20;
    uint64_t v4, v8, v17, v21;
    v256_t v5, v6, v7, v9, v10, v11, v13;
    uint128_t v12;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = sub_144d9c140(4, (uint64_t)v3 << 2);
    v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    a1->f0x8_64 = v4;
    a1->f0x0_32 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v8 = 0;
    do {
        v9 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
        v10 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
        v11 = xor256(v_shuffle64x4(v10, v10, 0, 2, 1, 3), v_eq32x8(v5, v5));
        v12 = ((uint128_t)v_truncsats32to16x4(extract128_256(v11, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v11));
        v13 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v12, v12, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v4,   v8,   u128(0x3fffff003fffff, 0x3fffff003fffff),   trunc128_256(v13),   u128(0x3fffff003fffff, 0x3fffff003fffff),   extract128_256(v13, 128));
        v8 = v8 + 8;
    } while ((((uint64_t)v3 + 7) & 0xfffffffffffffff8) != v8);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v14 = v1;
    for (;;) {
        v15 = *(uint32_u *)v14;
        v16 = v15 & 0x3fffff;
        if (v16 != 0x3fffff) {
            v17 = a1->f0x8_64;
            v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = a1->f0x0_32 - 1;
            v21 = ((v19 >> 16) ^ v19) & v20;
            while ((~*(uint32_u *)(v17 + (v21 << 2)) & 0x3fffff) != 0) {
                v21 = (uint32_t)((v17 + 4 + (v21 << 2) - v17) >> 2) & v20;
            }
            *(uint32_u *)(v17 + (v21 << 2)) = v15;
            *(uint32_u *)v14 = 0x3fffff;
        }
        v14 = v14 + 4;
        if ((uint64_t)v14 == (uint64_t)v1 + ((uint64_t)v2 << 2)) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
