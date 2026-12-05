#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ae3400.h"
#include "unsorted/141ae3450.h"
#include "unsorted/144e404f0.h"

void sub_141ae3400(uint64_t a1, void *a2, void *a3)
{
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    local_38 = *(uint128_t *)a2;
    sub_144e43940(&local_40, *(uint64_u *)((a1 & 0xfffffffffffffff0) + 56));
    sub_141ae3450(local_40, &local_38, &local_28);
    return;
}
