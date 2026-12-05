#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a3b850.h"
#include "unsorted/1408ab0e0.h"
#include "unsorted/1431c5550.h"
#include "unsorted/1452be290.h"

void sub_145a3b850(uint64_t a1, struct class_1463d5320 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d5320 *)(a2))->ctor(); return;
}

struct class_1463d5320 *class_1463d5320::ctor()
{
    ((struct class_1463d52f0 *)((struct class_1463d52f0 *)this))->ctor();
    this->f0x18_64 = 0;
    this->vt = ((struct class_1463d5320_vtbl *)((void *)&g_1463d5320));
    this->f0x20_32 = 0;
    return this;
}
