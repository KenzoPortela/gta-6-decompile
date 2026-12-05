#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418d4750.h"
#include "unsorted/1400059c0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1456a2830.h"
#include "unsorted/1457d7ba0.h"

void sub_1418d4750(struct s_1418d4750_0 *a1, void *a2, float a3, uint128_t a4)
{
    float v1, v2, v3;
    uint32_t local_3c;

    local_3c = as_u32(a3);
    sub_1418d4970(a1, a2);
    if (a1->f0x124_32 == 0 || a1->f0x134_32 == 0) {
        return;
    }
    if ((a1->f0x10_64 | a1->f0x0_64) == 0) {
        return;
    }
    v1 = a3 - a1->f0x148_f32;
    if (!(1e-6f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) || a1->f0x14c_8 != 0) {
        a1->f0x14c_8 = 0;
        a1->f0x148_f32 = a3;
        v2 = as_f32((uint32_t)sub_1418d4d30(a1, &local_3c, a4));
        a1->f0x144_f32 = v2;
    } else {
        v2 = a1->f0x144_f32;
    }
    a1->f0x144_f32 = v2 + *(float_u *)a2;
    v3 = as_f32((uint32_t)sub_1418d4850(a1, (void *)a1 + 324, a4, 1));
    *(float_u *)a2 = v3 - a1->f0x148_f32;
    a1->f0x148_f32 = v3;
    return;
}

float sub_1418d4850(struct s_1418d4850_0 *a1, void *a2, float a3, uint8_t a4)
{
    float v1, v2, v5, v6, v14, v15, v17;
    uint128_t v3;
    uint32_t v4, v7;
    void *v8, *v10, *v12, *v16;
    uint64_t v9, v13;
    int64_t v11;

    v1 = a1->f0x140_f32;
    v2 = *(float_u *)a2;
    if (a4 == 0) {
        if (!(0.0f > v2)) {
            if (!(v2 >= v1)) {
                v3 = (uint128_t)as_u32(v2);
                v4 = 0;
            } else {
                *(uint32_u *)a2 = 0;
                v3 = 0;
                v4 = as_u32(v1);
            }
        } else {
            *(uint32_u *)a2 = 0;
            v3 = 0;
            v4 = 0;
        }
    } else if (0.0f > v2 || v2 >= v1) {
        v5 = f32_round_floor(v2 / v1);
        v6 = f32_fma(-v5, v1, v2);
        *(float_u *)a2 = v6;
        v3 = (uint128_t)as_u32(v6);
        v4 = as_u32(v5 * a3);
    } else {
        v3 = (uint128_t)as_u32(v2);
        v4 = 0;
    }
    v7 = a1->f0x124_32;
    if (v7 == 0) {
        return as_f32(v4);
    }
    v8 = (void *)a1->f0x128_64;
    v9 = v7;
    v10 = v8;
    v11 = v7;
    do {
        v9 = v9 >> 1;
        v12 = v10 + (v9 << 2);
        if (as_f32((uint32_t)v3) > *(float_u *)v12) {
            v9 = ~v9 + v11;
            v10 = v12 + 4;
        }
        v11 = v9;
    } while (v11 > 0);
    v13 = (uint64_t)v10 - (uint64_t)v8;
    if (v10 != v8) {
        v14 = *(float_u *)(v10 - 4);
        v15 = *(float_u *)v10;
        v16 = (void *)a1->f0x138_64;
        v17 = *(float_u *)(v16 + ((uint64_t)((uint32_t)(v13 >> 2) - 1) << 2));
        v4 = as_u32(f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 == v15), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v3, as_u32((as_f32((uint32_t)v3) - v14) / (v15 - v14)), 0, 32))), *(float_u *)(v16 + (v13 & 0x3fffffffc)) - v17, v17 + as_f32(v4)));
    }
    return as_f32(v4);
}

