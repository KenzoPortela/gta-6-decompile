#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145742080.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14012ae30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408ab0e0.h"
#include "unsorted/1408b2780.h"
#include "unsorted/140a52430.h"
#include "unsorted/140e5b240.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/14170f350.h"

struct class_146660a50 *class_146660a50::ctor(struct class_1461bf888 *a2)
{
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_146660a50_vtbl *)((void *)&g_146660a50));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    ((struct class_1466e4b68 *)((struct class_1466e4b68 *)((uint64_t)this + 480)))->ctor_2();
    *(uint128_t *)(((char *)((void *)this)) + 768) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 784) = 0x3e4ccccd3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 792) = 0x3fc000003e99999a;
    this->f0x320_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 808) = 0x3e4ccccd3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 816) = 0x3fc00000;
    this->f0x338_32 = 0;
    this->f0x33c_8 = 128;
    this->f0x33d_8 = this->f0x33d_8 & 0xe0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 832)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 856)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x8a;
    if ((*(uint8_t *)&g_14a955021 & 4) == 0) {
        *(uint64_u *)&g_14a955020 = *(uint64_u *)&g_14a955020 | 0x400;
    }
    if ((*(uint8_t *)&g_14a9550a1 & 4) == 0) {
        *(uint64_u *)&g_14a9550a0 = *(uint64_u *)&g_14a9550a0 | 0x400;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}
