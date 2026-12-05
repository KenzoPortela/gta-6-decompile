#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432b5100.h"
#include "unsorted/140001000.h"
#include "unsorted/140019db0.h"
#include "unsorted/140038430.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/1451a1110.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1432b5100(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v5, v7, v9, v10, v12, v19, v22;
    uint32_t v4, v13, v18, v23, v28, v29, v30, v32, v33;
    uint8_t v6, v31;
    int32_t v8;
    float v11, v17, v20, v21;
    uint128_t v14, v15, v16, v24, v25, v26, v27;
    uint8_t local_85;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_7c[4];

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0xffffffff;
    v1 = sub_144d9d7a0(a1, (uint32_t)a1 >> 16);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_1451a1110(local_7c);
    v2 = sub_144d9d7a0(*(uint16_u *)local_7c, *(uint16_u *)&local_7c[2]);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v4 = *(uint32_u *)v3;
    if (((uint8_t)v4 & 6) != 0) {
        v5 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(uint32_u *)v3;
        } else {
            v6 = v4;
        }
        if ((v6 & 0x20) == 0) {
            v5 = 88;
        } else {
            v5 = 92;
        }
    }
    local_85 = v2;
    v7 = *(int32_u *)(g_14a210cb8 + v5);
    v8 = *(uint32_u *)(g_14855a368 + (v7 << 2));
    if (v8 < 1) {
        local_80 = 0xffffffff;
        local_84 = 0;
        v9 = v7;
    } else if ((uint8_t)v2 == 0) {
        local_80 = 0xffffffff;
        v10 = 0;
        v11 = 3.4028235e38f;
        do {
            v12 = v7 * 5120 + 0x148552371 + v10;
            v13 = *(uint32_u *)(v12 - 17);
            v9 = sub_144d9d7a0((uint16_t)v13, v13 >> 16);
            if (((v13 == (uint32_t)a1) & (uint8_t)v9) != 1) goto continue_b21;
            v14 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)(v12 - 257));
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
            if (v11 > v17) {
                *(uint32_u *)a2 = *(int8_t *)(v12 - 1);
                v18 = *(int8_t *)v12;
                *(uint32_u *)a3 = v18;
                v11 = v17;
                v9 = v18;
            }
        continue_b21:
            v10 = v10 + 320;
        } while ((uint64_t)(((int64_t)v8 << 6) + ((int64_t)v8 << 8)) != v10);
        local_84 = 0;
    } else {
        local_80 = 0xffffffff;
        local_84 = 0;
        v19 = 0;
        v20 = 3.4028235e38f;
        v21 = 3.4028235e38f;
        do {
            v22 = v7 * 5120 + 0x148552371 + v19;
            v23 = *(uint32_u *)(v22 - 17);
            v9 = sub_144d9d7a0((uint16_t)v23, v23 >> 16);
            v24 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)(v22 - 257));
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if (((uint8_t)v9 & (v23 == (uint32_t)a1)) == 0) {
                if (v21 > as_f32((uint32_t)v27)) {
                    v28 = *(int8_t *)(v22 - 1);
                    v29 = *(int8_t *)v22;
                    local_84 = v28;
                    local_80 = v29;
                    v21 = as_f32((uint32_t)v27);
                    v9 = v28;
                }
            } else if (v20 > as_f32((uint32_t)v27)) {
                *(uint32_u *)a2 = *(int8_t *)(v22 - 1);
                v30 = *(int8_t *)v22;
                *(uint32_u *)a3 = v30;
                v20 = as_f32((uint32_t)v27);
                v9 = v30;
            }
            v19 = v19 + 320;
        } while ((uint64_t)(((int64_t)v8 << 6) + ((int64_t)v8 << 8)) != v19);
    }
    v31 = *(uint32_u *)a3 == -1;
    if ((local_85 & v31) != 1) {
        v1 = (v9 & 0xffffffffffffff00) | v31;
    } else {
        v32 = local_80;
        v33 = local_84;
        *(uint32_u *)a3 = v32;
        *(uint32_u *)a2 = v33;
        v1 = v32;
    }
    return v1;
}
