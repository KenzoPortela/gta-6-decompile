#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145abd8b0.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/143e535f0.h"
#include "unsorted/143e53660.h"

struct class_14655c390 *class_14655c390::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c390_vtbl *)((void *)&g_14655c390));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 52) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 84) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 92) = 0x3f8000003f800000;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    return this;
}
