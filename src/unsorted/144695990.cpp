#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144695990.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408ab0e0.h"
#include "unsorted/1408b2780.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1446537c0.h"

struct class_14665d8f0 *class_14665d8f0::ctor_2(struct class_1461bf888 *a2)
{
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_14665d8f0_vtbl *)((void *)&g_14665d8f0));
    this->f0x1e0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 488)));
    this->f0x200_64 = 0;
    this->f0x208_64 = 0xbf80000000000000;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x86;
    if ((*(uint8_t *)&g_14a955020 & 0x40) == 0) {
        *(uint64_u *)&g_14a955020 = *(uint64_u *)&g_14a955020 | 0x40;
    }
    if ((*(uint8_t *)&g_14a9550a0 & 0x40) == 0) {
        *(uint64_u *)&g_14a9550a0 = *(uint64_u *)&g_14a9550a0 | 0x40;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}
