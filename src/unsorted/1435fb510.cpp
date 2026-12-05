#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435fb510.h"
#include "unsorted/144d9a260.h"

void sub_1435fb510(void)
{
    struct class_146472a40 *v1;

    v1 = (struct class_146472a40 *)sub_144d9c160(8);
    if (v1 != NULL) {
        ((struct class_146472a40 *)(v1))->ctor();
    }
    return;
}

void sub_1435fb540(uint64_t a1, struct class_146472a40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146472a40 *)(a2))->ctor(); return;
}

struct class_146472a40 *class_146472a40::ctor()
{
    this->vt = ((struct class_146472a40_vtbl *)((void *)&g_146472a40));
    return this;
}
