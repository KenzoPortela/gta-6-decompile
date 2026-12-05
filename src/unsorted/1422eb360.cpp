#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422eb360.h"
#include "unsorted/144d9a260.h"

void sub_1422eb360(void)
{
    struct class_1461ae5f0 *v1;

    v1 = (struct class_1461ae5f0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1461ae5f0 *)(v1))->ctor();
    }
    return;
}

void sub_1422eb390(uint64_t a1, struct class_1461ae5f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ae5f0 *)(a2))->ctor(); return;
}

struct class_1461ae5f0 *class_1461ae5f0::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->vt = ((struct class_1461ae5f0_vtbl *)((void *)&g_1461ae5f0));
    return this;
}
