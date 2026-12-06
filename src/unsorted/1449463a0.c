#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449463a0.h"

void sub_1449463a0(void *a1, uint32_t a2)
{
    uint128_t v1;

    v1 = a2;
    *(uint128_t *)a1 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return;
}
