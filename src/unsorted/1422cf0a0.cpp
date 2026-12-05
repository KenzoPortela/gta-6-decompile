#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422cf0a0.h"
#include "unsorted/144d9a260.h"

void sub_1422cf0a0(void)
{
    struct class_14619cb40 *v1;

    v1 = (struct class_14619cb40 *)sub_144d9c160(8);
    if (v1 != NULL) {
        ((struct class_14619cb40 *)(v1))->ctor();
    }
    return;
}

void sub_1422cf0d0(uint64_t a1, struct class_14619cb40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14619cb40 *)(a2))->ctor(); return;
}

struct class_14619cb40 *class_14619cb40::ctor()
{
    this->vt = ((struct class_14619cb40_vtbl *)((void *)&g_14619cb40));
    return this;
}
