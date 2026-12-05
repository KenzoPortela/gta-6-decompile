#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415f5310.h"
#include "unsorted/140005420.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140486630.h"
#include "unsorted/140632ff0.h"
#include "unsorted/1406331b0.h"

struct class_146704030 *sub_1415f5310(uint64_t a1, void *a2)
{
    struct class_146704030 *v1;

    v1 = ((struct class_146704030 *)(*(ptr_u *)a2));
    ((struct class_146704030 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 560;
    sub_1415f5350(((struct class_146705a30 *)(v1)), ((uint64_t)(a2)));
    return v1;
}

void sub_1415f5350(struct class_146705a30 *a1, uint64_t a2)
{
    ((struct class_146705a30 *)(a1))->sub_140632ff0(); return;
}

struct class_146704030 *class_146704030::ctor(uint64_t a2)
{
    ((struct class_146712b10 *)((struct class_146712b10 *)this))->ctor(a2);
    *(uint128_u *)(((char *)((void *)this)) + 344) = 0;
    this->f0x168_64 = 0;
    this->f0x170_64 = (uint64_t)&g_146688308;
    this->f0x178_64 = 0;
    this->f0x180_8 = 0;
    this->f0x188_64 = (uint64_t)&g_146711978;
    this->f0x190_64 = 0;
    this->f0x198_8 = 0;
    this->f0x1a0_64 = (uint64_t)&g_146711978;
    this->f0x1a8_64 = 0;
    this->f0x1b0_8 = 0;
    this->f0x1b8_64 = (uint64_t)&g_146688308;
    this->f0x1c0_64 = 0;
    this->f0x1c8_8 = 0;
    this->vt = ((struct class_146704030_vtbl *)((void *)&g_146704030));
    this->f0x1d0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 472) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 483) = 0;
    this->f0x1f4_64 = 0xbf800000bf800000;
    this->f0x21c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 512) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 522) = 0;
    this->f0x224_32 = 0x501502f9;
    return this;
}
