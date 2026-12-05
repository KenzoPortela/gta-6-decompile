#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556bfe0.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/145258940.h"

void sub_14556bfe0(struct s_14556bfe0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t local_30;
    uint128_t local_28;

    a1->f0x18_64 = (uint64_t)a2;
    a1->f0x10_64 = (uint64_t)a3;
    local_28 = *(uint128_u *)(a3 + 8);
    sub_145258940(&local_28, &local_30);
    a1->f0x20_64 = local_30;
    a1->f0x30_32 = a4;
    return;
}
