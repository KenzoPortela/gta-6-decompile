#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f1ae00.h"
#include "unsorted/14011f640.h"
#include "unsorted/1412d0070.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_142f1ae00(void)
{
    struct class_14639eed0 *v1;

    v1 = (struct class_14639eed0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14639eed0 *)(v1))->ctor();
    }
    return;
}

void sub_142f1ae30(uint64_t a1, struct class_14639eed0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14639eed0 *)(a2))->ctor(); return;
}

struct class_14639eed0 *class_14639eed0::ctor()
{
    this->vt = ((struct class_14639eed0_vtbl *)((void *)&g_14639eed0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_8 = 0;
    return this;
}

struct class_14639eed0 *class_14639eed0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14639eed0_vtbl *)((void *)&g_14639eed0));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14639eed0::vf1(struct s_140123730_33 *a2)
{
    uint16_t v1, v2, v3;
    void *v4, *v5, *v10;
    uint8_t v6;
    uint64_t v7, v8;
    struct class_14639ee50 *v9;
    uint32_t v11;

    v1 = this->f0x10_16;
    if (a2->f0xa_16 >= v1) {
        v2 = v1;
    } else {
        v3 = a2->f0x8_16;
        v4 = (void *)a2->f0x0_64;
        v5 = (void *)sub_144d9c140(8, (uint32_t)v1 << 3);
        memcpy(v5, v4, (uint32_t)v3 << 3);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        a2->f0xa_16 = v1;
        a2->f0x0_64 = (uint64_t)v5;
        v2 = this->f0x10_16;
    }
    if (v2 == 0) {
        return;
    }
    v6 = this->f0x18_8 & 1;
    v7 = 0;
    v8 = a2->f0x8_16;
    do {
        v9 = (struct class_14639ee50 *)sub_144f97130(16);
        if (v9 != NULL) {
            ((struct class_14639ee50 *)(v9))->ctor(*(uint32_u *)(this->f0x8_64 + v7), v6);
        }
        v10 = (void *)a2->f0x0_64;
        v11 = v8 + 1;
        v7 = v7 + 4;
        a2->f0x8_16 = v11;
        *(ptr_u *)(((char *)(v10)) + ((uint64_t)(uint16_t)v8 << 3)) = v9;
        v8 = v11;
    } while ((uint32_t)v2 << 2 != v7);
    return;
}

void class_14639eed0::vf2()
{
    struct class_14639eed0 *v1;
    uint16_t v2;
    void *v3, *v11, *v19;
    v256_t v4, v5, v8, v12, v13, v14, v15, v16, v18;
    uint64_t v6, v7, v9, v10, v20;
    uint128_t v17;

    v1 = (struct class_14639eed0 *)sub_144f97130(32);
    if (v1 == NULL) {
        return;
    }
    v1->vt = ((struct class_14639eed0_vtbl *)((void *)&g_14639eed0));
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    v2 = this->f0x10_16;
    if (v2 == 0) {
        v1->f0x18_8 = this->f0x18_8;
        return;
    }
    v1->f0x10_16 = v2;
    v1->f0x12_16 = v2;
    v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
    v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v5 = v_eq32x8(v4, v4);
    v6 = (uint64_t)v2 + 0x3fffffffffffffff;
    v7 = v6 & 0x3fffffffffffffff;
    v8 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = 0;
    v10 = 0;
    do {
        v11 = ((char *)(v3)) + v9;
        v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)((uint64_t)v11 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v5);
        v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v5);
        v17 = (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
        v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v3,   v10,   0,   trunc128_256(v18),   0,   extract128_256(v18, 128));
        v10 = v10 + 8;
        v9 = v9 + 32;
    } while (v7 - ((uint32_t)v6 & 7) + 8 != v10);
    v1->f0x8_64 = (uint64_t)v3;
    v19 = (void *)this->f0x8_64;
    v20 = 0;
    do {
        *(uint32_u *)(((char *)(v3)) + v20) = *(uint32_u *)(((char *)(v19)) + v20);
        v20 = v20 + 4;
    } while ((uint32_t)v2 << 2 != v20);
    v1->f0x18_8 = this->f0x18_8;
    return;
}
