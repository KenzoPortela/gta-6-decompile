#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aa42d0.h"
#include "unsorted/144d9a260.h"

void sub_142aa42d0(struct s_142aa42d0_0 *a1, void *a2, uint8_t a3)
{
    uint16_t v1;
    void *v2, *v7, *v10, *v11, *v12, *v23;
    uint32_t v3, v24;
    uint64_t v4, v5, v6, v8, v9;
    v256_t v13, v14, v15, v16, v18, v19, v20, v22;
    uint128_t v17, v21;

    if ((int32_t)a1->f0x19c_32 > 5) {
        return;
    }
    v1 = a1->f0x50_16;
    v2 = (void *)a1->f0x48_64;
    v3 = *(uint32_u *)a2;
    v4 = v1;
    for (;;) {
        v5 = v4 - 1;
        if (v4 != 0) goto continue_142aa4308;
        if (v1 != a1->f0x52_16) {
            v6 = v1;
            v7 = v2;
            v8 = v1;
        } else {
            v7 = (void *)sub_144d9c140(4, ((uint64_t)v1 << 2) + 64);
            v9 = (uint32_t)v1 << 2;
            memcpy(v7, v2, v9);
            v10 = v7 + v9;
            v11 = v10 + 28;
            v12 = v10 + 60;
            v13 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 8), (uint128_t)((uint64_t)v10 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v10, (uint128_t)((uint64_t)v10 + 4), 0, 2)), v256(0, 0, 0, 0));
            v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 24), (uint128_t)(uint64_t)v11, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v10 + 16), (uint128_t)((uint64_t)v10 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v13));
            v15 = v_eq32x8(v13, v13);
            v16 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v15);
            v17 = ((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16));
            v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v11,   0.0,   trunc128_256(v18),   0,   extract128_256(v18, 128));
            v19 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 56), (uint128_t)(uint64_t)v12, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v10 + 48), (uint128_t)((uint64_t)v10 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 40), (uint128_t)((uint64_t)v10 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v10 + 32), (uint128_t)((uint64_t)v10 + 36), 0, 2)), v256(0, 0, 0, 0))));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v15);
            v21 = ((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20));
            v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v12,   0.0,   trunc128_256(v22),   0,   extract128_256(v22, 128));
            if (v2 != NULL) {
                sub_144d9c130(v2);
            }
            a1->f0x52_16 = v1 + 16;
            a1->f0x48_64 = (uint64_t)v7;
            v6 = a1->f0x50_16;
            v8 = v6;
        }
        a1->f0x50_16 = (uint32_t)v6 + 1;
        v23 = v7 + (v8 << 2);
        break;
    continue_142aa4308:
        if (*(uint32_u *)(v2 + (v5 << 2)) == v3) {
            if (a3 != 0) {
                return;
            }
            v24 = (uint32_t)v1 - 1;
            a1->f0x50_16 = v24;
            a2 = v2 + ((uint64_t)(v24 & 0xffff) << 2);
            v23 = v2 + ((uint64_t)((uint32_t)v5 & 0xffff) << 2);
            break;
        }
        v4 = v5;
    }
    *(uint32_u *)v23 = *(uint32_u *)a2;
    return;
}
