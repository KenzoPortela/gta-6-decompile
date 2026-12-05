#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a175c0.h"
#include "unsorted/141788d50.h"
#include "unsorted/142c1df60.h"
#include "unsorted/14579e940.h"

void sub_145a175c0(uint64_t a1, struct class_14634a6d8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634a6d8 *)(a2))->ctor(); return;
}

struct class_14634a6d8 *class_14634a6d8::ctor()
{
    ((struct class_146348810 *)((struct class_146348810 *)this))->ctor();
    this->vt = ((struct class_14634a6d8_vtbl *)((void *)&g_14634a6d8));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
