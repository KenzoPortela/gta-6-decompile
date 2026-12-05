#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418840b0.h"
#include "unsorted/1406983f0.h"
#include "unsorted/140e06e90.h"
#include "unsorted/1413f9ff0.h"
#include "unsorted/1416a7280.h"
#include "unsorted/141830da0.h"
#include "unsorted/141884120.h"

struct class_14637e0e0 *class_14637e0e0::ctor()
{
    ((struct class_14637d140 *)((struct class_14637d140 *)this))->ctor();
    ((struct class_14637ffa0 *)((struct class_14637ffa0 *)((uint64_t)this + 112)))->ctor();
    this->vt = ((struct class_14637e0e0_vtbl *)((void *)&g_14637e0e0));
    this->f0xe0_64 = 8;
    this->f0x228_64 = 0xfffcffff00000000;
    this->f0x230_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 568) = 0;
    this->f0x248_32 = 0xffff0000;
    this->f0x24c_8 = this->f0x24c_8 & 0xf0;
    return this;
}
