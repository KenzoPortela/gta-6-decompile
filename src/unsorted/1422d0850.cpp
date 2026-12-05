#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422d0850.h"
#include "unsorted/144d9a260.h"

void sub_1422d0850(void)
{
    struct class_14619c8c0 *v1;

    v1 = (struct class_14619c8c0 *)sub_144d9c160(8);
    if (v1 != NULL) {
        ((struct class_14619c8c0 *)(v1))->ctor();
    }
    return;
}

void sub_1422d0880(uint64_t a1, struct class_14619c8c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14619c8c0 *)(a2))->ctor(); return;
}

struct class_14619c8c0 *class_14619c8c0::ctor()
{
    this->vt = ((struct class_14619c8c0_vtbl *)((void *)&g_14619c8c0));
    return this;
}
