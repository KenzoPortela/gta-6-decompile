#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f1e030.h"
#include "unsorted/14006feb0.h"
#include "unsorted/14019a000.h"
#include "unsorted/144e3cb70.h"

void sub_144f1e030(struct s_144f1e030_0 *a1, void *a2, uint32_t a3)
{
    uint32_t local_14;

    if ((uint8_t)sub_14006feb0(a1->f0x28_64, a3, &local_14) == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    sub_144e3cb70((void *)a1 + 32, a2, local_14); return;
}
