#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a55a10.h"
#include "unsorted/1408ab0e0.h"
#include "unsorted/1431c50e0.h"
#include "unsorted/1452be290.h"

void sub_145a55a10(uint64_t a1, struct class_1463d54a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d54a0 *)(a2))->ctor(); return;
}

struct class_1463d54a0 *class_1463d54a0::ctor()
{
    ((struct class_1463d52f0 *)((struct class_1463d52f0 *)this))->ctor();
    this->vt = ((struct class_1463d54a0_vtbl *)((void *)&g_1463d54a0));
    this->f0x18_64 = 0x200000000;
    this->f0x20_16 = 0;
    return this;
}
