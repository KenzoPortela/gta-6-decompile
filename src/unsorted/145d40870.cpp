#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d40870.h"
#include "unsorted/140737800.h"
#include "unsorted/140f318e0.h"
#include "unsorted/14321e200.h"
#include "unsorted/14588e9c0.h"

struct class_1463d91a0 *class_1463d91a0::ctor(struct s_140f31930_1 *a2)
{
    ((struct class_1465adee0 *)((struct class_1465adee0 *)this))->ctor(a2);
    this->vt = ((struct class_1463d91a0_vtbl *)((void *)&g_1463d91a0));
    this->f0x270_64 = (uint64_t)a2;
    this->f0x278_16 = 256;
    this->f0x27a_8 = 0;
    this->f0x27c_32 = 0xffffffff;
    this->f0x2a0_8 = 255;
    *(uint128_u *)(((char *)((void *)this)) + 680) = 0;
    this->f0x2b8_64 = 0;
    return this;
}
