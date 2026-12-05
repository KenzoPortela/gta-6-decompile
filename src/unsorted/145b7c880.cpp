#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b7c880.h"
#include "unsorted/141ba1440.h"
#include "unsorted/14571d500.h"

struct class_1465b5218 *class_1465b5218::ctor(uint64_t a2)
{
    this->vt = ((struct class_1465b5218_vtbl *)((void *)&g_1465b5218));
    this->f0x8_32 = 0;
    this->f0x10_64 = a2;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 36) = 0;
    this->f0x34_32 = 0;
    this->f0x38_16 = 0;
    return this;
}
