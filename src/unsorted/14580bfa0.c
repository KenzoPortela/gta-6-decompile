#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14580bfa0.h"
#include "unsorted/140001000.h"

void sub_14580bfa0(struct s_14580bfa0_0 *a1, struct s_14580bfa0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x10_64 = a2->f0x10_64;
        *(uint128_u *)a1 = *(uint128_u *)a2;
    }
    return;
}
