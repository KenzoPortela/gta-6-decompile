#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432d6a80.h"
#include "unsorted/141226960.h"

uint128_t sub_1432d6a80(uint128_t a1, struct s_1432d6a80_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        *(uint128_u *)((void *)a2 + 40) = 0;
        a1 = 0;
    }
    return a1;
}
