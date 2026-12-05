#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143670110.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057650.h"
#include "unsorted/140070440.h"
#include "unsorted/140072420.h"
#include "unsorted/1400763f0.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/140229980.h"
#include "unsorted/1402e51b0.h"
#include "unsorted/1402e5230.h"
#include "unsorted/1402e5250.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/1403c9470.h"
#include "unsorted/14043a470.h"
#include "unsorted/140470730.h"
#include "unsorted/1404d7bc0.h"
#include "unsorted/1407f4e90.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140a21470.h"
#include "unsorted/140f05120.h"
#include "unsorted/141912320.h"
#include "unsorted/141b7b630.h"
#include "unsorted/14203eb00.h"
#include "unsorted/14203ec40.h"
#include "unsorted/1422e66b0.h"
#include "unsorted/14255ca20.h"
#include "unsorted/1436540b0.h"
#include "unsorted/143654ba0.h"
#include "unsorted/1436608d0.h"
#include "unsorted/143663c20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ea5460.h"
#include "unsorted/144ea5550.h"
#include "unsorted/144f96a30.h"
#include "unsorted/144f97130.h"
#include "unsorted/1452d2330.h"
#include "unsorted/1452d2390.h"
#include "unsorted/14557bb40.h"

void sub_143670110(void)
{
    struct class_1464875e0 *v1;

    v1 = (struct class_1464875e0 *)sub_144d9c160(240);
    if (v1 != NULL) {
        ((struct class_1464875e0 *)(v1))->ctor();
    }
    return;
}

void sub_143670140(uint64_t a1, struct class_1464875e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464875e0 *)(a2))->ctor(); return;
}

uint64_t sub_143670150(void)
{
    return sub_1436553a0();
}

uint64_t sub_143670160(void)
{
    return sub_1436540b0();
}

struct class_1464875e0 *class_1464875e0::ctor()
{
    struct class_1464875e0 *self = this;
    ((struct class_1464844a0 *)((struct class_1464844a0 *)self))->ctor();
    self->f0x8_32 = 0;
    self->vt = ((struct class_1464875e0_vtbl *)((void *)&g_1464875e0));
    ((struct class_146484c40 *)((struct class_146484c40 *)&self->f0x10_64))->ctor();
    self->f0x10_64 = (uint64_t)&g_146486170;
    ((struct class_146485310 *)((struct class_146485310 *)((uint64_t)self + 80)))->ctor();
    self->f0xe0_64 = 0;
    self->f0xe8_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 144) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 156) = 0;
    *(v256_u *)(((char *)((void *)self)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 188) = v256(0, 0, 0, 0);
    return self;
}

struct class_14659e650 *class_146486170__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b783f8));
}

struct class_1464875e0 *class_1464875e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1464875e0::vf2()
{
    void *v1;
    struct s_143670240_32 *v2;

    v1 = ((char *)((void *)this)) + 16;
    sub_1436615a0(((struct s_14365a030_0 *)(v1)), ((struct s_140060340_1 *)(((char *)((void *)this)) + 80)));
    sub_143665420(((struct s_14365a030_0 *)(v1)), 0);
    if (this->f0xe0_64 == 0) {
        v2 = (struct s_143670240_32 *)sub_144f97130(48);
        if (v2 != NULL) {
            *(v256_u *)&v2->f0x10_64 = v256(0, 0, 0, 0);
            *(v256_u *)v2 = v256(0, 0, 0, 0);
            v2->f0x18_64 = 127;
            v2->f0x10_64 = 0xffffffff00000000;
            v2->f0x20_32 = 0;
            v2->f0x2c_32 = 1000;
        }
        this->f0xe0_64 = (uint64_t)v2;
    }
    return;
}

int8_t class_1464875e0__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x8fbae43b && a2 != 0xa865766d) {
        v1 = (a2 == 0x71b753d2) | (a2 == 0x781699ad);
    }
    return v1;
}

void *class_1464875e0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8fbae43b;
    return a2;
}

struct class_14659e650 *class_1464875e0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b7a930));
}

