#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441a0860.h"
#include "unsorted/140f318e0.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/14322d7f0.h"

struct class_1465b1630 *class_1465b1630::ctor(struct s_140f31930_1 *a2)
{
    ((struct class_1465b0510 *)((struct class_1465b0510 *)this))->ctor(a2);
    this->vt = ((struct class_1465b1630_vtbl *)((void *)&g_1465b1630));
    this->f0x58_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_8 = 0;
    return this;
}
