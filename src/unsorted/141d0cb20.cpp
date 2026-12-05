#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d0cb20.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"

struct class_14655c480 *class_14655c480::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c480_vtbl *)((void *)&g_14655c480));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_16 = 0;
    this->f0x64_32 = 0x1d632ba1;
    return this;
}
