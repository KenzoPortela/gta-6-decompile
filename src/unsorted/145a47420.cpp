#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a47420.h"
#include "unsorted/1404719e0.h"
#include "unsorted/141897770.h"
#include "unsorted/141c3c670.h"
#include "unsorted/14579d570.h"

void sub_145a47420(uint64_t a1, struct class_146647d80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647d80 *)(a2))->ctor(); return;
}

struct class_146647d80 *class_146647d80::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647d80_vtbl *)((void *)&g_146647d80));
    this->f0x10_32 = 0;
    this->f0x14_64 = 0;
    this->f0x20_64 = 0;
    return this;
}
