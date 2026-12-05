#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143304990.h"
#include "unsorted/14011f640.h"
#include "unsorted/143304010.h"
#include "unsorted/144d9a260.h"

void class_1463f52b0::vf2(struct s_140123730_33 *a2)
{
    void *v1, *v6, *v9, *v10, *v11;
    uint16_t v2;
    uint32_t v3;
    uint64_t v4, v5, v7, v8;
    v256_t v12, v13, v14, v15, v17, v18, v19, v21;
    uint128_t v16, v20;

    if ((uint8_t)this->vt->vf5(this)   != 0) {
        return;
    }
    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_16;
    if (v2 != 0) {
        v3 = this->f0x8_32;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v1)) + v4) == v3) {
                return;
            }
            v4 = v4 + 4;
        } while ((uint64_t)v2 << 2 != v4);
    }
    if (v2 != a2->f0xa_16) {
        v5 = v2;
        v6 = v1;
        v7 = v2;
    } else {
        v8 = (uint64_t)v2 << 2;
        v6 = (void *)sub_144d9c140(4, v8 + 64);
        memcpy(v6, v1, v8);
        v9 = ((char *)(v6)) + v8;
        v10 = ((char *)(v9)) + 28;
        v11 = ((char *)(v9)) + 60;
        v12 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 8), (uint128_t)((uint64_t)v9 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v9, (uint128_t)((uint64_t)v9 + 4), 0, 2)), v256(0, 0, 0, 0));
        v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 24), (uint128_t)(uint64_t)v10, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v9 + 16), (uint128_t)((uint64_t)v9 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v12));
        v14 = v_eq32x8(v12, v12);
        v15 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v14);
        v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
        v17 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v10,   0.0,   trunc128_256(v17),   0,   extract128_256(v17, 128));
        v18 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 56), (uint128_t)(uint64_t)v11, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v9 + 48), (uint128_t)((uint64_t)v9 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 40), (uint128_t)((uint64_t)v9 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v9 + 32), (uint128_t)((uint64_t)v9 + 36), 0, 2)), v256(0, 0, 0, 0))));
        v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v14);
        v20 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19));
        v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v11,   0.0,   trunc128_256(v21),   0,   extract128_256(v21, 128));
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        a2->f0xa_16 = v2 + 16;
        a2->f0x0_64 = (uint64_t)v6;
        v5 = a2->f0x8_16;
        v7 = v5;
    }
    a2->f0x8_16 = (uint32_t)v5 + 1;
    *(uint32_u *)(((char *)(v6)) + (v7 << 2)) = this->f0x8_32;
    return;
}
