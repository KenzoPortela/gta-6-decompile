#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442f6810.h"
#include "unsorted/1442f67b0.h"
#include "unsorted/144f97130.h"

void class_1465d5700::vf3()
{
    struct class_1465ca5e0 *v1;

    v1 = (struct class_1465ca5e0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1465ca5e0 *)(v1))->ctor(this);
    }
    return;
}

struct class_1465ca5e0 *class_1465ca5e0::ctor(struct class_1465d5700 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = 0;
    this->vt = ((struct class_1465ca5e0_vtbl *)((void *)&g_1465ca5e0));
    return this;
}