uint64_t class_1464875e0::vf9(struct s_1400763f0_34 *a2)
{
    struct s_14004d030_0 *v1;
    uint64_t v2;
    uint64_t local_88;
    uint8_t local_68[32];
    uint8_t local_48[32];

    local_88 = 6;
    sub_143661350(((struct class_146485310 *)(((char *)((void *)this)) + 80)), a2, ((struct s_140001550_33 *)(&local_88)), 0);
    v1 = (struct s_14004d030_0 *)sub_144f96a30(a2->f0x88_64);
    if (v1 == NULL) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        v2 = ((uint64_t)(sub_1436710b0(this, ((struct s_140001550_33 *)(&local_88)), 0, local_68)));
    } else {
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        v2 = ((uint64_t)(sub_1436710b0(this, ((struct s_140001550_33 *)(&local_88)), 0, local_48)));
        sub_14004d030(v1, this);
        sub_143671150(((struct s_140070840_0 *)(v1)), &local_88);
        sub_140a22250(((struct class_146630ff0 *)(v1)), ((void *)(v2)));
    }
    return v2;
}

void class_1464875e0::vf12(struct s_1400704c0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1436703d0_32 *v4;
    uint8_t local_74[4];
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = this->f0xb4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0xb8_64;
    v3 = 0;
    do {
        v4 = ((struct s_143663ed0_32 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v4 == NULL) goto continue_b5;
        if ((uint8_t)sub_1407f4e90(v4->f0x14_32, ((struct s_1407f4e90_1 *)(v4->f0x18_64)), a2, local_74) != 0) {
            *(ptr_u *)local_70 = this;
            *(ptr_u *)&local_70[8] = local_74;
            *(ptr_u *)local_60 = local_70;
            *(ptr_u *)&local_60[8] = (void *)sub_143670e60;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            VCALL(v4, 5)(v4, a2, local_60);
        }
    continue_b5:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}

void class_1464875e0::vf13(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, struct s_140470730_0 *a4)
{
    uint32_t v1, v6, v8, v15, v17;
    struct s_1452d2330_0 *v2, *v7, *v9, *v11;
    uint64_t v3, v4, v10, v12, v13, v16, v19, v21;
    struct s_143670490_32 *v5;
    struct s_144ea5550_0 *v14;
    void *v18;
    struct s_143670490_35 *v20;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    local_98 = (uint64_t)a4;
    local_b0 = (uint64_t)this;
    local_a8 = (uint64_t)a3;
    v1 = a3->f0x4_32;
    v2 = (struct s_1452d2330_0 *)a3->f0x8_64;
    if (a3->f0x0_32 == this->f0xb0_32) {
        if (v1 != 0) {
            v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
            do {
                sub_1452d2330(v2);
                v2 = ((struct s_1452d2330_0 *)(((char *)((void *)v2)) + 24));
                v3 = v3 - 24;
            } while (v3 != 0);
        }
        a3->f0x4_32 = 0;
    } else {
        if (v1 != 0) {
            v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
            do {
                sub_1452d2330(v2);
                v2 = ((struct s_1452d2330_0 *)(((char *)((void *)v2)) + 24));
                v4 = v4 - 24;
            } while (v4 != 0);
            v2 = (struct s_1452d2330_0 *)a3->f0x8_64;
        }
        a3->f0x4_32 = 0;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        v5 = (struct s_143670490_32 *)local_b0;
        a3->f0x8_64 = 0;
        a3->f0x0_32 = 0;
        v6 = v5->f0xb4_32;
        if (v6 != 0) {
            v7 = (struct s_1452d2330_0 *)sub_144d9c140(8, ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4));
            v8 = a3->f0x4_32;
            if (v8 != 0) {
                v9 = (struct s_1452d2330_0 *)a3->f0x8_64;
                local_a0 = (uint64_t)v7;
                v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
                v11 = v9;
                v12 = v10;
                do {
                    if (v7 != NULL) {
                        sub_1452d2390(v7, v11);
                    }
                    v7 = ((struct s_1452d2330_0 *)(((char *)((void *)v7)) + 24));
                    v11 = ((struct s_1452d2330_0 *)(((char *)((void *)v11)) + 24));
                    v12 = v12 - 24;
                } while (v12 != 0);
                a3 = (struct s_143670490_2 *)local_a8;
                v7 = (struct s_1452d2330_0 *)local_a0;
                do {
                    sub_1452d2330(v9);
                    v9 = ((struct s_1452d2330_0 *)(((char *)((void *)v9)) + 24));
                    v10 = v10 - 24;
                } while (v10 != 0);
            }
            v13 = a3->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            a3->f0x8_64 = (uint64_t)v7;
            a3->f0x0_32 = v6;
        }
    }
    if (a4 != NULL) {
        v14 = (struct s_144ea5550_0 *)a4->f0x8_64;
        v15 = a4->f0x4_32;
        if (v15 != 0) {
            v16 = (uint64_t)v15 << 2;
            do {
                sub_144ea5460(v14);
                v14 = ((struct s_1403c9470_0 *)(((char *)((void *)v14)) + 4));
                v16 = v16 - 4;
            } while (v16 != 0);
            v14 = (struct s_144ea5550_0 *)a4->f0x8_64;
        }
        a4->f0x4_32 = 0;
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        a4->f0x8_64 = 0;
        a4->f0x0_32 = 0;
    }
    v17 = *(uint32_u *)(local_b0 + 180);
    if (v17 == 0) {
        return;
    }
    v18 = *(ptr_u *)(local_b0 + 184);
    v19 = 0;
    do {
        v20 = ((struct s_143663ed0_32 *)(*(ptr_u *)(((char *)(v18)) + v19)));
        if (v20 == NULL) goto continue_b31;
        if ((uint8_t)sub_1407f4e90(v20->f0x14_32, ((struct s_1407f4e90_1 *)(v20->f0x18_64)), a2, local_8c) != 0) {
            v21 = local_b0;
            *(uint64_u *)local_68 = local_a8;
            *(ptr_u *)&local_68[8] = local_8c;
            *(ptr_u *)&local_68[16] = a2;
            *(ptr_u *)&local_68[24] = &local_98;
            *(uint64_u *)&local_68[32] = v21;
            *(ptr_u *)local_88 = local_68;
            *(ptr_u *)&local_88[8] = (void *)sub_143670bf0;
            *(ptr_u *)&local_88[16] = (void *)sub_1422e66b0;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            VCALL(v20, 5)(v20, a2, local_88);
        }
    continue_b31:
        v19 = v19 + 8;
    } while ((uint64_t)v17 << 3 != v19);
    return;
}

void class_1464875e0::vf14(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, uint32_t a4)
{
    struct s_1452d2330_0 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6, v8;
    void *v5;
    struct s_143670720_34 *v7;
    uint64_t local_88;
    uint8_t local_7c[4];
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = (struct s_1452d2330_0 *)a3->f0x8_64;
    v2 = a3->f0x4_32;
    local_88 = (uint64_t)this;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_1452d2330(v1);
            v1 = ((struct s_1452d2330_0 *)(((char *)((void *)v1)) + 24));
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_1452d2330_0 *)a3->f0x8_64;
    }
    a3->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a3->f0x8_64 = 0;
    a3->f0x0_32 = 0;
    if (a4 == 0) {
        return;
    }
    v4 = *(uint32_u *)(local_88 + 196);
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)(local_88 + 200);
    v6 = 0;
    do {
        v7 = ((struct s_143664220_34 *)(*(ptr_u *)(((char *)(v5)) + v6)));
        if (v7 == NULL || v7->f0x8_32 != a4) goto continue_b13;
        if ((uint8_t)sub_1407f4e90(v7->f0x14_32, ((struct s_1407f4e90_1 *)(v7->f0x18_64)), a2, local_7c) != 0) {
            v8 = local_88;
            *(ptr_u *)local_78 = a3;
            *(ptr_u *)&local_78[8] = local_7c;
            *(ptr_u *)local_60 = local_78;
            *(ptr_u *)&local_60[8] = (void *)sub_1436709b0;
            *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            *(uint64_u *)&local_78[16] = v8;
            VCALL(v7, 5)(v7, a2, local_60);
        }
    continue_b13:
        v6 = v6 + 8;
    } while ((uint64_t)v4 << 3 != v6);
    return;
}

