#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a1d6f0.h"
#include "unsorted/141483480.h"
#include "unsorted/142cceea0.h"

void sub_145a1d6f0(uint64_t a1, struct class_14634e220 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634e220 *)(a2))->ctor(); return;
}

struct class_14634e220 *class_14634e220::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634e220_vtbl *)((void *)&g_14634e220));
    this->f0x20_8 = 0;
    this->f0x22_16 = 0;
    return this;
}
