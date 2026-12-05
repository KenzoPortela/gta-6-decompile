#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433051a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1400682f0.h"
#include "unsorted/141717090.h"
#include "unsorted/141717170.h"
#include "unsorted/143304f50.h"
#include "unsorted/144d9a260.h"

void sub_1433051a0(void)
{
    struct class_1463f1cd0 *v1;

    v1 = (struct class_1463f1cd0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->vt = ((struct class_1463f1cd0_vtbl *)((void *)&g_1463f1cd0));
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return;
}

void sub_1433051e0(uint64_t a1, struct class_1463f1cd0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->vt = ((struct class_1463f1cd0_vtbl *)((void *)&g_1463f1cd0));
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
    }
    return;
}

struct class_1463f1cd0 *class_1463f1cd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463f1cd0::vf1(uint64_t a2, uint32_t a3)
{
    uint64_t v1, v8, v10, v13, v16, v17, v30, v34;
    void *v2, *v7, *v9, *v15, *v25, *v26, *v29, *v33;
    struct s_143305240_32 *v3;
    uint16_t v4, v5, v6, v28, v32;
    v256_t v11, v12, v14, v18, v19, v20, v21, v22, v24;
    uint128_t v23;
    uint32_t v27;
    struct s_143305240_33 *v31;
    uint64_t local_a0;

    if (this->f0x20_16 < 2) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(this->f0x18_64 + (v1 << 3));
        if (v2 == NULL) {
            return;
        }
        VCALL(v2, 1)(v2, a2, a3);
        v1 = v1 + 1;
    } while (v1 < this->f0x20_16);
    v3 = ((struct s_1400682f0_33 *)(*(ptr_u *)this->f0x18_64));
    v4 = v3->f0x10_16;
    if (this->f0x12_16 >= v4) {
        v5 = v4;
    } else {
        v6 = this->f0x10_16;
        v7 = (void *)this->f0x8_64;
        v8 = (uint64_t)v4 << 2;
        v9 = (void *)sub_144d9c140(4, v8);
        v10 = (uint64_t)v6 << 2;
        local_a0 = (uint64_t)v9;
        memcpy(v9, v7, v10);
        if (v6 != v4) {
            v11 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v12 = v_eq32x8(v11, v11);
            v13 = v8 - v10 - 4;
            v14 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v15 = ((char *)(v9)) + v10;
            v16 = 0;
            do {
                v17 = v16 + 8;
                v18 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
                v19 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 24), (uint128_t)((uint64_t)v15 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v15 + 16), (uint128_t)((uint64_t)v15 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 8), (uint128_t)((uint64_t)v15 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)((uint64_t)v15 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v12);
                v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
                v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v12);
                v23 = (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20)));
                v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v15,   0,   trunc128_256(v24),   0,   extract128_256(v24, 128));
                v15 = ((char *)(v15)) + 32;
                v16 = v17;
            } while ((((v13 >> 2) + 8) & 0xfffffffffffffff8) != v16);
        }
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        this->f0x12_16 = v4;
        this->f0x8_64 = (uint64_t)v9;
        v5 = v3->f0x10_16;
    }
    if (v5 == 0) {
        return;
    }
    v25 = (void *)v3->f0x8_64;
    v26 = v25;
    do {
        v27 = *(uint32_u *)v26;
        v28 = this->f0x20_16;
        if (v28 < 2) {
            ((struct class_1463f1c90 *)(this))->sub_143304f50(v27);
        } else {
            v29 = (void *)this->f0x18_64;
            v30 = 1;
            for (;;) {
                v31 = ((struct s_1400682f0_33 *)(*(ptr_u *)(((char *)(v29)) + (v30 << 3))));
                v32 = v31->f0x10_16;
                if (v32 == 0) break;
                v33 = (void *)v31->f0x8_64;
                v34 = 0;
                while (*(uint32_u *)(((char *)(v33)) + v34) != v27) {
                    v34 = v34 + 4;
                    if ((uint32_t)v32 << 2 == v34) goto break_b22;
                }
                v30 = v30 + 1;
                if (v30 == v28) {
                    ((struct class_1463f1c90 *)(this))->sub_143304f50(v27);
                    break;
                }
            }
        }
    break_b22:
        v26 = ((char *)(v26)) + 4;
    } while ((uint64_t)v26 != (uint64_t)v25 + ((uint64_t)v5 << 2));
    return;
}

struct class_14659e650 *class_1463f1cd0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b09b18));
}

void class_1463f1cd0::dtor()
{
    void *v1, *v4;
    uint16_t v2;
    uint64_t v3;

    this->vt = ((struct class_1463f1cd0_vtbl *)((void *)&g_1463f1cd0));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x20_16;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v2 << 3 != v3);
        v1 = (void *)this->f0x18_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    ((struct class_1463f1c90 *)((struct class_1463f1c90 *)this))->dtor(); return;
}
