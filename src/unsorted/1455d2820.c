#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d2820.h"
#include "unsorted/140007b80.h"
#include "unsorted/14014ede0.h"
#include "unsorted/144806590.h"

uint128_t sub_1455d2820(struct s_1455d2820_0 *a1, struct s_1455d2820_1 *a2)
{
    uint128_t v1;

    a2->f0x0_64 = a1->f0x50_64;
    v1 = v_fsqrt32x4((uint128_t)a1->f0x58_64);
    a2->f0x8_64 = v1;
    return v1;
}
