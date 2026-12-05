#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b7390.h"
#include "unsorted/14049e130.h"

void sub_1459b7390(uint64_t a1, struct class_146645380 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645380 *)(a2))->ctor(); return;
}

struct class_146645380 *class_146645380::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146645380_vtbl *)((void *)&g_146645380));
    this->f0x10_32 = 0;
    return this;
}
