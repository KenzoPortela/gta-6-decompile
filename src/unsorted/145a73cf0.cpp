#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a73cf0.h"
#include "unsorted/141d3d180.h"
#include "unsorted/144618d60.h"
#include "unsorted/1457a9730.h"
#include "unsorted/145873b10.h"

void sub_145a73cf0(uint64_t a1, struct class_146640820 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640820 *)(a2))->ctor(); return;
}

struct class_146640820 *class_146640820::ctor()
{
    ((struct class_146640800 *)((struct class_146640800 *)this))->ctor();
    this->vt = ((struct class_146640820_vtbl *)((void *)&g_146640820));
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x48_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    return this;
}
