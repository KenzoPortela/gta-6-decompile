#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14435beb0.h"
#include "unsorted/14032c310.h"
#include "unsorted/14032c340.h"
#include "unsorted/1416569d0.h"
#include "unsorted/141da6470.h"
#include "unsorted/144345430.h"
#include "unsorted/144d9a260.h"

struct class_1465e1ef0 *class_1465e1ef0::ctor_3()
{
    this->vt = ((struct class_1465e1ef0_vtbl *)((void *)&g_1465e1ef0));
    this->f0x8_64 = 0;
    return this;
}

void sub_14435bed0(void *a1, void *a2)
{
    memcpy(a1, a2, *(uint32_u *)(VCALL(a1, 17)(a1)   + 4)); return;
}

int32_t sub_14435bf00(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fee540;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149fee540 = 0;
    *(uint8_t *)&g_149fee548 = 0;
    *(uint8_t *)&g_149fee550 = 0;
    return 0;
}

struct class_1465e1f90 *class_1465e1f90::ctor_2()
{
    ((struct class_1465e1ef0 *)((struct class_1465e1ef0 *)this))->ctor_3();
    this->vt = ((struct class_1465e1f90_vtbl *)((void *)&g_1465e1f90));
    return this;
}
