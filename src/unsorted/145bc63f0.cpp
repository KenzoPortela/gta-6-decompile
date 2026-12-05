#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bc63f0.h"
#include "unsorted/140669c40.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/141033690.h"
#include "unsorted/141223420.h"
#include "unsorted/141502b90.h"
#include "unsorted/1422c58c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14573bc70.h"

void sub_145bc63f0(void)
{
    struct class_14619eba0 *v1;

    v1 = (struct class_14619eba0 *)sub_144d9c160(768);
    if (v1 != NULL) {
        ((struct class_14619eba0 *)(v1))->ctor();
    }
    return;
}

struct class_14619eba0 *class_14619eba0::ctor()
{
    ((struct class_14619e340 *)((struct class_14619e340 *)this))->ctor();
    this->vt = ((struct class_14619eba0_vtbl *)((void *)&g_14619eba0));
    this->f0x8_64 = (uint64_t)&g_14619ef28;
    this->f0x10_64 = (uint64_t)&g_14619ef38;
    this->f0x18_64 = (uint64_t)&g_14619ef48;
    this->f0x20_64 = (uint64_t)&g_14619ef58;
    this->f0x28_64 = (uint64_t)&g_14619ef68;
    this->f0x288_32 = 0;
    this->f0x290_64 = 0;
    this->f0x280_64 = (uint64_t)&g_146317120;
    this->f0x2a0_32 = 0;
    this->f0x2a8_64 = 0;
    this->f0x298_64 = (uint64_t)&g_146317120;
    this->f0x2b8_32 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2b0_64 = (uint64_t)&g_146317120;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2d8_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 736) = 0x7f7fffff333fc632;
    *(uint64_u *)(((char *)((void *)this)) + 744) = 0x100000001;
    this->f0x2f5_64 = 0;
    this->f0x2f0_64 = 0;
    this->f0x2fd_16 = 257;
    this->f0x2ff_8 = 1;
    this->f0x148_32 = this->f0x148_32 | 8;
    return this;
}

struct class_14619e340 *class_14619e340::ctor()
{
    ((struct class_146310470 *)((struct class_146310470 *)this))->ctor();
    this->vt = ((struct class_14619e340_vtbl *)((void *)&g_14619e340));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_14619e6d8;
    this->f0x18_64 = (uint64_t)&g_14619e6e8;
    this->f0x20_64 = (uint64_t)&g_14619e6f8;
    this->f0x28_64 = (uint64_t)&g_14619e708;
    sub_14573bc70(((char *)((void *)this)) + 448);
    this->f0x1d0_32 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1c8_64 = (uint64_t)&g_146317120;
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 512) = v256(0, 0, 0, 0);
    this->f0x220_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 548) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 556) = 0x4080000040800000;
    this->f0x234_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 568) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 576) = 0;
    this->f0x248_64 = 0x3f80000042390000;
    this->f0x250_8 = 0;
    this->f0x252_32 = 0;
    this->f0x278_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 600) = v256(0, 0, 0, 0);
    this->f0x148_32 = this->f0x148_32 | 8;
    return this;
}
