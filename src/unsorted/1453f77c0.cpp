#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453f77c0.h"
#include "unsorted/140040120.h"
#include "unsorted/140844220.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"
#include "unsorted/145eaf6a0.h"

struct class_1461d1378 *class_1461d1378::ctor(void *a2, struct s_140040120_33 *a3, uint32_t a4)
{
    uint128_t xmm6;
    uint16_t v1, v19, v24;
    void *v2, *v8, *v20;
    v256_t v3, v4, v6, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v5, v7, v21, v22, v23, v25;
    uint128_t v17, v18;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = (uint64_t)a3;
    this->vt = ((struct class_1461d1378_vtbl *)((void *)&g_1461d1378));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = a4;
    this->f0x2c_16 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    v1 = a3->f0x8_16;
    if (v1 == 0) {
        return this;
    }
    v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 3);
    v3 = concat256_128(__clobbered_ymm6h, xmm6);
    v4 = v_eq32x8(v3, v3);
    v5 = ((uint64_t)v1 - 1) & 0x1fffffffffffffff;
    v6 = or256(v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v7 = 0;
    v8 = v2;
    do {
        v9 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
        v10 = v_shuffle64x4(zext256_64((uint64_t)v8), zext256_64((uint64_t)v8), 0, 0, 0, 0);
        v11 = v_add64x4(v10, v256(0x18, 0x10, 0x8, 0x0));
        v12 = v_add64x4(v10, v256(0x38, 0x30, 0x28, 0x20));
        v13 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)));
        v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v4);
        v15 = concat256_128(v_truncsats32to16x8(v_eq64x4(v12, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v11, v256(0, 0, 0, 0))));
        v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v4);
        v17 = (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16)));
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)(trunc64_256(v11) + 4) = 0xfffffff;
        }
        v18 = v_shuffle32x4(v17, v17, 0, 2, 1, 3);
        if (((uint8_t)(v18 >> 16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v11, 64) + 4) = 0xfffffff;
        }
        if (((uint8_t)(v18 >> 32) & 1) != 0) {
            *(uint32_u *)(extract64_256(v11, 128) + 4) = 0xfffffff;
        }
        if (((uint8_t)(v18 >> 48) & 1) != 0) {
            *(uint32_u *)(extract64_256(v11, 192) + 4) = 0xfffffff;
        }
        if (((uint8_t)(v18 >> 64) & 1) != 0) {
            *(uint32_u *)(trunc64_256(v12) + 4) = 0xfffffff;
        }
        if (((uint8_t)(v18 >> 80) & 1) != 0) {
            *(uint32_u *)(extract64_256(v12, 64) + 4) = 0xfffffff;
        }
        if (((uint8_t)(v18 >> 96) & 1) != 0) {
            *(uint32_u *)(extract64_256(v12, 128) + 4) = 0xfffffff;
        }
        if (((uint8_t)(v18 >> 112) & 1) != 0) {
            *(uint32_u *)(extract64_256(v12, 192) + 4) = 0xfffffff;
        }
        v7 = v7 + 8;
        v8 = ((char *)(v8)) + 64;
    } while (((v5 + 8) & 0xfffffffffffffff8) != v7);
    v19 = this->f0x3a_16;
    if (v19 != 0) {
        v20 = (void *)4;
        v21 = (uint32_t)v19 << 3;
        for (;;) {
            sub_144fefc30(v20);
            if (v21 == 8) break;
            v20 = ((char *)(v20)) + 8;
            v21 = v21 - 8;
        }
    }
    this->f0x3a_16 = v1;
    this->f0x30_64 = (uint64_t)v2;
    v22 = 12;
    v23 = 0;
    do {
        if (*(uint8_t *)(a3->f0x0_64 + v22) != 0) goto continue_b24;
        v24 = this->f0x38_16;
        if (v24 == this->f0x3a_16) {
            sub_145eaf6a0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 48)), (uint64_t)v24 + 16, v24);
            v25 = this->f0x38_16;
            v2 = (void *)this->f0x30_64;
        } else {
            v25 = v24;
        }
        this->f0x38_16 = v25 + 1;
        *(uint32_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v25 << 3)) = v23;
    continue_b24:
        v23 = v23 + 1;
        v22 = v22 + 16;
    } while (v1 != v23);
    return this;
}
