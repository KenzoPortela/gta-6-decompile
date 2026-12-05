#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442e2440.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004380.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14003b570.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/14016a100.h"
#include "unsorted/14026db50.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/140423560.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140b952b0.h"
#include "unsorted/1414e9b80.h"
#include "unsorted/142bf2330.h"
#include "unsorted/143a402d0.h"
#include "unsorted/1442d7cd0.h"
#include "unsorted/1442d9130.h"
#include "unsorted/1442e3940.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da1090.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144efd450.h"
#include "unsorted/144f1b5f0.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fe4920.h"
#include "unsorted/1450021b0.h"
#include "unsorted/145033df0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450ed6c0.h"
#include "unsorted/145220ed0.h"
#include "unsorted/14523f890.h"
#include "unsorted/14523f8e0.h"
#include "unsorted/1452df890.h"
#include "unsorted/145404590.h"

void sub_1442e2440(uint64_t a1, struct s_1442e2440_1 *a2, struct s_1442e24b0_1 *a3)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    do {
        v2 = sub_1442e24b0(*(uint64_u *)v1, a3);
        v3 = a2->f0x4_32;
        if ((uint8_t)v2 == 0) {
            v4 = v1 + 8;
            memmove(v1, v4, (v3 << 3) + a2->f0x8_64 - (uint64_t)v4);
            v5 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v5;
            v3 = v5;
        } else {
            v1 = v1 + 8;
        }
    } while ((uint64_t)v1 != ((uint64_t)(uint32_t)v3 << 3) + a2->f0x8_64);
    return;
}

int8_t sub_1442e24b0(struct s_1442e24b0_0 *a1, struct s_1442e24b0_1 *a2)
{
    struct s_1442e24b0_33 *v1;
    struct s_1442e24b0_34 *v2;
    struct s_1442e24b0_35 *v3;
    struct s_1442e24b0_36 *v4;
    uint32_t v5, v11, v13;
    void *v6;
    uint64_t v7, v16;
    struct s_1442e24b0_37 *v8;
    struct s_1442e24b0_38 *v9;
    uint128_t v10, v18;
    struct s_1442e24b0_39 *v12;
    struct s_1442e24b0_40 *v14;
    int32_t v15;
    struct s_1442e24b0_43 *v17;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint8_t local_78[32];

    if (*(uint8_t *)(a1->f0x8_64 + 41) != 0) {
        return 0;
    }
    v1 = (struct s_1442e24b0_33 *)a1->f0x10_64;
    local_98 = (uint64_t)a1;
    v2 = (struct s_1442e24b0_34 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1442e24b0_35 *)sub_144e63d10(v2->f0x9c_32);
    if (((v1 == NULL) | (v3 == NULL)) != 0) {
        return 0;
    }
    v4 = (struct s_1442e24b0_36 *)v1->f0x20_64;
    for (;;) {
        v5 = v4->f0xc_32;
        if (v5 != 0) {
            v6 = (void *)v4->f0x10_64;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v6 + v7);
                if (v8 == NULL) goto continue_b10;
                if ((uint8_t)VCALL(v8, 0)(v8, 0x29432610)   == 0) goto continue_b10;
                v9 = (struct s_1442e24b0_38 *)local_98;
                ((uint64_t (*)(FD_ANYARGS))sub_1442d8510)(sub_14523f890(v9->f0x10_64),   &v10);
                sub_1442e2700(v9, v2, v3, v10, a2->f0x0_32);
                sub_1442e2b10(v9, v2, v3, v10, a2->f0x0_32);
                v11 = v8->f0x20_32;
                v12 = (struct s_1442e24b0_39 *)sub_140b961d0(v11);
                if (v12 != NULL) {
                    v13 = v12->f0x30_32;
                    if (((uint32_t)28 >> (v13 & 0x1f)) & 1) {
                        v14 = (struct s_1442e24b0_40 *)sub_142bf2330(v11);
                        v15 = v8->f0x34_32;
                        if (v15 < 1) {
                            v12 = *(ptr_u *)(local_98 + 48);
                            *(ptr_u *)local_90 = v12;
                        } else {
                            if ((uint8_t)VCALL(v14, 81)(v14)   == 0) {
                                v16 = 0;
                            } else {
                                v16 = *(uint32_u *)(sub_144da1090(VCALL(v14, 21)(v14, __noarg, 0), (uint32_t)v15, local_78) + 28);
                            }
                            sub_14016a100(local_90, v14, v16);
                            v12 = (struct s_1442e24b0_39 *)(uint64_t)*(uint32_u *)local_90;
                        }
                        if ((uint32_t)(uint64_t)v12 != 0) {
                            v3->f0x22b_8 = v3->f0x22b_8 | 0x10;
                            v12 = *(ptr_u *)local_90;
                            if ((v3->f0x868_64 & 0xffffffffffff) != ((uint64_t)v12 & 0xffffffffffff)) {
                                *(ptr_u *)local_88 = v3;
                                *(ptr_u *)local_78 = local_88;
                                *(ptr_u *)&local_78[8] = (void *)sub_143a40ca0;
                                *(ptr_u *)&local_88[8] = v12;
                                *(ptr_u *)&local_78[16] = (void *)sub_1408d04c0;
                                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                                ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_78,   &v12);
                            }
                        }
                    } else {
                        v12 = (struct s_1442e24b0_39 *)(uint64_t)v13;
                    }
                }
                v17 = (struct s_1442e24b0_43 *)local_98;
                a2->f0x4_8 = 1;
                v18 = sub_1442e2e20(v17->f0x8_64);
                v8->f0xfd_8 = (v8->f0xfd_8 & 0xfb) | ((as_f32((uint32_t)v10) > as_f32((uint32_t)v18)) << 2);
                v17->f0x38_32 = v10;
                return 1;
            continue_b10:
                v7 = v7 + 8;
            } while ((uint64_t)v5 << 3 != v7);
        }
        v4 = (struct s_1442e24b0_36 *)v4->f0x28_64;
        if (v4 == NULL) {
            return 0;
        }
    }
}

