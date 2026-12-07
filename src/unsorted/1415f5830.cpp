#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415f5830.h"
#include "unsorted/140a5d900.h"
#include "unsorted/1412d13f0.h"
#include "unsorted/1412fce20.h"
#include "unsorted/1415af7c0.h"
#include "unsorted/144f97130.h"

struct class_1463cf3a0 *class_146693140__vf1(uint64_t a1, uint64_t a2, uint32_t a3)
{
    struct class_1463cf3a0 *v1;

    v1 = (struct class_1463cf3a0 *)sub_144f97130(128);
    if (v1 != NULL) {
        ((struct class_1463cf3a0 *)(v1))->ctor(a2, a3);
    }
    return v1;
}

struct class_1463cf3a0 *class_1463cf3a0::ctor(uint64_t a2, uint32_t a3)
{
    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463cf3a0_vtbl *)((void *)&g_1463cf3a0));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0x20001ffff;
    this->f0x44_16 = 0;
    this->f0x40_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x7f8000007f800000;
    this->f0x60_32 = 0;
    this->f0x64_16 = 256;
    this->f0x68_64 = 0xffffffff;
    this->f0x70_32 = 0xffffffff;
    return this;
}
