#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14383a0f0.h"
#include "unsorted/141ae3450.h"
#include "unsorted/1450bb4a0.h"

uint64_t sub_14383a0f0(struct s_14383a0f0_0 *a1)
{
    uint64_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = sub_1450bb780(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != 0) {
        local_18 = *(uint128_t *)((void *)a1 + 16);
        local_28 = *(uint128_t *)((void *)a1 + 32);
        v1 = sub_141ae3450(a1->f0x30_64, &local_28, &local_18);
    }
    return v1;
}
