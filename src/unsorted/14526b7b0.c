#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14526b7b0.h"
#include "unsorted/14006feb0.h"
#include "unsorted/140974f90.h"
#include "unsorted/144eaada0.h"

void sub_14526b7b0(struct s_14526b7b0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t local_14;

    if ((uint8_t)sub_14006feb0(a1->f0x28_64, a3, &local_14) == 0) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(a2 + 8) = 0x3f80000000000000;
        return;
    }
    sub_144eaada0((void *)a1 + 32, a2, local_14); return;
}
