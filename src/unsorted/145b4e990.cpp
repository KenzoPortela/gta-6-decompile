#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b4e990.h"
#include "unsorted/1404719e0.h"
#include "unsorted/141885ad0.h"
#include "unsorted/141897770.h"
#include "unsorted/144235990.h"
#include "unsorted/1457a4660.h"

void sub_145b4e990(uint64_t a1, struct class_146646960 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646960 *)(a2))->ctor(); return;
}

struct class_146646960 *class_146646960::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646960_vtbl *)((void *)&g_146646960));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    sub_141885ad0(((char *)((void *)this)) + 28);
    sub_141885ad0(((char *)((void *)this)) + 44);
    sub_141885ad0(((char *)((void *)this)) + 60);
    sub_141885ad0(((char *)((void *)this)) + 76);
    sub_141885ad0(((char *)((void *)this)) + 92);
    this->f0x6c_64 = 0x3f800000;
    this->f0x74_64 = 0x3f80000000000000;
    *(uint128_u *)(((char *)((void *)this)) + 124) = 0;
    return this;
}
