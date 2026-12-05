#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a55ab0.h"
#include "unsorted/141858e00.h"
#include "unsorted/141d90b00.h"

void sub_145a55ab0(uint64_t a1, struct class_1463e3e50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e3e50 *)(a2))->ctor(); return;
}

struct class_1463e3e50 *class_1463e3e50::ctor()
{
    ((struct class_1463e3d60 *)((struct class_1463e3d60 *)this))->ctor();
    this->vt = ((struct class_1463e3e50_vtbl *)((void *)&g_1463e3e50));
    this->f0x10_32 = 0;
    this->f0x14_64 = 0x3f800000;
    return this;
}
