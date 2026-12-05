#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145852040.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/1448d3ed0.h"

struct class_14668cbd0 *class_14668cbd0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668cbd0_vtbl *)((void *)&g_14668cbd0));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0x100000000;
    this->f0x40_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_8 = 0;
    return this;
}
