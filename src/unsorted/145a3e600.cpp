#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a3e600.h"
#include "unsorted/1404719e0.h"
#include "unsorted/141897770.h"
#include "unsorted/141cd5480.h"
#include "unsorted/1457a3ca0.h"

void sub_145a3e600(uint64_t a1, struct class_146648140 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146648140 *)(a2))->ctor(); return;
}

struct class_146648140 *class_146648140::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146648140_vtbl *)((void *)&g_146648140));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    return this;
}
