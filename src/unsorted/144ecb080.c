#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ecb080.h"
#include "unsorted/140001000.h"
#include "unsorted/140151a80.h"
#include "unsorted/14501c6b0.h"

void *sub_144ecb080(struct s_144ecb080_0 *a1)
{
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2832) == (uint64_t)a1) {
        return *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2840);
    }
    return sub_14501d0b0(*(uint64_u *)&g_1499aad30, a1->f0x9c_32);
}
