#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d8c90.h"
#include "unsorted/140001000.h"

void sub_1455d8c90(struct s_1455d8c90_0 *a1, struct s_1455d8c90_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x10_64 = a2->f0x10_64;
        *(uint128_u *)a1 = *(uint128_u *)a2;
    }
    return;
}
