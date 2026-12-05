#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145928380.h"
#include "unsorted/141635fb0.h"
#include "unsorted/1459283d0.h"

void sub_145928380(uint64_t a1, struct class_1464764a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464764a0 *)(a2))->ctor(); return;
}

struct class_1464764a0 *class_1464764a0::ctor()
{
    ((struct class_146476450 *)((struct class_146476450 *)this))->ctor();
    this->vt = ((struct class_1464764a0_vtbl *)((void *)&g_1464764a0));
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3d4ccccd447a0000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f80000040a00000;
    this->f0x28_64 = 0x3f4ccccd3f800000;
    return this;
}
