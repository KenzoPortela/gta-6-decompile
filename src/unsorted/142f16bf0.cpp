#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f16bf0.h"
#include "unsorted/140057650.h"
#include "unsorted/1402a85c0.h"
#include "unsorted/1412d0070.h"
#include "unsorted/14159d9e0.h"
#include "unsorted/14159da00.h"
#include "unsorted/142f13e70.h"
#include "unsorted/142f14330.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_142f16bf0(void)
{
    struct class_1463aa8e0 *v1;

    v1 = (struct class_1463aa8e0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14639b610 *)((struct class_14639b610 *)v1))->ctor();
        v1->vt = ((struct class_1463aa8e0_vtbl *)((void *)&g_1463aa8e0));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return;
}

void sub_142f16c30(uint64_t a1, struct class_1463aa8e0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14639b610 *)((struct class_14639b610 *)a2))->ctor();
        a2->vt = ((struct class_1463aa8e0_vtbl *)((void *)&g_1463aa8e0));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_1463aa8e0 *class_1463aa8e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463aa8e0_vtbl *)((void *)&g_1463aa8e0));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_14639b610 *)((struct class_14639b610 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463aa8e0::vf1()
{
    struct class_14639cef0 *v1;

    v1 = (struct class_14639cef0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639cef0 *)(v1))->ctor(this);
    }
    return;
}

void class_1463aa8e0::vf4()
{
    struct class_1463aa8e0 *v1;
    uint16_t v2, v19;
    void *v3, *v11, *v20;
    v256_t v4, v5, v8, v12, v13, v14, v15, v16, v18;
    uint64_t v6, v7, v9, v10, v21;
    uint128_t v17;

    v1 = (struct class_1463aa8e0 *)sub_144f97130(32);
    if (v1 == NULL) {
        return;
    }
    ((struct class_14639b610 *)((struct class_14639b610 *)v1))->ctor_2(((void *)(this->f0x8_64)));
    v1->vt = ((struct class_1463aa8e0_vtbl *)((void *)&g_1463aa8e0));
    v1->f0x10_64 = 0;
    v1->f0x18_32 = 0;
    v2 = this->f0x18_16;
    if (v2 == 0) {
        return;
    }
    v1->f0x18_16 = v2;
    v1->f0x1a_16 = v2;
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
    v1->f0x10_64 = (uint64_t)v3;
    v19 = v1->f0x18_16;
    if (v19 != 0) {
        v20 = (void *)this->f0x10_64;
        v21 = 0;
        do {
            *(uint32_u *)(((char *)(v3)) + v21) = *(uint32_u *)(((char *)(v20)) + v21);
            v21 = v21 + 4;
        } while ((uint32_t)v19 << 2 != v21);
    }
    return;
}

struct class_14659e650 *class_1463aa8e0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a615c8));
}

struct class_14639cef0 *class_14639cef0::ctor(struct class_1463aa8e0 *a2)
{
    ((struct class_14639b670 *)((struct class_14639b670 *)this))->ctor(((struct class_14639af80 *)(a2)));
    this->vt = ((struct class_14639cef0_vtbl *)((void *)&g_14639cef0));
    this->f0x10_64 = (uint64_t)a2;
    return this;
}
