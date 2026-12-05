#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a47770.h"
#include "unsorted/1416ac720.h"
#include "unsorted/141b67c10.h"
#include "unsorted/144cb1960.h"
#include "unsorted/14579e940.h"

void sub_145a47770(uint64_t a1, struct class_14671e7d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671e7d0 *)(a2))->ctor(); return;
}

struct class_14671e7d0 *class_14671e7d0::ctor()
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->ctor();
    this->vt = ((struct class_14671e7d0_vtbl *)((void *)&g_14671e7d0));
    this->f0x38_64 = 0xffffffff;
    this->f0x40_64 = 0;
    return this;
}
