#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc9ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14084df40.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/145b7f250.h"

struct class_146252920 *class_146252920::ctor_2(uint8_t a2, struct s_14003d350_38 *a3)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_145cc9ca0_32 *v3;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0x10_32 = 490;
    this->vt = ((struct class_146252920_vtbl *)((void *)&g_146252920));
    this->f0xb8_32 = 0x1ffff;
    if (a3 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a3->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    this->f0xb8_32 = v1;
    this->f0xbc_8 = a2;
    return this;
}
