#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a46760.h"
#include "unsorted/141788d50.h"
#include "unsorted/142c1ec60.h"
#include "unsorted/14579a1e0.h"

void sub_145a46760(uint64_t a1, struct class_14634a518 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634a518 *)(a2))->ctor(); return;
}

struct class_14634a518 *class_14634a518::ctor()
{
    ((struct class_146348810 *)((struct class_146348810 *)this))->ctor();
    this->vt = ((struct class_14634a518_vtbl *)((void *)&g_14634a518));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    return this;
}
