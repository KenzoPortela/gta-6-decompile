#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14599ad30.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1404e8620.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1410bfb00.h"
#include "unsorted/1426f7820.h"
#include "unsorted/145072400.h"
#include "unsorted/1453ffbd0.h"

struct class_14622e250 *class_14622e250::vf1()
{
    struct class_14622e250 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_14599ad30_32 *v4;
    struct s_14599ade0_1 *v7;

    v1 = (struct class_14622e250 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0x100_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v7 = (struct s_14599ade0_1 *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            ((struct class_14622e250 *)(v1))->ctor(v7, ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 272)), ((char *)((void *)this)) + 160);
            return v1;
        }
    }
    v7 = NULL;
    ((struct class_14622e250 *)(v1))->ctor(v7, ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 272)), ((char *)((void *)this)) + 160);
    return v1;
}

struct class_14622e250 *class_14622e250::ctor(struct s_14003d350_38 *a2, struct s_1404e9720_34 *a3, void *a4)
{
    v256_t v1, v2;
    uint32_t v3, v6;
    uint8_t v4;
    struct s_14599ade0_32 *v5;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_14622e250_vtbl *)((void *)&g_1462bef30));
    v1 = *(v256_u *)(((char *)(a4)) + 32);
    v2 = *(v256_u *)(((char *)(a4)) + 64);
    *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)a4;
    *(v256_u *)(((char *)((void *)this)) + 192) = v1;
    *(v256_u *)(((char *)((void *)this)) + 224) = v2;
    this->f0x10_32 = 446;
    this->vt = ((struct class_14622e250_vtbl *)((void *)&g_14622e250));
    this->f0x100_32 = 0x1ffff;
    if (a2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = a2->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    this->f0x100_32 = v3;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 272)), a3);
    return this;
}
