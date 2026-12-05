#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442d6e90.h"
#include "unsorted/140001000.h"
#include "unsorted/14000be40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401ea720.h"
#include "unsorted/1401ef860.h"
#include "unsorted/140b952b0.h"
#include "unsorted/140d61170.h"
#include "unsorted/140e789a0.h"
#include "unsorted/141aa1d90.h"
#include "unsorted/141b666b0.h"
#include "unsorted/142bf2340.h"
#include "unsorted/142bf2370.h"
#include "unsorted/142bf2400.h"
#include "unsorted/1434ae710.h"
#include "unsorted/143720ef0.h"
#include "unsorted/1442c1e50.h"
#include "unsorted/1442cdb60.h"
#include "unsorted/1442d6d20.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dc06e0.h"

void sub_1442d6e90(struct s_1442d6e90_0 *a1)
{
    struct s_1442d6e90_32 *v1, *v7;
    struct s_1442d6e90_33 *v2, *v9;
    uint32_t v3, v10, v16, v28;
    void *v4, *v11;
    uint64_t v5, v12, v14, v19, v24, v26;
    struct s_1442d6e90_34 *v6;
    struct s_1442d6e90_35 *v8;
    struct s_140d61400_0 *v13;
    struct s_1442d6e90_36 *v15;
    struct s_1401ef860_0 *v17;
    struct s_1442cdb60_1 *v18;
    v256_t v20;
    uint128_t v21, v22, v23;
    uint8_t v25, v27;
    uint8_t local_c8;
    uint8_t local_c0[16];
    uint64_t local_b0;
    uint32_t local_a8;
    uint8_t local_a0;
    uint32_t local_8c;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (struct s_1442d6e90_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442d6e90_33 *)v1->f0x20_64;
    for (;;) {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v4 + v5);
            if (v6 != NULL) {
                if ((uint8_t)VCALL(v6, 0)(v6, 0x29432610)   != 0) break;
            }
            v5 = v5 + 8;
            if ((uint64_t)v3 << 3 == v5) goto continue_b7;
        }
    L_b9:
        v7 = (struct s_1442d6e90_32 *)a1->f0x10_64;
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v9 = (struct s_1442d6e90_33 *)v7->f0x20_64;
            for (;;) {
                v10 = v9->f0xc_32;
                if (v10 != 0) {
                    v11 = (void *)v9->f0x10_64;
                    v12 = 0;
                    do {
                        v8 = *(ptr_u *)(v11 + v12);
                        if (v8 != NULL) {
                            if ((uint8_t)VCALL(v8, 0)(v8, 0x8d3c5cab)   != 0) goto break_b19;
                        }
                        v12 = v12 + 8;
                    } while ((uint64_t)v10 << 3 != v12);
                }
                v9 = (struct s_1442d6e90_33 *)v9->f0x28_64;
                if (v9 == NULL) {
                    v8 = NULL;
                    break;
                }
            }
        }
    break_b19:
        if (v6 == NULL) {
            return;
        }
        v13 = (struct s_140d61400_0 *)sub_144db7a60(a1->f0x10_64);
        if (v13 == NULL) {
            return;
        }
        v14 = sub_142bf2340(v6->f0x20_32);
        sub_142bf2370((void *)v6 + 32, &local_8c);
        v15 = (struct s_1442d6e90_36 *)a1->f0x8_64;
        if (v15->f0x12_8 == 0) {
            sub_140d61370(local_78, v13);
            v16 = local_8c;
            local_88 = u128(0x3f800000, 0x0);
            v17 = (struct s_1401ef860_0 *)v6->f0xc0_64;
            local_a0 = 0;
            local_a8 = v16;
            local_b0 = v14;
            *(ptr_u *)&local_c0[8] = &local_88;
            *(ptr_u *)local_c0 = local_78;
            local_c8 = 0;
            v18 = (void *)v15 + 20;
            v19 = (uint64_t)v13 + 64;
        } else {
            v20 = *(v256_u *)((void *)v13 + 64);
            *(v256_u *)&local_78[16] = *(v256_u *)((void *)v13 + 80);
            *(v256_u *)local_78 = v20;
            sub_1442d7110(a1, &local_88);
            v21 = local_88;
            v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v23 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v21));
            v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
            *(uint128_t *)&local_78[48] = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), ((uint128_t)v24 << 64) | v24, 0, 1, 2, 4);
            if (v6->f0xc8_32 != 0xcadd9676) {
                v25 = (uint8_t)sub_1442d7420(a1->f0x10_64);
                v26 = v6->f0xc8_32;
            } else if ((uint8_t)sub_140e789a0(v6->f0x3c_32) == 0) {
                v26 = 0xcadd9676;
                v25 = 1;
            } else {
                v25 = (uint8_t)sub_1442d7420(a1->f0x10_64);
                v26 = v6->f0xc8_32;
            }
            if ((uint8_t)sub_1442c47b0(v26) != 0) {
                v27 = 1;
            } else {
                v27 = v8->f0x34_32 != 0x8451f94f;
            }
            v17 = (struct s_1401ef860_0 *)v6->f0xc0_64;
            v28 = local_8c;
            local_a0 = v27;
            local_b0 = v14;
            local_a8 = v28;
            *(uint128_u *)local_c0 = 0;
            local_c8 = v25;
            v18 = (void *)v15 + 20;
            v19 = (uint64_t)local_78;
        }
        sub_141aa2750(v13, v18, v19, v17, local_c8, *(uint64_u *)local_c0, *(uint64_u *)&local_c0[8], local_b0, local_a8, local_a0);
        return;
    continue_b7:
        v2 = (struct s_1442d6e90_33 *)v2->f0x28_64;
        if (v2 == NULL) {
            v6 = NULL;
            goto L_b9;
        }
    }
}

