#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f86cf0.h"
#include "unsorted/14034b360.h"

void *class_146324a90::vf4(void *a2)
{
    uint16_t v1;
    uint128_t v2, v4, v6, v7, v8, v10;
    void *v3;
    uint64_t v5, v9;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x8_64;
        v4 = 0;
        v5 = 0;
        do {
            v4 = v_fadd32x4(v4, *(uint128_u *)(((char *)(v3)) + v5));
            v5 = v5 + 16;
        } while ((uint32_t)v1 << 4 != v5);
        v6 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v1);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = rcpps(v7);
        v2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v4);
    }
    v9 = this->f0x28_64;
    v10 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)(v9 >> 32)), 0.5f, as_f32((uint32_t)v9)));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v2, 4, 5, 2, 3);
    return a2;
}