void sub_1418d4970(struct s_1418d4970_0 *a1, uint64_t a2)
{
    uint128_t xmm1;
    uint32_t v1, v3, v8, v10, v12, v14, v15, v18, v19, v20, v21, v26, v29, v31, v33, v34, v37, v38, v39,
        v40, v45;
    struct s_1418d4970_32 *v2, *v4;
    uint8_t v5, v7;
    struct s_1418d4970_33 *v6;
    uint64_t v9, v24, v27, v43;
    void *v11, *v16, *v30, *v35;
    uint128_t v13, v17, v28, v32, v36;
    float v22, v25, v41, v44, v46, v47;
    bool v23, v42;
    uint8_t local_a4[8];
    uint32_t local_9c;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        a1->f0x14c_8 = 0;
    } else {
        v2 = (struct s_1418d4970_32 *)a1->f0x28_64;
        v3 = (a2 & 0xffffffffffffff00) | 1;
        v4 = v2;
        v5 = 0;
        for (;;) {
            *(uint32_u *)local_a4 = 0x3f800000;
            *(uint32_u *)&local_a4[4] = v3;
            v6 = (struct s_1418d4970_33 *)v4->f0x0_64;
            if (*(uint32_u *)((void *)v6 + v6->f0x20_64 + 32) < 3) {
                *(uint32_u *)local_a4 = 0;
                v7 = 0;
            } else {
                v8 = v4->f0x8_32;
                if (v8 == 0) {
                    v7 = 0;
                } else {
                    v9 = ((fn_t)a1->f0x18_64)(a1, v8, local_a4);
                    v7 = v9;
                    v10 = a1->f0x30_32;
                    v11 = (void *)a1->f0x40_64;
                    if (v10 == 0) {
                        v12 = 0xffffffff;
                    } else {
                        v13 = (uint8_t)v8 & 0x7f;
                        v14 = v8 >> 7;
                        for (;;) {
                            v15 = v14 & (v10 - 1);
                            v16 = v11 + (uint64_t)v15 * 208;
                            v17 = *(uint128_t *)v16;
                            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v18 != 0) {
                                v19 = (uint16_t)v18;
                                do {
                                    v20 = ctz32(v19);
                                    if (*(uint32_u *)(v16 + 16 + (uint64_t)v20 * 12) == v8) {
                                        v12 = v20 | (v15 << 4);
                                        goto break_b11;
                                    }
                                    v21 = (v19 - 1) & v19;
                                    v19 = v21;
                                } while (v19 != 0);
                            }
                            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                                v12 = 0xffffffff;
                                break;
                            }
                            v14 = v15 + 1;
                        }
                    }
                break_b11:
                    v22 = *(float_u *)local_a4;
                    v23 = v12 == -1;
                    v24 = v23 ? 0 : (v23 ? 0 : (uint64_t)v11 + (uint64_t)(v12 >> 4) * 208 + (uint64_t)(v12 & 0xf) * 12 + 16) + 4;
                    if (*(uint8_t *)v24 == (uint8_t)v9) {
                        v25 = v22 - *(float_u *)(v24 + 4);
                        if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v25) ^ u128(0x8000000080000000, 0x8000000080000000))), v25) > 0.001f)) goto L_b13;
                    }
                    *(uint8_t *)v24 = v9;
                    *(float_u *)(v24 + 4) = v22;
                    v5 = 1;
                }
            }
        L_b13:
            local_9c = 0x3f800000;
            v26 = v4->f0xc_32;
            if (v26 == 0) {
                v27 = 0;
                v28 = 0x3f800000;
            } else {
                v27 = ((fn_t)a1->f0x18_64)(a1, v26, &local_9c);
                v29 = a1->f0x30_32;
                v30 = (void *)a1->f0x40_64;
                if (v29 == 0) {
                    v31 = 0xffffffff;
                } else {
                    v32 = (uint8_t)v26 & 0x7f;
                    v33 = v26 >> 7;
                    for (;;) {
                        v34 = v33 & (v29 - 1);
                        v35 = v30 + (uint64_t)v34 * 208;
                        v36 = *(uint128_t *)v35;
                        v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v37 != 0) {
                            v38 = (uint16_t)v37;
                            do {
                                v39 = ctz32(v38);
                                if (*(uint32_u *)(v35 + 16 + (uint64_t)v39 * 12) != v26) goto continue_1418d4b87;
                                v31 = v39 | (v34 << 4);
                                goto L_b22;
                            continue_1418d4b87:
                                v40 = (v38 - 1) & v38;
                                v38 = v40;
                            } while (v38 != 0);
                        }
                        if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) {
                            v31 = 0xffffffff;
                            break;
                        }
                        v33 = v34 + 1;
                    }
                }
            L_b22:
                v41 = as_f32(local_9c);
                v42 = v31 == -1;
                v43 = v42 ? 0 : (v42 ? 0 : (uint64_t)v30 + (uint64_t)(v31 >> 4) * 208 + (uint64_t)(v31 & 0xf) * 12 + 16) + 4;
                if (*(uint8_t *)v43 == (uint8_t)v27) {
                    v44 = v41 - *(float_u *)(v43 + 4);
                    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v44) ^ u128(0x8000000080000000, 0x8000000080000000))), v44) > 0.001f)) {
                        v28 = (uint128_t)as_u32(v41);
                        goto L_b24;
                    }
                }
                *(uint8_t *)v43 = v27;
                *(float_u *)(v43 + 4) = v41;
                v28 = (uint128_t)as_u32(v41);
                v5 = 1;
            }
        L_b24:
            if ((v7 | (uint8_t)v27) != 1) {
                v3 = *(uint32_u *)&local_a4[4];
            } else {
                v45 = *(uint32_u *)&local_a4[4];
                if (((uint8_t)v45 & 1) == 0) {
                    v3 = v45;
                } else {
                    v46 = *(float_u *)local_a4;
                    if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v46) ^ u128(0x8000000080000000, 0x8000000080000000))), v46)) {
                        v47 = f32_fma(-as_f32((uint32_t)v28), v4->f0x18_f32, 1.0f);
                        v3 = ((uint64_t)v45 & 0xffffffffffffff00) | (uint8_t)(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v28, as_u32(v47), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v47));
                    } else {
                        v3 = 0;
                    }
                }
            }
            v4 = (void *)v4 + 32;
            if ((uint64_t)v4 != ((uint64_t)v1 << 5) + (uint64_t)v2) continue;
            a1->f0x14c_8 = v5;
            if ((v5 & 1) == 0) break;
            if (((uint8_t)v3 & 1) == 0) {
                sub_1457d7ba0(a1, xmm1);
                break;
            }
            sub_1456a2830(a1, 0);
            break;
        }
    }
    return;
}

