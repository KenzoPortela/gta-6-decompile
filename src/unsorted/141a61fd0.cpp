#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a61fd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140127220.h"
#include "unsorted/14047eb00.h"
#include "unsorted/1406d1370.h"
#include "unsorted/1411b0b30.h"
#include "unsorted/144d9a260.h"

int8_t class_14631d310::vf13(struct class_14631d450 *a2, struct s_141a61fe0_2 *a3)
{
    return ((struct class_14631d270 *)((struct class_14631d270 *)this))->vf13(((uint64_t)(a2)), a3);
}

int8_t class_14631d270::vf13(uint64_t a2, struct s_141a61fe0_2 *a3)
{
    struct class_14631d270 *self = this;
    void *v1, *v13, *v21, *v29;
    v256_t v2, v3, v4, v5, v14, v15, v18, v22, v23, v24, v25, v26, v28, v31;
    int32_t v6;
    uint64_t v7, v12, v16, v17, v19, v20, v30, v32;
    uint16_t v8, v9, v10, v11;
    uint128_t v27;
    uint32_t v33, v35;
    struct s_141a61fe0_32 *v34;
    uint8_t v36;

    sub_1411b0b30(((struct class_146627d10 *)(self)), 0);
    self->f0x68_64 = a2;
    v1 = ((char *)((void *)self)) + 128;
    v2 = *(v256_u *)(((char *)((void *)a3)) + 32);
    v3 = *(v256_u *)(((char *)((void *)a3)) + 64);
    v4 = *(v256_u *)(((char *)((void *)a3)) + 96);
    *(v256_u *)v1 = *(v256_u *)a3;
    *(v256_u *)(((char *)((void *)self)) + 160) = v2;
    *(v256_u *)(((char *)((void *)self)) + 192) = v3;
    *(v256_u *)(((char *)((void *)self)) + 224) = v4;
    self->f0x100_8 = a3->f0x80_8;
    self->f0x104_32 = a3->f0x84_32;
    v5 = *(v256_u *)(((char *)((void *)a3)) + 164);
    *(v256_u *)(((char *)((void *)self)) + 264) = *(v256_u *)(((char *)((void *)a3)) + 136);
    *(v256_u *)(((char *)((void *)self)) + 292) = v5;
    if (v1 != a3) {
        v6 = a3->f0xd4_32;
        self->f0x154_32 = v6;
        if (v6 != 0) {
            v7 = 0;
            do {
                *(uint32_u *)(((char *)((void *)self)) + v7 + 324) = *(uint32_u *)(((char *)((void *)a3)) + v7 + 196);
                v7 = v7 + 4;
            } while ((uint64_t)((int64_t)v6 << 2) != v7);
        }
    }
    if ((void *)&self->f0x158_64 != &a3->f0xd8_64) {
        v8 = self->f0x160_16;
        v9 = a3->f0xe0_16;
        if (v8 == v9 || self->f0x162_16 == 0) {
            v10 = v8;
            v11 = v9;
        } else {
            v12 = self->f0x158_64;
            if (v12 == 0) {
                v10 = v8;
                v11 = v9;
            } else {
                sub_144d9c130(v12);
                v10 = self->f0x160_16;
                v11 = a3->f0xe0_16;
            }
        }
        if (v10 != v11) {
            self->f0x160_16 = v11;
            self->f0x162_16 = v11;
            if (v11 == 0) {
                self->f0x158_64 = 0;
                goto L_b14;
            }
            v13 = (void *)sub_144d9c140(4, (uint32_t)v11 << 2);
            v14 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v15 = v_eq32x8(v14, v14);
            v16 = (uint64_t)v11 + 0x3fffffffffffffff;
            v17 = v16 & 0x3fffffffffffffff;
            v18 = or256(v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v19 = 0;
            v20 = 0;
            do {
                v21 = ((char *)(v13)) + v19;
                v22 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
                v23 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v21 + 24), (uint128_t)((uint64_t)v21 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v21 + 16), (uint128_t)((uint64_t)v21 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v21 + 8), (uint128_t)((uint64_t)v21 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v21, (uint128_t)((uint64_t)v21 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v15);
                v25 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)));
                v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v15);
                v27 = (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24)));
                v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v13,   v20,   0,   trunc128_256(v28),   0,   extract128_256(v28, 128));
                v20 = v20 + 8;
                v19 = v19 + 32;
            } while (v17 - ((uint32_t)v16 & 7) + 8 != v20);
            self->f0x158_64 = (uint64_t)v13;
            v11 = self->f0x160_16;
        } else {
            v13 = (void *)self->f0x158_64;
        }
        if (v11 != 0) {
            v29 = (void *)a3->f0xd8_64;
            v30 = 0;
            do {
                *(uint32_u *)(((char *)(v13)) + v30) = *(uint32_u *)(((char *)(v29)) + v30);
                v30 = v30 + 4;
            } while ((uint32_t)v11 << 2 != v30);
        }
    }
L_b14:
    v31 = *(v256_u *)(((char *)((void *)a3)) + 232);
    *(v256_u *)(((char *)((void *)self)) + 384) = *(v256_u *)(((char *)((void *)a3)) + 256);
    *(v256_u *)(((char *)((void *)self)) + 360) = v31;
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)self)) + 416)), ((struct s_140008d40_0 *)(((char *)((void *)a3)) + 288)));
    memcpy(((char *)((void *)self)) + 432, ((char *)((void *)a3)) + 304, 157);
    v32 = a3->f0x1d0_64;
    if (v32 == 0) {
        v33 = 0x1ffff;
    } else {
        v34 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v35 = (uint32_t)((v32 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
        v33 = (*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) & 0xfffe0000) | v35;
    }
    self->f0x70_32 = v33;
    self->f0x250_64 = a3->f0x1d8_64;
    self->f0x258_8 = a3->f0x1e0_8;
    v36 = a3->f0x1e1_8;
    self->f0x259_8 = v36;
    self->f0x25c_32 = 0xffffffff;
    return v36;
}
