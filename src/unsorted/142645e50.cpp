#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142645e50.h"
#include "unsorted/14085fee0.h"
#include "unsorted/1418f1140.h"
#include "unsorted/141d1c110.h"
#include "unsorted/144d9a260.h"

void sub_142645e50(void)
{
    struct class_14665a330 *v1;

    v1 = (struct class_14665a330 *)sub_144d9c160(248);
    if (v1 != NULL) {
        ((struct class_14665a330 *)(v1))->ctor();
    }
    return;
}

void sub_142645e80(uint64_t a1, struct class_14665a330 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14665a330 *)(a2))->ctor(); return;
}

struct class_14665a330 *class_14665a330::ctor()
{
    this->f0x20_8 = 0;
    this->f0x28_64 = (uint64_t)&g_146659790;
    this->f0x30_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 52) = 0;
    this->f0x44_64 = 0xffffffff00000000;
    this->f0x4c_16 = 0;
    this->f0x50_64 = (uint64_t)&g_146659790;
    this->f0x58_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 92) = 0;
    this->f0x6c_64 = 0xffffffff00000000;
    this->f0x74_16 = 0;
    this->f0x78_64 = (uint64_t)&g_146659790;
    this->f0x80_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 132) = 0;
    this->f0x94_64 = 0xffffffff00000000;
    this->f0x9c_16 = 0;
    this->f0xa0_64 = (uint64_t)&g_146659790;
    this->f0xa8_16 = 0;
    this->f0xbc_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 172) = 0;
    this->f0xc4_16 = 0;
    this->vt = ((struct class_14665a330_vtbl *)((void *)&g_14665a330));
    *(uint128_u *)(((char *)((void *)this)) + 200) = 0;
    this->f0xd8_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 220) = 0;
    this->f0xec_32 = 0;
    this->f0xf0_64 = 0x1ffff;
    return this;
}
