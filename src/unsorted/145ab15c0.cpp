#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab15c0.h"
#include "unsorted/141483480.h"
#include "unsorted/142cdc7e0.h"

void sub_145ab15c0(uint64_t a1, struct class_14634e9a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634e9a0 *)(a2))->ctor(); return;
}

struct class_14634e9a0 *class_14634e9a0::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634e9a0_vtbl *)((void *)&g_14634e9a0));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0xffffffff;
    this->f0x48_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 52) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 76) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 84) = 0;
    return this;
}
