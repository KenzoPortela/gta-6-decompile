#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447b4280.h"
#include "unsorted/140005d90.h"
#include "unsorted/1400076c0.h"
#include "unsorted/140007d30.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140060340.h"
#include "unsorted/1407d39d0.h"
#include "unsorted/1407d3ba0.h"
#include "unsorted/144da5ae0.h"
#include "unsorted/144f64580.h"
#include "unsorted/145281db0.h"

int8_t sub_1447b4280(struct s_1447b4280_0 *a1, struct s_144f64640_0 *a2, void *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    struct s_1447b4280_33 *v2;
    struct s_1447b4280_34 *v3;
    uint64_t v4, v11, v12, v34;
    uint32_t v5, v6, v7, v8, v9, v10, v13, v17, v35;
    bool v14, v36;
    struct s_1447b4280_35 *v15;
    uint128_t v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint8_t local_88[48];

    v1 = a5;
    v2 = *(ptr_u *)(a1->f0x8_64 + 128);
    if (v2 != NULL) {
        v3 = (struct s_1447b4280_34 *)v2->f0x40_64;
        if (v3 != NULL) {
            v4 = v3->f0x1b8_64;
            if (a1->f0xa8_64 == v4) goto L_b11;
            sub_1407d39d0((void *)a1 + 32, v3);
            sub_1407d39d0((void *)a1 + 56, v3);
            sub_1407d39d0((void *)a1 + 80, v3);
            a1->f0xa8_64 = v4;
            goto L_b11;
        }
    }
    v5 = a1->f0x20_32;
    a1->f0x20_32 = v5 == 0 ? 0xffffffff : v5;
    if (-v5 != 0) {
        do {
            pause();
            v6 = a1->f0x20_32;
            a1->f0x20_32 = v6 == 0 ? 0xffffffff : v6;
        } while (-v6 != 0);
    }
    sub_1407d3ba0((void *)a1 + 32);
    a1->f0x20_32 = a1->f0x20_32 + 1;
    v7 = a1->f0x38_32;
    a1->f0x38_32 = v7 == 0 ? 0xffffffff : v7;
    if (-v7 != 0) {
        do {
            pause();
            v8 = a1->f0x38_32;
            a1->f0x38_32 = v8 == 0 ? 0xffffffff : v8;
        } while (-v8 != 0);
    }
    sub_1407d3ba0((void *)a1 + 56);
    a1->f0x38_32 = a1->f0x38_32 + 1;
    v9 = a1->f0x50_32;
    a1->f0x50_32 = v9 == 0 ? 0xffffffff : v9;
    if (-v9 != 0) {
        do {
            pause();
            v10 = a1->f0x50_32;
            a1->f0x50_32 = v10 == 0 ? 0xffffffff : v10;
        } while (-v10 != 0);
    }
    sub_1407d3ba0((void *)a1 + 80);
    a1->f0x50_32 = a1->f0x50_32 + 1;
    a1->f0xa8_64 = 0;
L_b11:
    v11 = (uint64_t)a1 + (int64_t)v1 * 24 + 32;
    for (;;) {
        v12 = *(uint32_u *)v11;
        for (;;) {
            if ((uint32_t)v12 == -1) break;
            v13 = *(uint32_u *)v11;
            v14 = (uint32_t)v12 == v13;
            *(uint32_u *)v11 = v14 ? (uint32_t)(v12 + 1) : v13;
            if ((uint32_t)v12 == v13) {
                v15 = (struct s_1447b4280_35 *)sub_140005d90(a1, a4, (uint32_t)v1);
                if (v15 != NULL) {
                    v16 = *(uint128_t *)((void *)v15 + 16);
                    v17 = v15->f0x38_32;
                    if (((v17 == -1) | (a2 == NULL)) != 0) {
                        *(uint128_t *)a3 = *(uint128_t *)v15;
                        *(uint128_t *)(a3 + 16) = v16;
                    } else {
                        sub_145281db0(a2, v17, local_88);
                        v18 = v_fmul32x4(v16, *(uint128_u *)&local_88[32]);
                        v19 = *(uint128_t *)local_88;
                        v20 = *(uint128_t *)v15;
                        v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
                        v22 = v_fneg32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7));
                        v23 = v_fmuladd32x4(v22, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v21, v_shuffle32x4(v18, v18, 2, 0, 5, 7)));
                        v24 = v_fadd32x4(v23, v23);
                        v25 = *(uint32_u *)&local_88[4];
                        v26 = *(uint32_u *)&local_88[12];
                        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                        v28 = *(uint32_u *)&local_88[8];
                        v29 = *(uint32_u *)local_88;
                        v30 = v_fadd32x4(v_fmuladd32x4(v27, v24, v_fadd32x4(v18, *(uint128_u *)&local_88[16])), v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v21)));
                        v31 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v32 = v_shuffle32x4(v31, v20, 0, 5, 2, 7);
                        v33 = v_shuffle32x4(v31, v20, 4, 1, 2, 7);
                        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle64x2(v20, v31, 1, 2), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 3, 2, 5, 4), v_fmul32x4(v27, v20))));
                        *(uint128_t *)(a3 + 16) = v30;
                    }
                }
                v34 = *(uint32_u *)v11;
                for (;;) {
                    v35 = *(uint32_u *)v11;
                    v36 = (uint32_t)v34 == v35;
                    *(uint32_u *)v11 = v36 ? (uint32_t)(v34 - 1) : v35;
                    if ((uint32_t)v34 != v35) {
                        v34 = v36 ? v34 : (uint64_t)v35;
                    } else {
                        break;
                    }
                }
                return v15 != NULL;
            }
            v12 = v14 ? v12 : (uint64_t)v13;
        }
        pause();
    }
}

