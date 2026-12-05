#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d24b70.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140073030.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/1405583d0.h"
#include "unsorted/1406983f0.h"
#include "unsorted/140b21a00.h"
#include "unsorted/1414f3040.h"
#include "unsorted/141502e00.h"
#include "unsorted/14157adc0.h"
#include "unsorted/1418b7700.h"
#include "unsorted/141a2a680.h"
#include "unsorted/141a7be30.h"
#include "unsorted/141a98180.h"
#include "unsorted/141cc1660.h"
#include "unsorted/142d25480.h"
#include "unsorted/143c99890.h"
#include "unsorted/143c998b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144de6230.h"
#include "unsorted/144efb210.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fe4680.h"
#include "unsorted/14519f120.h"
#include "unsorted/14579a560.h"
#include "unsorted/1458199c0.h"

void class_14636fcd0::vf1()
{
    struct class_14636d220 *v1;

    v1 = (struct class_14636d220 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14636d220 *)(v1))->ctor(this);
    }
    return;
}

int8_t class_14636fcd0__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x97ec23cc) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x1b4761f9) | (a2 == 0xbe261e9f);
    }
    return v1;
}

void *class_14636fcd0__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x97ec23cc;
    return a2;
}

void *sub_142d24bd0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xbe261e9f;
    return a2;
}

struct class_14636d220 *class_14636d220::ctor(struct class_14636fcd0 *a2)
{
    ((struct class_14636a2d0 *)((struct class_14636a2d0 *)this))->ctor(a2);
    this->vt = ((struct class_14636d220_vtbl *)((void *)&g_14636d220));
    this->f0x10_32 = 0;
    return this;
}

struct class_14636a2d0 *sub_142d24c10(struct class_14636a2d0 *a1, uint32_t a2)
{
    ((struct class_14636a2d0 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

int8_t class_14636d220__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xc356ac77) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xdd6e16fd) | (a2 == 0x62a60362);
    }
    return v1;
}

void *class_14636d220__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc356ac77;
    return a2;
}

void *sub_142d24c70(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x62a60362;
    return a2;
}

struct class_14636a2d0 *class_14636a2d0::vf4()
{
    struct class_14636a2d0 *v1;
    void *v2, *v4, *v6, *v10;
    uint32_t v3, v8, v11, v12;
    uint64_t v5, v7, v9, v13;

    v1 = (struct class_14636a2d0 *)sub_144f97130(40);
    if (v1 != NULL) {
        v2 = (void *)this->f0x8_64;
        ((struct class_14636a2d0 *)(v1))->ctor(((void *)((uint8_t)VCALL(v2, 2)(v2, 0xbe261e9f)   != 0 ? (uint64_t)v2 : 0)));
    }
    v3 = this->f0x1c_32;
    if (v3 != 0) {
        v4 = (void *)this->f0x20_64;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v4)) + v5);
            v7 = VCALL(v6, 4)(v6);
            if (v7 == 0) goto continue_b10;
            v8 = v1->f0x1c_32;
            if (v8 != v1->f0x18_32) {
                v9 = v8;
                v10 = (void *)v1->f0x20_64;
            } else {
                v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                v10 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
                v12 = v1->f0x1c_32;
                if (v12 != 0) {
                    memcpy(v10, ((void *)(v1->f0x20_64)), (uint64_t)v12 << 3);
                }
                v13 = v1->f0x20_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                v1->f0x20_64 = (uint64_t)v10;
                v1->f0x18_32 = v11;
                v9 = v1->f0x1c_32;
            }
            v1->f0x1c_32 = v9 + 1;
            *(uint64_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 3)) = v7;
        continue_b10:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    }
    v1->f0x10_32 = this->f0x10_32;
    v1->f0x14_8 = this->f0x14_8;
    v1->f0x15_8 = this->f0x15_8;
    return v1;
}

uint64_t class_14636a2d0::vf7()
{
    void *v1;

    if (this->f0x1c_32 != 0) {
        v1 = *(ptr_u *)this->f0x20_64;
        if (v1 != NULL) {
            return VCALL(v1, 7)(v1);
        }
    }
    return 0;
}

void class_14636a2d0::vf8()
{
    void *v1;

    if (this->f0x1c_32 != 0) {
        v1 = *(ptr_u *)this->f0x20_64;
        if (v1 != NULL) {
            VCALL(v1, 8)(v1); return;
        }
    }
    return;
}

