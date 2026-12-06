#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145282850.h"
#include "unsorted/14011f640.h"
#include "unsorted/14527ccc0.h"

int32_t sub_145282850(struct s_145282850_0 *a1)
{
    sub_14527df40(a1->f0x18_64, a1->f0x29_8, a1->f0x14_32);
    return atomic_xchg32((uint64_t)&a1->f0x14_32, 0);
}
