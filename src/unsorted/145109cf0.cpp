#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145109cf0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144385020.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e46cc0.h"

void class_1465e9d10::vf29(void *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_b0[24];
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    ((struct class_146681240 *)((struct class_146681240 *)local_b0))->ctor();
    v1 = (uint64_t)this->vt->vf20;
    if (v1 != (uint64_t)sub_144e0a940) {
        ((fn_t)v1)(this, local_98, local_b0);
    } else {
        sub_144e0a940(((struct class_1465e9810 *)(this)), ((struct s_140003c30_33 *)(local_98)), ((struct s_1401b3800_1 *)(local_b0)));
    }
    v2 = *(uint32_u *)sub_144e46d50(a2);
    local_68 = *(uint128_t *)a2;
    sub_144e46d60(&local_58, &local_68);
    local_78 = local_58;
    sub_145109e20(&local_48, ((struct class_146681240 *)(local_b0)), &local_78);
    v3 = local_48;
    sub_144e47a20(((struct class_1465e9810 *)(this)), local_98, v2);
    v4 = *(uint128_t *)local_98;
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v8 = v_fadd32x4(v7, v7);
    v9 = *(uint32_u *)&local_98[12];
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v3, *(uint128_u *)&local_98[16])), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
    return;
}

uint128_t sub_145109e20(void *a1, struct class_146681240 *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    return sub_145109e40(a1, a2, ((struct s_140025f40_2 *)(&local_18)));
}

uint128_t sub_145109e40(void *a1, struct s_145109e40_1 *a2, struct s_145109e40_2 *a3)
{
    float v1, v2, v3;
    uint128_t v4, v5;

    v1 = a3->f0x4_f32;
    v2 = f32_fma(v1, 0.5f, 0.5f);
    if (v1 > 1.0f || -1.0f > v1) {
        v2 = as_f32(-(int32_t)!(v1 < -1.0f) & (uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < v1), 0, 32), insert128(0x3f000000, as_u32(v2), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    }
    v3 = a2->f0x8_f32;
    v4 = (uint128_t)as_u32(f32_fma(v2, a2->f0xc_f32 - v3, v3));
    v5 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v4, (uint128_t)a2->f0x10_32, 0, 4, 2, 3), v4, 0, 1, 4, 4), *(uint128_u *)a3);
    *(uint128_t *)a1 = v5;
    return v5;
}
