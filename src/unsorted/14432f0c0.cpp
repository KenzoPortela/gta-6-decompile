#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14432f0c0.h"
#include "unsorted/144d9a260.h"

void sub_14432f0c0(void)
{
    struct class_1465c4960 *v1;

    v1 = (struct class_1465c4960 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465c4960 *)(v1))->ctor();
    }
    return;
}

void sub_14432f0f0(uint64_t a1, struct class_1465c4960 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c4960 *)(a2))->ctor(); return;
}

struct class_1465c4960 *class_1465c4960::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c4960_vtbl *)((void *)&g_1465c4960));
    this->f0x10_32 = 0;
    this->f0x14_8 = 1;
    this->f0x18_32 = 0x3e800000;
    this->f0x1c_8 = 0;
    return this;
}
