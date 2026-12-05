#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d4d5c0.h"
#include "unsorted/143675400.h"

struct class_146485650 *class_146485650::ctor()
{
    this->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146485650_vtbl *)((void *)&g_146485650));
    ((struct class_146485630 *)((struct class_146485630 *)((uint64_t)this + 32)))->ctor();
    return this;
}
