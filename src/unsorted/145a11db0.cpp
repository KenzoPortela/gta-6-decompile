#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a11db0.h"
#include "unsorted/141483480.h"
#include "unsorted/142cda1d0.h"
#include "unsorted/14579e940.h"

void sub_145a11db0(uint64_t a1, struct class_14634f2c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634f2c0 *)(a2))->ctor(); return;
}

struct class_14634f2c0 *class_14634f2c0::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634f2c0_vtbl *)((void *)&g_14634f2c0));
    this->f0x20_64 = 0;
    return this;
}
