#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145babb00.h"
#include "unsorted/1403365c0.h"

uint128_t sub_145babb00(void)
{
    *(v256_t *)&g_1491f90e0 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_t *)&g_1491f9100 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_t *)&g_1491f9120 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(uint64_u *)&g_1491f9140 = 0x1ffff;
    *(uint64_u *)((void *)&g_1491f9140 + 8) = 0;
    return u128(0x1ffff0001ffff, 0x1ffff0001ffff);
}
