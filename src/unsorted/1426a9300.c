#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426a9300.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1405780c0.h"
#include "unsorted/141375c80.h"
#include "unsorted/141810670.h"
#include "unsorted/144dc06e0.h"

int8_t sub_1426a9300(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v9, v11, v13, v15, v16, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43,
        v44, v45;
    v256_t v4, v5;
    uint32_t v6, v18, v23, v29;
    int32_t v7;
    uint8_t v8, v24, v25;
    float v10, v14, v37;
    void *v12, *v26, *v30, *v31;
    uint64_t v17, v19, v27, v28;
    struct s_1426a9300_33 *v20;
    struct s_1426a9300_32 *v21;
    uint16_t v22;
    uint8_t local_208[32];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[128];
    uint8_t local_128[108];

    v1 = *(uint128_t *)a2;
    local_1d8 = *(uint128_t *)a1;
    sub_144dc3790(&local_1d8, &local_1b8);
    local_1e8 = v1;
    sub_144dc3790(&local_1e8, &local_1c8);
    v2 = local_1c8;
    v3 = local_1b8;
    v4 = concat256_128(__clobbered_ymm1h, __clobbered_xmm1);
    v5 = v_eq32x8(v4, v4);
    *(v256_u *)&local_1a8[96] = v5;
    *(v256_u *)&local_1a8[64] = v5;
    *(v256_u *)&local_1a8[32] = v5;
    *(v256_u *)local_1a8 = v5;
    sub_141380160(local_128);
    v6 = *(uint32_u *)&g_1477af070;
    *(uint128_t *)local_128 = v_fmul32x4(v_fadd32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint32_u *)&local_128[20] = v6;
    *(uint32_u *)&local_128[16] = 32;
    *(ptr_u *)&local_128[88] = local_1a8;
    sub_141810670(local_128);
    v7 = *(uint32_u *)&local_128[104];
    if (v7 < 1) {
        v8 = 0;
    } else {
        v9 = v_fsub32x4(v3, v2);
        v10 = as_f32((uint32_t)v2) - as_f32((uint32_t)v3);
        v11 = (uint64_t)v2;
        v12 = *(ptr_u *)&g_14a9e88c0;
        v13 = (uint64_t)v3;
        v14 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3));
        v15 = (uint128_t)as_u32(f32_fma(v10, as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)), as_f32((uint32_t)v2) * v14));
        v16 = v_select32x4(v_fcmp_olt32x4(insert128(v2, (uint64_t)v3, 64, 64), insert128(v3, (uint64_t)v2, 64, 64)), v_shuffle64x2(v13, v13, 0, 0), v_shuffle64x2(v11, v11, 0, 0));
        v17 = 0;
        v8 = 1;
        do {
            v18 = *(uint32_u *)(local_208 + (v17 << 2) + 96);
            v19 = (uint64_t)v18 & 0xffff;
            if (v19 == 0xffff) {
                v20 = NULL;
            } else if ((uint32_t)v19 > 4799) {
                v20 = NULL;
            } else {
                v21 = *(ptr_u *)(v12 + (v19 << 3) + 3120);
                if (v21 == NULL) {
                    v20 = NULL;
                } else {
                    v22 = v21->f0x8_16;
                    v23 = v18 >> 16;
                    v24 = v21->f0x48_16 != 0;
                    if (v23 >= v22) {
                        v20 = NULL;
                    } else if (((v22 != 0) | v24) == 0) {
                        v20 = NULL;
                    } else {
                        v20 = (struct s_1426a9300_33 *)((uint64_t)v23 * 52 + v21->f0x0_64);
                    }
                }
            }
            v25 = v20->f0x2c_8;
            if (v25 == 0) goto continue_1426a95e0;
            v26 = *(ptr_u *)(*(uint64_u *)(v12 + ((uint64_t)v20->f0x14_16 << 3) + 3120) + 16);
            v27 = (int16_t)v20->f0x26_16;
            v28 = v25;
            do {
                v29 = *(uint32_u *)(v26 + ((uint64_t)(uint32_t)v27 << 5) + 4);
                v30 = *(ptr_u *)(v12 + ((uint64_t)(uint16_t)v29 << 3) + 3120);
                if (v30 == NULL) goto continue_1426a95d4;
                v31 = *(ptr_u *)v30;
                if (v31 == NULL) goto continue_1426a95d4;
                v32 = *(uint128_u *)v20;
                v33 = *(uint128_u *)(v31 + (uint64_t)(v29 >> 16) * 52);
                v34 = v_fsub32x4(v33, v32);
                v35 = v_fsub32x4(v32, v33);
                v36 = v_shuffle32x4(v34, v34, 1, 1, 3, 3);
                v37 = f32_fma(v10, as_f32((uint32_t)v36), -(as_f32((uint32_t)v35) * v14));
                if (v37 != 0.0f && (v38 = (uint64_t)v33, v39 = insert128(v35, as_u32(f32_fma(as_f32((uint32_t)v32), as_f32((uint32_t)v36), as_f32((uint32_t)v35) * as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3)))), 0, 32), v40 = (uint64_t)v32, v41 = v_select32x4(v_fcmp_olt32x4(insert128(v33, (uint64_t)v32, 64, 64), insert128(v32, (uint64_t)v33, 64, 64)), v_shuffle64x2(v40, v40, 0, 0), v_shuffle64x2(v38, v38, 0, 0)), v42 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v41, v16, 4, 5, 2, 3), v_shuffle32x4(v16, v41, 4, 5, 2, 3)), v41, v16), v43 = (uint128_t)as_u32(1.0f / v37), v44 = (uint64_t)v_fmuladd32x4(v_shuffle32x4(insert128(v2, as_u32(v10), 0, 32), v15, 0, 4, 2, 3), v_shuffle32x4(v39, v36, 0, 4, 2, 3), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v35, v39, 0, 4, 2, 3), v_shuffle32x4(v9, v15, 4, 1, 2, 3)))), v45 = v_fmul32x4(v_shuffle64x2(v44, v44, 0, 0), v_shuffle32x4(v43, v43, 0, 0, 0, 0)), (v_shuffle32x4(v_fcmp_uge32x4(v42, v45), v_fcmp_uge32x4(v45, v42), 4, 5, 2, 3) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                    return v8 & 1;
                }
            continue_1426a95d4:
                v27 = v27 + 1;
                v28 = v28 - 1;
            } while (v28 != 0);
        continue_1426a95e0:
            v17 = v17 + 1;
            v8 = v17 < (uint64_t)v7;
        } while (v17 != (uint64_t)v7);
    }
    return v8 & 1;
}
