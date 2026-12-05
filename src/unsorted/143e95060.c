#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e95060.h"
#include "unsorted/141907600.h"
#include "unsorted/1429e1b70.h"
#include "unsorted/144f61f30.h"

void sub_143e95060(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint128_t local_28;

    sub_141907600(&local_2c, a1);
    v1 = local_2c;
    if (sub_144f61f30(v1) != 0) {
        *(uint32_u *)(sub_144f61f30(v1) + 1060) = a2;
        local_28 = *(uint128_u *)(sub_144f61f30(v1) + 1040);
        sub_1429e1b70(&local_28, a2);
    }
    return;
}
