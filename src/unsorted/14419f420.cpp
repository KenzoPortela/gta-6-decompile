#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14419f420.h"
#include "unsorted/140003730.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/14322d7f0.h"

struct class_1465b12d0 *class_1465b12d0::ctor(struct s_140003730_35 *a2)
{
    ((struct class_1465b0510 *)((struct class_1465b0510 *)this))->ctor(((struct s_140f31930_1 *)(a2)));
    this->vt = ((struct class_1465b12d0_vtbl *)((void *)&g_1465b12d0));
    this->f0x58_64 = (uint64_t)a2;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x7c_8 = 1;
    this->f0x74_32 = a2->f0x18_32;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    return this;
}
