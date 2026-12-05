#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144610e40.h"
#include "unsorted/144d9a260.h"

void sub_144610e40(void)
{
    struct class_146642ba0 *v1;

    v1 = (struct class_146642ba0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146642ba0 *)(v1))->ctor();
    }
    return;
}

void sub_144610e70(uint64_t a1, struct class_146642ba0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146642ba0 *)(a2))->ctor(); return;
}

struct class_146642ba0 *class_146642ba0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146642ba0_vtbl *)((void *)&g_146642ba0));
    this->f0x10_32 = 0;
    return this;
}
