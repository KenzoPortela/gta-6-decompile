#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a11df0.h"
#include "unsorted/1406817a0.h"
#include "unsorted/141483480.h"
#include "unsorted/1457a0f80.h"

void sub_145a11df0(uint64_t a1, struct class_14634e060 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634e060 *)(a2))->ctor(); return;
}

struct class_14634e060 *class_14634e060::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634e060_vtbl *)((void *)&g_14634e060));
    this->f0x28_64 = 0;
    return this;
}
