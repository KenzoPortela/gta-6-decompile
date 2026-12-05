#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c602c0.h"
#include "unsorted/1400708d0.h"
#include "unsorted/1404d8000.h"

int8_t sub_143c602c0(struct s_143c602c0_0 *a1, int32_t a2, uint128_t a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v9, *v10, *v12;
    uint64_t v3, v7;
    int32_t v4, v6, v15, v17;
    uint32_t v5, v16;
    float v8, v11, v13;
    uint128_t v14;

    v1 = (void *)a5;
    v2 = (void *)a1->f0x0_64;
    *(uint32_u *)a4 = a2;
    *(uint32_u *)v1 = a3;
    v3 = sub_1404d8f90(a1, 1);
    v4 = a2 - 1;
    v5 = ((uint64_t)((int64_t)v4 * -2004318071) >> 32) + (uint32_t)a2 - 1;
    v6 = v4 - (((int32_t)v5 >> 5) + (v5 >> 31)) * 60;
    if (v6 < 0) {
        v7 = (uint32_t)(v6 + 60);
    } else {
        v7 = (uint32_t)v6;
    }
    if ((uint32_t)v7 == (uint32_t)v3) {
        v8 = as_f32((uint32_t)a3);
        return as_f32((uint32_t)a3) - v8 > *(float_u *)&g_1492d8494;
    }
    v9 = v2 + 8;
    v10 = v9 + (int64_t)a2 * 24;
    v11 = as_f32((uint32_t)a3);
    for (;;) {
        v12 = v9 + (uint64_t)(uint32_t)v7 * 24;
        v13 = *(float_u *)(v12 + 8);
        if (!(1e-6f > v13)) {
            v14 = v_fmul32x4((uint128_t)*(uint64_u *)v10, (uint128_t)*(uint64_u *)v12);
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
                return 0;
            }
            if (!(v11 > v13)) goto L_b9;
        }
        *(float_u *)v1 = v13;
        *(uint32_u *)a4 = v7;
        v11 = v13;
    L_b9:
        if (*(uint32_u *)(v10 + 20) - *(uint32_u *)(v12 + 20) > *(uint32_u *)&g_1492d847c) {
            v8 = v11;
            break;
        }
        v15 = (uint32_t)v7 - 1;
        v16 = ((uint64_t)((int64_t)v15 * -2004318071) >> 32) + v7 - 1;
        v17 = v15 - (((int32_t)v16 >> 5) + (v16 >> 31)) * 60;
        if (v17 < 0) {
            v7 = 59;
        } else {
            v7 = (uint32_t)v17;
        }
        if ((uint32_t)v7 == (uint32_t)v3) {
            v8 = v11;
            break;
        }
    }
    return as_f32((uint32_t)a3) - v8 > *(float_u *)&g_1492d8494;
}

