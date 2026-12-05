#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420d4d10.h"
#include "unsorted/1400175e0.h"
#include "unsorted/140202a70.h"
#include "unsorted/140c8b780.h"
#include "unsorted/144dda430.h"
#include "unsorted/1450c1890.h"

struct class_1465f86b0 *class_1465f86b0::ctor()
{
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor_2();
    this->vt = ((struct class_1465f86b0_vtbl *)((void *)&g_1465f86b0));
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0xffffffff;
    this->f0x110_32 = 0;
    sub_144ddb0d0(((char *)((void *)this)) + 280);
    this->f0x11a_64 = 0xffffffff;
    this->f0x114_32 = *(uint32_u *)&g_149c60e28;
    return this;
}
