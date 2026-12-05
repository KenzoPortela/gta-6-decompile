#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a2a660.h"
#include "unsorted/144619ca0.h"
#include "unsorted/14595faf0.h"

void sub_145a2a660(uint64_t a1, struct class_1466404f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466404f0 *)(a2))->ctor(); return;
}

struct class_1466404f0 *class_1466404f0::ctor()
{
    ((struct class_1466404e0 *)((struct class_1466404e0 *)this))->ctor();
    this->vt = ((struct class_1466404f0_vtbl *)((void *)&g_1466404f0));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    return this;
}
