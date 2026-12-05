#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449cde50.h"
#include "unsorted/140216050.h"
#include "unsorted/14054f830.h"
#include "unsorted/140fdecc0.h"
#include "unsorted/141213170.h"
#include "unsorted/141bff340.h"
#include "unsorted/143c71ba0.h"

struct class_1466b8450 *class_1466b8450::ctor(struct s_140fdecc0_1 *a2, uint8_t a3)
{
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466b8450_vtbl *)((void *)&g_1466b8450));
    *(uint128_t *)(((char *)((void *)this)) + 720) = 0;
    this->f0x2e0_64 = 0;
    this->f0x2e8_64 = 0x1ffffffff;
    this->f0x2f0_32 = 0;
    this->f0x2f4_8 = 0;
    this->f0x2f8_64 = 0xbf800000;
    this->f0x300_8 = a3;
    this->f0x301_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1e9;
    if ((*(uint8_t *)&g_14a95504d & 2) == 0) {
        *(uint64_u *)&g_14a955048 = *(uint64_u *)&g_14a955048 | 0x20000000000;
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x20000000000) == 0) {
        *(uint64_u *)&g_14a9550c8 = *(uint64_u *)&g_14a9550c8 | 0x20000000000;
    }
    return this;
}
