#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14389e7f0.h"
#include "unsorted/140a21470.h"
#include "unsorted/144db7a10.h"
#include "unsorted/14598b650.h"

void sub_14389e7f0(struct s_14389e7f0_0 *a1)
{
    uint64_t local_10;

    local_10 = 0x3f80000001010001;
    sub_14598b650(a1->f0x0_64, &local_10);
    if (a1->f0x8_8 == 1) {
        *(uint32_u *)(sub_144db7a10(*(uint32_u *)(a1->f0x0_64 + 156)) + 880) = 0x40000000;
    }
    return;
}
