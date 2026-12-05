#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14593bd70.h"
#include "unsorted/1437884d0.h"

void sub_14593bd70(uint64_t a1, struct class_146509860 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146509860 *)(a2))->ctor(); return;
}

struct class_146509860 *class_146509860::ctor()
{
    this->vt = ((struct class_146509860_vtbl *)((void *)&g_146509860));
    this->f0x8_32 = 0;
    return this;
}
