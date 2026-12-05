#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145835130.h"
#include "unsorted/1402ec340.h"

int32_t sub_145835130(struct s_145835130_0 *a1)
{
    a1->f0x54_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 28) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 60) = 15;
    *(uint64_u *)((void *)a1 + 68) = 0;
    a1->f0x4c_32 = 0;
    a1->f0x60_8 = a1->f0x60_8 & 0xf8;
    return 0;
}
