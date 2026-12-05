#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c9610.h"

uint64_t sub_1455c9610(uint128_t a1, uint128_t a2)
{
    uint64_t v1;

    if (f32_lessgreater(as_f32((uint32_t)a1), as_f32((uint32_t)a2)) || f32_unordered(as_f32((uint32_t)a1), as_f32((uint32_t)a2))) {
        v1 = (uint32_t)(v_fcmp_olt32x4(0xc0c80e7f, a1) | v_fcmp_olt32x4(a2, 0x40c80e7f));
    } else {
        v1 = 0;
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
