#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aeb840.h"
#include "unsorted/141226960.h"

uint128_t sub_142aeb840(uint128_t a1, struct s_142aeb840_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x0_8 = 1;
        *(v256_u *)((void *)a2 + 24) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}