uint64_t sub_1442e2700(struct s_1442e2700_0 *a1, struct s_1442e2700_1 *a2, struct s_1442e2700_2 *a3, uint128_t a4, uint32_t a5)
{
    struct s_1442e2700_32 *v1;
    float v2, v15, v16, v17, v18, v32, v33, v35, v37, v39;
    struct s_1442e2700_33 *v3;
    uint32_t v4, v8, v14, v22, v25, v28;
    void *v5, *v7;
    uint64_t v6;
    uint128_t v9, v10, v12, v13, v19, v20, v26, v29, v30, v31, v34, v36, v38, v40;
    struct s_1442e2700_35 *v11;
    struct s_1442e2700_36 *v21;
    uint8_t v23;
    struct s_1442e2700_37 *v24;
    struct s_1442e2700_38 *v27;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[25];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[12];

    v1 = (struct s_1442e2700_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = as_f32(a5);
    v3 = (struct s_1442e2700_33 *)v1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b7;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + v6);
            if (v7 == NULL) goto continue_b6;
            v1 = (struct s_1442e2700_32 *)VCALL(v7, 0)(v7, 0x29432610);
            if ((uint8_t)(uint64_t)v1 == 0) goto continue_b6;
            v8 = a2->f0x9c_32;
            v1 = (struct s_1442e2700_32 *)sub_144d9f7c0(v8);
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            v9 = *(uint128_t *)((void *)a2 + 64);
            v10 = *(uint128_t *)((void *)a2 + 80);
            v11 = (struct s_1442e2700_35 *)a1->f0x8_64;
            sub_1452df890(v8, local_e8);
            v12 = v11->f0x14_32;
            v13 = a1->f0x38_32;
            v14 = v11->f0x18_32;
            v15 = 1.0f / v2;
            v16 = f32_fma(v15, *(float_u *)((void *)v1 + 5716), *(float_u *)&local_e8[8]);
            v17 = f32_fma(v15, *(float_u *)((void *)v1 + 5720), *(float_u *)local_e8);
            v18 = v17 + as_f32((uint32_t)sub_1442d9560(v13, a4, a1->f0x3c_32, v12, v14, v2));
            v19 = (uint32_t)sub_1442d9560(v13, a4, a1->f0x40_32, v12, v14, v2);
            v20 = v_fmuladd32x4(v10, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), u128(0x3f800000, 0x0))));
            v21 = (struct s_1442e2700_36 *)sub_144dd11b0(a2->f0x9c_32);
            if ((uint8_t)(uint64_t)v21 != 0) {
                v22 = movemask32x4(v_fcmp_oeq32x4(v20, 0));
                v23 = ~(uint8_t)v22;
                if ((v23 & 7) == 0) {
                    return ((uint64_t)v22 & 0xffffffffffffff00) | v23;
                }
                local_f8 = v20;
                v1 = (struct s_1442e2700_32 *)sub_1442e3220(a1, v2, &local_f8);
                return (uint64_t)v1;
            }
            if ((a3->f0xb79_8 & 8) != 0) {
                v21 = (struct s_1442e2700_36 *)sub_1450021b0(a3->f0x688_64);
                if (v21 != NULL) {
                    v20 = v_fadd32x4(v20, *(uint128_u *)((void *)a3 + 2112));
                    v24 = (struct s_1442e2700_37 *)sub_144ecfea0(v1);
                    v25 = v24->f0x10_32;
                    local_138 = *(uint128_t *)v24;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v25, 1,   &v26);
                    v27 = (struct s_1442e2700_38 *)sub_145033e90(v1);
                    v28 = v27->f0x10_32;
                    local_148 = *(uint128_t *)v27;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v28, 0,   &v29);
                    sub_144fe4920(sub_1450bb780(v21->f0x9c_32), &local_108);
                    v30 = v_shuffle32x4(v_fmul32x4(local_108, *(uint128_u *)((void *)a2 + 96)), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))), v2, as_f32((uint32_t)v29));
                    v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v26)), 0x40490fdb, 0xc0490fdb));
                    v34 = fmodf(v33 + as_f32((uint32_t)v26), 6.2831855f);
                    v35 = as_f32((uint32_t)v34) - v33;
                    v36 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v34, as_u32(v35), 0, 32));
                    v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v32), 0x40490fdb, 0xc0490fdb));
                    v38 = fmodf(v37 + v32, 6.2831855f);
                    v39 = as_f32((uint32_t)v38) - v37;
                    *(uint128_t *)local_128 = 0;
                    *(uint64_u *)&local_128[16] = 0x3f00000000000000;
                    *(uint8_t *)&local_128[24] = 2;
                    v40 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v39), 0, 32));
                    sub_144e2d0f0(local_128, v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v26)), v26, v36), v36));
                    sub_1452216f0(v1, local_128);
                    *(uint128_t *)local_128 = 0;
                    *(uint64_u *)&local_128[16] = 0x3f00000000000000;
                    *(uint8_t *)&local_128[24] = 2;
                    sub_144e2d0f0(local_128, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v32 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v32), (uint128_t)as_u32(v32), v40), v40));
                    v21 = (struct s_1442e2700_36 *)sub_144e2c700(v1, local_128);
                }
            }
            *(uint128_t *)((void *)a3 + 1584) = v20;
            return (uint64_t)v21;
        continue_b6:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b7:
        v3 = (struct s_1442e2700_33 *)v3->f0x28_64;
    } while (v3 != NULL);
    return (uint64_t)v1;
}

