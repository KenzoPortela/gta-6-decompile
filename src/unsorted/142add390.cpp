#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142add390.h"
#include "unsorted/140040120.h"
#include "unsorted/14034b360.h"

void *class_146324a90::vf18(void *a2)
{
    struct s_142add390_32 *v1;
    uint16_t v2;
    uint128_t v3, v4, v5, v7, v9, v10, v11, v12;
    void *v6;
    uint64_t v8;

    if (this->f0x1c_32 == 0) {
        this->vt->vf4(this, a2);
    } else {
        v1 = (struct s_142add390_32 *)this->f0x20_64;
        v2 = v1->f0x8_16;
        if (v2 == 0) {
            v3 = (uint128_t)as_u32(f32_fma(this->f0x2c_f32, 0.5f, this->f0x28_f32));
            v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
            v5 = 0;
        } else {
            v6 = (void *)v1->f0x0_64;
            v7 = 0;
            v8 = 0;
            do {
                v7 = v_fadd32x4(v7, *(uint128_u *)(((char *)(v6)) + v8));
                v8 = v8 + 16;
            } while ((uint32_t)v2 << 4 != v8);
            v9 = (uint128_t)as_u32(f32_fma(this->f0x2c_f32, 0.5f, this->f0x28_f32));
            v10 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v2);
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = rcpps(v11);
            v4 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v5 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v7);
        }
        *(uint128_t *)a2 = v_shuffle32x4(v4, v5, 4, 5, 2, 3);
    }
    return a2;
}