void class_1464875e0::vf15(uint32_t a2)
{
    void *v1, *v4, *v7, *v8;
    struct s_143670860_32 *v2;
    uint32_t v3, v9;
    uint64_t v5;
    struct s_143670860_33 *v6;

    v1 = (void *)(this->f0xe0_64 + 16);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_143670860_32 *)this->f0xe0_64;
    if (v2->f0x4_32 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = 0;
    do {
        v4 = (void *)v2->f0x8_64;
        v5 = (uint64_t)v3 << 3;
        v6 = ((struct class_146187b70 *)(*(ptr_u *)(((char *)(v4)) + v5)));
        if (v6 != NULL) {
            if ((uint8_t)sub_14557bb40(((struct s_1401b6170_1 *)(v6)), a2) != 0) goto continue_b6;
            v6->f0x90_64 = 6;
            ((struct class_146187b70 *)((struct class_146187b70 *)v6))->dtor();
            sub_144d9c130(((uint64_t)(v6)));
            v2 = (struct s_143670860_32 *)this->f0xe0_64;
            v4 = (void *)v2->f0x8_64;
        }
        v7 = ((char *)(v4)) + v5;
        v8 = ((char *)(v7)) + 8;
        memmove(v7, v8, ((uint64_t)(((char *)(v4)) + ((uint64_t)v2->f0x4_32 << 3) - (uint64_t)v8)));
        v2->f0x4_32 = v2->f0x4_32 - 1;
        v3 = v3 - 1;
    continue_b6:
        v2 = (struct s_143670860_32 *)this->f0xe0_64;
        v9 = v3 + 1;
        v3 = v9;
    } while (v3 < v2->f0x4_32);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void class_1464875e0::vf16()
{
    struct s_143670930_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_143670930_33 *v5;

    v1 = (struct s_143670930_32 *)this->f0xe0_64;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        v1->f0x4_32 = 0;
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = 0;
    do {
        v5 = ((struct class_146187b70 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        if (v5 != NULL) {
            v5->f0x90_64 = 6;
            ((struct class_146187b70 *)((struct class_146187b70 *)v5))->dtor();
            sub_144d9c130(((uint64_t)(v5)));
        }
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    v1 = (struct s_143670930_32 *)this->f0xe0_64;
    v1->f0x4_32 = 0;
    return;
}

void sub_1436709b0(struct s_1436709b0_0 *a1, struct s_143670b40_1 *a2)
{
    struct s_1404d7bc0_0 *v1;
    struct s_143670a10_0 *v2;
    struct s_143670a10_2 *v3;
    uint8_t local_38[24];

    v1 = (struct s_1404d7bc0_0 *)a1->f0x0_64;
    v2 = (struct s_143670a10_0 *)a1->f0x10_64;
    sub_141912320(((struct s_14043a470_0 *)(local_38)), *(uint32_u *)a1->f0x8_64);
    v3 = (struct s_143670a10_2 *)sub_1404d7bc0(v1, ((struct s_1452d2330_0 *)(local_38)));
    sub_1452d2330(((struct s_1452d2330_0 *)(local_38)));
    sub_143670a10(v2, a2, v3);
    return;
}

void sub_143670a10(struct s_143670a10_0 *a1, struct s_143670b40_1 *a2, struct s_143670a10_2 *a3)
{
    void *v1, *v6;
    struct s_143670a10_32 *v2;
    uint32_t v3, v7, v8;
    struct class_146485120 *v4;
    uint64_t v5, v9;

    v1 = (void *)(a1->f0xe0_64 + 16);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_143670a10_32 *)a1->f0xe0_64;
    v3 = v2->f0x4_32;
    v4 = (struct class_146485120 *)sub_143664640(v3, ((void *)(v2->f0x8_64)), a2);
    if (v4 != NULL) {
        sub_14043a470(a3, ((struct class_146187b70 *)(v4)));
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v4 = (struct class_146485120 *)sub_144f97130(176);
    if (v4 == NULL) {
        v5 = v3;
        v4 = NULL;
    } else {
        ((struct class_146485120 *)(v4))->ctor(a2);
        v5 = v2->f0x4_32;
    }
    if ((uint32_t)v5 != v2->f0x0_32) {
        v6 = (void *)v2->f0x8_64;
    } else {
        v7 = ((uint32_t)v5 > 1 ? (uint32_t)v5 >> 1 : 1) + (uint32_t)v5;
        v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
        v8 = v2->f0x4_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(v2->f0x8_64)), (uint64_t)v8 << 3);
        }
        v9 = v2->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v2->f0x8_64 = (uint64_t)v6;
        v2->f0x0_32 = v7;
        v5 = v2->f0x4_32;
    }
    v2->f0x4_32 = v5 + 1;
    *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v4;
    sub_143664710(((struct class_146187b70 *)(v4)), ((struct s_1436648c0_0 *)(((char *)((void *)a1)) + 16)), a3->f0x0_32);
    sub_14043a470(a3, ((struct class_146187b70 *)(v4)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

struct class_146485120 *class_146485120::ctor(struct s_140001550_33 *a2)
{
    uint32_t v1;

    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_7();
    this->vt = ((struct class_146485120_vtbl *)((void *)&g_146485120));
    this->f0x90_64 = 6;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        if (v1 >= 7) {
            this->f0x90_32 = v1;
        }
        memcpy(((char *)((void *)this)) + 152, ((char *)((void *)a2)) + 8, (uint64_t)v1 << 2);
        this->f0x94_32 = v1;
    }
    return this;
}

struct class_146485120 *class_146485120::deleting_dtor(uint32_t a2)
{
    this->f0x90_64 = 6;
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_143670bf0(struct s_143670bf0_0 *a1, struct s_143670b40_1 *a2)
{
    struct s_1404d7bc0_0 *v1;
    struct s_143670a10_0 *v2;
    struct s_143670a10_2 *v3;
    uint32_t v4;
    uint64_t v5, v6;
    uint8_t local_40[24];

    v1 = (struct s_1404d7bc0_0 *)a1->f0x0_64;
    v2 = (struct s_143670a10_0 *)a1->f0x20_64;
    sub_141912320(((struct s_14043a470_0 *)(local_40)), *(uint32_u *)a1->f0x8_64);
    v3 = (struct s_143670a10_2 *)sub_1404d7bc0(v1, ((struct s_1452d2330_0 *)(local_40)));
    sub_1452d2330(((struct s_1452d2330_0 *)(local_40)));
    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a1->f0x10_64)), 0) != 0) {
        v4 = *(uint32_u *)(((char *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a1->f0x10_64)), 0))) + 156);
        v5 = ((uint64_t)(sub_144d9f7c0(v4)));
        v6 = *(uint64_u *)a1->f0x18_64;
        if (((v5 == 0) | (v6 == 0)) == 0) {
            sub_143670cb0(v2, a2, v3, v6, v5 + 8144);
            return;
        }
    }
    sub_143670a10(v2, a2, v3);
    return;
}