void sub_1442e2b10(struct s_1442e2b10_0 *a1, struct s_1442e2b10_1 *a2, struct s_1442e2b10_2 *a3, uint128_t a4, uint32_t a5)
{
    struct s_1442e2b10_32 *v1;
    float v2;
    struct s_1442e2b10_33 *v3;
    uint32_t v4, v34;
    void *v5;
    uint64_t v6, v32, v35;
    struct s_1442e2b10_34 *v7;
    uint128_t v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v31;
    struct s_1442e2b10_35 *v11;
    struct s_1442e2b10_36 *v29;
    struct s_14026db50_1 *v30;
    uint8_t v33;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[12];

    v1 = (struct s_1442e2b10_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = as_f32(a5);
    v3 = (struct s_1442e2b10_33 *)v1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b7;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + v6);
            if (v7 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v7, 0)(v7, 0x29432610)   == 0) goto continue_b6;
            v8 = *(uint128_t *)((void *)a2 + 64);
            v9 = *(uint128_t *)((void *)a2 + 80);
            v10 = *(uint128_t *)((void *)a2 + 96);
            v11 = (struct s_1442e2b10_35 *)a1->f0x8_64;
            sub_145404590(a2->f0x9c_32, local_a8);
            v12 = *(uint32_u *)local_a8;
            v13 = *(uint32_u *)&local_a8[4];
            v14 = *(uint32_u *)&local_a8[8];
            v15 = v_fmuladd32x4(v10, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
            if (v11->f0x28_8 == 1) {
                ((__regs_t (*)(FD_ANYARGS))sub_1442e2e60)(a1, a2, a1->f0x38_32, a4,   &v16);
                v15 = v_shuffle32x4(v15, insert128(v16, as_u32(as_f32((uint32_t)v16) * a1->f0x4c_f32 / v2), 0, 32), 0, 1, 4, 3);
            }
            if (v11->f0x1c_8 == 1) {
                v17 = sub_1442d9560(a1->f0x38_32, a4, a1->f0x44_32, v11->f0x20_32, v11->f0x24_32, v2);
                v18 = *(uint128_t *)((void *)v7 + 144);
                v19 = (uint32_t)v17;
                v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = rsqrtps(v22);
                v24 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v18);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                v15 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v15);
            }
            if ((uint8_t)sub_144dd11b0(a2->f0x9c_32) == 0) {
                v29 = (struct s_1442e2b10_36 *)sub_140b961d0(v7->f0x20_32);
                if (v29 != NULL && ((uint32_t)28 >> (v29->f0x30_32 & 0x1f)) & 1) {
                    v30 = (struct s_14026db50_1 *)v29->f0x38_64;
                    if (v30 == NULL) {
                        *(uint128_t *)local_c8 = *(uint128_t *)((void *)a3 + 2096);
                    } else {
                        __unknown("unlifted vcvtps2ph",   -1.0f,   &v31);
                        sub_14026db50(local_c8, v30, (uint32_t)(uint16_t)v31 | 0x10000);
                    }
                    v15 = v_fadd32x4(v15, *(uint128_u *)local_c8);
                }
            } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) != 0) {
                local_b8 = v15;
                sub_1442e2fa0(a1, v2, &local_b8);
            }
            *(uint128_t *)((void *)a3 + 1568) = v15;
            if ((int8_t)a3->f0x234_8 > -1) {
                return;
            }
            v32 = a3->f0x8_64 & 0xfffffffffffffff0;
            v33 = *(uint8_t *)(v32 + 48);
            if ((uint8_t)sub_144dd12a0(v33, *(uint32_u *)(v32 + 156), local_c8) == 0) {
                return;
            }
            v34 = *(uint32_u *)local_c8;
            v35 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v33 << 3)) + 16) + ((uint64_t)(v34 >> 5) << 2);
            *(uint32_u *)v35 = *(uint32_u *)v35 | ((uint32_t)1 << ((uint8_t)v34 & 0x1f));
            return;
        continue_b6:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b7:
        v3 = (struct s_1442e2b10_33 *)v3->f0x28_64;
    } while (v3 != NULL);
    return;
}

