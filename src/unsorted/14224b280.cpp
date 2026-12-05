#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14224b280.h"
#include "unsorted/144d9a260.h"

void sub_14224b280(void)
{
    struct class_146196bd0 *v1;

    v1 = (struct class_146196bd0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146196bd0 *)(v1))->ctor();
    }
    return;
}

void sub_14224b2b0(uint64_t a1, struct class_146196bd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146196bd0 *)(a2))->ctor(); return;
}

void sub_14224b2c0(uint64_t a1, void *a2)
{
    VCALL(a2, 5)(a2, 0); return;
}

struct class_146196bd0 *class_146196bd0::ctor()
{
    this->vt = ((struct class_146196bd0_vtbl *)((void *)&g_146196bd0));
    this->f0x8_64 = 0;
    return this;
}
