#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459ae200.h"
#include "unsorted/1432df710.h"
#include "unsorted/1457e6ea0.h"

void sub_1459ae200(uint64_t a1, struct class_1463e1440 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1440 *)(a2))->ctor(); return;
}

struct class_1463e1440 *class_1463e1440::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1440_vtbl *)((void *)&g_1463e1440));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    return this;
}
