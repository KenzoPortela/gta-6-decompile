#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c7850.h"
#include "unsorted/140008a30.h"

void sub_1455c7850(struct s_1455c7850_0 *a1, uint16_t a2, void *a3, void *a4)
{
    uint64_t v1, v16, v20, v33;
    float v2, v3, v4, v5, v7, v8, v10, v13, v14, v17, v18, v21, v22, v24, v26, v27, v29, v30, v31, v34,
        v36, v37;
    uint8_t v6;
    int32_t v9, v12, v23;
    uint128_t v11;
    void *v15, *v19, *v25, *v28, *v32, *v35;

    if (a2 == 0) {
        return;
    }
    v1 = a2;
    v2 = *(float_u *)a3;
    v3 = *(float_u *)a4;
    v4 = *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)(v1 + 0xffffffff) << 4));
    v5 = v2 - v3;
    v6 = (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v5), 0) | (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v5));
    v7 = v5 - v4;
    if (!(0.0f > v5) || !(0.0f > v7)) {
        if ((v6 & 1) != 0) {
            if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) && !(1e-6f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7))) {
                v8 = v3 / v4;
                v9 = f32_to_i32_trunc(v8);
                v10 = f32_fma(v4, f32_round_trunc(v8), v5);
                if (!(0.0f > v10)) {
                    if (!(v10 > v4)) {
                        v11 = (uint128_t)as_u32(v10);
                        v12 = v9;
                    } else {
                        v11 = (uint128_t)as_u32(v10 - v4);
                        v12 = v9 - 1;
                    }
                } else {
                    v11 = (uint128_t)as_u32(v10 + v4);
                    v12 = v9 + 1;
                }
                v13 = a1->f0x0_f32;
                if (v13 >= as_f32((uint32_t)v11)) {
                    v14 = a1->f0x4_f32;
                    goto L_b50;
                }
                if (a2 == 1) {
                    v14 = *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 4) + 4);
                    goto L_b50;
                }
                v15 = (void *)a1 + 16;
                v16 = 1;
                for (;;) {
                    v17 = *(float_u *)v15;
                    if (v17 >= as_f32((uint32_t)v11)) goto L_b49;
                    v16 = v16 + 1;
                    if ((a2 > 2 ? v1 : 2) == v16) {
                        v14 = *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 4) + 4);
                        goto L_b50;
                    }
                    v15 = v15 + 16;
                }
            }
        }
        v13 = a1->f0x0_f32;
        if (v13 >= v5) {
            v18 = a1->f0x4_f32;
            goto L_b9;
        }
        if (a2 == 1) {
            v18 = *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 4) + 4);
            goto L_b9;
        }
        v19 = (void *)a1 + 16;
        v20 = 1;
        for (;;) {
            v21 = *(float_u *)v19;
            if (v21 >= v5) goto L_b8;
            v20 = v20 + 1;
            if ((a2 > 2 ? v1 : 2) == v20) {
                v18 = *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 4) + 4);
                goto L_b9;
            }
            v19 = v19 + 16;
        }
    }
    if (((uint8_t)((uint32_t)v_fcmp_ugt32x4(0xb58637bd, (uint128_t)as_u32(v5)) & (uint32_t)v_fcmp_ugt32x4(0xb58637bd, (uint128_t)as_u32(v7))) & v6 & 1) == 0) {
        v13 = a1->f0x0_f32;
        if (v13 >= v5) {
            v18 = a1->f0x4_f32;
            goto L_b9;
        }
        if (a2 == 1) {
            v18 = *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 4) + 4);
            goto L_b9;
        }
        v19 = (void *)a1 + 16;
        v20 = 1;
        for (;;) {
            v21 = *(float_u *)v19;
            if (v21 >= v5) goto L_b8;
            v20 = v20 + 1;
            if ((a2 > 2 ? v1 : 2) == v20) {
                v18 = *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 4) + 4);
                goto L_b9;
            }
            v19 = v19 + 16;
        }
    }
    v22 = v3 / v4;
    v23 = f32_to_i32_trunc(v22);
    v24 = f32_fma(v4, f32_round_trunc(v22), v5);
    if (!(0.0f > v24)) {
        if (!(v24 > v4)) {
            v11 = (uint128_t)as_u32(v24);
            v12 = v23;
        } else {
            v11 = (uint128_t)as_u32(v24 - v4);
            v12 = v23 - 1;
        }
    } else {
        v11 = (uint128_t)as_u32(v24 + v4);
        v12 = v23 + 1;
    }
    v13 = a1->f0x0_f32;
    if (v13 >= as_f32((uint32_t)v11)) {
        v14 = a1->f0x4_f32;
        goto L_b50;
    }
    if (a2 == 1) {
        v14 = *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 4) + 4);
        goto L_b50;
    }
    v15 = (void *)a1 + 16;
    v16 = 1;
    for (;;) {
        v17 = *(float_u *)v15;
        if (v17 >= as_f32((uint32_t)v11)) break;
        v16 = v16 + 1;
        if ((a2 > 2 ? v1 : 2) == v16) {
            v14 = *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 4) + 4);
            goto L_b50;
        }
        v15 = v15 + 16;
    }
L_b49:
    v25 = (void *)a1 + ((uint64_t)((uint32_t)v16 - 1) << 4);
    v26 = *(float_u *)v25;
    v27 = *(float_u *)(v25 + 4);
    v14 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 == v17), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v11, as_u32((as_f32((uint32_t)v11) - v26) / (v17 - v26)), 0, 32))), *(float_u *)(v15 + 4) - v27, v27);
L_b50:
    v18 = f32_fma(-v4, (float)v12, v14);
    goto L_b9;
L_b8:
    v28 = (void *)a1 + ((uint64_t)((uint32_t)v20 - 1) << 4);
    v29 = *(float_u *)v28;
    v30 = *(float_u *)(v28 + 4);
    v18 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v29 == v21), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32((v5 - v29) / (v21 - v29)))), *(float_u *)(v19 + 4) - v30, v30);
L_b9:
    if (v13 >= v2) {
        v31 = a1->f0x4_f32;
    } else if (a2 == 1) {
        v31 = *(float_u *)((void *)a1 + ((uint64_t)((uint32_t)a2 - 1) << 4) + 4);
    } else {
        v32 = (void *)a1 + 16;
        v33 = 1;
        do {
            v34 = *(float_u *)v32;
            if (v34 >= v2) {
                v35 = (void *)a1 + ((uint64_t)((uint32_t)v33 - 1) << 4);
                v36 = *(float_u *)v35;
                v37 = *(float_u *)(v35 + 4);
                v31 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v36 == v34), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32((v2 - v36) / (v34 - v36)))), *(float_u *)(v32 + 4) - v37, v37);
                goto L_b14;
            }
            v33 = v33 + 1;
            v32 = v32 + 16;
        } while ((a2 > 2 ? v1 : 2) != v33);
        v31 = *(float_u *)((void *)a1 + ((uint64_t)((uint32_t)a2 - 1) << 4) + 4);
    }
L_b14:
    *(float_u *)a3 = v31;
    *(float_u *)a4 = v31 - v18;
    return;
}