uint64_t sub_1442d7110(struct s_1442d7110_0 *a1, void *a2)
{
    struct s_1442d7110_32 *v1, *v8;
    struct s_140d61400_0 *v2;
    struct s_1442d7110_33 *v3, *v9;
    uint32_t v4, v10;
    void *v5, *v11;
    uint64_t v6, v12, v26;
    struct s_1442d7110_34 *v7;
    struct s_1442d7110_35 *v13;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = (struct s_1442d7110_32 *)a1->f0x10_64;
    v2 = (struct s_140d61400_0 *)sub_144db7a60(v1);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return (uint64_t)v2;
    }
    v3 = (struct s_1442d7110_33 *)v1->f0x20_64;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b7;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(v5 + v6);
            if (v7 != NULL) {
                if ((uint8_t)VCALL(v7, 0)(v7, 0x29432610)   != 0) break;
            }
            v6 = v6 + 8;
            if ((uint64_t)v4 << 3 == v6) goto continue_b7;
        }
    L_b9:
        v8 = (struct s_1442d7110_32 *)a1->f0x10_64;
        if (v8 == NULL) {
            v2 = (struct s_140d61400_0 *)v8;
            *(uint128_t *)a2 = 0;
            return (uint64_t)v2;
        }
        v9 = (struct s_1442d7110_33 *)v8->f0x20_64;
        for (;;) {
            v10 = v9->f0xc_32;
            if (v10 == 0) goto continue_b16;
            v11 = (void *)v9->f0x10_64;
            v12 = 0;
            do {
                v13 = *(ptr_u *)(v11 + v12);
                if (v13 == NULL) goto continue_b15;
                v8 = (struct s_1442d7110_32 *)VCALL(v13, 0)(v13, 0x8d3c5cab);
                if ((uint8_t)(uint64_t)v8 == 0) goto continue_b15;
                if (v2 == NULL || v7 == NULL) {
                    v2 = (struct s_140d61400_0 *)v8;
                    *(uint128_t *)a2 = 0;
                    return (uint64_t)v2;
                }
                sub_140d61370(&local_108, v2);
                v14 = *(uint128_t *)((void *)v7 + 144);
                v15 = *(uint128_t *)((void *)v7 + 112);
                v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = rsqrtps(v18);
                v20 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v14);
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = rsqrtps(v23);
                v25 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
                v26 = ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(v2,   &v27);
                v28 = (uint32_t)v27;
                v29 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v15);
                local_98 = *(uint128_t *)((void *)v2 + 112);
                sub_144dc3790(&local_98, local_88);
                v30 = *(uint128_t *)((void *)v7 + 160);
                local_b8 = *(uint128_t *)((void *)v7 + 176);
                local_a8 = v30;
                sub_142bf30f0(&local_a8, &local_b8, &local_f8, local_88);
                v31 = local_108;
                if (v13->f0x34_32 != 0x4c5dd09a) {
                    if (v7->f0xc8_32 != 0x4c5dd09a) {
                        *(uint128_t *)a2 = local_108;
                        return v26;
                    }
                    v32 = v_fsub32x4(local_f8, v31);
                    v33 = v_fmul32x4(v32, v25);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 0.0f)) {
                        *(uint128_t *)a2 = v_shuffle32x4(v_fmin_x86_32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_shuffle32x4(v15, v15, 2, 2, 6, 6)), v31, 4, 5, 2, 3);
                        return v26;
                    }
                    v34 = v_fmul32x4(v_fsub32x4(v29, v31), v32);
                    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))))) {
                        v35 = v_fmul32x4(v32, v32);
                        if (!(0.48999998f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))))) {
                            *(uint128_t *)a2 = local_108;
                            return v26;
                        }
                        local_d8 = v15;
                        local_c8 = v31;
                        local_e8 = v_fmuladd32x4(v25, u128(0x3f3333333f333333, 0x3f3333333f333333), v15);
                        sub_141b666b0(a2, &local_c8, &local_d8, &local_e8);
                        return v26;
                    }
                } else {
                    v36 = v_fmul32x4(v_fsub32x4(v29, v31), v25);
                    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))))) {
                        *(uint128_t *)a2 = local_108;
                        return v26;
                    }
                }
                *(uint128_t *)a2 = v29;
                return v26;
            continue_b15:
                v12 = v12 + 8;
            } while ((uint64_t)v10 << 3 != v12);
        continue_b16:
            v9 = (struct s_1442d7110_33 *)v9->f0x28_64;
            if (v9 == NULL) {
                v2 = (struct s_140d61400_0 *)v8;
                *(uint128_t *)a2 = 0;
                return (uint64_t)v2;
            }
        }
    continue_b7:
        v3 = (struct s_1442d7110_33 *)v3->f0x28_64;
        if (v3 == NULL) {
            v7 = NULL;
            goto L_b9;
        }
    }
}

