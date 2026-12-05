#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14593b6b0.h"
#include "unsorted/142c1dc90.h"

void sub_14593b6b0(uint64_t a1, struct class_14634ad40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634ad40 *)(a2))->ctor(); return;
}

struct class_14634ad40 *class_14634ad40::ctor()
{
    this->vt = ((struct class_14634ad40_vtbl *)((void *)&g_14634ad40));
    this->f0x8_32 = 0;
    return this;
}
