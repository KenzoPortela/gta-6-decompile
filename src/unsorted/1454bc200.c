#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454bc200.h"
#include "unsorted/140d47120.h"
#include "unsorted/140dc4bf0.h"
#include "unsorted/141e73170.h"
#include "unsorted/144f1a1a0.h"

uint128_t sub_1454bc200(void *a1, uint8_t a2, float a3, float a4)
{
    float v1, v18, v19, v28, v29, v32, v33, v34;
    void *v2, *v17, *v27, *v31;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v16, v20, v21, v22, v23, v24, v25, v26, v30;
    uint64_t v4;
    uint8_t v5;
    uint32_t v14, v15;
    uint128_t local_98;

    if (a4 != -1.0f) {
        v1 = a4;
    } else {
        local_98 = *(uint128_t *)a1;
        v1 = as_f32((uint32_t)sub_140d47120(&local_98, 4));
    }
    v2 = (void *)&g_14aa43af0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint128_t *)(v2 - 8864);
        v7 = *(uint128_t *)a1;
        v8 = v_fsub32x4(v6, v7);
        v9 = v_fmul32x4(v6, v6);
        v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v12, v_shuffle32x4(v9, v9, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v13 = rsqrtps(v12);
            v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
            if (a2 == 0) {
                v15 = v14;
                v2 = v2 - 8880;
                goto L_b14;
            }
            v16 = sub_144f1a900(&g_14aa43f40, 0.0f, 1.0f, 0.0f, (uint32_t)(v6 >> 96), v14);
            v17 = v2 - 8872;
            v18 = *(float_u *)v17;
            v19 = v18 - a3;
            *(uint32_u *)v17 = (uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19));
            v7 = *(uint128_t *)a1;
            v3 = insert128(v3, as_u32(f32_fma(v18, as_f32((uint32_t)v16), as_f32((uint32_t)v3))), 0, 32);
        }
        v6 = *(uint128_t *)(v2 + 16);
        v20 = v_fsub32x4(v6, v7);
        v21 = v_fmul32x4(v6, v6);
        v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v24, v_shuffle32x4(v21, v21, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b6;
        v25 = rsqrtps(v24);
        v15 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
        if (a2 == 0) goto L_b14;
        v26 = sub_144f1a900(&g_14aa43f40, 0.0f, 1.0f, 0.0f, (uint32_t)(v6 >> 96), v15);
        v27 = v2 + 8;
        v28 = *(float_u *)v27;
        v29 = v28 - a3;
        v6 = ~(uint128_t)(uint32_t)-(int32_t)(v29 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v29)), 0, 32);
        *(uint32_u *)v27 = v6;
        v3 = insert128(v3, as_u32(f32_fma(v28, as_f32((uint32_t)v26), as_f32((uint32_t)v3))), 0, 32);
    continue_b6:
        v5 = v4 > 18;
        v2 = v2 + 48;
        v4 = v4 + 1;
    } while (v4 != 20);
    if ((v5 & 1) != 0) {
        v6 = insert128(v3, as_u32(f32_max_x86(as_f32((uint32_t)v3), v1)), 0, 32);
    }
    return v6;
L_b14:
    v30 = sub_144f1a900(&g_14aa43f40, 0.0f, 1.0f, 0.0f, (uint32_t)(v6 >> 96), v15);
    v31 = v2 + 8;
    v32 = *(float_u *)v31;
    v33 = v32 * as_f32((uint32_t)v30);
    v34 = v32 - a3;
    *(uint32_u *)v31 = (uint32_t)~(int32_t)-(int32_t)(v34 < 0.0f) & as_u32(f32_min_x86(1.0f, v34));
    v3 = (uint128_t)as_u32(v33);
    v6 = (uint128_t)as_u32(f32_max_x86(v33, v1));
    if ((v5 & 1) != 0) {
        v6 = insert128(v3, as_u32(f32_max_x86(as_f32((uint32_t)v3), v1)), 0, 32);
    }
    return v6;
}