void sub_143670cb0(struct s_143670cb0_0 *a1, void *a2, struct s_143670cb0_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v6, v10;
    void *v2, *v7;
    struct s_143670cb0_32 *v3;
    uint32_t v4, v8, v9;
    struct class_146485120 *v5;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = a5;
    v2 = (void *)(a1->f0xe0_64 + 16);
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = (struct s_143670cb0_32 *)a1->f0xe0_64;
    v4 = v3->f0x4_32;
    v5 = (struct class_146485120 *)sub_143664640(v4, ((void *)(v3->f0x8_64)), a2);
    if (v5 == NULL) {
        local_90 = (uint64_t)a2;
        v5 = (struct class_146485120 *)sub_144f97130(176);
        if (v5 == NULL) {
            v6 = v4;
            v5 = NULL;
        } else {
            ((struct class_146485120 *)(v5))->ctor(((struct s_140001550_33 *)(local_90)));
            v6 = v3->f0x4_32;
        }
        if ((uint32_t)v6 != v3->f0x0_32) {
            v7 = (void *)v3->f0x8_64;
        } else {
            local_88 = a4;
            v8 = ((uint32_t)v6 > 1 ? (uint32_t)v6 >> 1 : 1) + (uint32_t)v6;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
            v9 = v3->f0x4_32;
            if (v9 != 0) {
                memcpy(v7, ((void *)(v3->f0x8_64)), (uint64_t)v9 << 3);
            }
            v10 = v3->f0x8_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v3->f0x8_64 = (uint64_t)v7;
            v3->f0x0_32 = v8;
            v6 = v3->f0x4_32;
            a4 = local_88;
        }
        v3->f0x4_32 = v6 + 1;
        *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = v5;
        sub_143664710(((struct class_146187b70 *)(v5)), ((struct s_1436648c0_0 *)(((char *)((void *)a1)) + 16)), a3->f0x0_32);
        v1 = a5;
        a2 = (void *)local_90;
    }
    sub_14043a470(a3, ((struct class_146187b70 *)(v5)));
    *(ptr_u *)local_80 = a1;
    *(uint64_u *)&local_80[8] = a4;
    *(ptr_u *)&local_80[16] = a3;
    *(ptr_u *)local_60 = local_80;
    *(ptr_u *)&local_60[8] = (void *)sub_143664ec0;
    *(uint64_u *)&local_80[24] = v1;
    *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1436648c0(((struct s_1436648c0_0 *)(((char *)((void *)a1)) + 16)), a2, ((struct s_140007b80_0 *)(local_60)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    return;
}

void sub_143670e60(struct s_143670e60_0 *a1, struct s_143670e80_1 *a2)
{
    sub_143670e80(((struct s_143670e80_0 *)(a1->f0x0_64)), a2, *(uint32_u *)a1->f0x8_64); return;
}

void sub_143670e80(struct s_143670e80_0 *a1, struct s_143670e80_1 *a2, uint32_t a3)
{
    struct s_143670e80_32 *v1;
    uint32_t v2;
    uint8_t local_70[16];
    uint8_t local_60[28];
    uint8_t local_40[32];

    v1 = (struct s_143670e80_32 *)a1->f0xe0_64;
    if ((uint8_t)sub_1436650e0(v1->f0x4_32, ((void *)(v1->f0x8_64)), a2, a3) != 0) {
        return;
    }
    *(ptr_u *)local_70 = a1;
    *(uint64_u *)&local_70[8] = 6;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        if (v2 >= 7) {
            *(uint32_u *)&local_70[8] = v2;
        }
        memcpy(local_60, ((char *)((void *)a2)) + 8, (uint64_t)v2 << 2);
        *(uint32_u *)&local_70[12] = v2;
    }
    *(ptr_u *)local_40 = local_70;
    *(ptr_u *)&local_40[8] = (void *)sub_143670f40;
    *(ptr_u *)&local_40[16] = (void *)sub_143670f60;
    *(uint32_u *)&local_60[24] = a3;
    *(ptr_u *)&local_40[24] = (void *)sub_143670fc0;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    return;
}

void sub_143670f40(struct s_143670f40_0 *a1)
{
    sub_143670fd0(((struct s_143670fd0_0 *)(a1->f0x0_64)), ((struct s_140001550_33 *)(((char *)((void *)a1)) + 8)), a1->f0x28_32); return;
}

void sub_143670f60(struct s_143670f60_0 *a1, struct s_143670f60_1 *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = 6;
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        if (v1 >= 7) {
            a1->f0x8_32 = v1;
        }
        memcpy(((char *)((void *)a1)) + 16, ((char *)((void *)a2)) + 16, (uint64_t)v1 << 2);
        a1->f0xc_32 = v1;
    }
    a1->f0x28_32 = a2->f0x28_32;
    return;
}

