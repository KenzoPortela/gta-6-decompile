#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b3ac0.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140057650.h"
#include "unsorted/140066af0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140080df0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401e6ac0.h"
#include "unsorted/1401e6b00.h"
#include "unsorted/140217050.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140502de0.h"
#include "unsorted/140be7100.h"
#include "unsorted/140de50d0.h"
#include "unsorted/1414f2170.h"
#include "unsorted/1414f2ad0.h"
#include "unsorted/1414f2ef0.h"
#include "unsorted/1414f2f30.h"
#include "unsorted/141657570.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/142008360.h"
#include "unsorted/142e7b760.h"
#include "unsorted/143653ab0.h"
#include "unsorted/143684530.h"
#include "unsorted/143684930.h"
#include "unsorted/1442b3a90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db7a60.h"
#include "unsorted/1455208e0.h"

struct class_1465cfa70 *class_1465cfff0::vf1(struct s_14007cb10_32 *a2)
{
    struct s_1442b3ac0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465cfa70 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1465cfa70 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465cfa70 *)(v8))->ctor(a2, this);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int8_t class_1465cfff0__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x988ae4f8) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xb1094316) | (a2 == 0x7c70b446);
    }
    return v1;
}

void *class_1465cfff0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x988ae4f8;
    return a2;
}

struct class_14659e650 *class_1465cfff0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cd52b0));
}

struct class_1465cfa70 *class_1465cfa70::ctor(struct s_14007cb10_32 *a2, struct class_1465cfff0 *a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, a2);
    this->vt = ((struct class_1465cfa70_vtbl *)((void *)&g_1465cf8b0));
    this->f0x78_32 = 0;
    this->f0x9c_8 = 0;
    this->f0xa0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 36) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 71) = 0;
    this->f0x54_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 95) = 0;
    this->f0x6d_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    this->f0xd0_64 = 0x1ffff00000000;
    this->f0xd8_8 = 0;
    this->f0xdc_32 = 0;
    this->f0x98_32 = 0;
    if (a2 != NULL) {
        this->f0x98_32 = a2->f0x54_32;
    }
    ((struct class_1465cf8b0 *)((struct class_1465cf8b0 *)this))->vf11();
    this->vt = ((struct class_1465cfa70_vtbl *)((void *)&g_1465cfa70));
    this->f0xe0_64 = (uint64_t)a3;
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    this->f0xf8_32 = 0;
    this->vf11();
    return this;
}

void class_1465cfa70::vf11()
{
    struct s_1442b3ca0_33 *v1, *v6;
    struct s_144db7a60_0 *v2;
    struct s_1442b3ca0_34 *v3;
    uint64_t v4, v5, v9;
    uint32_t v7;
    void *v8;
    struct s_1442b3ca0_35 *v10;

    v1 = (struct s_1442b3ca0_33 *)sub_140504440(((void *)(this->f0x30_64)), this->f0x38_32, *(uint32_u *)(this->f0xe0_64 + 84));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144db7a60_0 *)this->f0x10_64;
    v3 = (struct s_1442b3ca0_34 *)sub_1414f2ef0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_144db7a60(v2)));
    v5 = sub_1414f2f30(((void *)(v3->f0x20_64)), v3->f0x28_16, v4);
    if ((uint32_t)v5 > 7) {
        return;
    }
    v6 = (uint8_t)VCALL(v1, 1)(v1, 0x62a60362, v4)   != 0 ? v1 : NULL;
    this->f0x60_64 = (uint64_t)v6;
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x1c_32;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)v6->f0x20_64;
    v9 = 0;
    do {
        v10 = ((struct s_14000e2a0_37 *)(*(ptr_u *)(((char *)(v8)) + v9)));
        if (v10 != NULL) {
            v10->f0x14_8 = v10->f0x14_8 & rol8(254, (uint8_t)v5 & 0x1f);
        }
        v9 = v9 + 8;
    } while ((uint64_t)v7 << 3 != v9);
    return;
}

int8_t class_1465cfa70__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xe3eeaa03) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0x5af436cc);
    }
    return v1;
}

void *class_1465cfa70__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe3eeaa03;
    return a2;
}

struct class_1465cfa70 *class_1465cfa70::vf3(uint32_t a2)
{
    struct s_1442b3d90_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465cfa70::vf4()
{
    struct s_1442b3e60_32 *v1;
    struct s_1442b3e60_33 *v2;
    struct s_1442b3e60_34 *v3, *v4, *v20, *v21;
    uint64_t v5, v11, v22, v26, v29, v30;
    struct s_1442b3e60_36 *v6;
    uint32_t v7, v9, v13, v14, v15, v17, v24;
    uint16_t v8, v27;
    void *v10, *v12, *v25, *v28, *v31;
    struct s_1442b3e60_35 *v16;
    struct s_1442b3e60_37 *v18, *v19, *v23;
    uint64_t local_50;

