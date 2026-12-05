#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c905f0.h"
#include "unsorted/14001cc30.h"

void sub_144c905f0(struct s_144c905f0_0 *a1, struct s_144c905f0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x10_32 = a2->f0x10_32;
        *(uint128_t *)a1 = *(uint128_t *)a2;
        a1->f0x14_32 = a2->f0x14_32;
    }
    return;
}
