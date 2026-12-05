#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ea6c0.h"
#include "unsorted/141975a60.h"
#include "unsorted/141975ab0.h"
#include "unsorted/144d9a260.h"

void sub_1422ea6c0(void)
{
    struct class_1461ae670 *v1;

    v1 = (struct class_1461ae670 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1461ae670 *)(v1))->ctor();
    }
    return;
}

void sub_1422ea6f0(uint64_t a1, struct class_1461ae670 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ae670 *)(a2))->ctor(); return;
}

struct class_1461ae670 *class_1461ae670::ctor()
{
    ((struct class_1461ae6b0 *)((struct class_1461ae6b0 *)this))->ctor();
    this->vt = ((struct class_1461ae670_vtbl *)((void *)&g_1461ae670));
    return this;
}
