#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141851a10.h"
#include "unsorted/140784170.h"
#include "unsorted/14149b460.h"
#include "unsorted/141851a70.h"

void sub_141851a10(uint64_t a1, struct s_141851a20_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141851a20(a2); return;
}

struct s_141851a20_0 *sub_141851a20(struct s_141851a20_0 *a1)
{
    a1->f0x0_32 = 0x41200000;
    sub_140784570((void *)a1 + 8);
    a1->f0x20_32 = 0x3f800000;
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    sub_141851a70((void *)a1 + 72);
    *(uint128_u *)((void *)a1 + 112) = 0;
    return a1;
}