void sub_143670fc0(struct s_143670fc0_0 *a1)
{
    a1->f0x8_64 = 6;
    return;
}

void sub_143670fd0(struct s_143670fd0_0 *a1, struct s_143670b40_1 *a2, uint32_t a3)
{
    struct s_143670fd0_32 *v1, *v3;
    struct class_146485120 *v2;
    uint32_t v4, v7, v8;
    uint64_t v5, v9;
    void *v6;

    v1 = (struct s_143670fd0_32 *)a1->f0xe0_64;
    if ((uint8_t)sub_1436650e0(v1->f0x4_32, ((void *)(v1->f0x8_64)), a2, a3) != 0) {
        return;
    }
    v2 = (struct class_146485120 *)sub_144f97130(176);
    ((struct class_146485120 *)(v2))->ctor(a2);
    sub_143664710(((struct class_146187b70 *)(v2)), ((struct s_1436648c0_0 *)(((char *)((void *)a1)) + 16)), a3);
    v3 = (struct s_143670fd0_32 *)a1->f0xe0_64;
    v4 = v3->f0x4_32;
    if (v4 != v3->f0x0_32) {
        v5 = v4;
        v6 = (void *)v3->f0x8_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
        v8 = v3->f0x4_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(v3->f0x8_64)), (uint64_t)v8 << 3);
        }
        v9 = v3->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v3->f0x8_64 = (uint64_t)v6;
        v3->f0x0_32 = v7;
        v5 = v3->f0x4_32;
    }
    v3->f0x4_32 = v5 + 1;
    *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v2;
    return;
}

