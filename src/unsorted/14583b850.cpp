#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14583b850.h"
#include "unsorted/142ef6230.h"
#include "unsorted/144d9a260.h"

struct class_1463a3550 *sub_14583b850(void)
{
    struct class_1463a3550 *v1;

    v1 = (struct class_1463a3550 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        ((struct class_1463a3550 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a3550 *class_1463a3550::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = (void *)&g_1463a3550;
    *(uint128_u *)((void *)this + 16) = 0;
    return this;
}
