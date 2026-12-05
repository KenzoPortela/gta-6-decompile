#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14599ca70.h"
#include "unsorted/140066af0.h"
#include "unsorted/14579b3c0.h"

void sub_14599ca70(uint64_t a1, struct class_1464776e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464776e0 *)(a2))->ctor(); return;
}

struct class_1464776e0 *class_1464776e0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1464776e0_vtbl *)((void *)&g_1464776e0));
    this->f0x10_64 = 0;
    return this;
}