void sub_143c60410(struct s_143c60410_0 *a1)
{
    struct s_143c60410_32 *v1;
    uint32_t v2, v5, v8, v11, v13, v15, v16, v27, v29;
    void *v3, *v19;
    int32_t v4, v6, v10, v12, v26, v28;
    uint64_t v7, v9;
    float v14, v22, v23;
    uint8_t v17;
    int64_t v18;
    uint128_t v20, v21, v24, v25;

    if (a1->f0x58_8 != 0) {
        return;
    }
    v1 = (struct s_143c60410_32 *)a1->f0x0_64;
    v2 = v1->f0x4_32;
    v3 = (void *)v1 + 8;
    v4 = v2 - 1;
    v5 = ((uint64_t)((int64_t)v4 * -2004318071) >> 32) + v2 - 1;
    v6 = v4 - (((int32_t)v5 >> 5) + (v5 >> 31)) * 60;
    v7 = (uint32_t)(v6 > -1 ? v6 : v6 + 60);
    v8 = 0;
    for (;;) {
        v9 = (uint32_t)v7;
        if (*(float_u *)(v3 + v9 * 24 + 8) > 1e-6f) break;
        v10 = (uint32_t)v7 - 1;
        v11 = ((uint64_t)((int64_t)v10 * -2004318071) >> 32) + v7 - 1;
        v12 = v10 - (((int32_t)v11 >> 5) + (v11 >> 31)) * 60;
        v7 = (uint32_t)(v12 > -1 ? v12 : v12 + 60);
        if (v8 == 59) {
            v8 = 60;
            v9 = v7;
            break;
        }
        v8 = v8 + 1;
    }
    v13 = v7 + 1;
    if (v8 >= 60) {
        a1->f0x58_8 = 1;
        return;
    }
    v14 = *(float_u *)&g_1492d8444;
    v15 = *(uint32_u *)&g_1492d8448;
    v16 = *(uint32_u *)(v3 + (uint64_t)(v13 < 60 ? v13 : (uint32_t)(v7 - 59)) * 24 + 20);
    v17 = 0;
    for (;;) {
        if ((v17 & 1) != 0) break;
        v18 = (uint32_t)v7;
        if ((uint8_t)sub_143c60700(v1, (uint32_t)v7, v8) != 0) {
            v19 = v3 + v18 * 24;
            if (*(float_u *)(v19 + 8) > v14) goto L_b15;
        }
        if (v16 - *(uint32_u *)(v3 + v18 * 24 + 20) < v15) {
            v17 = 0;
            goto L_b16;
        }
        v19 = v3 + v9 * 24;
    L_b15:
        v20 = *(uint64_u *)v19;
        v21 = v_fmul32x4(v20, v20);
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        v23 = as_f32(rsqrtss(as_u32(v22)));
        v24 = (uint128_t)as_u32(-0.5f * v23 * f32_fma(v23, v22 * v23, -3.0f));
        v25 = v22 > 0.0f;
        a1->f0x5c_64 = v_ashr32x4(v_shl32x4(v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v20);
        v17 = 1;
    L_b16:
        v26 = (uint32_t)v7 - 1;
        v27 = ((uint64_t)((int64_t)v26 * -2004318071) >> 32) + v7 - 1;
        v28 = v26 - (((int32_t)v27 >> 5) + (v27 >> 31)) * 60;
        if (v28 < 0) {
            v29 = v28 + 60;
        } else {
            v29 = v28;
        }
        if (v8 == 59) break;
        v7 = v29;
        v8 = v8 + 1;
    }
    a1->f0x58_8 = 1;
    return;
}

float sub_143c60630(struct s_143c60630_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v12, v14;
    void *v2;
    int32_t v4, v6, v11, v13;
    uint64_t v7, v8, v9;
    float v10, v15;

    v1 = a1->f0x4_32;
    v2 = (void *)a1 + 8;
    v3 = *(uint32_u *)&g_14a943768 - a2;
    v4 = v1 - 1;
    v5 = ((uint64_t)((int64_t)v4 * -2004318071) >> 32) + v1 - 1;
    v6 = v4 - (((int32_t)v5 >> 5) + (v5 >> 31)) * 60;
    if (v6 < 0) {
        v7 = (uint32_t)(v6 + 60);
    } else {
        v7 = (uint32_t)v6;
    }
    v8 = (uint32_t)v7;
    if (*(uint32_u *)(v2 + v8 * 24 + 20) < v3) {
        return 0.0f;
    }
    v9 = 0;
    v10 = 0.0f;
    for (;;) {
        v11 = (uint32_t)v7 - 1;
        v12 = ((uint64_t)((int64_t)v11 * -2004318071) >> 32) + v7 - 1;
        v13 = v11 - (((int32_t)v12 >> 5) + (v12 >> 31)) * 60;
        if (v13 < 0) {
            v7 = 59;
        } else {
            v7 = (uint32_t)v13;
        }
        v14 = v9 + 1;
        v15 = v10 + *(float_u *)(v2 + v8 * 24 + 12);
        v8 = (uint32_t)v7;
        if (*(uint32_u *)(v2 + v8 * 24 + 20) < v3) break;
        if ((uint32_t)v9 < 59) {
            v9 = v14;
            v10 = v15;
        } else {
            break;
        }
    }
    return v15 / (float)(int32_t)v14;
}

int8_t sub_143c60700(void *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1, v5, v9;
    int32_t v2, v4, v13, v15;
    uint32_t v3, v6, v7, v8, v14, v16;
    float v10;
    uint128_t v11;
    uint8_t v12;

    v1 = a2;
    v2 = a2 - 1;
    v3 = ((uint64_t)((int64_t)v2 * -2004318071) >> 32) + v1 - 1;
    v4 = v2 - (((int32_t)v3 >> 5) + (v3 >> 31)) * 60;
    if (v4 < 0) {
        v5 = (uint32_t)(v4 + 60);
    } else {
        v5 = (uint32_t)v4;
    }
    v6 = *(uint32_u *)&g_14a943768;
    v7 = *(uint32_u *)&g_1492d844c;
    v8 = a3 - 60;
    for (;;) {
        v9 = (uint64_t)a1 + 8 + (uint64_t)(uint32_t)v5 * 24;
        v10 = *(float_u *)(v9 + 8);
        if (!(1e-6f > f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10))) {
            v11 = v_fmul32x4((uint128_t)*(uint64_u *)(a1 + v1 * 24 + 8), (uint128_t)*(uint64_u *)v9);
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
                return 0;
            }
            if (v6 - *(uint32_u *)(v9 + 20) >= v7) {
                v12 = 1;
                break;
            }
        }
        v13 = (uint32_t)v5 - 1;
        v14 = ((uint64_t)((int64_t)v13 * -2004318071) >> 32) + v5 - 1;
        v15 = v13 - (((int32_t)v14 >> 5) + (v14 >> 31)) * 60;
        if (v15 < 0) {
            v16 = 59;
        } else {
            v16 = v15;
        }
        if (v8 == -1) {
            return 0;
        }
        v5 = v16;
        v8 = v8 + 1;
    }
    return v12;
}
