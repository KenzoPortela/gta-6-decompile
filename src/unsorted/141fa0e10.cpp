#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fa0e10.h"
#include "unsorted/140080df0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1418b7760.h"

struct class_14621b5e0 *class_14621b5e0::ctor(void *a2, uint32_t a3, uint32_t a4)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_14621b5e0_vtbl *)((void *)&g_14621b5e0));
    *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)a2;
    this->f0xd0_32 = a3;
    this->f0xd4_32 = a4;
    this->f0x10_32 = 41;
    return this;
}
