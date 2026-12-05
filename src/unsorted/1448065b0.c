#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448065b0.h"
#include "unsorted/140007b80.h"
#include "unsorted/14014ede0.h"
#include "unsorted/144806590.h"

uint128_t sub_1448065b0(struct s_1448065b0_0 *a1, struct s_1448065b0_1 *a2)
{
    uint128_t v1;

    a2->f0x0_64 = a1->f0x80_64;
    v1 = v_fsqrt32x4((uint128_t)a1->f0x88_64);
    a2->f0x8_64 = v1;
    return v1;
}
