#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144383380.h"
#include "unsorted/140003340.h"
#include "unsorted/14001b330.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140057650.h"
#include "unsorted/14006ac80.h"
#include "unsorted/1401b3540.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140591410.h"
#include "unsorted/140c19170.h"
#include "unsorted/1422bd7a0.h"
#include "unsorted/142307a10.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e22e50.h"
#include "unsorted/144f97130.h"

uint128_t sub_144383380(struct s_144383380_0 *a1, uint32_t a2, void *a3)
{
    if (a2 > 24) {
        *(uint64_u *)a3 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(a3)) + 8) = 0x3f8000003f800000;
        return u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    switch ((uint64_t)a2) {
    case 0: case 1: case 2:
        return VCALL(a1, 11)(a1, a3, a3, &g_1467665a4);
    case 3: case 4: case 5:
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144e22ed0)(a1, a3)));
    case 6: case 7: case 8:
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))class_14630dd50__vf5)((struct class_14630dd50 *)a1)));
    case 9: case 10: case 11:
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1443833f0)(a1, ((uint64_t)(a3)))));
    case 12: case 13: case 14: case 15: case 16: case 17:
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1443833f0)(a1, ((uint64_t)(a3)))));
    case 18: case 19: case 20: case 21: case 22: case 23:
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1443833f0)(a1, ((uint64_t)(a3)))));
    case 24:
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))class_14630dd50__vf5)((struct class_14630dd50 *)a1)));
    default:
        __unreachable();
    }
}

void sub_1443833f0(struct class_14630dd50 *a1, uint64_t a2)
{
    class_14630dd50__vf5(a1); return;
}

uint64_t sub_144383400(void *a1, uint32_t a2)
{
    if (a2 > 24) {
        return 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        return sub_144383460(a1);
    case 1:
        return sub_144383460(a1);
    case 2:
        return sub_144383460(a1);
    case 3:
        return sub_144383460(a1);
    case 4:
        return sub_144383460(a1);
    case 5:
        return sub_144383460(a1);
    case 6:
        return sub_144383460(a1);
    case 7:
        return sub_144383460(a1);
    case 8:
        return sub_144383460(a1);
    case 9: case 10: case 11:
        return sub_144383460(a1);
    case 12: case 13: case 14: case 15: case 16: case 17:
        return sub_144383460(a1);
    case 18: case 19: case 20: case 21: case 22: case 23:
        return sub_144383460(a1);
    case 24:
        return sub_144383460(a1);
    default:
        __unreachable();
    }
}

uint64_t sub_144383460(void *a1)
{
    return sub_140c19290(a1);
}

uint64_t sub_144383470(struct class_146343eb0 *a1, uint32_t a2)
{
    if (a2 > 24) {
        return 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        return sub_1443834d0(a1);
    case 1:
        return sub_1443834d0(a1);
    case 2:
        return sub_1443834d0(a1);
    case 3:
        return sub_1443834d0(a1);
    case 4:
        return sub_1443834d0(a1);
    case 5:
        return sub_1443834d0(a1);
    case 6:
        return sub_1443834d0(a1);
    case 7:
        return sub_1443834d0(a1);
    case 8:
        return sub_1443834d0(a1);
    case 9: case 10: case 11:
        return sub_1443834d0(a1);
    case 12: case 13: case 14: case 15: case 16: case 17:
        return sub_1443834d0(a1);
    case 18: case 19: case 20: case 21: case 22: case 23:
        return sub_1443834d0(a1);
    case 24:
        return sub_1443834d0(a1);
    default:
        __unreachable();
    }
}

uint64_t sub_1443834d0(struct class_146343eb0 *a1)
{
    return ((struct class_146343eb0 *)(a1))->vf4();
}

void sub_1443834e0(struct s_1443834e0_0 *a1, struct s_1443834e0_1 *a2)
{
    struct s_1443834e0_32 *v1;

    v1 = (struct s_1443834e0_32 *)a2->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x10_32 = v1->f0x10_32 + 1;
    }
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x8_32 = 1;
    return;
}

void sub_144383510(struct s_144383510_0 *a1, struct s_144383510_1 *a2)
{
    struct s_144383510_32 *v1;

    v1 = (struct s_144383510_32 *)a2->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x10_32 = v1->f0x10_32 + 1;
    }
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x8_32 = 2;
    return;
}

void class_146681330::vf3(void *a2)
{
    memcpy(((char *)(a2)) + 16, ((char *)((void *)this)) + 16, 132); return;
}

struct class_14659e650 *class_146681330__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d80cc8));
}

void sub_144383570(struct s_144383570_0 *a1, struct s_144383570_1 *a2)
{
    struct s_144383570_32 *v1;

    v1 = (struct s_144383570_32 *)a2->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x10_32 = v1->f0x10_32 + 1;
    }
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x8_32 = 6;
    return;
}

void sub_1443835a0(struct s_1443835a0_0 *a1, struct s_1443835a0_1 *a2)
{
    struct s_1443835a0_32 *v1;

    v1 = (struct s_1443835a0_32 *)a2->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x10_32 = v1->f0x10_32 + 1;
    }
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x8_32 = 7;
    return;
}

void class_146681240::vf2()
{
    struct class_146681240 *v1;

    v1 = (struct class_146681240 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_146681240_vtbl *)((void *)&g_146681240));
        v1->f0x8_64 = this->f0x8_64;
        v1->f0x10_32 = this->f0x10_32;
    }
    return;
}

