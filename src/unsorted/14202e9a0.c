#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14202e9a0.h"
#include "unsorted/140229980.h"
#include "unsorted/140cd3b40.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/1451fccf0.h"

void sub_14202e9a0(void)
{
    uint128_t v1, v2, v3, v4, v9, v11, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v30, v31,
        v32, v33, v35;
    void *v5, *v26;
    uint64_t v6, v7, v10, v12, v13, v27, v28, v29;
    float v8, v34, v36;
    uint32_t v17;
    uint128_t local_c8;

    if ((uint8_t)sub_140229b60() == 0) {
        return;
    }
    if (*(uint32_u *)&g_146b4dd78 != 0) {
        v1 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(*(uint64_u *)&g_14876a900) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
        v2 = v_shuffle32x4(v1, v1, 0, 0, 5, 4);
        v3 = rcpps(v2);
        v4 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3);
        v5 = (void *)&g_146b4dd60;
        v6 = 0;
        v7 = 0;
        do {
            v8 = (float)(int32_t)((uint32_t)1 << ((uint8_t)v6 & 0x1f));
            v9 = (uint128_t)as_u32(v8 * 16.0f);
            v10 = v7 + (uint64_t)g_14876a860;
            v11 = *(uint128_t *)v10;
            v12 = v7 + (uint64_t)g_146b4dd10;
            *(uint128_t *)v12 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)*(uint32_u *)v5, 0, 1, 4, 3));
            *(uint128_t *)(g_14876a8b0 + v7) = v11;
            sub_144f2b0e0(&local_c8);
            *(uint128_t *)v10 = local_c8;
            sub_1451fccf0(&local_c8);
            v13 = *(uint32_u *)&g_146b4dd78;
            v6 = v6 + 1;
            v14 = v_fmuladd32x4(local_c8, v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0) & u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)v10);
            v15 = v_fmul32x4(v_fadd32x4(v4, v4), *(uint128_u *)v12);
            *(uint128_t *)v10 = v14;
            v16 = v_fdiv32x4(v14, v15);
            *(uint64_u *)v10 = v_fmul32x4(v_fround_rdn32x4(v16), v15);
            *(float_u *)(g_14876a868 + v7) = f32_round_floor(as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2))) * as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2));
            v5 = v5 + 4;
            v7 = v7 + 16;
        } while (v6 < v13);
    }
    v17 = *(uint32_u *)&g_146b4de04;
    if (v17 == 0) {
        return;
    }
    v18 = *(uint128_u *)&g_14ab48eb8;
    v19 = *(uint32_u *)&g_14ab48eb4;
    v20 = v_shuffle32x4(insert128(v19, (uint64_t)v18, 64, 64), v18, 0, 2, 5, 7);
    v21 = v_shuffle32x4(v20, v19, 0, 1, 2, 4);
    v22 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(*(uint64_u *)&g_14876a9e0) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
    v23 = v_shuffle32x4(v22, v22, 0, 0, 5, 4);
    v24 = rcpps(v23);
    v25 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24);
    v26 = (void *)&g_146b4ddf0;
    v27 = 0;
    v28 = 0;
    do {
        v29 = v27 + (uint64_t)g_14876a940;
        v30 = (uint128_t)as_u32(16.0f * (float)(int32_t)((uint32_t)1 << ((uint8_t)v28 & 0x1f)));
        v31 = v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)*(uint32_u *)v26, 0, 1, 4, 3));
        v32 = *(uint128_t *)v29;
        *(uint128_t *)(g_146b4dda0 + v27) = v31;
        *(uint128_t *)(g_14876a990 + v27) = v32;
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) != 7) {
            *(uint128_t *)v29 = v21;
            v33 = v20;
            v34 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3));
        } else {
            sub_144f2b0e0(&local_c8);
            *(uint128_t *)v29 = local_c8;
            v33 = *(uint64_u *)v29;
            v34 = *(float_u *)(g_14876a948 + v27);
        }
        v35 = v_fmul32x4(v_fadd32x4(v25, v25), v31);
        v28 = v28 + 1;
        *(uint64_u *)v29 = v_fmul32x4(v_fround_rdn32x4(v_fdiv32x4(v33, v35)), v35);
        v36 = as_f32((uint32_t)v_shuffle64x2(v35, v35, 1, 2));
        *(float_u *)(g_14876a948 + v27) = f32_round_floor(v34 / v36) * v36;
        v26 = v26 + 4;
        v27 = v27 + 16;
    } while (v17 != v28);
    return;
}
