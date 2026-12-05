#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a20080.h"
#include "unsorted/1416ac720.h"
#include "unsorted/141b67c10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a7120.h"

void sub_145a20080(void)
{
    struct class_14671e450 *v1;

    v1 = (struct class_14671e450 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_14671e450 *)(v1))->ctor();
    }
    return;
}

struct class_14671e450 *class_14671e450::ctor()
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->ctor();
    this->vt = ((struct class_14671e450_vtbl *)((void *)&g_14671e450));
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 84) = 0;
    this->f0x68_32 = 1;
    return this;
}
