#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456b38a0.h"
#include "unsorted/140358c00.h"
#include "unsorted/144d9a260.h"

struct class_1465fa9f0 *class_1465fa9f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465fa9f0::dtor()
{
    this->vt = ((struct class_1465fa9f0_vtbl *)((void *)&g_1465fa9f0));
    this->f0x2d0_32 = 0x1ffff;
    ((struct class_1465fa850 *)((struct class_1465fa850 *)this))->dtor(); return;
}
