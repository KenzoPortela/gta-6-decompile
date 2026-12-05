#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a2a0e0.h"
#include "unsorted/142ad7c80.h"
#include "unsorted/1457a9730.h"

void sub_145a2a0e0(uint64_t a1, struct class_146325500 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146325500 *)(a2))->ctor(); return;
}

struct class_146325500 *class_146325500::ctor()
{
    this->vt = ((struct class_146325500_vtbl *)((void *)&g_146325500));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0x6400000001;
    return this;
}
