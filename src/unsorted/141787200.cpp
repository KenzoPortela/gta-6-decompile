#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141787200.h"
#include "unsorted/1411d3050.h"
#include "unsorted/1411d3080.h"
#include "unsorted/1412d0070.h"
#include "unsorted/144d9a260.h"

void sub_141787200(void)
{
    struct class_14639e500 *v1;

    v1 = (struct class_14639e500 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14639e500 *)(v1))->ctor();
    }
    return;
}

struct class_14639e500 *class_14639e500::ctor()
{
    ((struct class_14639e440 *)((struct class_14639e440 *)this))->ctor();
    this->vt = ((struct class_14639e500_vtbl *)((void *)&g_14639e500));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 44) = 0;
    return this;
}

struct class_14639e440 *class_14639e440::ctor()
{
    ((struct class_14639bab0 *)((struct class_14639bab0 *)this))->ctor();
    this->vt = ((struct class_14639e440_vtbl *)((void *)&g_14639e440));
    this->f0x10_16 = 0;
    this->f0x14_64 = 0;
    return this;
}
