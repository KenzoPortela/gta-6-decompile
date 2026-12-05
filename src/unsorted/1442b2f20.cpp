#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b2f20.h"
#include "unsorted/141d253c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14591e970.h"

void sub_1442b2f20(void)
{
    struct class_1465d0130 *v1;

    v1 = (struct class_1465d0130 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1465d0130 *)(v1))->ctor();
    }
    return;
}

void sub_1442b2f50(uint64_t a1, struct class_1465d0130 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d0130 *)(a2))->ctor(); return;
}

struct class_1465d0130 *class_1465d0130::ctor()
{
    ((struct class_1465d0090 *)((struct class_1465d0090 *)this))->ctor();
    this->vt = ((struct class_1465d0130_vtbl *)((void *)&g_1465d0130));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_32 = 0;
    return this;
}
