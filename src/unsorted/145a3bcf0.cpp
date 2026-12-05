#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a3bcf0.h"
#include "unsorted/1404719e0.h"
#include "unsorted/141897770.h"
#include "unsorted/141cc1750.h"
#include "unsorted/14579dba0.h"

void sub_145a3bcf0(uint64_t a1, struct class_1466470e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466470e0 *)(a2))->ctor(); return;
}

struct class_1466470e0 *class_1466470e0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_1466470e0_vtbl *)((void *)&g_1466470e0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
