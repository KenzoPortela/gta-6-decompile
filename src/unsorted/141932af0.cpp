#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141932af0.h"
#include "unsorted/140127220.h"
#include "unsorted/1411741b0.h"
#include "unsorted/1418f9cc0.h"
#include "unsorted/1418f9d20.h"
#include "unsorted/144dda430.h"

struct class_146627b50 *class_146627b50::ctor()
{
    ((struct class_146627a50 *)((struct class_146627a50 *)this))->ctor();
    this->vt = ((struct class_146627b50_vtbl *)((void *)&g_146627b50));
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    return this;
}

struct class_146627a50 *class_146627a50::ctor()
{
    ((struct class_146307460 *)((struct class_146307460 *)this))->ctor();
    this->vt = ((struct class_146627a50_vtbl *)((void *)&g_146627a50));
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    this->f0x88_64 = 0;
    sub_144ddb0d0(((char *)((void *)this)) + 144);
    return this;
}
