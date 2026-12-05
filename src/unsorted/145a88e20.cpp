#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a88e20.h"
#include "unsorted/144f97130.h"
#include "unsorted/145a00a60.h"

void sub_145a88e20(uint64_t a1, uint64_t a2)
{
    struct class_146393830 *v1;

    v1 = (struct class_146393830 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1463938a0 *)((struct class_1463938a0 *)v1))->ctor(a2);
        v1->vt = ((struct class_146393830_vtbl *)((void *)&g_146393830));
    }
    return;
}

struct class_1463938a0 *class_1463938a0::ctor(uint64_t a2)
{
    this->vt = ((struct class_1463938a0_vtbl *)((void *)&g_1463938a0));
    this->f0x8_64 = a2;
    return this;
}
