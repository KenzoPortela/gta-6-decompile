#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a2ea00.h"
#include "unsorted/1442b4360.h"
#include "unsorted/1457988c0.h"
#include "unsorted/1459e0fc0.h"

void sub_145a2ea00(uint64_t a1, struct class_1465cffa0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cffa0 *)(a2))->ctor(); return;
}

struct class_1465cffa0 *class_1465cffa0::ctor()
{
    ((struct class_1465cff50 *)((struct class_1465cff50 *)this))->ctor();
    this->vt = ((struct class_1465cffa0_vtbl *)((void *)&g_1465cffa0));
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_8 = 0;
    return this;
}
