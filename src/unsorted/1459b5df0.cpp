#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b5df0.h"
#include "unsorted/141483480.h"
#include "unsorted/142cdcfd0.h"

void sub_1459b5df0(uint64_t a1, struct class_14634ebe0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634ebe0 *)(a2))->ctor(); return;
}

struct class_14634ebe0 *class_14634ebe0::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634ebe0_vtbl *)((void *)&g_14634ebe0));
    return this;
}
