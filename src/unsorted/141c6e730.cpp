#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c6e730.h"
#include "unsorted/14366d600.h"

struct class_1464854c0 *class_1464854c0::ctor()
{
    this->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1464854c0_vtbl *)((void *)&g_1464854c0));
    ((struct class_1464854a0 *)((struct class_1464854a0 *)((uint64_t)this + 32)))->ctor();
    return this;
}
