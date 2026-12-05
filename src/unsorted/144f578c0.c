#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f578c0.h"

uint128_t sub_144f578c0(void *a1, void *a2)
{
    uint128_t v1;

    v1 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)a1, *(uint128_u *)(a1 + 16)), *(uint128_u *)(a1 + 32)), *(uint128_u *)(a1 + 48)), u128(0x3e8000003e800000, 0x3e8000003e800000));
    *(uint128_t *)a2 = v1;
    return v1;
}
