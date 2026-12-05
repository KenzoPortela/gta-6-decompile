#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a78a50.h"
#include "unsorted/140057650.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14017df60.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/1413c0d40.h"
#include "unsorted/1438d23c0.h"
#include "unsorted/1438fa510.h"
#include "unsorted/1448967e0.h"
#include "unsorted/144f97130.h"

void sub_145a78a50(void)
{
    struct class_14651c7e0 *v1;

    v1 = (struct class_14651c7e0 *)sub_144f97130(1032);
    if (v1 != NULL) {
        ((struct class_14651c7e0 *)(v1))->ctor();
    }
    *(ptr_u *)&g_14a9b33c0 = v1;
    return;
}

struct class_14651c7e0 *class_14651c7e0::ctor()
{
    struct s_145a78a80_32 *v1;

    ((struct class_14668a250 *)((struct class_14668a250 *)this))->ctor_2();
    this->vt = ((struct class_14651c7e0_vtbl *)((void *)&g_14651c7e0));
    *(uint128_u *)(((char *)((void *)this)) + 880) = 0;
    this->f0x380_32 = 0;
    this->f0x387_64 = 0;
    this->f0x38c_64 = 0;
    this->f0x3a0_64 = 0;
    v1 = (struct s_145a78a80_32 *)sub_144f97130(32);
    v1->f0x0_64 = (uint64_t)v1;
    v1->f0x8_64 = (uint64_t)v1;
    v1->f0x10_64 = (uint64_t)v1;
    v1->f0x18_16 = 257;
    this->f0x398_64 = (uint64_t)v1;
    this->f0x3a8_64 = 0;
    this->f0x3b0_32 = 0;
    this->f0x3d8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 964) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 952) = 0;
    sub_145a78b30(((char *)((void *)this)) + 984);
    return this;
}

void sub_145a78b30(void *a1)
{
    sub_1411b37f0(sub_145a78b50(), a1); return;
}

struct class_14659e650 *sub_145a78b50(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bd1248));
}

struct class_14668a250 *class_14668a250::ctor_2()
{
    this->vt = ((struct class_14668a250_vtbl *)((void *)&g_14668a250));
    this->f0x8_64 = 0;
    this->f0x10_64 = 0xffffffffffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}
