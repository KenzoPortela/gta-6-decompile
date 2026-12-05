#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14475c6e0.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a71f30.h"
#include "unsorted/140a72420.h"
#include "unsorted/143a66120.h"
#include "unsorted/1450caf90.h"

struct class_1466716f0 *class_1466716f0::ctor(struct class_146519000 *a2)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466716f0_vtbl *)((void *)&g_1466716f0));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_64 = 0x10000000001ffff;
    this->f0x120_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(((struct s_1400016d0_33 *)(a2)), ((char *)((void *)this)) + 288);
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x57;
    if (*(int8_t *)&g_14a95501a >= 0) {
        *(uint64_u *)&g_14a955018 = *(uint64_u *)&g_14a955018 | 0x800000;
    }
    if (*(int8_t *)&g_14a95509a >= 0) {
        *(uint64_u *)&g_14a955098 = *(uint64_u *)&g_14a955098 | 0x800000;
    }
    this->f0xc5_8 = this->f0xc5_8 | 2;
    return this;
}