float sub_1442e2e20(struct s_1442e2e20_0 *a1)
{
    uint32_t v1;

    if (a1->f0x11_8 != 1) {
        v1 = 0;
    } else {
        v1 = as_u32(f32_max_x86(0.0f, a1->f0x18_f32 + a1->f0x14_f32));
    }
    if (a1->f0x1c_8 == 1) {
        v1 = as_u32(f32_max_x86(as_f32(v1), a1->f0x24_f32 + a1->f0x20_f32));
    }
    return as_f32(v1);
}

__regs_t sub_1442e2e60(struct s_1442e2e60_0 *a1, struct class_1462e6510 *a2, float a3, float a4)
{
    struct s_1442d9960_3 *v1;
    uint128_t v2;
    float v3;
    uint64_t v4, v5, v6, v7;
    uint8_t local_b8[64];
    uint8_t local_78[12];
    uint8_t local_68[12];

    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    v1 = (struct s_1442d9960_3 *)sub_1442d8600(local_b8, sub_14523f8e0(a1->f0x10_64));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_1442d9960(local_68, a2, local_b8, v1, a3);
        ((void (*)(FD_ANYARGS))sub_1442d9960)(local_78, a2, local_b8, v1, a4,   &v1);
        v3 = (*(float_u *)&local_78[8] - *(float_u *)&local_68[8]) / a1->f0x48_f32;
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < -1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32));
    }
    v4 = *(uint64_u *)&local_b8[56];
    if (v4 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4,   &v1);
    }
    v5 = *(uint64_u *)&local_b8[40];
    if (v5 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5,   &v1);
    }
    v6 = *(uint64_u *)&local_b8[24];
    if (v6 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6,   &v1);
    }
    v7 = *(uint64_u *)&local_b8[8];
    if (v7 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7,   &v1);
    }
    return __regs(  (uint64_t)v1,   v2);
}

