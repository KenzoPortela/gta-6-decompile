#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c855e0.h"
#include "unsorted/1419b7280.h"
#include "unsorted/1419b72b0.h"
#include "unsorted/144f97130.h"

void sub_144c855e0(uint64_t a1)
{
    ((struct class_146700b90 *)((struct class_146700b90 *)sub_144f97130(160)))->ctor(a1); return;
}

struct class_146700b90 *sub_144c85610(uint64_t a1, void *a2)
{
    struct class_146700b90 *v1;

    v1 = ((struct class_146700b90 *)(*(ptr_u *)a2));
    ((struct class_146700b90 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}

struct class_146700b90 *class_146700b90::ctor(uint64_t a2)
{
    ((struct class_146705380 *)((struct class_146705380 *)this))->ctor(a2);
    this->vt = ((struct class_146700b90_vtbl *)((void *)&g_146700b90));
    return this;
}
