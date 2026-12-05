#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144691bc0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14040c660.h"
#include "unsorted/1405b6930.h"
#include "unsorted/1408e1950.h"
#include "unsorted/141416270.h"
#include "unsorted/141a30a10.h"
#include "unsorted/145071840.h"
#include "unsorted/145118560.h"
#include "unsorted/145155df0.h"

struct class_14665a9a0 *class_14665a9a0::ctor_4()
{
    void *v1;
    uint32_t v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14665a9a0_vtbl *)((void *)&g_14665a9a0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 328) = 0;
    this->f0x158_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    this->f0x170_32 = 0;
    this->f0x188_64 = 0x3f00000000000000;
    *(uint128_u *)(((char *)((void *)this)) + 376) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 409) = 0;
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)((uint64_t)this + 432)))->ctor();
    v1 = ((char *)((void *)this)) + 1392;
    *(uint128_t *)(((char *)((void *)this)) + 1376) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    this->f0x5c8_64 = 0;
    this->f0x5d0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1456) = 0;
    this->f0x5c0_32 = 0;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 1496));
    this->f0x668_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 1648) = 0;
    this->f0x680_64 = 0;
    this->f0x688_64 = 0x1ffffffff;
    this->f0x690_32 = 0;
    this->f0x694_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1688) = 0;
    this->f0x6a8_64 = 0;
    this->f0x6b0_32 = 0xffffffff;
    this->f0x6d0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1760) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x157;
    if (*(int8_t *)&g_14a95503a >= 0) {
        *(uint64_u *)&g_14a955038 = *(uint64_u *)&g_14a955038 | 0x800000;
    }
    if (*(int8_t *)&g_14a9550ba >= 0) {
        *(uint64_u *)&g_14a9550b8 = *(uint64_u *)&g_14a9550b8 | 0x800000;
    }
    sub_141a30e70(((struct class_1463fa7c0 *)(this)));
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    v2 = this->f0x128_32;
    if ((int8_t)v2 >= 0) {
        this->f0x128_32 = v2 | 0x80;
    }
    return this;
}
