#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e71520.h"
#include "unsorted/14010e720.h"
#include "unsorted/140112f90.h"
#include "unsorted/140299f30.h"
#include "unsorted/14060a1e0.h"
#include "unsorted/1453f5cd0.h"

struct class_14667b160 *class_14667b160::ctor_2()
{
    void *v1;

    ((struct class_14667b510 *)((struct class_14667b510 *)this))->ctor();
    v1 = (void *)this + 304;
    this->vt = (void *)&g_14667b160;
    sub_1453f5cd0(v1);
    this->f0x148_64 = 0;
    this->f0x13e_64 = 0;
    this->f0x10_8 = 5;
    *(uint128_t *)v1 = 0;
    this->f0x2c_32 = 0x3ba3d70a;
    return this;
}
