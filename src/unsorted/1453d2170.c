#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453d2170.h"
#include "unsorted/140006c10.h"
#include "unsorted/1407bf500.h"
#include "unsorted/142cf3a40.h"

void sub_1453d2170(struct s_1453d2170_0 *a1, void *a2, void *a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1, v7, v8;
    int32_t v2, v13, v14, v18;
    void *v3, *v12, *v15, *v19;
    uint128_t v4, v5, v9, v10, v11;
    uint32_t v6, v16, v17;
    uint8_t local_268[544];

    sub_1407bf6a0(local_268);
    v1 = *(int32_u *)a3;
    v2 = *(uint32_u *)a4;
    v3 = a2 + (v1 << 9);
    v4 = *(uint32_u *)(v3 + 8);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v1 << 5;
    if (v2 < 2) {
        v7 = v5;
    } else {
        v8 = 16;
        do {
            v9 = *(uint32_u *)(v3 + v8 + 8);
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = (uint32_t)v5;
            v8 = v8 + 16;
            v5 = v_shuffle32x4(v_shuffle32x4(v5, v_fmin_x86_32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10), 4, 5, 2, 3), v_fmax_x86_32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v10), 0, 5, 2, 3);
        } while ((uint64_t)((int64_t)v2 << 4) != v8);
        v7 = v5;
    }
    v12 = (void *)a6;
    if ((uint8_t)sub_1407bf6c0(local_268, v3, (uint32_t)v2) == 0) {
        *(uint32_u *)a4 = 31;
    } else if (a5 != 0) {
        v13 = a1->f0x2080_32;
        if (v13 <= 31) {
            sub_1453d2310(local_268, (void *)a1 + ((int64_t)v13 << 8), (void *)a1 + ((int64_t)v13 << 2) + 8192, 16);
            v14 = a1->f0x2080_32;
            if (*(int32_u *)((void *)a1 + ((int64_t)v14 << 2) + 8192) >= 1) {
                v15 = (void *)a1 + ((int64_t)v14 << 8);
                *(uint128_t *)v15 = insert128(*(uint128_t *)v15, v7, 64, 64);
            }
            a1->f0x2080_32 = v14 + 1;
        }
        *(uint32_u *)a4 = 0;
    } else {
        v16 = *(uint32_u *)a3;
        v17 = v16 + (uint64_t)-((uint32_t)(v16 + (uint64_t)((v16 + 1) >> 31) + 1) & 0xfffffffe) + 1;
        *(uint32_u *)a3 = v17;
        v18 = v17 << 5;
        v19 = a2 + ((int64_t)v18 << 4);
        sub_1453d2310(local_268, v19, a4, 32);
        if (*(int32_u *)a4 < 1) {
            v6 = v18;
        } else {
            *(uint128_t *)v19 = insert128(*(uint128_t *)v19, v7, 64, 64);
            v6 = v18;
        }
    }
    *(uint32_u *)v12 = v6;
    return;
}

