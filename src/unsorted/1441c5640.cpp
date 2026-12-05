#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441c5640.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/141405270.h"
#include "unsorted/1441c55e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_1465b4f90::vf4(struct s_1400095e0_32 *a2, struct s_140143bb0_42 *a3)
{
    struct class_1465b47c0 *v1;

    v1 = (struct class_1465b47c0 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465b47c0 *)(v1))->ctor(this, a2, a3->f0x0_16, a3->f0x2_8);
    }
    return;
}

struct class_1465b47c0 *class_1465b47c0::ctor(struct class_1465b4f90 *a2, struct s_1400095e0_32 *a3, uint16_t a4, uint8_t a5)
{
    struct class_1465b47c0 *self = this;
    uint8_t v1;
    void *v2, *v6, *v8, *v14;
    uint32_t v3, v4, v5, v7;
    v256_t v9, v10, v13, v17, v18, v19, v20, v21, v23;
    uint64_t v11, v12, v15, v16;
    uint128_t v22;

    v1 = a5;
    self->f0x8_64 = (uint64_t)a2;
    self->f0x10_64 = (uint64_t)a3;
    self->f0x18_16 = a4;
    v2 = ((char *)((void *)self)) + 88;
    self->f0x1a_8 = v1;
    self->f0x1b_8 = 0;
    self->f0x1c_64 = 8;
    self->f0x30_64 = (uint64_t)&self->f0x38_64;
    self->f0x28_64 = 0x100000001;
    self->f0x38_64 = 0xf000ff;
    self->f0x40_16 = 256;
    self->vt = ((struct class_1465b47c0_vtbl *)((void *)&g_1465b47c0));
    self->f0x50_64 = (uint64_t)v2;
    self->f0x48_64 = 1;
    v3 = a3->f0x4_32;
    ((struct class_1465b4cb0 *)(self))->sub_141405720(v3);
    v4 = self->f0x4c_32;
    if (v4 < v3) {
        if (self->f0x48_32 >= v3) {
            v5 = v4;
            v6 = (void *)self->f0x50_64;
        } else {
            if (v3 < 2) {
                v7 = v4;
                v6 = v2;
            } else {
                v6 = (void *)sub_144d9c140(4, (uint64_t)v3 << 2);
                v7 = self->f0x4c_32;
            }
            if (v7 != 0) {
                memcpy(v6, ((void *)(self->f0x50_64)), (uint64_t)v7 << 2);
            }
            v8 = (void *)self->f0x50_64;
            if (((v8 == NULL) | (v2 == v8)) == 0) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            self->f0x50_64 = (uint64_t)v6;
            self->f0x48_32 = v3;
            v5 = self->f0x4c_32;
        }
        if (v5 != v3) {
            v9 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v10 = v_eq32x8(v9, v9);
            v11 = (uint64_t)v5 << 2;
            v12 = ((uint64_t)v3 << 2) - v11 - 4;
            v13 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v14 = ((char *)(v6)) + v11;
            v15 = 0;
            do {
                v16 = v15 + 8;
                v17 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
                v18 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 24), (uint128_t)((uint64_t)v14 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v14 + 16), (uint128_t)((uint64_t)v14 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 8), (uint128_t)((uint64_t)v14 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)((uint64_t)v14 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v10);
                v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
                v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v10);
                v22 = (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19)));
                v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v14,   u128(0xf000ff00f000ff, 0xf000ff00f000ff),   trunc128_256(v23),   u128(0xf000ff00f000ff, 0xf000ff00f000ff),   extract128_256(v23, 128));
                v14 = ((char *)(v14)) + 32;
                v15 = v16;
            } while ((((v12 >> 2) + 8) & 0xfffffffffffffff8) != v15);
        }
    }
    self->f0x4c_32 = v3;
    sub_1441c5940(v3, self->f0x50_64);
    return self;
}

void sub_1441c5940(uint32_t a1, uint64_t a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    v256_t v1, v4, v5, v6, v8, v9, v10, v12;
    uint64_t v2, v3, v7;
    uint128_t v11;

    if (a1 != 0) {
        v1 = concat256_128(ymm5h, xmm5);
        v2 = (uint64_t)a1 + 0x3fffffffffffffff;
        v3 = v2 & 0x3fffffffffffffff;
        v4 = zext256_32(*(uint32_u *)&g_149ab14c4);
        v5 = v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0);
        v6 = or256(v_shuffle64x4(zext256_64(v3), zext256_64(v3), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v7 = 0;
        do {
            v8 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
            v9 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)));
            v10 = xor256(v_shuffle64x4(v9, v9, 0, 2, 1, 3), v_eq32x8(v1, v1));
            v11 = ((uint128_t)v_truncsats32to16x4(extract128_256(v10, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v10));
            v12 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v11, v11, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v7,   a2,   trunc128_256(v5),   trunc128_256(v12),   extract128_256(v5, 128),   extract128_256(v12, 128));
            v7 = v7 + 8;
        } while (v3 - ((uint32_t)v2 & 7) + 8 != v7);
    }
    return;
}

int8_t class_1465b47c0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xc5c12ea1) | (a2 == 0x297462bd);
}

void *class_1465b47c0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x297462bd;
    return a2;
}

struct class_1465b47c0 *class_1465b47c0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_1465b47c0_vtbl *)((void *)&g_1465b47c0));
    this->f0x4c_32 = 0;
    v1 = (void *)this->f0x50_64;
    if (((v1 == NULL) | ((uint64_t)this + 88 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x48_32 = 1;
    this->f0x50_64 = 0;
    this->vt = ((struct class_1465b47c0_vtbl *)((void *)&g_1465b4cb0));
    this->f0x2c_32 = 0;
    v2 = (void *)this->f0x30_64;
    if ((uint64_t)this + 56 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x28_32 = 1;
    this->f0x30_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
