#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141918180.h"
#include "unsorted/1406ed6c0.h"
#include "unsorted/1406ed810.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1416ac860.h"
#include "unsorted/141917f50.h"
#include "unsorted/1419181c0.h"

struct class_14668cc10 *class_14668cc10::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668cc10_vtbl *)((void *)&g_14668cc10));
    ((struct class_14671ca00 *)((struct class_14671ca00 *)((uint64_t)this + 56)))->ctor();
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f80000000000000;
    this->f0x60_64 = 0;
    return this;
}
