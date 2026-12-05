#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420cb740.h"
#include "unsorted/1404246d0.h"
#include "unsorted/140ecef00.h"

struct class_1465e5e30 *class_1465e5e30::ctor_2()
{
    this->vt = ((struct class_1465e5e30_vtbl *)((void *)&g_1465e5e30));
    ((struct class_14669afe8 *)((struct class_14669afe8 *)((uint64_t)this + 16)))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 712) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 688) = v256(0, 0, 0, 0);
    this->f0x2e0_32 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 752) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 760) = 0x8080808080808080;
    this->f0x890_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2176) = 0;
    this->f0x898_32 = 1;
    return this;
}
