#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a3e680.h"
#include "unsorted/1404719e0.h"
#include "unsorted/141897770.h"
#include "unsorted/141cd6930.h"
#include "unsorted/14579d600.h"

void sub_145a3e680(uint64_t a1, struct class_146647cf0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647cf0 *)(a2))->ctor(); return;
}

struct class_146647cf0 *class_146647cf0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647cf0_vtbl *)((void *)&g_146647cf0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 2;
    return this;
}
