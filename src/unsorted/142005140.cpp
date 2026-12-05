#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142005140.h"
#include "unsorted/1403cb700.h"
#include "unsorted/1406f7060.h"
#include "unsorted/141221ec0.h"

struct class_1463d66f0 *class_1463d66f0::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1463d6590 *)((struct class_1463d6590 *)this))->ctor(0xb216e97e, a2, ((void *)(a3)));
    this->vt = ((struct class_1463d66f0_vtbl *)((void *)&g_1463d66f0));
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 95) = 0;
    return this;
}
