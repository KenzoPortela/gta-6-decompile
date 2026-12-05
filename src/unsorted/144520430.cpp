#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144520430.h"
#include "unsorted/141e6a030.h"
#include "unsorted/14451dc10.h"
#include "unsorted/1458073c0.h"

struct class_146626100 *class_146626100::ctor(uint64_t a2)
{
    ((struct class_146625f70 *)((struct class_146625f70 *)this))->ctor();
    this->vt = ((struct class_146626100_vtbl *)((void *)&g_146626100));
    this->f0x18_64 = a2;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0xffffffff;
    return this;
}
