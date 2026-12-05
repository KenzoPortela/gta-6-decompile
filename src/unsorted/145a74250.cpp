#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a74250.h"
#include "unsorted/1416ac720.h"
#include "unsorted/141b67c10.h"
#include "unsorted/144cb1aa0.h"
#include "unsorted/14579e940.h"

void sub_145a74250(uint64_t a1, struct class_14671e770 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671e770 *)(a2))->ctor(); return;
}

struct class_14671e770 *class_14671e770::ctor()
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->ctor();
    this->vt = ((struct class_14671e770_vtbl *)((void *)&g_14671e770));
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x7fffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x80000001;
    this->f0x48_64 = 0;
    this->f0x50_8 = 0;
    return this;
}
