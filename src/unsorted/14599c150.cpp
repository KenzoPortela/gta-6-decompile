#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14599c150.h"
#include "unsorted/141b0fbe0.h"
#include "unsorted/141d613b0.h"
#include "unsorted/143dc9150.h"
#include "unsorted/1458708c0.h"
#include "unsorted/14599c1c0.h"

struct class_1465470a0 *sub_14599c150(void)
{
    uint64_t r8;
    struct class_1465470a0 *v1;

    v1 = (struct class_1465470a0 *)sub_141b0fbe0(56, __noarg, r8);
    if (v1 != NULL) {
        ((struct class_1465470a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465470a0 *class_1465470a0::ctor()
{
    ((struct class_146547000 *)((struct class_146547000 *)this))->ctor();
    this->vt = ((struct class_1465470a0_vtbl *)((void *)&g_1465470a0));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x2d_64 = 0;
    return this;
}
