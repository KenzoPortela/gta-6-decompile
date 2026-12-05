#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a3e180.h"
#include "unsorted/141483480.h"
#include "unsorted/142ce3970.h"
#include "unsorted/1457a1000.h"

void sub_145a3e180(uint64_t a1, struct class_14634dea0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634dea0 *)(a2))->ctor(); return;
}

struct class_14634dea0 *class_14634dea0::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634dea0_vtbl *)((void *)&g_14634dea0));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_32 = 0;
    return this;
}
