#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a01780.h"
#include "unsorted/1432c6aa0.h"
#include "unsorted/1432c6b30.h"
#include "unsorted/145894b30.h"

void sub_145a01780(uint64_t a1, struct class_1463e4fc0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e4fc0 *)(a2))->ctor(); return;
}

struct class_1463e4fc0 *class_1463e4fc0::ctor()
{
    ((struct class_1463e4f60 *)((struct class_1463e4f60 *)this))->ctor();
    this->vt = ((struct class_1463e4fc0_vtbl *)((void *)&g_1463e4fc0));
    this->f0x28_16 = 0;
    return this;
}