int32_t sub_1442d7420(struct s_1442d7420_0 *a1)
{
    uint64_t v1, v5;
    struct s_1442d7420_32 *v2;
    uint32_t v3, v8;
    void *v4;
    struct s_1442d7420_33 *v6;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_58;
    uint128_t local_48;

    v1 = sub_144db7a60(a1);
    if (a1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442d7420_32 *)a1->f0x20_64;
    for (;;) {
        v3 = v2->f0xc_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x10_64;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v4 + v5);
                if (v6 == NULL) goto continue_b6;
                if ((uint8_t)VCALL(v6, 0)(v6, 0x29432610)   == 0) goto continue_b6;
                if (v1 == 0) {
                    return 0;
                }
                if ((uint8_t)sub_140e789a0(v6->f0x3c_32) == 0) {
                    return 0;
                }
                local_58 = *(uint128_t *)(v1 + 112);
                sub_144dc3790(&local_58, &local_48);
                v7 = *(uint128_t *)((void *)v6 + 144);
                v8 = v6->f0xc8_32;
                v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = rsqrtps(v11);
                v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7);
                v14 = (uint64_t)v13;
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = rsqrtps(v17);
                v19 = *(uint32_u *)(g_14615d3c8 + ((uint64_t)(v8 == 0x4c5dd09a) << 2));
                v20 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v13), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)((void *)v6 + 112), local_48)));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 0.0f)) {
                    if ((v6->f0x30_8 & 2) != 0) {
                        return 1;
                    }
                    return 0;
                }
                if (v8 != 0xcadd9676) {
                    return 0;
                }
                return 1;
            continue_b6:
                v5 = v5 + 8;
            } while ((uint64_t)v3 << 3 != v5);
        }
        v2 = (struct s_1442d7420_32 *)v2->f0x28_64;
        if (v2 == NULL) {
            return 0;
        }
    }
}
