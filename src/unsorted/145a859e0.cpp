#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a859e0.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/143e521f0.h"
#include "unsorted/1457a3c00.h"

void sub_145a859e0(uint64_t a1, struct class_14655c4c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655c4c0 *)(a2))->ctor(); return;
}

struct class_14655c4c0 *class_14655c4c0::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c4c0_vtbl *)((void *)&g_14655c4c0));
    this->f0x20_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x38_32 = 0;
    this->f0x3c_64 = 0xbf800000;
    return this;
}
