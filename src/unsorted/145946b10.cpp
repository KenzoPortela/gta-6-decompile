#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145946b10.h"
#include "unsorted/140066af0.h"

void sub_145946b10(uint64_t a1, struct class_146480780 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146480780 *)(a2))->ctor(); return;
}

struct class_146480780 *class_146480780::ctor()
{
    this->vt = ((struct class_146480780_vtbl *)((void *)&g_146480780));
    this->f0x8_64 = 0;
    return this;
}
