#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc9590.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140049600.h"
#include "unsorted/141079700.h"
#include "unsorted/142532380.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/145bc85c0.h"

struct class_1462414b0 *class_1462414b0::ctor_2(void *a2, struct s_140007b80_0 *a3)
{
    uint32_t v1, v3;
    struct s_145cc9590_32 *v2;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0x10_32 = 379;
    this->vt = ((struct class_1462414b0_vtbl *)((void *)&g_1462414b0));
    this->f0xc0_32 = 0x1ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xc0_32 = v1;
    sub_141079700(((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 176)), a3->f0x0_64, a3->f0x8_64);
    return this;
}
