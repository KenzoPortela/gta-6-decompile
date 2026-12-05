#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14143acd0.h"
#include "unsorted/140066ad0.h"
#include "unsorted/144ee3000.h"

uint64_t class_14667af70::sub_14143acd0(uint128_t a2, uint128_t a3, uint128_t a4)
{
    float v1, v2, v4, v5, v6, v9, v10, v14;
    uint128_t v3, v7, v12, v13, v15;
    void *v8;
    uint64_t v11;
    uint128_t local_48;

    this->f0x78_32 = a4;
    v1 = (as_f32((uint32_t)a2) - as_f32((uint32_t)a3)) / as_f32((uint32_t)a4);
    v2 = f32_fma(v1, v1, 1.0f);
    v3 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v2) & insert128(0x3f800000, as_u32(f32_sqrt(v2)), 0, 32);
    v4 = as_f32((uint32_t)v3) + v1;
    v5 = as_f32((uint32_t)v3) - v1;
    this->f0x7c_f32 = v4;
    this->f0x80_f32 = v5;
    v6 = f32_min_x86(f32_min_x86(as_f32((uint32_t)a2), as_f32((uint32_t)a3)), as_f32((uint32_t)a4) * 0.5f) * 0.25f;
    v7 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
    if (v_fcmp_ole32x4(0, v7) == 0) {
        this->f0x2c_32 = 0x3d23d70a;
    } else {
        v8 = ((char *)((void *)this)) + 32;
        v7 = v_shuffle32x4(v7, *(uint128_u *)v8, 4, 5, 6, 3);
        *(uint128_t *)v8 = v7;
    }
    v9 = -v6;
    v10 = f32_fma(v9, v4, as_f32((uint32_t)a2));
    this->f0x70_f32 = v10;
    this->f0x74_f32 = f32_fma(v9, v5, as_f32((uint32_t)a3));
    v11 = this->vt->vf24(this, insert128(v3, as_u32(v10), 0, 32), insert128(a2, as_u32(v6), 0, 32), v7);
    v12 = v_shuffle32x4(a2, a3, 0, -1, 4, -1);
    v13 = v_fmul32x4(v12, v12);
    v14 = as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2));
    v15 = insert128(a4, as_u32(as_f32((uint32_t)a4) * 0.25f * (as_f32((uint32_t)v13) - v14) / (f32_fma(as_f32((uint32_t)a3), as_f32((uint32_t)a2), as_f32((uint32_t)v13)) + v14)), 0, 32);
    local_48 = v_shuffle32x4(v15, v15, -1, 4, -1, -1);
    sub_144ee47b0(this, &local_48);
    return v11;
}
