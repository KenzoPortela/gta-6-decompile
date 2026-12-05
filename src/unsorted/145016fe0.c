#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145016fe0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/145017630.h"

uint64_t sub_145016fe0(void *a1, struct s_145016fe0_1 *a2, uint128_t a3, float a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v3, v4, v5, v6, v7;
    uint128_t v2;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[12];

    sub_145017100(a5, &local_98, local_88, &local_bc, &local_c0, a6);
    v1 = local_bc;
    v2 = local_98;
    v3 = local_c0;
    v4 = a2->f0x0_32;
    v5 = a2->f0x8_32;
    v6 = *(uint32_u *)local_88;
    v7 = *(uint32_u *)&local_88[8];
    local_a8 = *(uint128_t *)a1;
    local_b8 = v2;
    return sub_145017200(&local_a8, v4, v5, a3, a4, &local_b8, v6, v7, v1, v3);
}

float sub_145017100(struct class_1462e6510 *a1, struct s_145017100_1 *a2, struct s_145017100_2 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    float v1, v10, v11, v12;
    void *v2;
    uint128_t v3, v4, v5, v6, v7;
    uint64_t v8, v9;
    uint128_t local_78;
    uint8_t local_68[24];

    v1 = as_f32(a6);
    v2 = (void *)a5;
    local_78 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_78, local_68);
    *(uint128_t *)a2 = *(uint128_t *)local_68;
    v3 = *(uint128_t *)((void *)a1 + 80);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    v8 = a2->f0x4_64;
    a2->f0x4_64 = ((uint64_t)(uint32_t)v8 << 32) | (uint32_t)(v8 >> 32);
    v9 = a3->f0x4_64;
    a3->f0x4_64 = ((uint64_t)(uint32_t)v9 << 32) | (uint32_t)(v9 >> 32);
    class_1462e6510__vf70(a1, local_68);
    v10 = v1 + *(float_u *)&local_68[20];
    v11 = v1 + *(float_u *)&local_68[16];
    v12 = v10 + v10;
    *(float_u *)a4 = v12;
    *(float_u *)v2 = v11 + v11;
    return v12;
}

uint64_t sub_145017200(void *a1, float a2, float a3, float a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    float v1, v2, v3, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    uint64_t v4, v54;
    uint128_t v7, v33;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;

    v1 = as_f32(a5);
    v2 = as_f32(a7);
    v3 = as_f32(a8);
    v4 = a6;
    v5 = 0.5f * as_f32(a10);
    v6 = 0.5f * as_f32(a9);
    v7 = v_fsub32x4(*(uint128_t *)v4, *(uint128_u *)a1);
    v8 = v3 * a2;
    v9 = 0.5f * v1;
    v10 = 0.5f * a4;
    local_ac = as_u32(v8);
    v11 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
    v12 = f32_fma(v11, a2, -(as_f32((uint32_t)v7) * a3));
    v13 = f32_fma(as_f32((uint32_t)v7), a2, v11 * a3);
    v14 = f32_fma(-0.5f, a4, -0.0f);
    v15 = f32_fma(-v1, 0.5f, -0.0f);
    v16 = v2 * a3;
    v17 = f32_fma(v3, a3, v2 * a2);
    local_b0 = as_u32(v16);
    v18 = v8 - v16;
    v19 = v6 * v18;
    v20 = v5 * v18;
    v21 = v6 * v17;
    v22 = v5 * v17;
    v23 = v13 + v21;
    local_b4 = as_u32(v22);
    v24 = v19 + v12;
    v25 = v23 - v20;
    if (!(v25 > v10) && !(v14 > v25)) {
        v26 = v24 + v22;
        if (!(v26 > v9) && !(v15 > v26)) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
    v27 = v20 + v23;
    if (!(v27 > v10) && !(v14 > v27)) {
        v28 = v24 - v22;
        if (!(v28 > v9) && !(v15 > v28)) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
    v29 = v20 + (v13 - v21);
    if (!(v29 > v10) && !(v14 > v29)) {
        v30 = v12 - (v19 + v22);
        if (!(v30 > v9) && !(v15 > v30)) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
    v31 = v13 - (v20 + v21);
    if (!(v31 > v10) && !(v14 > v31)) {
        v32 = v12 - v19 + v22;
        if (!(v32 > v9) && !(v15 > v32)) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
    v33 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    v34 = as_f32((uint32_t)v_shuffle32x4(v33, v33, 2, 3, 4, 5));
    v35 = f32_fma(v34, v2, -(as_f32((uint32_t)v33) * v3));
    v36 = f32_fma(v34, v3, as_f32((uint32_t)v33) * v2);
    v37 = v16 - v8;
    v38 = v10 * v17;
    v39 = v17 * v9;
    v40 = v38 + v36;
    v41 = v10 * v37;
    v42 = v37 * v9;
    v43 = as_f32((uint32_t)(insert128(0x3f000000, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
    v44 = as_f32((uint32_t)(insert128(0x3f000000, as_u32(v5), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
    v45 = v41 + v35;
    v46 = v40 - v42;
    v47 = v45 + v39;
    if (!(v46 > v6) && !(v43 > v46) && !(v47 > v5) && !(v44 > v47)) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v48 = v40 + v42;
    v49 = v45 - v39;
    if (!(v48 > v6) && !(v43 > v48) && !(v49 > v5) && !(v44 > v49)) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v50 = v36 - v38 + v42;
    v51 = v35 - (v41 + v39);
    if (!(v50 > v6) && !(v43 > v50) && !(v51 > v5) && !(v44 > v51)) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v52 = v35 - v41 + v39;
    v53 = v36 - (v42 + v38);
    if (!(v53 > v6) && !(v43 > v53) && !(v52 > v5) && !(v44 > v52)) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v4 = sub_145017620(insert128(v33, as_u32(v53), 0, 32), v52, v46, v47, v6, v5);
    if ((uint8_t)v4 != 0) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v4 = sub_145017620(insert128(0x3f000000, as_u32(v46), 0, 32), v47, v48, v49, v6, v5);
    if ((uint8_t)v4 != 0) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v4 = sub_145017620(insert128(0x3f000000, as_u32(v48), 0, 32), v49, v50, v51, v6, v5);
    if ((uint8_t)v4 != 0) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v54 = sub_145017620(insert128(v33, as_u32(v50), 0, 32), v51, v53, v52, v6, v5);
    return v54;
}

uint64_t sub_145017620(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    return sub_145017630(a1, a2, a3, a4, a5, a6);
}
