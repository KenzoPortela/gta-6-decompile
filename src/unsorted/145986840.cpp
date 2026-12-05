#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145986840.h"
#include "unsorted/142992f20.h"

void sub_145986840(uint64_t a1, struct class_14630a740 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14630a740 *)(a2))->ctor(); return;
}

struct class_14630a740 *class_14630a740::ctor()
{
    this->vt = ((struct class_14630a740_vtbl *)((void *)&g_14630a740));
    this->f0x8_32 = 3;
    this->f0xc_16 = 0;
    return this;
}
