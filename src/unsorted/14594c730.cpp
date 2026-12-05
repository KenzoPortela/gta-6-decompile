#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14594c730.h"
#include "unsorted/140001000.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"
#include "unsorted/1410c8f20.h"
#include "unsorted/141a97720.h"
#include "unsorted/142705ba0.h"
#include "unsorted/1453ffbd0.h"

struct class_146248880 *class_146248880::ctor(struct s_14003aff0_32 *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v4, v6;
    struct s_14594c730_32 *v2;
    struct s_14594c730_33 *v5;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146248880_vtbl *)((void *)&g_1462d3c20));
    *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)a2;
    this->f0xc0_32 = a2->f0x20_32;
    this->f0x10_32 = 434;
    this->vt = ((struct class_146248880_vtbl *)((void *)&g_146248880));
    this->f0xc8_32 = 0x1ffff;
    if (a3 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xc8_32 = v1;
    this->f0xcc_32 = 0x1ffff;
    if (a4 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14aa552d8));
        v6 = (uint32_t)(((uint64_t)a4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    this->f0xcc_32 = v4;
    return this;
}
