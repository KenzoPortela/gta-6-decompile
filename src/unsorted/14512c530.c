#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14512c530.h"
#include "unsorted/14001b8c0.h"

int32_t sub_14512c530(struct s_14512c530_0 *a1, struct s_14512c530_1 *a2, struct s_14512c530_2 *a3, void *a4, uint64_t a5)
{
    uint64_t rsi;
    void *v1;
    float v2, v3, v4, v5, v6, v10, v12, v17, v18, v19, v20, v21, v24, v26, v27, v28, v29, v30, v31, v32,
        v35;
    bool v7, v15, v23, v25;
    uint8_t v8, v16, v22;
    uint32_t v9, v14;
    int32_t v11;
    uint128_t v13, v33, v34;

    v1 = (void *)a5;
    v2 = a2->f0x0_f32;
    v3 = a3->f0x0_f32;
    if (v2 != 0.0f) {
        v4 = a1->f0x0_f32;
        v5 = 1.0f / v2;
        v6 = (v3 - v4) * v5;
        if (!(v2 > 0.0f)) {
            if (v6 > 1.0f) {
                return 0;
            }
            v7 = v6 >= 0.0f;
            v8 = v7;
            if (v7) {
                v9 = as_u32(v6);
            } else {
                v9 = 0xbf800000;
            }
            v10 = (v4 + v3) * as_f32(as_u32(v5) ^ 0x80000000);
            if (0.0f > v10) {
                return 0;
            }
            v11 = (uint32_t)-(int32_t)!(v6 >= 0.0f) | 2;
            if (1.0f >= v10) {
                v12 = as_f32(v9);
                v13 = (uint128_t)as_u32(v10);
                v14 = (rsi & 0xffffffffffffff00) | 1;
            } else {
                v12 = as_f32(v9);
                v13 = 0x40000000;
                v14 = 0;
            }
        } else {
            if (0.0f > v6) {
                return 0;
            }
            v15 = 1.0f >= v6;
            v14 = (rsi & 0xffffffffffffff00) | (uint8_t)v15;
            if (v15) {
                v13 = (uint128_t)as_u32(v6);
            } else {
                v13 = 0x40000000;
            }
            v12 = (v4 + v3) * as_f32(as_u32(v5) ^ 0x80000000);
            if (v12 > 1.0f) {
                return 0;
            }
            if (v12 >= 0.0f) {
                v8 = 1;
                v11 = 1;
            } else {
                v12 = -1.0f;
                v8 = 0;
                v11 = 0xffffffff;
            }
        }
        if (v12 > as_f32((uint32_t)v13)) {
            return 0;
        }
        v16 = v14;
    } else {
        if (as_f32((uint32_t)((uint128_t)a1->f0x0_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v3) {
            return 0;
        }
        v13 = 0x40000000;
        v14 = 0;
        v16 = 0;
        v12 = -1.0f;
        v8 = 0;
        v11 = 0xffffffff;
    }
    v17 = a2->f0x4_f32;
    if (v17 != 0.0f) {
        v18 = a1->f0x4_f32;
        v19 = 1.0f / v17;
        v20 = a3->f0x4_f32;
        v21 = (v20 - v18) * v19;
        if (!(v17 > 0.0f)) {
            if (v21 > 1.0f) {
                return 0;
            }
            v22 = (v8 & !(v21 > v12)) | !(v21 >= 0.0f);
            v23 = v22 != 0;
            if (!v23) {
                v12 = v21;
            }
            v8 = v23 ? (uint32_t)v8 : 1;
            v11 = v22 == 0 ? 4 : v11;
            v24 = (v18 + v20) * as_f32(as_u32(v19) ^ 0x80000000);
            if (0.0f > v24) {
                return 0;
            }
            if (1.0f >= v24 && ((uint8_t)v14 & !(as_f32((uint32_t)v13) > v24)) == 0) {
                v13 = (uint128_t)as_u32(v24);
                v16 = 1;
            }
        } else {
            if (0.0f > v21) {
                return 0;
            }
            v25 = (((uint8_t)v14 & !(as_f32((uint32_t)v13) > v21)) | !(1.0f >= v21)) != 0;
            if (!v25) {
                v13 = (uint128_t)as_u32(v21);
            }
            v16 = v25 ? (uint32_t)v16 : 1;
            v26 = (v18 + v20) * as_f32(as_u32(v19) ^ 0x80000000);
            if (v26 > 1.0f) {
                return 0;
            }
            if (v26 >= 0.0f && (v8 & !(v26 > v12)) == 0) {
                v12 = v26;
                v8 = 1;
                v11 = 3;
            }
        }
    } else if (as_f32(a1->f0x4_32 & 0x7fffffff) > a3->f0x4_f32) {
        return 0;
    }
    if (v12 > as_f32((uint32_t)v13)) {
        return 0;
    }
    v27 = a2->f0x8_f32;
    if (v27 != 0.0f) {
        v28 = a1->f0x8_f32;
        v29 = 1.0f / v27;
        v30 = a3->f0x8_f32;
        v31 = (v30 - v28) * v29;
        if (!(v27 > 0.0f)) {
            if (v31 > 1.0f) {
                return 0;
            }
            if (v31 >= 0.0f && (v31 > v12 || v8 == 0)) {
                v12 = v31;
                v11 = 6;
            }
            v32 = (v28 + v30) * as_f32(as_u32(v29) ^ 0x80000000);
            if (0.0f > v32) {
                return 0;
            }
            if (1.0f >= v32) {
                if (v16 != 0) {
                    v33 = v13;
                } else {
                    v33 = (uint128_t)as_u32(v32);
                }
                v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v32 < as_f32((uint32_t)v13)), v33, (uint128_t)as_u32(v32));
            }
        } else {
            if (0.0f > v31) {
                return 0;
            }
            if ((v16 & 1) != 0) {
                v34 = v13;
            } else {
                v34 = (uint128_t)as_u32(v31);
            }
            v35 = (v28 + v30) * as_f32(as_u32(v29) ^ 0x80000000);
            if (v35 > 1.0f) {
                return 0;
            }
            v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v31 <= 1.0f), v13, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v31 < as_f32((uint32_t)v13)), v34, (uint128_t)as_u32(v31)));
            if (v35 >= 0.0f && (!(v35 > v12) & v8) == 0) {
                v12 = v35;
                v11 = 5;
            }
        }
    } else if (as_f32(a1->f0x8_32 & 0x7fffffff) > a3->f0x8_f32) {
        return 0;
    }
    if (!(as_f32((uint32_t)v13) >= v12) || v11 < 0) {
        return 0;
    }
    if (a4 != NULL) {
        *(float_u *)a4 = v12;
    }
    if (v1 == NULL) {
        return 1;
    }
    *(uint32_u *)v1 = v13;
    return 1;
}
