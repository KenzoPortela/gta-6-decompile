#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426f86e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1402a6520.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1418e49b0.h"
#include "unsorted/1453ffbd0.h"

struct class_14622efa0 *class_14622efa0::ctor(struct s_14003d350_38 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_1426f86e0_32 *v3;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0x10_32 = 684;
    this->vt = ((struct class_14622efa0_vtbl *)((void *)&g_14622efa0));
    this->f0xb0_32 = 0x1ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    this->f0xb0_32 = v1;
    return this;
}

struct class_14622efa0 *class_14622efa0::vf1()
{
    struct class_14622efa0 *v1;
    uint32_t v2, v6, v7, v8, v11;
    uint64_t v3;
    struct s_1426f8780_33 *v4;
    struct s_1426f8780_32 *v5;
    uint8_t v9;
    struct s_1426f8780_34 *v10;

    v1 = (struct class_14622efa0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xb0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22 || (v7 = v5->f0x30_32, (v6 & v7) != v7)) {
                v4 = NULL;
            } else {
                v4 = (struct s_1426f8780_33 *)((uint32_t)v3 * v5->f0x8_32 + v5->f0x0_64);
            }
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_14622efa0_vtbl *)((void *)&g_1462bfc80));
    *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
    v1->f0x10_32 = 684;
    v1->vt = ((struct class_14622efa0_vtbl *)((void *)&g_14622efa0));
    v1->f0xb0_32 = 0x1ffff;
    if (v4 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = v4->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)v4 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xb0_32 = v8;
    return v1;
}

int8_t class_14622efa0::vf2(struct s_1418e4a30_0 *a2)
{
    if (a2->f0x10_32 != this->f0x10_32) {
        return 0;
    }
    return a2->f0xb0_32 == this->f0xb0_32;
}

int32_t class_14622efa0::vf7(void *a2, uint64_t a3)
{
    void *v1, *v7;
    uint32_t v2, v5, v6, v8;
    uint64_t v3;
    struct s_1426f88c0_32 *v4;

    v1 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v1 = 0;
    v2 = this->f0xb0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32)), ((struct s_14007c4d0_32 *)(v1)), 2);
                    a3 = (uint32_t)a3;
                }
            }
        }
    }
    if (a2 == NULL) {
        v8 = 1;
    } else if ((uint32_t)a3 != 16) {
        v8 = 2;
    } else {
        *(uint128_u *)a2 = *(uint128_u *)v1;
        v8 = 0;
    }
    return v8;
}

struct class_1462bfc80 *class_1462bfc80::vf1()
{
    struct class_1462bfc80 *v1;

    v1 = (struct class_1462bfc80 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462bfc80_vtbl *)((void *)&g_1462bfc80));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 684;
    }
    return v1;
}