uint64_t class_14636a2d0::vf9()
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;
    struct s_142d24e10_32 *v5;
    struct s_142d24e10_33 *v6;

    v1 = this->f0x1c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x20_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        if ((uint8_t)VCALL(v4, 1)(v4, 0xf6b29a99)   == 0) goto continue_b8;
        v5 = (struct s_142d24e10_32 *)VCALL(v4, 9)(v4);
        if (v5 == NULL) goto continue_b8;
        if (((uint32_t)28 >> (v5->f0x30_32 & 0x1f)) & 1) {
            if (sub_144fe4680(v5) != 0) {
                return (uint64_t)v5;
            }
        }
        v6 = (struct s_142d24e10_33 *)sub_144de6230(v5->f0x9c_32);
        if (v6 != NULL && v6->f0x30_8 == 3) {
            return (uint64_t)v5;
        }
    continue_b8:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return 0;
}

void *class_14636a2d0::vf26(void *a2)
{
    void *v1;

    if (this->f0x1c_32 != 0) {
        v1 = *(ptr_u *)this->f0x20_64;
        if (v1 != NULL) {
            VCALL(v1, 26)(v1);
            return a2;
        }
    }
    *(uint32_u *)a2 = 0;
    return a2;
}

uint64_t class_14636a2d0::vf31()
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    v1 = this->f0x1c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x20_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(((char *)(v3)) + v4);
            v2 = VCALL(v5, 31)(v5);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if (((uint64_t)v1 << 3) - 8 != v4) {
                v4 = v4 + 8;
            } else {
                break;
            }
        }
    }
    return v2;
}

uint64_t class_14636a2d0::vf33()
{
    void *v1;

    if (this->f0x1c_32 != 0) {
        v1 = *(ptr_u *)this->f0x20_64;
        if (v1 != NULL) {
            return VCALL(v1, 33)(v1);
        }
    }
    return 0;
}

int8_t class_14636a2d0::vf34()
{
    bool v1;

    v1 = this->vt->vf7(this)   != 0;
    return v1;
}

void class_14636d220::vf53(struct s_1414f31a0_36 *a2)
{
    struct s_142d24fa0_32 *v1;
    struct s_142d24fa0_33 *v2;
    struct s_142d24fa0_34 *v3;
    struct s_142d24fa0_35 *v4;
    uint64_t v5;
    struct s_142d24fa0_36 *v6;
    uint64_t local_178;
    uint8_t local_170[20];
    uint128_t local_158;
    uint8_t local_148[258];

    this->f0x10_32 = 3;
    v1 = (struct s_142d24fa0_32 *)sub_143c99890(((struct s_1415059c0_0 *)(a2->f0x30_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142d24fa0_33 *)sub_142d252a0(((void *)(this->f0x8_64)));
    v3 = (struct s_142d24fa0_34 *)sub_143c998b0(((struct s_1415059c0_0 *)(a2->f0x30_64)), a2->f0x504_32, v2->f0x1c_32);
    if (v3 == NULL) {
        v3 = (struct s_142d24fa0_34 *)sub_144efb210(v1->f0x9c_32);
        if (v3 == NULL) {
            return;
        }
    }
    if (v3->f0x18_16 == 0) {
        return;
    }
    v4 = (struct s_142d24fa0_35 *)sub_142d252a0(((void *)(this->f0x8_64)));
    if (v3->f0x18_16 == 0) {
        return;
    }
    v5 = 0;
    do {
        v6 = ((struct class_14637e0e0 *)(*(ptr_u *)(v3->f0x10_64 + (v5 << 3))));
        if (v4->f0x18_8 == 1 && v6->f0x68_32 == 0) goto continue_b16;
        if (v4->f0x19_8 == 1) {
            if ((uint8_t)VCALL(v6, 10)(v6)   == 0) goto continue_b16;
        }
        if ((uint8_t)VCALL(v6, 0)(v6, 3)   != 0) goto continue_b16;
        if ((uint8_t)VCALL(v6, 0)(v6, 0)   != 0 && v4->f0x1a_8 != 1) goto continue_b16;
        if (v4->f0x10_64 != 0) {
            local_178 = 0;
            *(uint16_u *)local_148 = 0;
            *(uint8_t *)&local_148[2] = 1;
            *(uint16_u *)&local_148[72] = 0;
            *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_148[112] = 0;
            *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
            sub_14055a920(((struct s_14055a920_0 *)(local_170)));
            *(uint32_u *)&local_170[16] = 0;
            sub_14055a8c0(((struct s_140096f50_41 *)(local_148)), &local_178);
            sub_141a2a7c0(((struct s_14055a920_0 *)(&local_158)), v6);
            *(uint128_u *)local_170 = local_158;
            if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v4->f0x10_64)), ((struct s_1400704c0_1 *)(local_148))) == 0) goto continue_b16;
        }
        sub_141a2a7c0(((struct s_14055a920_0 *)(local_148)), v6);
        sub_142d25330(this, ((struct s_1400f8e20_33 *)(local_148)));
    continue_b16:
        v5 = v5 + 1;
    } while (v5 < v3->f0x18_16);
    return;
}

