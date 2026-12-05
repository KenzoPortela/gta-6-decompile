#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a2a580.h"
#include "unsorted/144d9a260.h"

void sub_141a2a580(void)
{
    struct class_1465cb4e0 *v1;

    v1 = (struct class_1465cb4e0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465cb4e0 *)(v1))->ctor();
    }
    return;
}

struct class_1465cb4e0 *class_1465cb4e0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cb4e0_vtbl *)((void *)&g_1465cb4e0));
    this->f0x10_64 = 0x40c000003f800000;
    this->f0x18_8 = 1;
    return this;
}
