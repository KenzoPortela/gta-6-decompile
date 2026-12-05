#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14404b830.h"
#include "unsorted/140080df0.h"
#include "unsorted/14404b640.h"
#include "unsorted/144d9a260.h"

void class_14659da30::vf3(struct s_140080e00_33 *a2)
{
    struct class_14659da30 *self = this;
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v9, v10, v12, v13, v23;
    void *v6, *v14, *v22;
    v256_t v7, v8, v11, v15, v16, v17, v18, v19, v21;
    uint128_t v20;

    if ((void *)&self->f0x8_64 == &a2->f0x20_64) {
        return;
    }
    v1 = self->f0x10_16;
    v2 = a2->f0x28_16;
    if (v1 == v2 || self->f0x12_16 == 0) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = self->f0x8_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = self->f0x10_16;
            v4 = a2->f0x28_16;
        }
    }
    if (v3 != v4) {
        self->f0x10_16 = v4;
        self->f0x12_16 = v4;
        if (v4 == 0) {
            self->f0x8_64 = 0;
            return;
        }
        v6 = (void *)sub_144d9c140(4, (uint32_t)v4 << 2);
        v7 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v8 = v_eq32x8(v7, v7);
        v9 = (uint64_t)v4 + 0x3fffffffffffffff;
        v10 = v9 & 0x3fffffffffffffff;
        v11 = or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v12 = 0;
        v13 = 0;
        do {
            v14 = ((char *)(v6)) + v12;
            v15 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
            v16 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 24), (uint128_t)((uint64_t)v14 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v14 + 16), (uint128_t)((uint64_t)v14 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 8), (uint128_t)((uint64_t)v14 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)((uint64_t)v14 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v8);
            v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
            v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v8);
            v20 = (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17)));
            v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v6,   v13,   0,   trunc128_256(v21),   0,   extract128_256(v21, 128));
            v13 = v13 + 8;
            v12 = v12 + 32;
        } while (v10 - ((uint32_t)v9 & 7) + 8 != v13);
        self->f0x8_64 = (uint64_t)v6;
        v4 = self->f0x10_16;
    } else {
        v6 = (void *)self->f0x8_64;
    }
    if (v4 != 0) {
        v22 = (void *)a2->f0x20_64;
        v23 = 0;
        do {
            *(uint32_u *)(((char *)(v6)) + v23) = *(uint32_u *)(((char *)(v22)) + v23);
            v23 = v23 + 4;
        } while ((uint32_t)v4 << 2 != v23);
    }
    return;
}
