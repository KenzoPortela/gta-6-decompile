#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a47560.h"
#include "unsorted/1404719e0.h"
#include "unsorted/141897770.h"
#include "unsorted/141b8b340.h"

void sub_145a47560(uint64_t a1, struct class_1466466a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466466a0 *)(a2))->ctor(); return;
}

struct class_1466466a0 *class_1466466a0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_1466466a0_vtbl *)((void *)&g_1466466a0));
    this->f0x10_64 = 0x3f0000003f99999a;
    this->f0x18_8 = 1;
    return this;
}
