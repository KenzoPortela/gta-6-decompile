#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a3e140.h"
#include "unsorted/141483480.h"
#include "unsorted/142ce2910.h"
#include "unsorted/1457a0fc0.h"

void sub_145a3e140(uint64_t a1, struct class_14634df80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634df80 *)(a2))->ctor(); return;
}

struct class_14634df80 *class_14634df80::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634df80_vtbl *)((void *)&g_14634df80));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_32 = 0;
    return this;
}