void sub_1442e2fa0(struct s_1442e2fa0_0 *a1, uint128_t a2, void *a3)
{
    struct s_144db7a60_0 *v1;
    uint128_t local_68;
    uint64_t local_58;
    uint8_t local_48[24];
    uint8_t local_30[32];

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    local_68 = *(uint128_t *)a3;
    sub_1442e3020(v1, local_48, a2, &local_68);
    local_58 = (uint64_t)a1;
    *(ptr_u *)local_30 = &local_58;
    *(ptr_u *)&local_30[8] = (void *)sub_1442e3110;
    *(ptr_u *)&local_30[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(8, local_30);
    return;
}

void sub_1442e3020(struct s_144db7a60_0 *a1, void *a2, float a3, void *a4)
{
    uint128_t v1, v4, v5, v7, v8, v9, v10, v11, v12;
    uint32_t v2;
    struct s_1442e3020_33 *v3;
    struct s_144faa920_1 *v6;
    uint8_t local_78[48];

    v1 = *(uint128_t *)a4;
    v2 = *(uint32_u *)(sub_144db7a60(a1) + 156);
    v3 = (struct s_1442e3020_33 *)sub_1450ed6c0(v2);
    if (v3 == NULL) {
        v4 = 0;
        *(uint128_t *)a2 = v4;
        return;
    }
    if (v3->f0x14c_8 == 0) {
        v4 = 0;
        *(uint128_t *)a2 = v4;
        return;
    }
    v5 = (uint128_t)as_u32(a3);
    v6 = (struct s_144faa920_1 *)v3->f0x10_64;
    v7 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v1);
    if (v6 != NULL) {
        *(uint64_u *)local_78 = 0x3f800000;
        *(uint64_u *)&local_78[8] = 0;
        *(uint64_u *)&local_78[16] = 0x3f80000000000000;
        *(uint64_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[32] = 0;
        *(uint64_u *)&local_78[40] = 0x3f800000;
        if ((uint8_t)sub_1442e3190(local_78, v3, v6) != 0) {
            v8 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)local_78), 0, 0, 1, 2, 7);
            v9 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)&local_78[16]), 0, 0, 1, 2, 7);
            v10 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)&local_78[32]), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
        }
    }
    v4 = v_fadd32x4(v7, *(uint128_u *)((void *)v3 + 80));
    *(uint128_t *)a2 = v4;
    return;
}

void sub_1442e3110(void *a1)
{
    uint64_t v1, v4;
    struct s_144db7a60_0 *v2;
    uint32_t v3;
    uint128_t v5;
    void *v6, *v7;

    v1 = *(uint64_u *)a1 + 16;
    v2 = *(ptr_u *)v1;
    v3 = *(uint32_u *)(sub_144db7a60(v2) + 156);
    v4 = sub_144efd450(v3);
    if (v4 == 0) {
        return;
    }
    if (*(uint8_t *)(v4 + 332) != 0) {
        v5 = *(uint128_t *)(a1 + 16);
        v6 = (void *)(v4 + 80);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, *(uint128_u *)v6)) & 7) != 0) {
            *(uint128_t *)v6 = v5;
            v7 = (void *)(v4 + 340);
            *(uint8_t *)v7 = *(uint8_t *)v7 | 2;
            v2 = *(ptr_u *)v1;
        }
        sub_144f1b5f0(sub_144db7a60(v2), 0); return;
    }
    return;
}

int8_t sub_1442e3190(void *a1, struct s_1442e3190_1 *a2, struct s_144faa920_1 *a3)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)((void *)a2 + 144);
    v1 = a2->f0x140_32;
    v2 = a2->f0x14c_8;
    local_28 = 0;
    local_38 = u128(0x3f80000000000000, 0x0);
    return sub_144faa920(a1, a3, 0, (uint32_t)(int16_t)a2->f0x148_16, &local_38, &local_28, v2, v1, &local_18, 1);
}

