#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428828a0.h"
#include "unsorted/144d9a260.h"

void sub_1428828a0(void)
{
    struct class_1462fafd0 *v1;

    v1 = (struct class_1462fafd0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1462fafd0 *)(v1))->ctor();
    }
    return;
}

void sub_1428828d0(uint64_t a1, struct class_1462fafd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fafd0 *)(a2))->ctor(); return;
}

struct class_1462fafd0 *class_1462fafd0::ctor()
{
    this->vt = ((struct class_1462fafd0_vtbl *)((void *)&g_1462fafd0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_8 = 0;
    return this;
}
