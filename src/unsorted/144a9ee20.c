#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a9ee20.h"
#include "unsorted/145b3b140.h"

void sub_144a9ee20(void *a1, float a2, uint64_t a3, uint64_t a4)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = 0;
    local_28 = *(uint128_u *)a1;
    sub_145b3b140(&local_28, 0x7570e9f7, insert128(0x3f800000, as_u32(1.0f - a2), 0, 32), (a4 & 0xffffffffffffff00) | 1, 0, &local_18, 0);
    return;
}
