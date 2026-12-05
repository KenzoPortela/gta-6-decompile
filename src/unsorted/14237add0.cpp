#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14237add0.h"
#include "unsorted/1413e2280.h"
#include "unsorted/1413e22d0.h"
#include "unsorted/144d9a260.h"

void sub_14237add0(void)
{
    struct class_1461ca0f0 *v1;

    v1 = (struct class_1461ca0f0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1461ca0f0 *)(v1))->ctor();
    }
    return;
}

void sub_14237ae00(uint64_t a1, struct class_1461ca0f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ca0f0 *)(a2))->ctor(); return;
}

struct class_1461ca0f0 *class_1461ca0f0::ctor()
{
    ((struct class_1461aef30 *)((struct class_1461aef30 *)this))->ctor();
    this->vt = ((struct class_1461ca0f0_vtbl *)((void *)&g_1461ca0f0));
    return this;
}
