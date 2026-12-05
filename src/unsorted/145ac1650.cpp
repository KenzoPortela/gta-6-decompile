#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ac1650.h"
#include "unsorted/1432e3450.h"
#include "unsorted/14573bc70.h"
#include "unsorted/1457e6ea0.h"

void sub_145ac1650(uint64_t a1, struct class_1463df960 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463df960 *)(a2))->ctor(); return;
}

struct class_1463df960 *class_1463df960::ctor()
{
    this->vt = ((struct class_1463df960_vtbl *)((void *)&g_1463df960));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    sub_14573bc70(((char *)((void *)this)) + 48);
    sub_14573bc70(((char *)((void *)this)) + 56);
    sub_14573bc70(((char *)((void *)this)) + 64);
    return this;
}
