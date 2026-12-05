#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433db1c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057650.h"
#include "unsorted/14007a980.h"
#include "unsorted/1433db180.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

struct class_1463fec30 *class_1463fec30::ctor()
{
    this->vt = ((struct class_1463fec30_vtbl *)((void *)&g_1463fec30));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}

int8_t class_1463fec30__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xef3dcbf0) | (a2 == 0x347d7b9d);
}

void *class_1463fec30__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x347d7b9d;
    return a2;
}

struct class_1463fec30 *class_1463fec30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463fec30::vf4(struct s_14007cb10_32 *a2)
{
    struct s_1433db240_32 *v1;
    uint64_t v2, v3, v4, v6, v13, v14, v19;
    bool v5, v16, v21;
    void *v7, *v8;
    struct s_1433db240_33 *v9;
    uint32_t v10, v11, v12, v15, v20;
    int32_t v17, v18;

    if (this->f0xc_32 == 0) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e308));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x7ffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x7fff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            sub_1433db580(((struct s_140003fc0_0 *)(v8)), this);
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e308));
            v10 = ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
            v11 = a2->f0x54_32;
            v12 = ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v10 & 0x7fff) << 2)) << 7) & 0xffc00000) | v10 | 0x88000;
            if (v11 != 0) {
                v13 = 0;
                do {
                    v14 = (uint64_t)a2 + (v13 << 2) + 64;
                    v15 = *(uint32_u *)v14;
                    v16 = v15 == -1;
                    *(uint32_u *)v14 = v16 ? v12 : v15;
                    if (v16) {
                        return;
                    }
                    v13 = v13 + 1;
                } while (v11 != v13);
            }
            for (;;) {
                v17 = a2->f0x54_32;
                v18 = v17 + 1;
                a2->f0x54_32 = v18;
                if (v18 >= 6) break;
                v19 = (uint64_t)a2 + ((int64_t)v17 << 2) + 64;
                v20 = *(uint32_u *)v19;
                v21 = v20 == -1;
                *(uint32_u *)v19 = v21 ? v12 : v20;
                if (v21) {
                    return;
                }
            }
            __trap("bp");
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void class_1463fec30::vf5(struct s_14001cf20_0 *a2)
{
    struct s_1433db360_32 *v1;
    uint64_t v2, v3, v4, v6, v13, v14, v19;
    bool v5, v16, v21;
    void *v7, *v8;
    struct s_1433db360_33 *v9;
    uint32_t v10, v11, v12, v15, v20;
    int32_t v17, v18;

    if (this->f0xc_32 == 0) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e308));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x7ffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x7fff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            sub_1433db580(((struct s_140003fc0_0 *)(v8)), this);
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e308));
            v10 = ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
            v11 = a2->f0x48_32;
            v12 = ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v10 & 0x7fff) << 2)) << 7) & 0xffc00000) | v10 | 0x88000;
            if (v11 != 0) {
                v13 = 0;
                do {
                    v14 = (uint64_t)a2 + (v13 << 2) + 40;
                    v15 = *(uint32_u *)v14;
                    v16 = v15 == -1;
                    *(uint32_u *)v14 = v16 ? v12 : v15;
                    if (v16) {
                        return;
                    }
                    v13 = v13 + 1;
                } while (v11 != v13);
            }
            for (;;) {
                v17 = a2->f0x48_32;
                v18 = v17 + 1;
                a2->f0x48_32 = v18;
                if (v18 >= 9) break;
                v19 = (uint64_t)a2 + ((int64_t)v17 << 2) + 40;
                v20 = *(uint32_u *)v19;
                v21 = v20 == -1;
                *(uint32_u *)v19 = v21 ? v12 : v20;
                if (v21) {
                    return;
                }
            }
            __trap("bp");
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void class_1463fec30::vf6(uint8_t a2)
{
    struct class_1463fec30 *v1;

    v1 = (struct class_1463fec30 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1463fec30 *)(v1))->ctor_2(this, a2);
    }
    return;
}

int32_t class_1463fec30__vf7(void)
{
    struct s_1433db4c0_32 *v1;

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14875e308));
    return v1->f0xc_32 != v1->f0x10_32 ? (uint32_t)0 : 18;
}

struct class_14659e650 *class_1463fec30__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1fa88));
}

struct class_1463fec30 *class_1463fec30::ctor_2(struct class_1463fec30 *a2, uint8_t a3)
{
    struct class_1463fec30 *self = this;
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    self->vt = ((struct class_1463fec30_vtbl *)((void *)&g_1463fec30));
    *(uint128_u *)&self->f0x8_32 = 0;
    if ((((void *)a2 == self) | (a3 ^ 1)) != 0) {
        return self;
    }
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(4, v3);
        self->f0x10_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        self->f0x8_32 = v1;
        memcpy(v4, v2, v3);
        self->f0xc_32 = v1;
    }
    return self;
}

struct s_1433db580_0 *sub_1433db580(struct s_1433db580_0 *a1, struct class_1463fec30 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(4, v3);
        a1->f0x8_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0x4_32 = v1;
    }
    return a1;
}

void class_1463fec30::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463fec30_vtbl *)((void *)&g_1463fec30));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