int8_t sub_1447b44e0(struct s_1447b44e0_0 *a1, struct s_1447b44e0_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    int32_t v1, v19, v20;
    struct s_1447b44e0_33 *v2;
    struct s_1447b44e0_34 *v3;
    uint64_t v4, v12, v13, v23, v40;
    uint32_t v5, v6, v7, v8, v9, v10, v14, v41;
    void *v11, *v21;
    bool v15, v42;
    struct s_1447b44e0_35 *v16;
    uint128_t v17, v18, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    int16_t v22;
    v256_t v24;
    uint8_t local_b8[48];

    v1 = a5;
    v2 = *(ptr_u *)(a1->f0x8_64 + 128);
    if (v2 != NULL) {
        v3 = (struct s_1447b44e0_34 *)v2->f0x40_64;
        if (v3 != NULL) {
            v4 = v3->f0x1b8_64;
            if (a1->f0xa8_64 == v4) goto L_b11;
            sub_1407d39d0((void *)a1 + 32, v3);
            sub_1407d39d0((void *)a1 + 56, v3);
            sub_1407d39d0((void *)a1 + 80, v3);
            a1->f0xa8_64 = v4;
            goto L_b11;
        }
    }
    v5 = a1->f0x20_32;
    a1->f0x20_32 = v5 == 0 ? 0xffffffff : v5;
    if (-v5 != 0) {
        do {
            pause();
            v6 = a1->f0x20_32;
            a1->f0x20_32 = v6 == 0 ? 0xffffffff : v6;
        } while (-v6 != 0);
    }
    sub_1407d3ba0((void *)a1 + 32);
    a1->f0x20_32 = a1->f0x20_32 + 1;
    v7 = a1->f0x38_32;
    a1->f0x38_32 = v7 == 0 ? 0xffffffff : v7;
    if (-v7 != 0) {
        do {
            pause();
            v8 = a1->f0x38_32;
            a1->f0x38_32 = v8 == 0 ? 0xffffffff : v8;
        } while (-v8 != 0);
    }
    sub_1407d3ba0((void *)a1 + 56);
    a1->f0x38_32 = a1->f0x38_32 + 1;
    v9 = a1->f0x50_32;
    a1->f0x50_32 = v9 == 0 ? 0xffffffff : v9;
    if (-v9 != 0) {
        do {
            pause();
            v10 = a1->f0x50_32;
            a1->f0x50_32 = v10 == 0 ? 0xffffffff : v10;
        } while (-v10 != 0);
    }
    sub_1407d3ba0((void *)a1 + 80);
    a1->f0x50_32 = a1->f0x50_32 + 1;
    a1->f0xa8_64 = 0;
L_b11:
    v11 = (void *)a6;
    v12 = (uint64_t)a1 + (int64_t)v1 * 24 + 32;
    for (;;) {
        v13 = *(uint32_u *)v12;
        for (;;) {
            if ((uint32_t)v13 == -1) break;
            v14 = *(uint32_u *)v12;
            v15 = (uint32_t)v13 == v14;
            *(uint32_u *)v12 = v15 ? (uint32_t)(v13 + 1) : v14;
            if ((uint32_t)v13 == v14) {
                v16 = (struct s_1447b44e0_35 *)sub_140005d90(a1, a4, (uint32_t)v1);
                if (v16 != NULL) {
                    v17 = *(uint128_t *)((void *)v16 + 16);
                    if (v11 != NULL) {
                        v17 = v_fadd32x4(v17, *(uint128_u *)v11);
                    }
                    if (a2 == NULL) {
                        v18 = *(uint128_t *)v16;
                    } else {
                        v19 = v16->f0x38_32;
                        if (v19 == -1) {
                            v18 = *(uint128_t *)v16;
                        } else {
                            v20 = a2->f0x1d8_32;
                            v21 = (void *)a2->f0x0_64;
                            v22 = *(uint16_u *)(v21 + (int64_t)v20 * 96 + ((int64_t)v19 << 1) + 48);
                            if (v22 == -1) {
                                sub_144da5ae0(a2, local_b8, (uint32_t)v19);
                            } else {
                                v23 = (int64_t)v22 * 48 + ((uint64_t)v21 + (uint64_t)(uint32_t)v20 * 48);
                                v24 = *(v256_u *)(v23 + 48);
                                *(v256_u *)&local_b8[16] = *(v256_u *)(v23 + 64);
                                *(v256_u *)local_b8 = v24;
                            }
                            v25 = v_fmul32x4(v17, *(uint128_u *)&local_b8[32]);
                            v26 = *(uint128_t *)local_b8;
                            v27 = *(uint32_u *)&local_b8[12];
                            v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                            v29 = *(uint128_t *)v16;
                            v30 = *(uint32_u *)local_b8;
                            v31 = *(uint32_u *)&local_b8[4];
                            v32 = *(uint32_u *)&local_b8[8];
                            v33 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
                            v34 = v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7));
                            v35 = v_fmuladd32x4(v34, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v33));
                            v36 = v_fadd32x4(v35, v35);
                            v37 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v38 = v_shuffle32x4(v37, v29, 0, 5, 2, 7);
                            v39 = v_shuffle32x4(v37, v29, 4, 1, 2, 7);
                            v18 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle64x2(v29, v37, 1, 2), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 3, 2, 5, 4), v_fmul32x4(v29, v28))));
                            v17 = v_fadd32x4(v_fmuladd32x4(v28, v36, v_fadd32x4(v25, *(uint128_u *)&local_b8[16])), v_fmuladd32x4(v34, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v33)));
                        }
                    }
                    *(uint128_t *)a3 = v18;
                    *(uint128_t *)(a3 + 16) = v17;
                }
                v40 = *(uint32_u *)v12;
                for (;;) {
                    v41 = *(uint32_u *)v12;
                    v42 = (uint32_t)v40 == v41;
                    *(uint32_u *)v12 = v42 ? (uint32_t)(v40 - 1) : v41;
                    if ((uint32_t)v40 != v41) {
                        v40 = v42 ? v40 : (uint64_t)v41;
                    } else {
                        break;
                    }
                }
                return v16 != NULL;
            }
            v13 = v15 ? v13 : (uint64_t)v14;
        }
        pause();
    }
}

int8_t sub_1447b47e0(struct s_1447b4280_0 *a1, struct s_144f64640_0 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_1447b4280(a1, a2, &local_28, a4, a5);
    if ((uint8_t)v1 != 0) {
        *(uint128_t *)a3 = local_28;
    }
    return v1;
}
