#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a442b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1404e8620.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1426f7350.h"
#include "unsorted/1426f75b0.h"
#include "unsorted/145072400.h"
#include "unsorted/1453ffbd0.h"

struct class_14622dde0 *class_14622dde0::vf1()
{
    struct class_14622dde0 *v1;
    uint32_t v2, v6, v7, v8, v12, v13;
    uint64_t v3, v9;
    struct s_145a442b0_33 *v4;
    struct s_145a443e0_3 *v5;
    struct s_145a443e0_1 *v10;
    struct s_145a442b0_32 *v11;

    v1 = (struct class_14622dde0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0x114_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (struct s_145a443e0_3 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
        }
    } else {
        v5 = NULL;
    }
    v8 = this->f0x110_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            v10 = (struct s_145a443e0_1 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0);
        }
    }
    ((struct class_14622dde0 *)(v1))->ctor(v10, ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 288)), v5, ((uint64_t)(((char *)((void *)this)) + 160)));
    return v1;
}

struct class_14622dde0 *class_14622dde0::ctor(struct s_14003d350_38 *a2, struct s_1404e9720_34 *a3, struct s_14003d350_38 *a4, uint64_t a5)
{
    void *v1;
    v256_t v2, v3, v4;
    uint32_t v5, v8, v11, v12;
    uint8_t v6, v9;
    struct s_145a443e0_32 *v7;
    struct s_145a443e0_33 *v10;

    v1 = (void *)a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_14622dde0_vtbl *)((void *)&g_1462beac0));
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(((char *)(v1)) + 32);
    v4 = *(v256_u *)(((char *)(v1)) + 80);
    *(v256_u *)(((char *)((void *)this)) + 224) = *(v256_u *)(((char *)(v1)) + 64);
    *(v256_u *)(((char *)((void *)this)) + 160) = v2;
    *(v256_u *)(((char *)((void *)this)) + 192) = v3;
    *(v256_u *)(((char *)((void *)this)) + 240) = v4;
    this->f0x10_32 = 291;
    this->vt = ((struct class_14622dde0_vtbl *)((void *)&g_14622dde0));
    this->f0x110_32 = 0x1ffff;
    if (a2 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = a2->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    this->f0x110_32 = v5;
    this->f0x114_32 = 0x1ffff;
    if (a4 != NULL) {
        v9 = a4->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v12 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    } else {
        v12 = 0x1ffff;
    }
    this->f0x114_32 = v12;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 288)), a3);
    return this;
}