struct class_146371298 *class_14636d220::vf54()
{
    struct s_142d25190_32 *v1;
    struct class_146371298 *v2;
    uint32_t v3, v4;

    v1 = (struct s_142d25190_32 *)sub_142d252a0(((void *)(this->f0x8_64)));
    v2 = (struct class_146371298 *)sub_144f97130(96);
    if (v2 != NULL) {
        *(v256_u *)&v2->f0x40_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 8) = v256(0, 0, 0, 0);
        v2->vt = ((struct class_146371298_vtbl *)((void *)&g_146371298));
        v2->f0x58_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 72) = 0;
    }
    v3 = v1->f0x8_32;
    if (v3 != 0) {
        v2->f0x40_32 = v3;
    }
    v4 = v1->f0x1c_32;
    if (v4 != 0) {
        v2->f0x58_32 = v4;
    }
    return v2;
}

void class_14636a2d0::vf60()
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 60)(v4);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    return;
}

void class_14636a2d0::vf61()
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 61)(v4);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    return;
}

void *sub_142d252a0(void *a1)
{
    return (uint8_t)VCALL(a1, 2)(a1, 0x97ec23cc)   != 0 ? a1 : NULL;
}

struct class_14636d220 *class_146371298::vf1()
{
    struct class_14636d220 *v1;
    uint8_t local_30[32];

    ((struct class_14636fcd0 *)((struct class_14636fcd0 *)local_30))->ctor();
    *(uint32_u *)&local_30[8] = this->f0x40_32;
    *(uint32_u *)&local_30[28] = this->f0x58_32;
    v1 = (struct class_14636d220 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14636d220 *)(v1))->ctor(((struct class_14636fcd0 *)(local_30)));
    }
    ((struct class_14636fcd0 *)((struct class_14636fcd0 *)local_30))->dtor();
    return v1;
}

void sub_142d25330(struct class_14636d220 *a1, struct s_14157adc0_1 *a2)
{
    uint64_t v1, v3, v7, v8;
    uint32_t v2, v5, v6;
    void *v4;
    uint128_t local_e8;
    uint8_t local_d8[12];
    uint8_t local_c8[148];

    sub_1418b7700(((struct s_1418b7700_0 *)(local_c8)));
    *(uint32_u *)&local_c8[144] = 0;
    *(ptr_u *)local_d8 = (void *)&g_1466e5640;
    *(uint32_u *)&local_d8[8] = 0x7ea0be1d;
    v1 = ((uint64_t)(((struct class_1466e5640 *)((struct class_1466e5640 *)local_d8))->vf1()));
    sub_14157adc0(((struct s_14055a920_0 *)(&local_e8)), a2);
    *(uint128_u *)(v1 + 32) = local_e8;
    v2 = a1->f0x1c_32;
    if (v2 != a1->f0x18_32) {
        v3 = v2;
        v4 = (void *)a1->f0x20_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0x1c_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(a1->f0x20_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x20_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x20_64 = (uint64_t)v4;
        a1->f0x18_32 = v5;
        v3 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v3 + 1;
    *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    *(ptr_u *)local_d8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_c8[12] = 0;
    v8 = *(uint64_u *)&local_c8[16];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    return;
}

struct class_14636cda0 *class_1466e5640::vf1()
{
    struct class_14636cda0 *v1;

    v1 = (struct class_14636cda0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_14636cda0 *)(v1))->ctor(this);
    }
    return v1;
}