float sub_1418d4d30(struct s_1418d4d30_0 *a1, void *a2, uint128_t a3)
{
    float v1, v11, v12, v14;
    uint128_t v2, v3;
    void *v4, *v7, *v9, *v13;
    uint32_t v5;
    uint64_t v6, v10;
    int64_t v8;

    v1 = *(float_u *)a2;
    v2 = fmodf(v1, a3);
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f), insert128(v2, as_u32(as_f32((uint32_t)v2) + as_f32((uint32_t)a3)), 0, 32), v2);
    *(uint32_u *)a2 = v3;
    v4 = (void *)a1->f0x138_64;
    v5 = a1->f0x134_32;
    if (v5 == 0) {
        return *(float_u *)v4;
    }
    v6 = v5;
    v7 = v4;
    v8 = v5;
    do {
        v6 = v6 >> 1;
        v9 = v7 + (v6 << 2);
        if (as_f32((uint32_t)v3) > *(float_u *)v9) {
            v6 = ~v6 + v8;
            v7 = v9 + 4;
        }
        v8 = v6;
    } while (v8 > 0);
    v10 = (uint64_t)v7 - (uint64_t)v4;
    if (v7 != v4) {
        v11 = *(float_u *)(v7 - 4);
        v12 = *(float_u *)v7;
        v13 = (void *)a1->f0x128_64;
        v14 = *(float_u *)(v13 + ((uint64_t)((uint32_t)(v10 >> 2) - 1) << 2));
        return f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 == v12), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v3, as_u32((as_f32((uint32_t)v3) - v11) / (v12 - v11)), 0, 32))), *(float_u *)(v13 + (v10 & 0x3fffffffc)) - v14, v14);
    }
    return *(float_u *)v4;
}
