#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145869570.h"
#include "unsorted/140669c40.h"
#include "unsorted/141223420.h"
#include "unsorted/1419aa780.h"
#include "unsorted/1419d0ee0.h"
#include "unsorted/141b14a60.h"
#include "unsorted/1422bbae0.h"
#include "unsorted/1422bd6b0.h"
#include "unsorted/1458696b0.h"

struct class_1461a1ac0 *class_1461a1ac0::ctor()
{
    memset(this, 0, 456);
    ((struct class_146310f80 *)((struct class_146310f80 *)this))->ctor();
    this->vt = ((struct class_1461a1ac0_vtbl *)((void *)&g_1461a1ac0));
    this->f0x8_64 = (uint64_t)&g_1461a1e38;
    this->f0x10_64 = (uint64_t)&g_1461a1e48;
    this->f0x18_64 = (uint64_t)&g_1461a1e58;
    this->f0x20_64 = (uint64_t)&g_1461a1e68;
    this->f0x28_64 = (uint64_t)&g_1461a1e78;
    ((struct class_1461a96e0 *)((struct class_1461a96e0 *)((uint64_t)this + 456)))->ctor();
    this->f0x1e0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    ((struct class_14619e180 *)((struct class_14619e180 *)((uint64_t)this + 504)))->ctor(0);
    *(v256_u *)(((char *)((void *)this)) + 744) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 616) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 648) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 680) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 712) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 753) = v256(0, 0, 0, 0);
    return this;
}

struct class_146310f80 *class_146310f80::ctor()
{
    ((struct class_146310470 *)((struct class_146310470 *)this))->ctor();
    this->vt = ((struct class_146310f80_vtbl *)((void *)&g_146310f80));
    this->f0x8_64 = (uint64_t)&g_1461a34b8;
    this->f0x10_64 = (uint64_t)&g_1461a34c8;
    this->f0x18_64 = (uint64_t)&g_1461a34d8;
    this->f0x20_64 = (uint64_t)&g_1461a34e8;
    this->f0x28_64 = (uint64_t)&g_1461a34f8;
    this->f0x1c0_64 = 0xffffffff190f10df;
    return this;
}
