#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c216b0.h"
#include "unsorted/1439df400.h"

void sub_143c216b0(void *a1, uint128_t a2, uint128_t a3)
{
    uint128_t local_18;

    local_18 = v_shuffle32x4(*(uint128_t *)a1, a2, 0, 1, 2, 4);
    sub_1439df400(a3, &local_18, 0);
    return;
}
