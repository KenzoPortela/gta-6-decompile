#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f8770.h"
#include "unsorted/1400763f0.h"
#include "unsorted/1419bf490.h"

void sub_1457f8770(uint64_t a1, uint64_t a2, struct s_1457f8770_2 *a3, uint64_t a4)
{
    struct s_1457f8770_32 *v1;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_1457f8770_32 *)a3->f0x10_64;
    local_20 = a2;
    local_18 = a4;
    local_10 = 0xfff8000000000000;
    sub_1457f87d0(v1->f0x88_64, &local_10);
    if (*(uint8_t *)(local_20 + 184) != 0) {
        return;
    }
    sub_1419bf490(local_18, local_10); return;
}

void sub_1457f87d0(void *a1, void *a2)
{
    *(uint64_u *)a2 = (uint64_t)VCALL(a1, 23)(a1);
    return;
}