    sub_1416fb980(((struct class_1465cf8b0 *)(this)));
    v1 = (struct s_1442b3e60_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v1, 0)(v1, 0x299c2d7b)   == 0) {
        return;
    }
    v2 = (struct s_1442b3e60_33 *)sub_143684600(((struct s_143684600_0 *)(*(uint64_u *)&g_14a952388)), 0x1abb5826, 0);
    v3 = (struct s_1442b3e60_34 *)v2->f0x30_64;
    v4 = (uint8_t)VCALL(v3, 5)(v3, 0xc6d2b81e)   != 0 ? v3 : NULL;
    v5 = ((uint64_t)(sub_140be73c0(v4->f0xac_32, ((void *)(v4->f0xb0_64)), *(uint32_u *)(this->f0xe0_64 + 80))));
    v6 = (struct s_1442b3e60_36 *)this->f0x60_64;
    if (v6 == NULL) {
        return;
    }
    if (v6->f0x1c_32 == 0) {
        return;
    }
    v7 = this->f0xf0_16;
    v8 = this->f0xf2_16;
    local_50 = (uint64_t)v2;
    v9 = 0;
    do {
        v10 = (void *)this->f0xe8_64;
        if ((uint16_t)v7 != v8) goto continue_b9;
        v11 = (uint64_t)v8 << 3;
        v12 = (void *)sub_144d9c140(8, v11 + 128);
        memcpy(v12, v10, v11);
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        v13 = (uint32_t)v8 + 16;
        this->f0xf2_16 = v13;
        this->f0xe8_64 = (uint64_t)v12;
        v7 = this->f0xf0_16;
        v10 = v12;
        v8 = v13;
    continue_b9:
        v14 = v7 + 1;
        v15 = v9 + 1;
        this->f0xf0_16 = v14;
        *(uint64_u *)(((char *)(v10)) + ((uint64_t)(uint16_t)v7 << 3)) = v5;
        v7 = v14;
        v9 = v15;
    } while (v9 < *(uint32_u *)(this->f0x60_64 + 28));
    v16 = (struct s_1442b3e60_35 *)this->f0xe0_64;
    v17 = v16->f0x5c_32;
    if (v17 == 0) {
        sub_143653ab0(((struct s_143653ab0_0 *)(v1)), ((char *)((void *)this)) + 232, v1); return;
    }
    if (v16->f0x58_32 == 0) {
        sub_143653ab0(((struct s_143653ab0_0 *)(v1)), ((char *)((void *)this)) + 232, v1); return;
    }
    v18 = (struct s_1442b3e60_37 *)sub_140504440(((void *)(this->f0x30_64)), this->f0x38_32, v17);
    if (v18 == NULL) {
        sub_143653ab0(((struct s_143653ab0_0 *)(v1)), ((char *)((void *)this)) + 232, v1); return;
    }
    v19 = (uint8_t)VCALL(v18, 1)(v18, 0x62a60362)   != 0 ? v18 : NULL;
    this->f0x68_64 = (uint64_t)v19;
    if (v19 == NULL || v19->f0x1c_32 == 0) {
        sub_143653ab0(((struct s_143653ab0_0 *)(v1)), ((char *)((void *)this)) + 232, v1); return;
    }
    v20 = (struct s_1442b3e60_34 *)v2->f0x30_64;
    v21 = (uint8_t)VCALL(v20, 5)(v20, 0xc6d2b81e)   != 0 ? v20 : NULL;
    v22 = ((uint64_t)(sub_140be73c0(v21->f0xac_32, ((void *)(v21->f0xb0_64)), *(uint32_u *)(this->f0xe0_64 + 88))));
    v23 = (struct s_1442b3e60_37 *)this->f0x68_64;
    v24 = v23->f0x1c_32;
    if (v24 == 0) {
        sub_143653ab0(((struct s_143653ab0_0 *)(v1)), ((char *)((void *)this)) + 232, v1); return;
    }
    v25 = (void *)v23->f0x20_64;
    v26 = 0;
    do {
        if (*(uint64_u *)(((char *)(v25)) + v26) == 0) goto continue_b23;
        v27 = this->f0xf0_16;
        v28 = (void *)this->f0xe8_64;
        if (v27 != this->f0xf2_16) {
            v29 = v27;
        } else {
            v30 = (uint64_t)v27 << 3;
            v31 = (void *)sub_144d9c140(8, v30 + 128);
            memcpy(v31, v28, v30);
            if (v28 != NULL) {
                sub_144d9c130(((uint64_t)(v28)));
            }
            this->f0xf2_16 = v27 + 16;
            this->f0xe8_64 = (uint64_t)v31;
            v29 = this->f0xf0_16;
            v28 = v31;
        }
        this->f0xf0_16 = v29 + 1;
        *(uint64_u *)(((char *)(v28)) + ((uint64_t)(uint16_t)v29 << 3)) = v22;
    continue_b23:
        v26 = v26 + 8;
    } while ((uint64_t)v24 << 3 != v26);
    sub_143653ab0(((struct s_143653ab0_0 *)(v1)), ((char *)((void *)this)) + 232, v1); return;
}

