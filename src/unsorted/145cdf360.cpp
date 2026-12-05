#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cdf360.h"
#include "unsorted/14043ffa0.h"
#include "unsorted/140609df0.h"
#include "unsorted/1419c24c0.h"

struct class_14630ebb0 *class_14630ebb0::ctor()
{
    this->f0x8_64 = 0xffffffffffffffff;
    this->f0x10_32 = 0;
    this->vt = ((struct class_14630ebb0_vtbl *)((void *)&g_14630ebb0));
    this->f0x18_64 = 0xbf800000bf800000;
    ((struct class_146568950 *)((struct class_146568950 *)((uint64_t)this + 32)))->ctor();
    ((struct class_146568950 *)((struct class_146568950 *)((uint64_t)this + 120)))->ctor();
    return this;
}
