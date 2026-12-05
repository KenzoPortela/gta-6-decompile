#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459e0970.h"
#include "unsorted/1431ba4f0.h"

void sub_1459e0970(uint64_t a1, struct class_1463d7080 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d7080 *)(a2))->ctor(); return;
}

struct class_1463d7080 *class_1463d7080::ctor()
{
    this->vt = ((struct class_1463d7080_vtbl *)((void *)&g_1463d7080));
    this->f0x8_32 = 0;
    this->f0xc_64 = 0xbf800000bf800000;
    return this;
}
