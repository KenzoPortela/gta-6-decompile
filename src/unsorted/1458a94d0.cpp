#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a94d0.h"
#include "unsorted/1416a8d50.h"
#include "unsorted/144d9a260.h"

void sub_1458a94d0(void)
{
    struct class_1463243c0 *v1;

    v1 = (struct class_1463243c0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1463243c0 *)(v1))->ctor();
    }
    return;
}

struct class_1463243c0 *class_1463243c0::ctor()
{
    this->vt = ((struct class_1463243c0_vtbl *)((void *)&g_1463243c0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    return this;
}
