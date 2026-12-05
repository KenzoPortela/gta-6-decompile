#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435fef10.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14011f640.h"
#include "unsorted/144d9a260.h"

void sub_1435fef10(struct s_1435fef10_0 *a1, struct s_1435fef10_1 *a2)
{
    uint128_t xmm6;
    uint16_t v1, v3;
    uint64_t v2, v6, v7, v22;
    void *v4, *v5, *v8, *v9, *v10, *v13;
    v256_t v11, v12, v14, v15, v17, v18, v19, v21;
    uint128_t v16, v20;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = a2->f0x8_16;
        v4 = (void *)a1->f0x8_64;
        v5 = (void *)a2->f0x0_64;
        if (v3 != a2->f0xa_16) {
            v6 = v3;
            goto continue_b6;
        }
        v7 = (uint64_t)v3 << 2;
        v8 = (void *)sub_144d9c140(4, v7 + 64);
        memcpy(v8, v5, v7);
        v9 = v8 + v7;
        v10 = v9 + 28;
        v11 = concat256_128(__clobbered_ymm6h, xmm6);
        v12 = v_eq32x8(v11, v11);
        v13 = v9 + 60;
        v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 24), (uint128_t)(uint64_t)v10, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v9 + 16), (uint128_t)((uint64_t)v9 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 8), (uint128_t)((uint64_t)v9 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v9, (uint128_t)((uint64_t)v9 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v12);
        v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
        v17 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v10,   trunc128_256(v17),   0,   extract128_256(v17, 128),   0);
        v18 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 56), (uint128_t)(uint64_t)v13, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v9 + 48), (uint128_t)((uint64_t)v9 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 40), (uint128_t)((uint64_t)v9 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v9 + 32), (uint128_t)((uint64_t)v9 + 36), 0, 2)), v256(0, 0, 0, 0))));
        v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v12);
        v20 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19));
        v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v13,   trunc128_256(v21),   0,   extract128_256(v21, 128),   0);
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
        a2->f0xa_16 = v3 + 16;
        a2->f0x0_64 = (uint64_t)v8;
        v6 = a2->f0x8_16;
        v5 = v8;
        xmm6 = trunc128_256(v12);
    continue_b6:
        a2->f0x8_16 = v6 + 1;
        v22 = v2 + 36;
        *(uint32_u *)(v5 + ((uint64_t)(uint16_t)v6 << 2)) = *(uint32_u *)(v4 + v2);
        v2 = v22;
    } while ((uint64_t)((uint32_t)v1 << 2) * 9 != v2);
    return;
}
