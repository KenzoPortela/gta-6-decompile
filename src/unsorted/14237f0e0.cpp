#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14237f0e0.h"
#include "unsorted/14080bcf0.h"
#include "unsorted/141a616b0.h"
#include "unsorted/14587b200.h"
#include "unsorted/14587b240.h"

struct class_1463a7c80 *class_1463a7c80::ctor()
{
    ((struct class_1463a7d40 *)((struct class_1463a7d40 *)this))->ctor_2(12);
    this->vt = ((struct class_1463a7c80_vtbl *)((void *)&g_1463a7c80));
    this->f0x10_64 = (uint64_t)&g_1461c9a18;
    sub_14587b200(((struct s_14173cb00_0 *)(((char *)((void *)this)) + 88)));
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 180) = 0;
    return this;
}