void sub_1453d2310(struct s_1453d2310_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t xmm10;
    int32_t v1, v3, v10, v24, v37, v43, v46, v47, v52;
    void *v2, *v5, *v33, *v36, *v39, *v44, *v48, *v53, *v56;
    uint64_t v4, v8, v11, v13, v32, v40, v49;
    uint128_t v6, v7, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v34, v35, v41, v42, v50, v51,
        v57, v58;
    struct s_1453d2310_32 *v9, *v19;
    int64_t v25, v28, v29, v30, v45, v54, v55;
    float v26, v31;
    uint32_t v27, v38;
    uint64_t local_128;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    *(uint32_u *)a3 = 0;
    local_11c = a4;
    v1 = a1->f0x0_32;
    if (v1 < 4) {
        return;
    }
    v2 = (void *)a1->f0x210_64;
    v3 = (uint32_t)sub_1453d2950((uint32_t)v1, v2);
    if (v3 == -1) {
        return;
    }
    v4 = (int64_t)v3 << 4;
    *(uint32_u *)((void *)a1 + v4 + 28) = 2;
    v5 = v2 + v4;
    v6 = *(uint128_t *)v5;
    *(uint128_t *)a2 = *(uint128_t *)v5;
    *(uint32_u *)a3 = 1;
    v7 = u128(0x3f8000003f800000, 0x3f800000);
    v8 = 0;
    v9 = NULL;
    for (;;) {
        v10 = a1->f0x0_32;
        if (v10 < 1) {
            v7 = xmm10;
        } else {
            v11 = 0;
            v12 = u128(0xc0000000c0000000, 0xc0000000c0000000);
            do {
                v13 = a1->f0x210_64 + v11;
                if (*(uint32_u *)((void *)a1 + v11 + 28) != 0 && v13 != (uint64_t)v5) goto continue_b5;
                v14 = v_fsub32x4(*(uint128_t *)v13, v6);
                v15 = v_fmul32x4(v14, v14);
                v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                if ((v_fcmp_uge32x4(0, v17) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b5;
                v18 = rsqrtps(v17);
                v19 = (void *)a1 + 16 + v11;
                v20 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
                v21 = v_fmul32x4(v20, v7);
                *(uint128_t *)v19 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), *(uint128_u *)v19, 0, 5, 6, 7);
                v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v6, 0, 2, 4, 6), v_shuffle32x4(v21, v6, 1, 3, 5, 7));
                v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                if ((v_fcmp_uge32x4(v12, v23) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v12 = v23;
                    v8 = a1->f0x210_64 + v11;
                    xmm10 = v20;
                    v9 = v19;
                }
            continue_b5:
                v11 = v11 + 16;
            } while ((uint64_t)((int64_t)v10 << 4) != v11);
            v7 = xmm10;
        }
        if (v8 == 0) break;
        v24 = *(uint32_u *)a3;
        if (v8 == (uint64_t)v5) {
            local_128 = (uint64_t)a2 + 16;
            *(ptr_u *)&local_f8[24] = a2 - 16;
            v25 = (uint32_t)v24;
            v26 = 0.09f;
            v27 = v24;
            v28 = (uint32_t)v24;
            v29 = (uint32_t)v24;
            for (;;) {
                if ((int32_t)v25 >= 4) {
                    v30 = (uint32_t)(v25 - 1);
                    v31 = v26 * v26;
                    v32 = v30 << 4;
                    v33 = a2 + v32;
                    *(uint64_u *)local_f8 = *(uint64_u *)v33;
                    *(uint64_u *)&local_f8[8] = 0;
                    v34 = *(uint128_t *)(v33 - 16);
                    v35 = v_fsub32x4(*(uint128_t *)a2, v34);
                    local_118 = (uint64_t)v34;
                    local_108 = (uint64_t)v35;
                    if (v31 > as_f32((uint32_t)sub_1453d2850(&local_118, &local_108, local_f8))) {
                        if ((int32_t)v25 >= (int32_t)v27) {
                            v29 = v27 - 1;
                        } else {
                            v36 = (void *)(v32 + local_128);
                            do {
                                v30 = v30 + 1;
                                *(uint128_t *)(v36 - 16) = *(uint128_t *)v36;
                                v29 = (int64_t)*(int32_u *)a3 - 1;
                                v36 = v36 + 16;
                            } while (v30 < v29);
                        }
                        v27 = v29;
                        *(uint32_u *)a3 = v29;
                        v30 = (uint32_t)v25 - 2;
                        v28 = v27;
                    }
                    v37 = (int32_t)((uint32_t)v30 + 1) % (int32_t)v27;
                    if ((int32_t)v27 < 4) {
                        v25 = v27;
                    } else {
                        v38 = v37 + 1;
                        v39 = *(ptr_u *)&local_f8[24];
                        v40 = (uint64_t)(uint32_t)v37 << 4;
                        *(uint64_u *)local_f8 = *(uint64_u *)(a2 + v40);
                        *(uint64_u *)&local_f8[8] = 0;
                        v41 = *(uint128_t *)(v39 + ((uint64_t)(v37 == 0 ? v27 : (uint32_t)v37) << 4));
                        v42 = v_fsub32x4(*(uint128_t *)(a2 + ((uint64_t)((uint32_t)v37 == v27 - 1 ? 0 : v38) << 4)), v41);
                        local_118 = (uint64_t)v41;
                        local_108 = (uint64_t)v42;
                        if (v31 > as_f32((uint32_t)sub_1453d2850(&local_118, &local_108, local_f8))) {
                            v43 = (uint32_t)v28 - 1;
                            if (v37 >= v43) {
                                v28 = (uint32_t)v43;
                            } else {
                                v44 = (void *)(v40 + local_128);
                                v45 = (uint32_t)v37;
                                do {
                                    v45 = v45 + 1;
                                    *(uint128_t *)(v44 - 16) = *(uint128_t *)v44;
                                    v28 = (int64_t)*(int32_u *)a3 - 1;
                                    v44 = v44 + 16;
                                } while (v45 < v28);
                            }
                            *(uint32_u *)a3 = v28;
                            v46 = v37;
                            v29 = (uint32_t)v28;
                        } else {
                            v46 = v38;
                        }
                        v47 = v46 % (int32_t)v28;
                        if ((int32_t)v28 < 4) {
                            v25 = (uint32_t)v28;
                            v27 = v25;
                        } else {
                            v48 = *(ptr_u *)&local_f8[24];
                            v49 = (uint64_t)(uint32_t)v47 << 4;
                            *(uint64_u *)local_f8 = *(uint64_u *)(a2 + v49);
                            *(uint64_u *)&local_f8[8] = 0;
                            v50 = *(uint128_t *)(v48 + ((uint64_t)(v47 == 0 ? (uint32_t)v28 : (uint32_t)v47) << 4));
                            v51 = v_fsub32x4(*(uint128_t *)(a2 + ((uint64_t)(uint32_t)((uint32_t)v47 == (uint32_t)v28 - 1 ? 0 : v47 + 1) << 4)), v50);
                            local_118 = (uint64_t)v50;
                            local_108 = (uint64_t)v51;
                            if (v31 > as_f32((uint32_t)sub_1453d2850(&local_118, &local_108, local_f8))) {
                                v52 = (uint32_t)v29 - 1;
                                if (v47 >= v52) {
                                    v29 = (uint32_t)v52;
                                } else {
                                    v53 = (void *)(v49 + local_128);
                                    v54 = (uint32_t)v47;
                                    do {
                                        v54 = v54 + 1;
                                        *(uint128_t *)(v53 - 16) = *(uint128_t *)v53;
                                        v29 = (int64_t)*(int32_u *)a3 - 1;
                                        v53 = v53 + 16;
                                    } while (v54 < v29);
                                }
                                *(uint32_u *)a3 = v29;
                            }
                            v25 = (uint32_t)v29;
                            v27 = v25;
                            v28 = v25;
                        }
                    }
                }
                if ((int32_t)v25 < (int32_t)local_11c) {
                    return;
                }
                v26 = v26 + v26;
            }
        }
        if (v24 < 3) {
            v55 = (uint32_t)v24;
            goto continue_b16;
        }
        v56 = a2 + ((uint64_t)(uint32_t)v24 << 4);
        local_b8 = *(uint64_u *)(v56 - 16);
        v57 = *(uint128_t *)(v56 - 32);
        v58 = v_fsub32x4(*(uint128_t *)v8, v57);
        local_d8 = (uint64_t)v57;
        local_c8 = (uint64_t)v58;
        if (!(0.0081f > as_f32((uint32_t)sub_1453d2850(&local_d8, &local_c8, &local_b8)))) {
            v55 = (uint32_t)v24;
        } else {
            v55 = (uint32_t)(v24 - 1);
        }
    continue_b16:
        *(uint32_u *)a3 = v55 + 1;
        *(uint128_t *)(a2 + ((int64_t)(int32_t)v55 << 4)) = *(uint128_t *)v8;
        v9->f0xc_32 = 2;
        v6 = *(uint128_t *)v8;
        xmm10 = v7;
    }
    return;
}

