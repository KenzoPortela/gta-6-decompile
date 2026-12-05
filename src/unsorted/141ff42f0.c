#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff42f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140832db0.h"
#include "unsorted/1409e4c70.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144edc710.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fb8930.h"
#include "unsorted/144fb8950.h"
#include "unsorted/145238e40.h"

uint64_t sub_141ff42f0(struct class_1463c7f80 *a1)
{
    struct s_141ff42f0_32 *v1;
    uint32_t v2, v6, v8, v10, v18;
    struct s_144fb8950_0 *v3;
    uint64_t v4, v9;
    void *v5;
    uint8_t v7;
    uint128_t v11, v13, v14, v15, v16, v17, v19;
    float v12;
    uint8_t local_34[4];
    uint8_t local_30[16];

    v1 = (struct s_141ff42f0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144fb8950_0 *)sub_144fab120(v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    if ((uint8_t)sub_144fb8930(v3) == 0) {
        v3 = (struct s_144fb8950_0 *)sub_144eadaa0(v3);
        if ((uint8_t)(uint64_t)v3 == 0) {
            return (uint64_t)v3;
        }
    }
    v4 = sub_145238e40(v2);
    if (v4 != 0) {
        *(uint128_t *)((void *)a1 + 672) = *(uint128_t *)(v4 + 112);
    }
    v5 = (void *)a1 + 672;
    v6 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5));
    v7 = ~(uint8_t)v6;
    v3 = (struct s_144fb8950_0 *)(((uint64_t)v6 & 0xffffffffffffff00) | v7);
    if ((v7 & 7) != 0) {
        return (uint64_t)v3;
    }
    v8 = a1->f0x2b0_32;
    if (v8 == 1) {
        return (uint64_t)v3;
    }
    v9 = sub_144d9f7c0(v1->f0x9c_32);
    if (v9 == 0) {
        v10 = v8;
    } else {
        v11 = ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(sub_144edcaf0(v9), v1, local_30, 2, 0,   &v3);
        if (f32_lessgreater(as_f32((uint32_t)v11), 0.0f) || f32_unordered(as_f32((uint32_t)v11), 0.0f)) {
            v12 = as_f32((uint32_t)v11);
            v13 = *(uint128_t *)((void *)v1 + 80);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            *(uint128_t *)v5 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v13), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
            return (uint64_t)v3;
        }
        v10 = a1->f0x2b0_32;
    }
    v18 = v10 - 1;
    *(uint32_u *)&local_30[8] = 1;
    *(uint32_u *)&local_30[12] = v18 < 5 ? v18 : 5;
    *(uint64_u *)local_30 = 0x3f0000003f000000;
    v19 = ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(local_30, v1, local_34, 2, 0,   &v3);
    v12 = as_f32((uint32_t)v19);
    v13 = *(uint128_t *)((void *)v1 + 80);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    *(uint128_t *)v5 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v13), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
    return (uint64_t)v3;
}
