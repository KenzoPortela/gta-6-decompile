#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14593b620.h"
#include "unsorted/142c1da50.h"

void sub_14593b620(uint64_t a1, struct class_14634b0b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634b0b0 *)(a2))->ctor(); return;
}

struct class_14634b0b0 *class_14634b0b0::ctor()
{
    this->vt = ((struct class_14634b0b0_vtbl *)((void *)&g_14634b0b0));
    this->f0x8_32 = 0;
    return this;
}
