#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a63d20.h"
#include "unsorted/1404719e0.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/141897770.h"
#include "unsorted/1457a9730.h"

void sub_145a63d20(uint64_t a1, struct class_146647010 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647010 *)(a2))->ctor(); return;
}

struct class_146647010 *class_146647010::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647010_vtbl *)((void *)&g_146647010));
    this->f0x30_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 25) = 0;
    return this;
}
