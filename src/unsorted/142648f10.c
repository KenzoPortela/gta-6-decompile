#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142648f10.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140982670.h"

int8_t sub_142648f10(struct s_142648f10_0 *a1, void *a2, void *a3, float a4, uint8_t a5, uint32_t a6)
{
    int32_t v1, v3, v4, v5, v7, v8;
    uint64_t v2, v6, v15;
    float v9, v14, v22, v23, v24, v27, v34, v35, v36, v37;
    uint128_t v10, v17, v19, v20, v21, v29, v31, v32, v33;
    uint8_t v11, v18;
    void *v12, *v16, *v28;
    uint32_t v13, v25, v26, v38;
    uint16_t v30;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x14_32 - 1;
    local_98 = *(uint128_t *)a2;
    v2 = sub_1409828c0(a1, &local_98, 0);
    v3 = v2 + 1;
    v4 = (int32_t)v2 < -1 ? 0 : (v3 < v1 ? v3 : v1);
    v5 = a1->f0x14_32 - 1;
    local_a8 = *(uint128_t *)a3;
    v6 = sub_1409828c0(a1, &local_a8, 0);
    v7 = v6 + 1;
    v8 = (int32_t)v6 < -1 ? 0 : (v7 < v5 ? v7 : v5);
    if (v4 > v8) {
        return 0.0f > a4;
    }
    v9 = as_f32(a6);
    v10 = *(uint128_t *)a2;
    v11 = a5;
    v12 = (void *)a1 + 32;
    if (!(v9 > 0.0f)) {
        v13 = v4;
        v14 = 0.0f;
        do {
            v15 = (uint64_t)v13 << 6;
            v16 = v12 + v15;
            v17 = *(uint128_t *)v16;
            v18 = (*(uint8_t *)(v16 + 40) & 4) >> 2;
            v19 = v_fsub32x4(v10, v17);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
            v23 = as_f32(rsqrtss(as_u32(v22)));
            if (v18 != 0) {
                v24 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v23 * v23 * v22, 0.5f), v23, v23) * v22) & (uint32_t)-(int32_t)(1.1754944e-38f <= v22)) + v14;
            } else {
                v24 = v14;
            }
            if ((v11 & 1) != 0) {
                v14 = v24;
            }
            v25 = v13 + 1;
            v13 = v25;
            v10 = v17;
            v11 = v18;
        } while ((uint32_t)(v8 + 1) != v13);
    } else {
        v26 = v4;
        v27 = v9;
        v14 = 0.0f;
        for (;;) {
            v28 = v12 + ((uint64_t)v26 << 6);
            v29 = *(uint128_t *)v28;
            v30 = *(uint16_u *)(v28 + 40);
            v31 = v_fsub32x4(v10, v29);
            v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
            v35 = as_f32(rsqrtss(as_u32(v34)));
            v36 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v34) & as_u32(f32_fma(f32_fma(-0.5f, v35 * v35 * v34, 0.5f), v35, v35) * v34));
            if (!(v27 > v36)) break;
            if (((uint8_t)v30 & 4) != 0) {
                v37 = v36 + v14;
            } else {
                v37 = v14;
            }
            if ((v11 & 1) != 0) {
                v14 = v37;
            }
            v38 = v26 + 1;
            if ((uint32_t)(v8 + 1) == v38) {
                return v14 > a4;
            }
            v26 = v38;
            v10 = v29;
            v27 = v27 - v36;
            v11 = ((uint32_t)v30 & 4) >> 2;
        }
        if (((uint8_t)v30 & 4) != 0 && (v11 & 1) != 0) {
            v14 = v14 + v27;
        }
    }
    return v14 > a4;
}