uint128_t sub_1453d2850(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    local_38 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    local_58 = v1;
    local_48 = v2;
    v3 = (uint32_t)sub_1453d28d0(&local_48, &local_38, &local_58);
    v4 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a2, v2), v1);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
}

uint128_t sub_1453d28d0(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
    local_28 = *(uint128_t *)a2;
    local_18 = v1;
    return sub_1453d2900(&local_18, &local_28);
}

uint128_t sub_1453d2900(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
    return ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) == 0.0f), 0, 32) & insert128(v7, as_u32(as_f32((uint32_t)v7) / as_f32((uint32_t)v6)), 0, 32);
}

int32_t sub_1453d2950(int32_t a1, void *a2)
{
    uint32_t v1;
    float v2, v3, v5, v6;
    uint64_t v4;

    if (a1 < 1) {
        v1 = 0xffffffff;
    } else {
        v2 = 3.4028235e38f;
        v3 = 3.4028235e38f;
        v4 = 0;
        v1 = 0xffffffff;
        do {
            v5 = *(float_u *)(a2 + 4);
            if (v2 > v5) {
                v3 = *(float_u *)a2;
            } else {
                if (v5 != v2) goto continue_b5;
                v6 = *(float_u *)a2;
                if (!(v3 > v6)) goto continue_b5;
                v3 = v6;
            }
            v2 = v5;
            v1 = v4;
        continue_b5:
            v4 = v4 + 1;
            a2 = a2 + 16;
        } while ((uint32_t)a1 != v4);
    }
    return v1;
}
