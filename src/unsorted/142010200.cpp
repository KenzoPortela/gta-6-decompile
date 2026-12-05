#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142010200.h"
#include "unsorted/1400773e0.h"
#include "unsorted/141a1fc30.h"
#include "unsorted/141a48400.h"
#include "unsorted/144f136d0.h"

struct class_1463e4180 *class_1463e4180::ctor(struct class_1463e40f0 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_32 = v1;
    this->vt = ((struct class_1463e4180_vtbl *)((void *)&g_1463e4180));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 52) = 0;
    return this;
}
