#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435fb3e0.h"
#include "unsorted/144d9a260.h"

void sub_1435fb3e0(void)
{
    struct class_146472aa0 *v1;

    v1 = (struct class_146472aa0 *)sub_144d9c160(8);
    if (v1 != NULL) {
        ((struct class_146472aa0 *)(v1))->ctor();
    }
    return;
}

void sub_1435fb410(uint64_t a1, struct class_146472aa0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146472aa0 *)(a2))->ctor(); return;
}

struct class_146472aa0 *class_146472aa0::ctor()
{
    this->vt = ((struct class_146472aa0_vtbl *)((void *)&g_146472aa0));
    return this;
}
