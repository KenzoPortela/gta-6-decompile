#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145acf580.h"
#include "unsorted/1416a4c20.h"
#include "unsorted/141d3d180.h"
#include "unsorted/145873b10.h"
#include "unsorted/145acf620.h"

void sub_145acf580(uint64_t a1, struct class_1466406c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466406c0 *)(a2))->ctor(); return;
}

struct class_1466406c0 *class_1466406c0::ctor()
{
    ((struct class_146640800 *)((struct class_146640800 *)this))->ctor();
    this->vt = ((struct class_1466406c0_vtbl *)((void *)&g_1466406c0));
    sub_145acf620(((struct s_1416a4cf0_0 *)(((char *)((void *)this)) + 64)));
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 188) = 0;
    this->f0xd0_32 = 0xffffffff;
    this->f0xd4_8 = 0;
    this->f0xd8_64 = 0;
    this->f0xde_64 = 0;
    return this;
}
