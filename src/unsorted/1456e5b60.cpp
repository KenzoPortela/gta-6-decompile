#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456e5b60.h"
#include "unsorted/140216050.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14047b8e0.h"
#include "unsorted/1409f0200.h"
#include "unsorted/1415976d0.h"
#include "unsorted/141908840.h"
#include "unsorted/141999400.h"

struct class_1466b34f0 *class_1466b34f0::ctor_2(uint32_t a2, uint8_t a3)
{
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    this->vt = ((struct class_1466b34f0_vtbl *)((void *)&g_1466b34f0));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_32 = a2;
    this->f0x268_8 = a3;
    this->f0x269_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 620) = 0;
    this->f0x27c_32 = 0;
    this->f0x280_8 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 668) = 0x7f7fffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 676) = 0x7f7fffff00000000;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_64 = 0xffffffff00000000;
    sub_141999400(((char *)((void *)this)) + 712);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x20c;
    if ((*(uint8_t *)&g_14a955051 & 0x10) == 0) {
        *(uint64_u *)&g_14a955050 = *(uint64_u *)&g_14a955050 | 0x1000;
    }
    if ((*(uint8_t *)&g_14a9550d1 & 0x10) == 0) {
        *(uint64_u *)&g_14a9550d0 = *(uint64_u *)&g_14a9550d0 | 0x1000;
    }
    return this;
}