int8_t class_1465cfa70::vf5()
{
    struct s_1442b4130_32 *v1;
    struct s_1442b4130_33 *v2;
    struct s_1442b4130_34 *v3;
    struct s_1442b4130_35 *v4;
    uint32_t v5, v6, v8, v9, v10, v11;
    struct s_1442b4130_36 *v7;
    uint8_t v12;

    ((struct class_1465cf8b0 *)(this))->sub_140de5460();
    v1 = (struct s_1442b4130_32 *)this->f0x10_64;
    v2 = (struct s_1442b4130_33 *)sub_140de5e80(((struct s_140214df0_32 *)(v1)), this->f0x98_32);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)VCALL(v1, 0)(v1, 0x299c2d7b)   == 0) {
        return 0;
    }
    v3 = (struct s_1442b4130_34 *)this->f0x60_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1442b4130_35 *)this->f0x68_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x1c_32;
    }
    v6 = v3->f0x1c_32;
    v7 = (struct s_1442b4130_36 *)v1->f0x60_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0x1c_32;
    }
    v9 = v8 + this->f0xf8_32;
    v10 = v2->f0x538_32;
    v11 = v5 + v6 - v9;
    v12 = 1;
    if (((v10 ^ v6) | (v2->f0x534_32 ^ v11)) == 0) {
        return v12;
    }
    if (v10 != 0) {
        v2->f0x556_8 = 1;
    }
    v2->f0x534_32 = v11;
    v2->f0x538_32 = v6;
    return v12;
}

void class_1465cfa70::vf6()
{
    sub_1416579a0(((struct class_1465cf8b0 *)(this))); return;
}

uint64_t class_1465cfa70::vf22()
{
    return this->vt->vf23(this, 1);
}

int8_t class_1465cfa70::vf23(uint32_t a2)
{
    struct s_1442b4230_32 *v1;
    uint8_t v2;
    uint16_t v3;
    struct s_1442b4230_33 *v4;
    uint32_t v5;

    v1 = (struct s_1442b4230_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)VCALL(v1, 0)(v1, 0x299c2d7b)   == 0) {
        v2 = 0;
    } else {
        v3 = this->f0xf0_16;
        v4 = (struct s_1442b4230_33 *)v1->f0x60_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = v4->f0x1c_32;
        }
        v2 = v3 - v5 >= a2;
    }
    return v2;
}

uint64_t class_1465cfa70::vf24()
{
    struct s_1442b4280_32 *v1;
    struct s_1442b4280_33 *v2;
    struct s_1442b4280_34 *v3;
    uint32_t v4, v5, v7, v8;
    struct s_1442b4280_35 *v6;

    v1 = (struct s_1442b4280_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(v1, 0)(v1, 0x299c2d7b)   == 0) {
        return 0;
    }
    v2 = (struct s_1442b4280_33 *)this->f0x60_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1442b4280_34 *)this->f0x68_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x1c_32;
    }
    v5 = v2->f0x1c_32;
    v6 = (struct s_1442b4280_35 *)v1->f0x60_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->f0x1c_32;
    }
    v8 = v4 + v5 - (v7 + this->f0xf8_32);
    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v8 == v5);
}

void class_1465cfa70::vf25()
{
    this->f0xf8_32 = this->f0xf8_32 + 1;
    return;
}

void class_1465cfa70::ctor_2()
{
    uint64_t v1;

    this->vt = ((struct class_1465cfa70_vtbl *)((void *)&g_1465cfa70));
    v1 = this->f0xe8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    sub_142008360(((struct s_140817c70_0 *)(((char *)((void *)this)) + 232)));
    ((struct class_1465cf8b0 *)((struct class_1465cf8b0 *)this))->ctor(); return;
}
