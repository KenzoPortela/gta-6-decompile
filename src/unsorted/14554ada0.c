#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14554ada0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140341340.h"
#include "unsorted/144e2c5b0.h"

void sub_14554ada0(struct s_14554ada0_0 *a1, struct s_14554ada0_1 *a2)
{
    uint8_t local_c[4];

    if ((void *)&a1->f0x1490_64 != a2) {
        a1->f0x1490_64 = a2->f0x0_64;
        a1->f0x1498_64 = a2->f0x8_64;
    }
    a1->f0x14a0_32 = (uint32_t)sub_144e2d5a0(a2, a1->f0x8_64 & 0xfffffffffffffff0, local_c, 0, 0);
    return;
}
