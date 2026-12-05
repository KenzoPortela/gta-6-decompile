#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424484b0.h"
#include "unsorted/140003340.h"

void sub_1424484b0(struct s_1424484b0_0 *a1, struct s_1424484b0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x10_32 = a2->f0x10_32;
        *(uint128_u *)a1 = *(uint128_u *)a2;
    }
    return;
}
