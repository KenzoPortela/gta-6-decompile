#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435fb1f0.h"
#include "unsorted/144d9a260.h"

void sub_1435fb1f0(void)
{
    struct class_146472ae0 *v1;

    v1 = (struct class_146472ae0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146472ae0 *)(v1))->ctor();
    }
    return;
}

void sub_1435fb220(uint64_t a1, struct class_146472ae0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146472ae0 *)(a2))->ctor(); return;
}

struct class_146472ae0 *class_146472ae0::ctor()
{
    this->vt = ((struct class_146472ae0_vtbl *)((void *)&g_146472ae0));
    return this;
}
