#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a673c0.h"
#include "unsorted/14204b000.h"
#include "unsorted/1457a5260.h"

void sub_145a673c0(uint64_t a1, struct class_146476d70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146476d70 *)(a2))->ctor(); return;
}

struct class_146476d70 *class_146476d70::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146476d70_vtbl *)((void *)&g_146476d70));
    this->f0x28_64 = 0x100000000;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    return this;
}
