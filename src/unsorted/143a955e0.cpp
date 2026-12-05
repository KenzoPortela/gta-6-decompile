#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a955e0.h"
#include "unsorted/141974d20.h"

__regs_t class_1465284c0::vf2(uint128_t a2, float a3, float a4)
{
    void *rax;
    uint16_t v1;
    float v2, v3, v4, v5, v9;
    uint128_t v6, v7, v12, v13, v14;
    uint64_t v8, v10;
    void *v11;

    v1 = this->f0x20_16;
    if (v1 == 0) {
        return __regs(  (uint64_t)rax,   a2);
    }
    v2 = as_f32((uint32_t)a2) - a3;
    if (v2 != 0.0f) {
        v3 = a4 - a3;
        if (v3 != 0.0f) {
            v4 = v2 / v3;
            v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4)));
        } else {
            v5 = 0.0f;
        }
    } else {
        v5 = 0.0f;
    }
    rax = (void *)this->f0x18_64;
    a2 = *(uint128_t *)(((char *)(rax)) + ((uint64_t)(uint32_t)((uint64_t)v1 - 1) << 5) + 16);
    if (v1 == 1) {
        return __regs(  (uint64_t)rax,   a2);
    }
    v6 = *(uint128_t *)(((char *)(rax)) + 32);
    v7 = *(uint128_t *)(((char *)(rax)) + 48);
    if (!(as_f32((uint32_t)v6) > v5)) {
        v8 = 0;
        v9 = as_f32((uint32_t)v6);
        for (;;) {
            v10 = v8 + 32;
            if ((uint64_t)((v1 > 2 ? (uint32_t)v1 : 2) << 5) - 32 == v10) {
                return __regs(  (uint64_t)rax,   a2);
            }
            v11 = ((char *)(rax)) + v8;
            v6 = *(uint128_t *)(((char *)(v11)) + 64);
            v12 = *(uint128_t *)(((char *)(v11)) + 80);
            if (as_f32((uint32_t)v6) > v5) {
                v13 = v7;
                v7 = v12;
                v14 = (uint128_t)as_u32(v5 - v9);
                a2 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_shuffle32x4(v14, v14, 0, 0, 0, 0)), v_fsub32x4(v7, v13), v13);
                return __regs(  (uint64_t)rax,   a2);
            }
            v8 = v10;
            v9 = as_f32((uint32_t)v6);
            v7 = v12;
        }
    }
    v9 = as_f32((uint32_t)*(uint128_t *)rax);
    v13 = *(uint128_t *)(((char *)(rax)) + 16);
    v14 = (uint128_t)as_u32(v5 - v9);
    a2 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_shuffle32x4(v14, v14, 0, 0, 0, 0)), v_fsub32x4(v7, v13), v13);
    return __regs(  (uint64_t)rax,   a2);
}
