#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145afb8a0.h"
#include "unsorted/1404719e0.h"
#include "unsorted/1413db550.h"
#include "unsorted/141897770.h"
#include "unsorted/144269b30.h"
#include "unsorted/1457a7950.h"

void sub_145afb8a0(uint64_t a1, struct class_146646db0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646db0 *)(a2))->ctor(); return;
}

struct class_146646db0 *class_146646db0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646db0_vtbl *)((void *)&g_146646db0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x1b441800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x41200000000001b3;
    this->f0x30_32 = 0;
    this->f0x38_64 = (uint64_t)&g_14671a010;
    this->f0x40_64 = 0;
    this->f0x47_64 = 0;
    this->f0x4f_8 = 1;
    return this;
}
