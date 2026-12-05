#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145836a20.h"
#include "unsorted/140216050.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140fdecc0.h"
#include "unsorted/141213170.h"
#include "unsorted/1418295d0.h"
#include "unsorted/141b1d7c0.h"

struct class_1466b19f0 *class_1466b19f0::ctor(struct s_140fdecc0_1 *a2, uint8_t a3)
{
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466b19f0_vtbl *)((void *)&g_1466b19f0));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_8 = a3;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x220;
    if ((*(uint8_t *)&g_14a955054 & 1) == 0) {
        *(uint64_u *)&g_14a955050 = *(uint64_u *)&g_14a955050 | 0x100000000;
    }
    if ((*(uint64_u *)&g_14a9550d0 & 0x100000000) == 0) {
        *(uint64_u *)&g_14a9550d0 = *(uint64_u *)&g_14a9550d0 | 0x100000000;
    }
    return this;
}
