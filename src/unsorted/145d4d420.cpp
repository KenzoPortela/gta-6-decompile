#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d4d420.h"
#include "unsorted/1400773e0.h"
#include "unsorted/141b46b20.h"
#include "unsorted/1432c98b0.h"
#include "unsorted/144f136d0.h"

struct class_1463e4200 *class_1463e4200::ctor(struct class_1463e9780 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_32 = v1;
    this->vt = ((struct class_1463e4200_vtbl *)((void *)&g_1463e4200));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x38_64 = 0;
    return this;
}
