#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451e60d0.h"

uint64_t sub_1451e60d0(struct s_1451e60d0_0 *a1)
{
    uint8_t v1, v13, v15, v17, v19, v21, v23, v25, v27, v29;
    float v2, v6, v9, v10, v11, v12;
    uint32_t v3, v5, v8;
    bool v4, v14, v18, v20, v22, v24, v26;
    uint64_t v7, v16, v28;

    v1 = a1->f0x1c_8;
    v2 = a1->f0x0_f32;
    v3 = a1->f0x8_32;
    v4 = v1 != 0;
    if (v4) {
        v2 = (float)(int64_t)(uint64_t)as_u32(v2);
    }
    v5 = a1->f0x14_32;
    if (v4) {
        v6 = (float)(int64_t)(uint64_t)v3;
    } else {
        v6 = as_f32(v3);
    }
    v7 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if ((v5 != 0 || !(v6 > v2)) && (v5 != 1 || !(v6 >= v2)) && (v5 != 4 || !(v2 > v6)) && (v5 != 5 || !(v2 >= v6))) {
        if (v5 != 2) {
            v7 = ((uint64_t)v3 & 0xffffffffffffff00) | ((f32_lessgreater(v6, v2) | f32_unordered(v6, v2)) & (v5 == 3));
        } else if (f32_lessgreater(v6, v2)) {
            v7 = ((uint64_t)v3 & 0xffffffffffffff00) | ((f32_lessgreater(v6, v2) | f32_unordered(v6, v2)) & (v5 == 3));
        } else if (f32_unordered(v6, v2)) {
            v7 = ((uint64_t)v3 & 0xffffffffffffff00) | ((f32_lessgreater(v6, v2) | f32_unordered(v6, v2)) & (v5 == 3));
        }
    }
    if (v4) {
        v8 = 8;
    } else {
        v8 = a1->f0x18_32;
    }
    if (((v8 == 8) | v1) != 0) {
        return v7;
    }
    v9 = a1->f0xc_f32;
    v10 = a1->f0x10_f32;
    v11 = a1->f0x4_f32;
    v12 = v10 * v9;
    v13 = (!f32_lessgreater(v11, 100000000.0f) & !f32_unordered(v11, 100000000.0f)) | ((uint8_t)((uint32_t)v_fcmp_une32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v10)) & (uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v12), 0)) | (0.0f > v12));
    if (!(0.0001f >= as_f32(as_u32(v9) & 0x7fffffff))) {
        if (0.0f > v9) {
            if ((v13 & 1) != 0) {
                v14 = !f32_unordered(v6, v11);
                v15 = (v6 > v11) & (v5 == 0);
                v16 = (v7 & 0xffffffffffffff00) | v15;
                if (((v5 == 2) & (!f32_lessgreater(v6, v11) & v14)) != 0 || v5 == 3) {
                    v17 = 1;
                    if (v15 == 0 && (v5 != 2 || f32_lessgreater(v6, v11) || !v14)) {
                        v18 = v6 != v11;
                        v16 = v18;
                        v17 = (v5 == 3) & v18;
                    }
                } else {
                    v17 = 1;
                    if (v15 == 0 && (v5 != 1 || !(v6 >= v11)) && (v5 != 4 || !(v11 > v6))) {
                        v19 = v5 == 5;
                        v16 = (v7 & 0xffffffffffffff00) | v19;
                        v17 = (v11 >= v6) & v19;
                    }
                }
                v7 = (v16 & 0xffffffffffffff00) | (uint8_t)(v8 - 3 < 2);
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v17);
            }
            v20 = v8 == 6;
            v21 = v8 == 1;
        } else {
            if (!(v9 > 0.0f)) {
                return v7;
            }
            if ((v13 & 1) != 0) {
                v7 = (v7 & 0xffffffffffffff00) | (uint8_t)(((v8 - 3) & 0xfffffffd) == 0);
                v22 = !f32_unordered(v6, v11);
                v23 = (v6 > v11) & (v5 == 0);
                if (((v5 == 2) & (!f32_lessgreater(v6, v11) & v22)) != 0 || v5 == 3) {
                    v17 = 1;
                    if (v23 != 0 || (v5 == 2 && !f32_lessgreater(v6, v11) && v22)) {
                        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v17);
                    }
                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & ((v5 == 3) & (v6 != v11)));
                }
                v17 = 1;
                if (v23 != 0 || (v5 == 1 && v6 >= v11) || (v5 == 4 && v11 > v6)) {
                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v17);
                }
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & ((v11 >= v6) & (v5 == 5)));
            }
            v20 = v8 == 7;
            v21 = v8 == 0;
        }
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & (v20 | v21));
    }
    if ((v13 & 1) != 0) {
        v24 = f32_lessgreater(v6, v11);
        v25 = (v6 > v11) & (v5 == 0);
        v26 = v5 != 2;
        v27 = v24 | f32_unordered(v6, v11);
        v28 = (v7 & 0xffffffffffffff00) | v27;
        if (v25 == (v26 | v27) || v5 == 3) {
            v17 = 1;
            if (v25 != 0 || (v5 == 1 && v6 >= v11) || (v5 == 4 && v11 > v6) || (v5 == 5 && v11 >= v6) || (!v26 && !v24 && !f32_unordered(v6, v11))) {
                v7 = (v28 & 0xffffffffffffff00) | (uint8_t)((v8 & 0xfffffffe) == 2);
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v17);
            }
            v29 = v5 == 3;
        } else {
            v17 = 1;
            if ((v5 == 1 && v6 >= v11) || (v5 == 4 && v11 > v6)) {
                v7 = (v28 & 0xffffffffffffff00) | (uint8_t)((v8 & 0xfffffffe) == 2);
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v17);
            }
            v29 = v11 >= v6;
            v28 = (v7 & 0xffffffffffffff00) | (uint8_t)(v5 == 5);
        }
        v17 = v29 & (uint8_t)v28;
        v7 = (v28 & 0xffffffffffffff00) | (uint8_t)((v8 & 0xfffffffe) == 2);
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v17);
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & (v8 == 2));
}
