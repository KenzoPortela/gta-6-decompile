#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458dc1a0.h"
#include "unsorted/1406ec5f0.h"
#include "unsorted/141b1f270.h"
#include "unsorted/1458dc1e0.h"

void sub_1458dc1a0(uint64_t a1, struct class_1466469c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466469c0 *)(a2))->ctor(); return;
}

struct class_1466469c0 *class_1466469c0::ctor()
{
    ((struct class_1466469a0 *)((struct class_1466469a0 *)this))->ctor();
    this->vt = ((struct class_1466469c0_vtbl *)((void *)&g_1466469c0));
    this->f0x70_32 = 0x3f800000;
    return this;
}
