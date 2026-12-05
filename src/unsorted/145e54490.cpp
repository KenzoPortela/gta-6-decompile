#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e54490.h"
#include "unsorted/141e6a030.h"
#include "unsorted/14451dc10.h"
#include "unsorted/1458073c0.h"
#include "unsorted/1458a4c80.h"

struct class_146626010 *class_146626010::ctor_2(uint64_t a2)
{
    ((struct class_146625f70 *)((struct class_146625f70 *)this))->ctor();
    this->vt = ((struct class_146626010_vtbl *)((void *)&g_146626010));
    this->f0x18_64 = a2;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    return this;
}