void *sub_1436710b0(void *a1, struct s_1436710b0_1 *a2, struct s_143661350_1 *a3, void *a4)
{
    uint32_t v1;
    uint8_t local_68[8];
    uint8_t local_60[24];
    uint8_t local_48[32];

    *(uint64_u *)local_68 = 6;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        if (v1 >= 7) {
            *(uint32_u *)local_68 = v1;
        }
        memcpy(local_60, ((char *)((void *)a2)) + 8, (uint64_t)v1 << 2);
        *(uint32_u *)&local_68[4] = v1;
    }
    if (a3 != NULL) {
        sub_143661350(((struct class_146485310 *)(((char *)(a1)) + 80)), a3, ((struct s_140001550_33 *)(local_68)), 1);
    }
    *(v256_u *)local_48 = *(v256_u *)a4;
    return (void *)sub_14365a030(((struct s_14365a030_0 *)(((char *)(a1)) + 16)), local_68, ((struct s_140007b80_0 *)(local_48)));
}

void sub_143671150(struct s_143671150_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v6;
    void *v2, *v8;
    uint64_t v5, v7, v9, v10;

    v1 = a1->f0x1c_32;
    if (v1 <= 5) {
        if (a1->f0x18_32 > 5) {
            v2 = (void *)a1->f0x20_64;
            v3 = v1;
        } else {
            v2 = (void *)sub_144d9c140(4, 24);
            v4 = a1->f0x1c_32;
            if (v4 != 0) {
                memcpy(v2, ((void *)(a1->f0x20_64)), (uint64_t)v4 << 2);
            }
            v5 = a1->f0x20_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            a1->f0x20_64 = (uint64_t)v2;
            a1->f0x18_32 = 6;
            v6 = a1->f0x1c_32;
            if (v6 == 6) goto L_b9;
            v3 = v6;
        }
        if (v2 != NULL) {
            v7 = (uint64_t)v3 << 2;
            memset(((char *)(v2)) + v7, 0, 24 - v7);
        }
    }
L_b9:
    a1->f0x1c_32 = 6;
    v8 = ((char *)(a2)) + 4;
    if (*(uint32_u *)v8 != 0) {
        v9 = 0;
        do {
            v10 = v9 << 2;
            *(uint32_u *)(a1->f0x20_64 + v10) = *(uint32_u *)(((char *)(a2)) + v10 + 8);
            v9 = v9 + 1;
        } while (v9 < *(uint32_u *)v8);
    }
    return;
}

