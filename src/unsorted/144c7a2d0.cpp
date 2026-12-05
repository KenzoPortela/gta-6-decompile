#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c7a2d0.h"
#include "unsorted/144f97130.h"

void sub_144c7a2d0(uint64_t a1)
{
    ((struct class_146703110 *)((struct class_146703110 *)sub_144f97130(40)))->ctor(a1); return;
}

struct class_146703110 *sub_144c7a300(uint64_t a1, void *a2)
{
    struct class_146703110 *v1;

    v1 = ((struct class_146703110 *)(*(ptr_u *)a2));
    ((struct class_146703110 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 48;
    return v1;
}

struct class_146703110 *class_146703110::ctor(uint64_t a2)
{
    this->f0x8_64 = a2;
    this->f0x10_8 = this->f0x10_8 & 0xfc;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->vt = ((struct class_146703110_vtbl *)((void *)&g_146703110));
    return this;
}
