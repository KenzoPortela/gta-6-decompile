#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14599c740.h"
#include "unsorted/1431c46e0.h"
#include "unsorted/14579ace0.h"

void sub_14599c740(uint64_t a1, struct class_1463d57d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d57d0 *)(a2))->ctor(); return;
}

struct class_1463d57d0 *class_1463d57d0::ctor()
{
    this->vt = ((struct class_1463d57d0_vtbl *)((void *)&g_1463d57d0));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return this;
}
