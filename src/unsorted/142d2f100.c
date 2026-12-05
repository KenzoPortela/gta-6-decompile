#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d2f100.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1414f2170.h"
#include "unsorted/142d2b080.h"

uint64_t sub_142d2f100(void *a1, uint64_t a2, struct s_142d2f100_2 *a3, uint128_t a4)
{
    uint64_t v1;
    uint128_t v2;

    v1 = sub_1414f26b0(a3->f0x0_64, a3->f0x8_32);
    if (v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    VCALL(a1, 25)(a1);
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xf463a63d,   &v2);
    return VCALL(v1, 31)(v1, a2, v2, a4);
}
