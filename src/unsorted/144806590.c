#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144806590.h"
#include "unsorted/140007b80.h"
#include "unsorted/140066af0.h"

uint128_t sub_144806590(struct s_144806590_0 *a1, struct s_144806590_1 *a2)
{
    uint128_t v1;

    a2->f0x0_64 = a1->f0x20_64;
    v1 = v_fsqrt32x4((uint128_t)a1->f0x28_64);
    a2->f0x8_64 = v1;
    return v1;
}
