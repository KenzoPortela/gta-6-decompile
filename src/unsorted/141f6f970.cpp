#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6f970.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/144ea72a0.h"

void class_1466dfc30::vf24(void *a2, void *a3)
{
    uint64_t v1, v2, v3, v4;
    uint128_t v5, v6, v7;
    uint8_t local_88[64];

    v1 = *(uint64_u *)a3;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)a3 = v4;
    sub_144ea79f0(((struct class_1466d3c90 *)(this)), local_88);
    v5 = (uint128_t)as_u32(f32_fma(1.1920929e-7f, (float)(int32_t)((uint32_t)v2 & 0x7fffff), -0.5f));
    v6 = (uint128_t)as_u32(f32_fma(1.1920929e-7f, (float)(int32_t)((uint32_t)v3 & 0x7fffff), -0.5f));
    v7 = (uint128_t)as_u32(f32_fma(1.1920929e-7f, (float)(int32_t)((uint32_t)v4 & 0x7fffff), -0.5f));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)&local_88[16], v_fmuladd32x4(*(uint128_t *)local_88, v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)&local_88[48])));
    return;
}
