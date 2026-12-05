#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14521d490.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/143efa500.h"
#include "unsorted/144fbae10.h"

void sub_14521d490(struct class_14655f2f0 *a1, void *a2, uint128_t a3)
{
    uint64_t v1;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_30[24];

    ((struct class_14655f650 *)((struct class_14655f650 *)local_30))->ctor(((uint64_t)(a2)), 1);
    v1 = (uint64_t)a1->vt->vf6__purecall;
    if (v1 != (uint64_t)class_14655f2f0__vf6) {
        local_40 = 0;
        local_48 = 0;
        ((fn_t)v1)(a1, local_30, a3, 0.0);
    } else {
        class_14655f2f0__vf6(a1, local_30, a3, 0.0);
    }
    return;
}

struct class_14655f650 *class_14655f650::ctor(uint64_t a2, uint8_t a3)
{
    this->vt = ((struct class_14655f650_vtbl *)((void *)&g_14655f650));
    this->f0x8_64 = a2;
    this->f0x10_8 = a3;
    return this;
}
