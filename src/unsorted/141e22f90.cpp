#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e22f90.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14087ac50.h"
#include "unsorted/14087ac80.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141259440.h"

struct class_1466e16e8 *class_1466e16e8::ctor_5(void *a2)
{
    void *v1;
    uint128_t local_28;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1466e16e8_vtbl *)((void *)&g_1466e16e8));
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    this->vt = ((struct class_1466e16e8_vtbl *)((void *)&g_1466e16e8));
    this->f0x10_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v1)));
    this->f0x90_8 = 0;
    this->f0xa8_64 = *(uint64_u *)&g_14a955128;
    this->f0x98_64 = 0;
    this->f0xc0_32 = 0xbf800000;
    this->f0xb8_32 = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(this)), 0);
    local_28 = *(uint128_t *)a2;
    sub_14125bef0(((struct class_1466e16d8 *)(this)), &local_28);
    sub_14087ac80(((struct class_1466e16d8 *)(this)), 0);
    return this;
}
