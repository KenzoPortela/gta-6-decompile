#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204ea50.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140feca80.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/1450b59f0.h"

struct class_146500730 *class_146500730::ctor(uint64_t a2)
{
    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(14, a2, 0);
    this->vt = ((struct class_146500730_vtbl *)((void *)&g_146500730));
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x100000000;
    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
    return this;
}
