#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454400d0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/144e9c050.h"

int32_t sub_1454400d0(struct s_1454400d0_0 *a1, void *a2, int32_t a3, int32_t a4, uint8_t a5)
{
    uint8_t v1, v13;
    uint32_t v2, v5;
    int32_t v3, v29;
    uint128_t v4, v7, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    void *v6, *v9, *v11;
    uint64_t v8;
    bool v28;

    v1 = a5;
    if (a3 < 0) {
        return 0xffffffff;
    }
    v2 = a1->f0x14_32;
    v3 = v2 - 1;
    if (v3 <= a3) {
        return 0xffffffff;
    }
    v4 = *(uint128_t *)a2;
    v5 = a4 >= a3 ? (uint32_t)(a4 != a3) : 0xffffffff;
    v6 = (void *)a1 + 32;
    v7 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
    v8 = (uint32_t)a3;
    do {
        v9 = v6 + ((uint64_t)(uint32_t)v8 << 6);
        v10 = *(uint128_t *)v9;
        v11 = v6 + ((uint64_t)(uint32_t)(v8 + 1) << 6);
        v12 = *(uint128_t *)v11;
        v13 = *(uint8_t *)(v9 + 47);
        v14 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v9 + 46) * 0.0625f);
        v15 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v9 + 50) << 4));
        v16 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v11 + 46) * 0.0625f);
        v17 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v11 + 50) << 4));
        v18 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v10);
        v19 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v12);
        v20 = v_shuffle32x4(v18, v18, 1, 1, 3, 3);
        v21 = v_shuffle32x4(v19, v19, 1, 1, 3, 3);
        if (0.0f > as_f32((uint32_t)sub_144e9caa0(v4, v7, v18, v20, (uint32_t)v19, (uint32_t)v21))) {
            v22 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v11 + 47) * 0.0625f);
            v23 = v_fmuladd32x4(v17, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v12);
            v24 = v_shuffle32x4(v23, v23, 1, 1, 3, 3);
            if ((v1 & (v2 - 2 == (uint32_t)v8)) == 0) {
                if (!(0.0f > as_f32((uint32_t)sub_144e9caa0(v4, v7, v19, v21, (uint32_t)v23, (uint32_t)v24)))) goto L_b7;
            }
            v25 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v13 * 0.0625f);
            v26 = v_fmuladd32x4(v15, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v10);
            v27 = v_shuffle32x4(v26, v26, 1, 1, 3, 3);
            if (0.0f > as_f32((uint32_t)sub_144e9caa0(v4, v7, v23, v24, (uint32_t)v26, (uint32_t)v27))) {
                if ((((uint32_t)v8 == 0) & v1) != 0) {
                    return 0;
                }
                v28 = 0.0f > as_f32((uint32_t)sub_144e9caa0(v4, v7, v26, v27, (uint32_t)v18, (uint32_t)v20));
                if ((v28 | (v5 == 0)) == 0) goto L_b8;
                return v28 ? (uint32_t)v8 : 0xffffffff;
            }
        }
    L_b7:
        if (v5 == 0) {
            return 0xffffffff;
        }
    L_b8:
        v29 = (uint32_t)v8 + v5;
        if (v29 < 0) {
            return 0xffffffff;
        }
        v8 = (uint32_t)v29;
    } while (v29 < v3);
    return 0xffffffff;
}