struct class_14659e650 *class_146681240__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d80a68));
}

void class_1465e69a0::vf6()
{
    void *v1;
    uint128_t local_28;

    local_28 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v1 = *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)(uint8_t)sub_144df3e80(&local_28) << 3) + 32);
    VCALL(v1, 6)(v1);
    return;
}

void class_1465e69a0::vf7()
{
    void *v1;
    uint128_t local_28;

    local_28 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v1 = *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)(uint8_t)sub_144df3e80(&local_28) << 3) + 32);
    VCALL(v1, 7)(v1);
    return;
}

void class_1465e69a0::vf8()
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v1 = *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)(uint8_t)sub_144df3e80(&local_18) << 3) + 32);
    VCALL(v1, 8)(v1); return;
}

void class_1465e69a0::vf9()
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v1 = *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)(uint8_t)sub_144df3e80(&local_18) << 3) + 32);
    VCALL(v1, 9)(v1); return;
}

void class_1465e69a0::vf10()
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v1 = *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)(uint8_t)sub_144df3e80(&local_18) << 3) + 32);
    VCALL(v1, 10)(v1); return;
}

void class_1465e69a0::vf11()
{
    void *v1;
    uint128_t local_28;

    local_28 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v1 = *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)(uint8_t)sub_144df3e80(&local_28) << 3) + 32);
    VCALL(v1, 11)(v1);
    return;
}

float class_1465eaa80::vf12()
{
    void *v1, *v6, *v9, *v12, *v16, *v18, *v20;
    uint32_t v2, v8, v14, v17;
    float v3, v5, v11;
    uint64_t v4, v10, v15, v19;
    uint128_t v7, v13;

    v1 = (void *)this->f0x28_64;
    v2 = this->f0x24_32;
    if ((this->f0x6c_8 & 1) == 0) {
        if (v2 == 0) {
            v3 = 0.0f;
        } else {
            v4 = 0;
            v5 = 0.0f;
            do {
                v6 = *(ptr_u *)(((char *)(v1)) + v4);
                VCALL(v6, 12)(v6);
                v7 = VCALL(v6, 14)(v6);
                v5 = as_f32((uint32_t)v7) + v5;
                v4 = v4 + 8;
            } while ((uint64_t)v2 << 3 != v4);
            v3 = v5;
        }
        v8 = this->f0x3c_32;
        if (v8 != 0) {
            v9 = (void *)this->f0x40_64;
            v10 = 0;
            v11 = v3;
            do {
                v12 = *(ptr_u *)(((char *)(v9)) + v10);
                VCALL(v12, 12)(v12);
                v13 = VCALL(v12, 14)(v12);
                v11 = as_f32((uint32_t)v13) + v11;
                v10 = v10 + 8;
            } while ((uint64_t)v8 << 3 != v10);
            v3 = v11;
        }
        v14 = as_u32(v3 * this->f0x68_f32);
    } else {
        if (v2 != 0) {
            v15 = 0;
            do {
                v16 = *(ptr_u *)(((char *)(v1)) + v15);
                VCALL(v16, 12)(v16);
                v15 = v15 + 8;
            } while ((uint64_t)v2 << 3 != v15);
        }
        v17 = this->f0x3c_32;
        if (v17 != 0) {
            v18 = (void *)this->f0x40_64;
            v19 = 0;
            do {
                v20 = *(ptr_u *)(((char *)(v18)) + v19);
                VCALL(v20, 12)(v20);
                v19 = v19 + 8;
            } while ((uint64_t)v17 << 3 != v19);
        }
        v14 = this->f0x68_32;
    }
    this->f0x18_32 = v14;
    return as_f32(v14);
}

void *class_1465eaa80::vf11(void *a2)
{
    void *v1;

    if (this->f0x24_32 == 0) {
        *(uint64_u *)a2 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3f8000003f800000;
    } else {
        v1 = *(ptr_u *)this->f0x28_64;
        VCALL(v1, 11)(v1);
    }
    return a2;
}

void class_1465e68c0::vf4(void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)this->f0x30_64;
    VCALL(v1, 3)(v1, &local_28);
    v2 = local_28;
    v3 = *(uint128_t *)(((char *)((void *)this)) + 224);
    local_38 = v_sub16x8(v3, v2);
    v4 = v_shuffle32x4(v_fsub32x4(v3, v2), local_38, 0, 1, 2, 7);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    return;
}

void sub_144383920(uint64_t a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)&g_149aafa30;
    return;
}

void class_1465e68c0::vf11(void *a2)
{
    sub_144383380(((struct class_14630dd50 *)(this->f0x30_64)), this->f0x38_32, a2);
    return;
}

void class_1465e68c0__vf15(struct class_1465e68c0 *self)
{
    self->f0xf0_32 = 0x3f800000;
    return;
}

void class_1465e68c0::vf16()
{
    void *v1;

    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 16)(v1)   != 0) {
            sub_144383400(((void *)(this->f0x30_64)), this->f0x38_32); return;
        }
    }
    return;
}

int8_t class_1465e68c0::vf23()
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)this->f0x20_64;
    v2 = VCALL(v1, 23)(v1);
    v3 = (uint8_t)sub_144383470(((struct class_146343eb0 *)(this->f0x30_64)), this->f0x38_32) | (uint8_t)v2;
    return v3;
}
