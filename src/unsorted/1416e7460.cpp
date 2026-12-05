#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416e7460.h"
#include "unsorted/144d9a260.h"

void sub_1416e7460(void)
{
    struct class_1465cbf60 *v1;

    v1 = (struct class_1465cbf60 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465cbf60 *)(v1))->ctor();
    }
    return;
}

struct class_1465cbf60 *class_1465cbf60::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cbf60_vtbl *)((void *)&g_1465cbf60));
    this->f0x10_64 = 0x40c000003f800000;
    this->f0x18_8 = 1;
    return this;
}
