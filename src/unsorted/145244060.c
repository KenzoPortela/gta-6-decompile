#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145244060.h"
#include "unsorted/1406de820.h"
#include "unsorted/1444f5f30.h"
#include "unsorted/145244440.h"

float sub_145244060(struct s_145244060_0 *a1, float a2, uint128_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint32_t a10)
{
    uint128_t xmm3;
    int32_t v1, v19;
    uint8_t v2;
    struct s_145244060_33 *v3, *v9;
    struct s_145244060_34 *v4;
    struct s_145244060_32 *v5, *v7;
    float v6, v10, v23, v24, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v40, v41, v42, v44, v45,
        v46, v47, v50, v51, v52, v53, v54, v55, v56;
    uint16_t v8;
    void *v11, *v12, *v13, *v14, *v18, *v20, *v21, *v22;
    uint64_t v15, v16, v17;
    uint128_t v25, v26, v27, v32, v39, v43, v48, v49;

    v1 = a7;
    v2 = a6;
    v3 = (struct s_145244060_33 *)a9;
    v4 = (struct s_145244060_34 *)a5;
    v5 = (struct s_145244060_32 *)a8;
    v6 = as_f32(a10);
    v7 = (struct s_145244060_32 *)(v5 != NULL ? (uint64_t)v5 : (uint64_t)a1 + 776);
    v8 = v4->f0xd8_16;
    v9 = (struct s_145244060_33 *)(v3 != NULL ? (uint64_t)v3 : (uint64_t)a1 + 800);
    v10 = 1.0f / v6;
    if (v8 == 0) {
        v11 = (void *)v4 + ((uint64_t)(v2 ^ 1) << 3);
        v12 = v11 + 180;
        v13 = v11 + 184;
    } else {
        v14 = (void *)v4->f0xd0_64;
        v15 = v8;
        v16 = (uint64_t)v14;
        do {
            v17 = v15 >> 1;
            v18 = (void *)(v16 + v17 * 20);
            v19 = *(uint32_u *)v18;
            v15 = v19 >= v1 ? v17 : ~v17 + v15;
            v16 = v19 < v1 ? (uint64_t)v18 + 20 : v16;
        } while ((int64_t)v15 > 0);
        if (v16 == (uint64_t)v14 + (uint64_t)v8 * 20) {
            v20 = (void *)v4 + ((uint64_t)(v2 ^ 1) << 3);
            v12 = v20 + 180;
            v13 = v20 + 184;
        } else if (*(uint32_u *)v16 == (uint32_t)v1) {
            v21 = (void *)(v16 + ((uint64_t)(v2 ^ 1) << 3));
            v12 = v21 + 4;
            v13 = v21 + 8;
        } else {
            v22 = (void *)v4 + ((uint64_t)(v2 ^ 1) << 3);
            v12 = v22 + 180;
            v13 = v22 + 184;
        }
    }
    v23 = *(float_u *)v13;
    v24 = v10 * *(float_u *)v12 / as_f32((uint32_t)xmm3);
    v25 = insert128(0x3f800000, as_u32(v24), 0, 32);
    if (v2 == 0 && (a1->f0x378_8 & 4) != 0) {
        v25 = insert128(0x3f800000, as_u32(v24 * 0.5f), 0, 32);
    }
    ((uint128_t (*)(FD_ANYARGS))sub_145244440)(v25,   &v26);
    v7->f0x8_32 = v26;
    v7->f0xc_32 = 0x3f800000;
    ((uint128_t (*)(FD_ANYARGS))sub_145244440)(v23 * v10,   &v27);
    v9->f0x8_32 = v27;
    v9->f0xc_32 = 0x3f800000;
    v28 = v7->f0x0_f32;
    v29 = v6 * v4->f0x34_f32;
    v7->f0x10_32 = a3;
    v30 = v28 - as_f32((uint32_t)a3);
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v28) ^ 0x80000000), v28)), f32_max_x86(as_f32((uint32_t)a3 ^ 0x80000000), as_f32((uint32_t)a3))) * 1e-6f >= f32_max_x86(as_f32(as_u32(v30) ^ 0x80000000), v30)) {
        v31 = v7->f0x4_f32;
        if (1e-6f > f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31)) {
            v32 = (uint128_t)as_u32(v31);
            goto L_b10;
        }
    }
    v33 = v7->f0x8_f32;
    if (1e-6f > v33) {
        v32 = 0;
    } else {
        v34 = v7->f0x4_f32;
        v35 = f32_fma(a2 * (v33 + v33), v7->f0xc_f32, 1.0f);
        v36 = v33 * v33 * a2;
        v37 = v36 * a2;
        v38 = 1.0f / (v35 + v37);
        v32 = insert128(0x3f800000, as_u32(v38 * f32_fma(v36, as_f32((uint32_t)a3) - v28, v34)), 0, 32);
        a3 = insert128(0x3f800000, as_u32(v38 * f32_fma(v28, v35, f32_fma(v34, a2, v37 * as_f32((uint32_t)a3)))), 0, 32);
    }
L_b10:
    v39 = (uint128_t)as_u32(v29) ^ u128(0x8000000080000000, 0x8000000080000000);
    v40 = v29 * a2;
    v41 = as_f32((uint32_t)a3) - v28;
    v42 = as_f32((uint32_t)v39) * a2;
    v43 = insert128(v39, as_u32(v42), 0, 32);
    v44 = v28 + as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v41 < v42), 0, 32), v43, (uint128_t)as_u32(f32_min_x86(v40, v41))));
    v7->f0x0_f32 = v44;
    v7->f0x4_32 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < as_f32((uint32_t)v39)), 0, 32), v39, (uint128_t)as_u32(f32_min_x86(v29, as_f32((uint32_t)v32))));
    v45 = v9->f0x0_f32;
    v9->f0x10_f32 = v44;
    v46 = v45 - v44;
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v45) ^ 0x80000000), v45)), f32_max_x86(as_f32(as_u32(v44) ^ 0x80000000), v44)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v46) ^ 0x80000000), v46)) {
        v47 = v9->f0x4_f32;
        if (1e-6f > f32_max_x86(as_f32(as_u32(v47) ^ 0x80000000), v47)) {
            v48 = (uint128_t)as_u32(v44);
            v49 = (uint128_t)as_u32(v47);
            goto L_b13;
        }
    }
    if (1e-6f > as_f32((uint32_t)v27)) {
        v48 = (uint128_t)as_u32(v44);
        v49 = 0;
    } else {
        v50 = f32_fma(as_f32((uint32_t)v27), a2 + a2, 1.0f);
        v51 = as_f32((uint32_t)v27) * as_f32((uint32_t)v27) * a2;
        v52 = v51 * a2;
        v53 = 1.0f / (v52 + v50);
        v54 = v9->f0x4_f32;
        v48 = insert128(v27, as_u32(f32_fma(v45, v50, f32_fma(v54, a2, v52 * v44)) * v53), 0, 32);
        v49 = insert128(0x3f800000, as_u32(v53 * f32_fma(v51, v44 - v45, v54)), 0, 32);
    }
L_b13:
    v55 = as_f32((uint32_t)v48) - v45;
    v56 = as_f32((uint32_t)v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v55 < v42), 0, 32), v43, (uint128_t)as_u32(f32_min_x86(v40, v55)))) + v45;
    v9->f0x0_f32 = v56;
    v9->f0x4_32 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) < as_f32((uint32_t)v39)), 0, 32), v39, (uint128_t)as_u32(f32_min_x86(v29, as_f32((uint32_t)v49))));
    return v56;
}
