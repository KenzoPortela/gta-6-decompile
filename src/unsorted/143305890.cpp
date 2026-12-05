#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143305890.h"
#include "unsorted/140073030.h"
#include "unsorted/140bb2c30.h"
#include "unsorted/141717140.h"
#include "unsorted/144d9a260.h"

void class_1463f5290::vf1(struct s_140bb2c30_34 *a2)
{
    struct class_1463f5290 *self = this;
    uint32_t v1, v10;
    uint16_t v2, v12, v13, v14, v15;
    void *v3, *v4, *v9, *v17, *v25, *v33;
    uint64_t v5, v6, v7, v8, v16, v20, v21, v23, v24, v34;
    struct s_143305890_32 *v11;
    v256_t v18, v19, v22, v26, v27, v28, v29, v30, v32;
    uint128_t v31;

    v1 = self->f0x18_32;
    v2 = a2->f0x10_16;
    if (a2->f0x0_8 == 0) {
        if (v2 == 0) {
            return;
        }
        v3 = (void *)a2->f0x8_64;
        v4 = v3;
        v5 = 0;
        while (*(uint32_u *)v4 != v1) {
            v5 = v5 + 1;
            if (v2 == v5) {
                return;
            }
            v4 = ((char *)(v4)) + 16;
        }
    } else {
        if (v2 == 0) {
            return;
        }
        v3 = (void *)a2->f0x8_64;
        v6 = v2;
        v7 = (uint64_t)v3;
        do {
            v8 = v6 >> 1;
            v9 = (void *)(v7 + (v8 << 4));
            v10 = *(uint32_u *)v9;
            v6 = v10 >= v1 ? v8 : ~v8 + v6;
            v7 = v10 < v1 ? (uint64_t)v9 + 16 : v7;
        } while ((int64_t)v6 > 0);
        if (v7 == ((uint32_t)v2 << 4) + (uint64_t)v3 || *(uint32_u *)v7 != v1) {
            return;
        }
        v5 = (v7 - (uint64_t)v3) >> 4;
    }
    if ((int32_t)v5 < 0) {
        return;
    }
    v11 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)v5 & 0x7fffffff) << 4) + 8)));
    if (v11 == NULL) {
        return;
    }
    if ((void *)&self->f0x8_64 == &v11->f0x10_64) {
        return;
    }
    v12 = self->f0x10_16;
    v13 = v11->f0x18_16;
    if (v12 == v13 || self->f0x12_16 == 0) {
        v14 = v12;
        v15 = v13;
    } else {
        v16 = self->f0x8_64;
        if (v16 == 0) {
            v14 = v12;
            v15 = v13;
        } else {
            sub_144d9c130(v16);
            v14 = self->f0x10_16;
            v15 = v11->f0x18_16;
        }
    }
    if (v14 != v15) {
        self->f0x10_16 = v15;
        self->f0x12_16 = v15;
        if (v15 == 0) {
            self->f0x8_64 = 0;
            return;
        }
        v17 = (void *)sub_144d9c140(4, (uint32_t)v15 << 2);
        v18 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v19 = v_eq32x8(v18, v18);
        v20 = (uint64_t)v15 + 0x3fffffffffffffff;
        v21 = v20 & 0x3fffffffffffffff;
        v22 = or256(v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = 0;
        v24 = 0;
        do {
            v25 = ((char *)(v17)) + v23;
            v26 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
            v27 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 24), (uint128_t)((uint64_t)v25 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v25 + 16), (uint128_t)((uint64_t)v25 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 8), (uint128_t)((uint64_t)v25 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v25, (uint128_t)((uint64_t)v25 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v19);
            v29 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
            v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v19);
            v31 = (((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28)));
            v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v17,   v24,   0,   trunc128_256(v32),   0,   extract128_256(v32, 128));
            v24 = v24 + 8;
            v23 = v23 + 32;
        } while (v21 - ((uint32_t)v20 & 7) + 8 != v24);
        self->f0x8_64 = (uint64_t)v17;
        v15 = self->f0x10_16;
    } else {
        v17 = (void *)self->f0x8_64;
    }
    if (v15 == 0) {
        return;
    }
    v33 = (void *)v11->f0x10_64;
    v34 = 0;
    do {
        *(uint32_u *)(((char *)(v17)) + v34) = *(uint32_u *)(((char *)(v33)) + v34);
        v34 = v34 + 4;
    } while ((uint32_t)v15 << 2 != v34);
    return;
}
