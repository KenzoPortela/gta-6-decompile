#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eef720.h"

void *sub_145eef720(uint128_t a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1;

    v1 = v_fcmp_uge32x4(a3, a1) & v_fcmp_uge32x4(a2, a3);
    return (void *)(((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
}
