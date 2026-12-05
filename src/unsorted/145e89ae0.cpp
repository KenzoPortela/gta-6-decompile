#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e89ae0.h"
#include "unsorted/14006f6c0.h"
#include "unsorted/1408aaf10.h"
#include "unsorted/140f318e0.h"
#include "unsorted/1412fdfc0.h"
#include "unsorted/1432375e0.h"

struct class_1466c84d0 *class_1466c84d0::ctor(struct s_140f31930_1 *a2)
{
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->ctor(a2);
    this->vt = ((struct class_1466c84d0_vtbl *)((void *)&g_1466c84d0));
    this->f0x18_64 = (uint64_t)a2;
    local_28 = 0;
    local_38 = 0;
    local_48 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)this)) + 32)), &local_48, &local_38, &local_28, 0x3f800000);
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 112)));
    return this;
}
