#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a8b670.h"
#include "unsorted/1404719e0.h"
#include "unsorted/141897770.h"
#include "unsorted/141cf76e0.h"
#include "unsorted/14579dcf0.h"

void sub_145a8b670(uint64_t a1, struct class_146646ff0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646ff0 *)(a2))->ctor(); return;
}

struct class_146646ff0 *class_146646ff0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646ff0_vtbl *)((void *)&g_146646ff0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    this->f0x2c_32 = 0x3f800000;
    return this;
}