uint64_t sub_1442e3220(struct s_1442e3220_0 *a1, uint128_t a2, void *a3)
{
    struct s_144db7a60_0 *v1;
    uint128_t local_68;
    uint64_t local_58;
    uint8_t local_48[24];
    uint8_t local_30[32];

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    local_68 = *(uint128_t *)a3;
    sub_1442e32a0(v1, local_48, a2, &local_68);
    local_58 = (uint64_t)a1;
    *(ptr_u *)local_30 = &local_58;
    *(ptr_u *)&local_30[8] = (void *)sub_1442e3940;
    *(ptr_u *)&local_30[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    return sub_1402e5b80(8, local_30);
}

void sub_1442e32a0(struct s_144db7a60_0 *a1, void *a2, float a3, void *a4)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95;
    uint32_t v2, v25;
    struct s_1442e32a0_33 *v3;
    float v26;
    struct s_144faa920_1 *v51;
    uint8_t local_f8[48];

    v1 = *(uint128_t *)a4;
    v2 = *(uint32_u *)(sub_144db7a60(a1) + 156);
    v3 = (struct s_1442e32a0_33 *)sub_1450ed6c0(v2);
    if (v3 == NULL) {
        v4 = u128(0x3f80000000000000, 0x0);
        *(uint128_t *)a2 = v4;
        return;
    }
    if (v3->f0x14c_8 == 0) {
        v4 = u128(0x3f80000000000000, 0x0);
        *(uint128_t *)a2 = v4;
        return;
    }
    v5 = (uint128_t)as_u32(a3);
    v6 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v1);
    v7 = v_fmul32x4(v6, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v7, (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v9 = v_sitof32x4(v8);
    v10 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v9, v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v6, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    v13 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v8 & u128(0x100000001, 0x100000001);
    v15 = v_select32x4(v_eq32x4(v14, 0), v12, v13);
    v16 = v_select32x4(v_sub32x4(0, v14), v12, v13);
    v17 = v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0);
    v18 = v_select32x4(v17, v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v17, v17)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = (uint32_t)v19;
    v21 = (uint32_t)v18;
    v22 = v_shuffle32x4(v18, v19, 2, 2, 6, 6);
    v23 = v_shuffle32x4(v19, v18, 2, 2, 6, 6);
    v24 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v19, 1, 1, 5, 5), v_shuffle32x4(v20, v20, 0, 0, 0, 0)), v_shuffle32x4(v22, v22, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v19, v18, 1, 1, 5, 5)), v_shuffle32x4(v23, v23, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v25 = *(uint32_u *)(sub_144db7a60(a1) + 156);
    v26 = *(float_u *)(sub_144d9f7c0(v25) + 5716);
    if (v26 != 0.0f) {
        v27 = (uint128_t)as_u32(v26 * 0.31830987f);
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = (uint128_t)as_u32(v26 * 0.5f);
        v30 = (uint32_t)v24;
        v31 = v_ftosi_rtz32x4(v_fadd32x4(v28, (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v32 = v_sitof32x4(v31);
        v33 = v_fmuladd32x4(v32, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v32, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v29, v29, 0, 0, 0, 0)));
        v34 = v_fmul32x4(v33, v33);
        v35 = v_fmuladd32x4(v_fmul32x4(v33, v34), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v33);
        v36 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v37 = v31 & u128(0x100000001, 0x100000001);
        v38 = v_select32x4(v_eq32x4(v37, 0), v35, v36);
        v39 = v_select32x4(v_sub32x4(0, v37), v35, v36);
        v40 = v_select32x4(v_eq32x4(v_sub32x4(v31, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
        v41 = v_shuffle32x4(v_select32x4(v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), v40, 0, 4, 1, 5);
        v42 = v_shuffle32x4(v41, 0, 4, 5, 2, 3);
        v43 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
        v44 = v_shuffle32x4(v43, v40, 0, -1, 2, 5);
        v45 = v_shuffle32x4(v43, v40, -1, 1, 2, 5);
        v46 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_shuffle32x4(v45, v45, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_shuffle64x2(v41, u128(0x8000000080000000, 0x8000000080000000), 1, 2), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v44, v44, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v42))));
        v47 = v_fmul32x4(v46, v46);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = rsqrtps(v49);
        v24 = v_fmul32x4(v46, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50));
    }
    v51 = (struct s_144faa920_1 *)v3->f0x10_64;
    if (v51 != NULL) {
        *(uint64_u *)local_f8 = 0x3f800000;
        *(uint64_u *)&local_f8[8] = 0;
        *(uint64_u *)&local_f8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_f8[24] = 0;
        *(uint64_u *)&local_f8[32] = 0;
        *(uint64_u *)&local_f8[40] = 0x3f800000;
        if ((uint8_t)sub_1442e3190(local_f8, v3, v51) != 0) {
            v52 = *(uint128_t *)local_f8;
            v53 = *(uint128_t *)&local_f8[16];
            v54 = *(uint128_t *)&local_f8[32];
            v55 = v_shuffle32x4(v54, v_shuffle32x4(v52, v53, 0, 5, 2, 3), 4, 5, 2, 3);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 6), v_shuffle32x4(v55, v55, 1, 2, 4, 5));
            v57 = v_fadd32x4(v56, v_shuffle32x4(v55, v55, 0, 1, 6, 4));
            v58 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v55, v56), v57, 0, 1, 2, 7));
            v59 = rsqrtps(v58);
            v60 = v_shuffle32x4(v_shuffle32x4(v53, v54, 4, 5, 2, 3), v52, 2, 0, 5, 4);
            v61 = v_shuffle32x4(v_shuffle32x4(v52, v53, 4, 5, 2, 3), v54, 0, 5, 2, 3);
            v62 = v_shuffle32x4(v61, v61, 1, 2, 4, 4);
            v63 = v_fadd32x4(v60, v62);
            v64 = v_fsub32x4(v60, v62);
            v65 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59));
            v66 = *(uint32_u *)&local_f8[40];
            v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
            v68 = v_shuffle32x4(v63, v64, 4, 1, 2, 3);
            v69 = v_shuffle32x4(v63, v64, 0, 5, 2, 3);
            v70 = (uint32_t)v65;
            v71 = *(uint32_u *)local_f8;
            v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
            v73 = *(uint32_u *)&local_f8[20];
            v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
            v75 = (uint32_t)v_fcmp_olt32x4(0, v57);
            v76 = v_select32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v65, v65, 3, 3, 7, 7), v_shuffle32x4(v64, v58, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v72, v67) & v_fcmp_olt32x4(v74, v67), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v63, v64, 1, 0, 6, 6), v58, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v72, v74), v_fmul32x4(v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v69, v69, 1, 2), v58, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v68, v68, 0, 2, 5, 4), v58, 4, 1, 2, 3)))));
            v77 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
            v78 = v_shuffle32x4(v77, v24, 0, 5, 2, 7);
            v79 = (uint32_t)v76;
            v80 = v76 ^ u128(0x8000000080000000, 0x8000000080000000);
            v81 = v_shuffle32x4(v77, v24, 4, 1, 2, 7);
            v82 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v76, v76, 2, 2, 6, 6)), v_shuffle32x4(v81, v81, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_shuffle64x2(v24, v77, 1, 2), v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v78, v78, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v24, v_shuffle32x4(v76, v76, 3, 3, 7, 7)))))));
            v83 = v_shuffle32x4(v80, v76, 0, 5, 2, 7);
            v84 = (uint32_t)v82;
            v85 = v_shuffle32x4(v80, v76, 4, 1, 2, 7);
            v24 = v_fmuladd32x4(v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_shuffle32x4(v85, v85, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_shuffle64x2(v76, v80, 1, 2), v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_shuffle32x4(v83, v83, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v82, v82, 3, 3, 7, 7), v76))));
        }
    }
    v86 = *(uint128_t *)((void *)v3 + 96);
    v87 = (uint32_t)v24;
    v88 = v86 ^ u128(0x8000000080000000, 0x8000000080000000);
    v89 = v_shuffle32x4(v88, v86, 0, 5, 2, 7);
    v90 = v_shuffle32x4(v88, v86, 4, 1, 2, 7);
    v91 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_shuffle32x4(v90, v90, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_shuffle64x2(v86, v88, 1, 2), v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_shuffle32x4(v89, v89, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v86))));
    v92 = v_fmul32x4(v91, v91);
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
    v95 = rsqrtps(v94);
    v4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v91);
    *(uint128_t *)a2 = v4;
    return;
}
