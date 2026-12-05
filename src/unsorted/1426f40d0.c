#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426f40d0.h"
#include "unsorted/140003340.h"
#include "unsorted/14000dce0.h"

int32_t sub_1426f40d0(struct s_1426f40d0_0 *a1, struct s_1426f40d0_1 *a2, uint32_t a3)
{
    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 20) {
        return 2;
    }
    a2->f0x10_32 = a1->f0xb0_32;
    *(uint128_u *)a2 = *(uint128_u *)((void *)a1 + 160);
    return 0;
}
