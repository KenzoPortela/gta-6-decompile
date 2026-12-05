#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144031e60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457f7150.h"

void sub_144031e60(void)
{
    struct class_14658e930 *v1;

    v1 = (struct class_14658e930 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14658e930 *)(v1))->ctor();
    }
    return;
}

void sub_144031e90(uint64_t a1, struct class_14658e930 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14658e930 *)(a2))->ctor(); return;
}

struct class_14658e930 *class_14658e930::ctor()
{
    ((struct class_14658ea00 *)((struct class_14658ea00 *)this))->ctor();
    this->vt = ((struct class_14658e930_vtbl *)((void *)&g_14658e930));
    this->f0x28_8 = 1;
    return this;
}
