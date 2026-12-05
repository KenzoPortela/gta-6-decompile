#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141263ea0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1407482e0.h"
#include "unsorted/1408ab0e0.h"
#include "unsorted/1408b2780.h"
#include "unsorted/140f1a650.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/145126410.h"

struct class_146417250 *class_146417250::ctor(struct class_1461bf888 *a2)
{
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_146417250_vtbl *)((void *)&g_146417250));
    *(v256_u *)(((char *)((void *)this)) + 456) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    sub_145127760(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 512)));
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    sub_145127760(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 576)));
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    sub_145127760(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 640)));
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2bf_32 = 0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 712)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 736)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 760)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 784)));
    *(uint64_u *)(((char *)((void *)this)) + 808) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 816) = 0xffffffff00000000;
    this->f0x338_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x16;
    if ((*(uint8_t *)&g_14a955012 & 0x40) == 0) {
        *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x400000;
    }
    if ((*(uint8_t *)&g_14a955092 & 0x40) == 0) {
        *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x400000;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}
