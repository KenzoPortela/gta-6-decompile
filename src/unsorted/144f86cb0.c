#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f86cb0.h"

uint128_t sub_144f86cb0(void *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = v_shl32x4(*(uint128_t *)a1, 5);
    v2 = insert128(v_sitof32x4(v1) ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v_sitof32x4(v_add32x4(v1, u128(0x2000000020, 0x2000000020))), 64, 64);
    *(uint128_t *)a2 = v2;
    return v2;
}
