#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452d5800.h"
#include "unsorted/1404e0560.h"
#include "unsorted/14078d040.h"
#include "unsorted/14501dbf0.h"

struct class_1465113e0 *class_1465113e0::ctor()
{
    ((struct class_14634d450 *)((struct class_14634d450 *)this))->ctor_2();
    this->vt = ((struct class_1465113e0_vtbl *)((void *)&g_1465113e0));
    return this;
}

struct class_14634d450 *class_14634d450::ctor_2()
{
    this->vt = ((struct class_14634d450_vtbl *)((void *)&g_14634d450));
    this->f0x10_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 44) = 0;
    this->f0x3c_32 = 0xffff0000;
    return this;
}
