#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145852040.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/1448d3ed0.h"

struct class_14668cbd0 *class_14668cbd0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = (void *)&g_14668cbd0;
    this->f0x38_64 = 0x100000000;
    this->f0x40_32 = 0;
    *(uint128_t *)((void *)this + 80) = 0;
    this->f0x60_8 = 0;
    return this;
}
