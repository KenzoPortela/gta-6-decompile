#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a26560.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14196bbf0.h"

void sub_145a26560(uint64_t a1, struct class_14671a490 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a490 *)(a2))->ctor(); return;
}

struct class_14671a490 *class_14671a490::ctor()
{
    ((struct class_14671a400 *)((struct class_14671a400 *)this))->ctor();
    this->f0x10_32 = 0;
    this->vt = ((struct class_14671a490_vtbl *)((void *)&g_14671a490));
    this->f0x18_8 = 0;
    return this;
}
