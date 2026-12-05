#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14593b6e0.h"
#include "unsorted/142c1dd00.h"

void sub_14593b6e0(uint64_t a1, struct class_14634ad00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634ad00 *)(a2))->ctor(); return;
}

struct class_14634ad00 *class_14634ad00::ctor()
{
    this->vt = ((struct class_14634ad00_vtbl *)((void *)&g_14634ad00));
    this->f0x8_32 = 0;
    return this;
}
