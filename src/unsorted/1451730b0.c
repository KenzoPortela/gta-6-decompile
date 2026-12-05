#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451730b0.h"
#include "unsorted/1404a6900.h"

uint64_t sub_1451730b0(void *a1, uint128_t a2)
{
    uint128_t v1;
    uint64_t v2;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    v2 = (uint64_t)*(uint32_u *)&g_14764e82c * 160;
    *(uint16_u *)(a1 + v2 + 948) = v1;
    return v2;
}
