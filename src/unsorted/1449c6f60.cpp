#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449c6f60.h"
#include "unsorted/140216050.h"
#include "unsorted/14054f830.h"
#include "unsorted/140fdecc0.h"
#include "unsorted/141213170.h"
#include "unsorted/1449b2d00.h"

struct class_1466a8100 *class_1466a8100::ctor(struct s_140fdecc0_1 *a2)
{
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466a8100_vtbl *)((void *)&g_1466a8100));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1e6;
    if ((*(uint8_t *)&g_14a95504c & 0x40) == 0) {
        *(uint64_u *)&g_14a955048 = *(uint64_u *)&g_14a955048 | 0x4000000000;
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x4000000000) == 0) {
        *(uint64_u *)&g_14a9550c8 = *(uint64_u *)&g_14a9550c8 | 0x4000000000;
    }
    return this;
}
