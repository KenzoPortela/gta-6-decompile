#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432ee390.h"

void sub_1432ee390(void *a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(a1 + 32);
    sub_1432ee3c0(a2, a1 + 16, &local_18, a3);
    return;
}

uint64_t sub_1432ee3c0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v6, v8;
    uint32_t v4;
    uint8_t v5;
    uint64_t v7, v9, v10;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = v_fcmp_ole32x4(v2, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd)));
    v4 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v2) & v3);
    v5 = ~(uint8_t)v4;
    if ((v5 & 3) == 0) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
        return ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    }
    if ((~v_fcmp_olt32x4(v1, v2) & v_eq32x4(v3, v3)) != 0) {
        v6 = v_fmax_x86_32x4(v1, v2);
        v1 = v_fmin_x86_32x4(v1, v2);
        v2 = v6;
    }
    v7 = *(uint64_u *)a4;
    v8 = *(uint128_t *)a1;
    v9 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    *(uint64_u *)a4 = v10;
    *(uint128_t *)a1 = v_shuffle32x4(v8, v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v9, (uint32_t)v10, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), v_fmul32x4(v_fsub32x4(v2, v1), u128(0x3400000034000000, 0x3400000034000000)), v1), 4, 5, 2, 3);
    return v10;
}

void sub_1432ee490(void *a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(a1 + 64);
    sub_1432ee3c0(a2, a1 + 48, &local_18, a3);
    return;
}
