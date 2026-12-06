#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587a740.h"
#include "unsorted/14170d0e0.h"
#include "unsorted/144d9a260.h"

struct s_14587a770_0 *sub_14587a740(void)
{
    struct s_14587a770_0 *v1;

    v1 = (struct s_14587a770_0 *)sub_144d9c160(1808, 16);
    if (v1 != NULL) {
        sub_14587a770(v1);
    }
    return v1;
}

struct s_14587a770_0 *sub_14587a770(struct s_14587a770_0 *a1)
{
    sub_14170d0e0(a1);
    a1->f0x6e0_64 = 0;
    a1->f0x6e8_32 = 0;
    a1->f0x700_32 = 0;
    *(uint128_t *)((void *)a1 + 1776) = 0;
    return a1;
}
