#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c96640.h"

uint128_t sub_143c96640(struct s_143c96640_0 *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 0x6dc0) = v1;
    a1->f0x6de0_32 = 1;
    return trunc128_256(v1);
}
