#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14383a0f0.h"
#include "unsorted/141ae3450.h"
#include "unsorted/1450bb4a0.h"

void sub_14383a0f0(struct s_14383a0f0_0 *a1)
{
    uint128_t local_28;
    uint128_t local_18;

    if (sub_1450bb780(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) {
        local_18 = *(uint128_t *)((void *)a1 + 16);
        local_28 = *(uint128_t *)((void *)a1 + 32);
        sub_141ae3450(a1->f0x30_64, &local_28, &local_18);
    }
    return;
}
