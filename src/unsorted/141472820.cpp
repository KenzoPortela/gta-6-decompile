#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141472820.h"
#include "unsorted/140005420.h"
#include "unsorted/14026ae90.h"
#include "unsorted/14042a850.h"
#include "unsorted/14042a930.h"
#include "unsorted/14042a940.h"
#include "unsorted/140c39770.h"

struct class_1466845e0 *sub_141472820(uint64_t a1, void *a2)
{
    struct class_1466845e0 *v1;

    v1 = *(ptr_u *)a2;
    ((struct class_1466845e0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 288;
    sub_14042a930(v1, a2);
    return v1;
}

struct class_1466845e0 *class_1466845e0::ctor(uint64_t a2)
{
    this->f0x8_64 = a2;
    this->f0x10_8 = this->f0x10_8 & 0xfc;
    this->vt = (void *)&g_146687200;
    *(v256_u *)((void *)this + 24) = v256(0, 0, 0, 0);
    this->f0x38_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = (uint64_t)&g_146300e48;
    *(v256_u *)((void *)this + 88) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)this + 120) = v256(0, 0, 0, 0);
    this->f0x98_64 = 0;
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)this + 160)))->ctor();
    *(uint128_u *)((void *)this + 240) = 0;
    this->f0x100_8 = 0;
    this->f0x101_8 = this->f0x101_8 & 0xc0;
    this->f0x104_32 = 0;
    sub_14042a950(this);
    this->vt = (void *)&g_1466845e0;
    *(uint64_u *)((void *)this + 264) = 0xffffff00ffffff;
    *(uint64_u *)((void *)this + 272) = 0xffffff00000000;
    this->f0x118_32 = 0;
    return this;
}
