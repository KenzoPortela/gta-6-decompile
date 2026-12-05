#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a6b200.h"
#include "unsorted/1404719e0.h"
#include "unsorted/140bcfdd0.h"
#include "unsorted/141897770.h"
#include "unsorted/1457a9730.h"

void sub_145a6b200(uint64_t a1, struct class_1466478d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466478d0 *)(a2))->ctor(); return;
}

struct class_1466478d0 *class_1466478d0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_1466478d0_vtbl *)((void *)&g_1466478d0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    return this;
}
