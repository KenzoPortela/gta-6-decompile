#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a51d20.h"
#include "unsorted/141788d50.h"
#include "unsorted/142c1e330.h"
#include "unsorted/1457a9730.h"

void sub_145a51d20(uint64_t a1, struct class_14634a670 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634a670 *)(a2))->ctor(); return;
}

struct class_14634a670 *class_14634a670::ctor()
{
    ((struct class_146348810 *)((struct class_146348810 *)this))->ctor();
    this->vt = ((struct class_14634a670_vtbl *)((void *)&g_14634a670));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    return this;
}
