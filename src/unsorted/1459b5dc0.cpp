#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b5dc0.h"
#include "unsorted/141483480.h"
#include "unsorted/142cdce40.h"

void sub_1459b5dc0(uint64_t a1, struct class_14634ecc0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634ecc0 *)(a2))->ctor(); return;
}

struct class_14634ecc0 *class_14634ecc0::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634ecc0_vtbl *)((void *)&g_14634ecc0));
    return this;
}
