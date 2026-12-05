#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458f6c10.h"
#include "unsorted/142c28800.h"
#include "unsorted/144d9a260.h"

void sub_1458f6c10(void)
{
    struct class_146347050 *v1;

    v1 = (struct class_146347050 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_146347050 *)(v1))->ctor();
    }
    return;
}

struct class_146347050 *class_146347050::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146347050_vtbl *)((void *)&g_146347050));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 44) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 52) = 0xbf80000000000000;
    this->f0x60_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    return this;
}
