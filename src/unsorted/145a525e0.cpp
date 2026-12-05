#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a525e0.h"
#include "unsorted/141d3d180.h"
#include "unsorted/144618ae0.h"
#include "unsorted/1457a9730.h"
#include "unsorted/145873b10.h"

void sub_145a525e0(uint64_t a1, struct class_146640880 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640880 *)(a2))->ctor(); return;
}

struct class_146640880 *class_146640880::ctor()
{
    ((struct class_146640800 *)((struct class_146640800 *)this))->ctor();
    this->vt = ((struct class_146640880_vtbl *)((void *)&g_146640880));
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_8 = 0;
    return this;
}
