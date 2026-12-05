#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed25c0.h"
#include "unsorted/14598ee90.h"

uint128_t sub_145ed25c0(struct s_145ed25c0_0 *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 416) = v1;
    a1->f0x2_8 = a1->f0x2_8 | 0x40;
    return v1;
}
