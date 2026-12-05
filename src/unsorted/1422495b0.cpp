#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422495b0.h"
#include "unsorted/144d9a260.h"

void sub_1422495b0(void)
{
    struct class_146197200 *v1;

    v1 = (struct class_146197200 *)sub_144d9c160(8);
    if (v1 != NULL) {
        ((struct class_146197200 *)(v1))->ctor();
    }
    return;
}

void sub_1422495e0(uint64_t a1, struct class_146197200 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146197200 *)(a2))->ctor(); return;
}

struct class_146197200 *class_146197200::ctor()
{
    this->vt = ((struct class_146197200_vtbl *)((void *)&g_146197200));
    return this;
}
