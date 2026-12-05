#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143329290.h"
#include "unsorted/140005030.h"
#include "unsorted/14011f640.h"
#include "unsorted/144d9a260.h"

void sub_143329290(struct s_143329290_0 *a1, struct s_143329290_1 *a2)
{
    struct s_143329290_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v7, *v8, *v9;
    uint64_t v4, v6;
    v256_t v10, v11, v12, v13, v15, v16, v17, v19;
    uint128_t v14, v18;

    if (a2->f0x4_32 != a1->f0x0_32) {
        return;
    }
    v1 = (struct s_143329290_32 *)a1->f0x8_64;
    v2 = v1->f0x8_16;
    v3 = (void *)v1->f0x0_64;
    if (v2 != v1->f0xa_16) {
        v4 = v2;
        v5 = v3;
    } else {
        v6 = (uint64_t)v2 << 2;
        v5 = (void *)sub_144d9c140(4, v6 + 64);
        memcpy(v5, v3, v6);
        v7 = v5 + v6;
        v8 = v7 + 28;
        v9 = v7 + 60;
        v10 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v7 + 8), (uint128_t)((uint64_t)v7 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v7, (uint128_t)((uint64_t)v7 + 4), 0, 2)), v256(0, 0, 0, 0));
        v11 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v7 + 24), (uint128_t)(uint64_t)v8, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v7 + 16), (uint128_t)((uint64_t)v7 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v10));
        v12 = v_eq32x8(v10, v10);
        v13 = xor256(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v12);
        v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
        v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v8,   0.0,   trunc128_256(v15),   0,   extract128_256(v15, 128));
        v16 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v7 + 56), (uint128_t)(uint64_t)v9, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v7 + 48), (uint128_t)((uint64_t)v7 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v7 + 40), (uint128_t)((uint64_t)v7 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v7 + 32), (uint128_t)((uint64_t)v7 + 36), 0, 2)), v256(0, 0, 0, 0))));
        v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v12);
        v18 = ((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17));
        v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v9,   0.0,   trunc128_256(v19),   0,   extract128_256(v19, 128));
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        v1->f0xa_16 = v2 + 16;
        v1->f0x0_64 = (uint64_t)v5;
        v4 = v1->f0x8_16;
    }
    v1->f0x8_16 = v4 + 1;
    *(uint32_u *)(v5 + ((uint64_t)(uint16_t)v4 << 2)) = a2->f0x0_32;
    return;
}
