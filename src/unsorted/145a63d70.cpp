#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a63d70.h"
#include "unsorted/1404719e0.h"
#include "unsorted/140ed8fb0.h"
#include "unsorted/141897770.h"
#include "unsorted/14579de70.h"

void sub_145a63d70(uint64_t a1, struct class_146646ec0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646ec0 *)(a2))->ctor(); return;
}

struct class_146646ec0 *class_146646ec0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646ec0_vtbl *)((void *)&g_146646ec0));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x24_16 = 1;
    return this;
}
