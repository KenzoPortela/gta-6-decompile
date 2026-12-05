#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433da5a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057650.h"
#include "unsorted/14007a980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_1433da5a0(void)
{
    struct class_1463fee60 *v1;

    v1 = (struct class_1463fee60 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1463fee60 *)(v1))->ctor();
    }
    return;
}

void sub_1433da5d0(uint64_t a1, struct class_1463fee60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463fee60 *)(a2))->ctor(); return;
}

struct class_1463fee60 *class_1463fee60::ctor()
{
    this->vt = ((struct class_1463fee60_vtbl *)((void *)&g_1463fee60));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    return this;
}

int8_t class_1463fee60__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xef3dcbf0) | (a2 == 0xb566a969);
}

void *class_1463fee60__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb566a969;
    return a2;
}

int32_t class_1463fee60::vf4(struct s_14007cb10_32 *a2)
{
    struct s_1433da630_32 *v1;
    uint64_t v2, v3, v4, v6, v13, v14, v19;
    bool v5, v16, v21;
    void *v7, *v8;
    struct s_1433da630_33 *v9;
    uint32_t v10, v11, v12, v15, v20;
    int32_t v17, v18;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e338));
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
            sub_1433da8e0(v8, this);
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e338));
            v10 = ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
            v11 = a2->f0x54_32;
            v12 = ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v10 & 0x7fff) << 2)) << 7) & 0xffc00000) | v10 | 0xb8000;
            if (v11 != 0) {
                v13 = 0;
                do {
                    v14 = (uint64_t)a2 + (v13 << 2) + 64;
                    v15 = *(uint32_u *)v14;
                    v16 = v15 == -1;
                    *(uint32_u *)v14 = v16 ? v12 : v15;
                    if (v16) {
                        return v16 ? 0xffffffff : (uint64_t)v15;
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
                    return v21 ? 0xffffffff : (uint64_t)v20;
                }
            }
            __trap("bp");
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_1463fee60::vf5(struct s_14001cf20_0 *a2)
{
    struct s_1433da740_32 *v1;
    uint64_t v2, v3, v4, v6, v13, v14, v19;
    bool v5, v16, v21;
    void *v7, *v8;
    struct s_1433da740_33 *v9;
    uint32_t v10, v11, v12, v15, v20;
    int32_t v17, v18;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e338));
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
            sub_1433da8e0(v8, this);
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e338));
            v10 = ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
            v11 = a2->f0x48_32;
            v12 = ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v10 & 0x7fff) << 2)) << 7) & 0xffc00000) | v10 | 0xb8000;
            if (v11 != 0) {
                v13 = 0;
                do {
                    v14 = (uint64_t)a2 + (v13 << 2) + 40;
                    v15 = *(uint32_u *)v14;
                    v16 = v15 == -1;
                    *(uint32_u *)v14 = v16 ? v12 : v15;
                    if (v16) {
                        return v16 ? 0xffffffff : (uint64_t)v15;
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
                    return v21 ? 0xffffffff : (uint64_t)v20;
                }
            }
            __trap("bp");
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void class_1463fee60::vf6()
{
    struct class_1463fee60 *v1;

    v1 = (struct class_1463fee60 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1463fee60 *)(v1))->ctor_2(this);
    }
    return;
}

int32_t class_1463fee60__vf7(void)
{
    struct s_1433da880_32 *v1;

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14875e338));
    return v1->f0xc_32 != v1->f0x10_32 ? (uint32_t)0 : 24;
}

struct class_14659e650 *class_1463fee60__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1fee8));
}

struct class_1463fee60 *class_1463fee60::ctor_2(struct class_1463fee60 *a2)
{
    this->vt = ((struct class_1463fee60_vtbl *)((void *)&g_1463fee60));
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    return this;
}

void *sub_1433da8e0(void *a1, struct class_1463fee60 *a2)
{
    *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    *(uint128_t *)(((char *)(a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    return a1;
}