void class_1464875e0::dtor()
{
    struct s_143671220_32 *v1;
    uint64_t v2, v4, v8, v12, v15, v16, v17;
    uint32_t v3, v5, v7, v9;
    void *v6, *v10, *v14;
    uint16_t v11, v13;

    this->vt = ((struct class_1464875e0_vtbl *)((void *)&g_1464875e0));
    if (this->f0xe0_64 != 0) {
        this->vf16();
        v1 = (struct s_143671220_32 *)this->f0xe0_64;
        if (v1 != NULL) {
            v1->f0x4_32 = 0;
            v2 = v1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            sub_144d9c130(((uint64_t)(v1)));
        }
        this->f0xe0_64 = 0;
    }
    v3 = this->f0xb4_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = *(ptr_u *)(this->f0xb8_64 + (v4 << 3));
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v5 = this->f0xb4_32;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    v7 = this->f0xc4_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = *(ptr_u *)(this->f0xc8_64 + (v8 << 3));
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
                v9 = this->f0xc4_32;
            }
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v11 = this->f0xd8_16;
    if (v11 != 0) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = *(ptr_u *)(this->f0xd0_64 + (v12 << 3));
            if (v14 != NULL) {
                VCALL(v14, 0)(v14, 1);
                v13 = this->f0xd8_16;
            }
            v12 = v12 + 1;
        } while (v12 < v13);
    }
    if (this->f0xda_16 != 0) {
        v15 = this->f0xd0_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    this->f0xc4_32 = 0;
    v16 = this->f0xc8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    this->f0xb4_32 = 0;
    v17 = this->f0xb8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    ((struct class_146485310 *)((struct class_146485310 *)((uint64_t)this + 80)))->dtor();
    ((struct class_146484c40 *)((struct class_146484c40 *)((uint64_t)this + 16)))->dtor(); return;
}
