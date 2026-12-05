#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d40070.h"
#include "unsorted/141b8fa10.h"
#include "unsorted/145858300.h"

struct class_146647160 *class_146647160::ctor()
{
    v256_t v1;

    ((struct class_146647100 *)((struct class_146647100 *)this))->ctor();
    v1 = *(v256_t *)&g_14617e900;
    this->vt = ((struct class_146647160_vtbl *)((void *)&g_146647160));
    *(v256_u *)(((char *)((void *)this)) + 340) = v1;
    this->f0x174_64 = 0xbf000000bf800000;
    this->f0x17c_8 = 0;
    this->f0x150_32 = 0xa54d1d66;
    return this;
}
