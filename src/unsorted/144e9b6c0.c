#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e9b6c0.h"
#include "unsorted/140008a30.h"
#include "unsorted/14005c700.h"

int32_t sub_144e9b6c0(struct s_144e9b6c0_0 *a1, struct s_144e9b6c0_1 *a2, uint64_t a3, float a4)
{
    uint64_t v1, v3;
    float v2;
    uint128_t local_48;
    uint8_t local_38[12];
    uint128_t local_28;
    uint8_t local_18[12];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_f32 - a4;
    if ((a1->f0x10_8 & 4) != 0) {
        *(uint64_u *)local_38 = v1;
        *(float_u *)&local_38[8] = v2;
        local_48 = *(uint128_t *)a2;
        v3 = sub_14005f3d0(a1, &local_48, local_38, a3);
    } else {
        *(uint64_u *)local_18 = v1;
        *(float_u *)&local_18[8] = v2;
        local_28 = *(uint128_t *)a2;
        v3 = sub_144e9b730(a1, &local_28, local_18, a3);
    }
    return v3;
}

int32_t sub_144e9b730(struct s_144e9b730_0 *a1, struct s_144e9b730_1 *a2, struct s_144e9b730_2 *a3, uint64_t a4)
{
    float v1, v2, v5, v6, v7, v8, v29, v45, v46, v47, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58,
        v67;
    uint128_t v3, v4, v13, v14, v15, v16, v17, v18, v35, v59, v60, v63, v64, v65, v66, v68;
    struct s_144e9b730_33 *v9;
    uint32_t v10, v12, v19, v20, v21, v22, v23, v30, v31, v33, v34, v37, v42;
    uint16_t v11, v41;
    uint64_t v24, v32, v38, v39, v40, v53, v61, v62;
    int16_t v25, v26, v27, v28;
    struct s_144e9b730_32 *v36;
    void *v43, *v44, *v69;
    uint8_t local_2b8[128];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[48];
    uint8_t local_1d8[32];
    uint8_t local_1b8[240];

    v1 = a2->f0x8_f32;
    v2 = a3->f0x8_f32;
    v3 = a2->f0x0_64;
    v4 = a3->f0x0_64;
    *(ptr_u *)&local_2b8[80] = a2;
    *(uint64_u *)&local_2b8[72] = a4;
    *(ptr_u *)&local_2b8[88] = a3;
    v5 = f32_max_x86(v2, v1) + 1.0f;
    v6 = f32_min_x86(v1, v2) + -1.0f;
    v7 = f32_round_ceil(v6);
    v8 = f32_round_ceil(v5);
    *(uint128_t *)local_1d8 = *(uint128_t *)a2;
    v9 = (struct s_144e9b730_33 *)sub_144e9bf30(a1->f0xa0_64, local_1d8);
    if (v9 == NULL) {
        v10 = 0xffff;
    } else {
        v11 = *(uint16_u *)(v9->f0x2c_64 + 24);
        if (v11 != 0) {
            *(uint32_u *)&local_2b8[40] = 0xffff;
            v12 = f32_to_i32_trunc(v7) - (v7 > v6);
            *(uint32_u *)&local_2b8[52] = v12;
            v13 = v_fadd32x4(v_fmax_x86_32x4(v4, v3), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v14 = v_fadd32x4(v_fmin_x86_32x4(v3, v4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v15 = v_ftosi_rtz32x4(v_fround_rup32x4(v13));
            v16 = v_ftosi_rtz32x4(v_fround_rup32x4(v14));
            v17 = v_fcmp_olt32x4(v14, v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v16))));
            v18 = v_fcmp_olt32x4(v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v15))), v13);
            v19 = movemask64x2(v_shuffle32x4(v17, v17, 0, 0, 5, 5));
            v20 = (uint16_t)(v16 >> 32) - (uint32_t)((uint8_t)v19 >> 1);
            v21 = movemask64x2(v_shuffle32x4(v18, v18, 0, 0, 5, 5));
            *(uint32_u *)&local_2b8[48] = v20;
            v22 = (uint32_t)v15 + (v21 & 1);
            *(uint32_u *)&local_2b8[44] = v22;
            v23 = (uint16_t)(v15 >> 32) + (uint32_t)((uint8_t)v21 >> 1);
            *(uint32_u *)&local_2b8[36] = v23;
            *(uint32_u *)&local_2b8[56] = (v5 > v8) + f32_to_i32_trunc(v8);
            v24 = 0;
            v25 = v20;
            v26 = v12;
            v27 = v22;
            v28 = v23;
            v29 = 3.4028235e38f;
            for (;;) {
                v30 = *(uint16_u *)(*(uint64_u *)(v9->f0x2c_64 + 8) + (v24 << 1));
                v31 = ((v30 >> 2) * 0x5817) >> 21;
                v32 = *(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + (v31 << 4)) + (uint64_t)(v31 * 0xfffffe8c + v30) * 44;
                if (*(int8_t *)(v32 + 9) < 0 || (*(uint8_t *)(v32 + 25) & 8) != 0 || (int16_t)((uint32_t)v16 - (v19 & 1)) >= *(int16_u *)(v32 + 14) || v25 >= *(int16_u *)(v32 + 18) || v26 >= *(int16_u *)(v32 + 22) || *(int16_u *)(v32 + 12) >= v27 || *(int16_u *)(v32 + 16) >= v28) goto continue_b7;
                if (*(int16_u *)(v32 + 20) >= (int16_t)*(uint32_u *)&local_2b8[56]) goto continue_b7;
                v33 = *(uint32_u *)(v32 + 4);
                v34 = v33 & 0xf;
                if (v34 == 0) {
                    v28 = *(uint32_u *)&local_2b8[36];
                    *(uint128_t *)local_208 = *(uint128_t *)&local_1d8[16];
                } else {
                    v35 = v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96));
                    v36 = (struct s_144e9b730_32 *)a1->f0xa0_64;
                    *(uint64_u *)&local_2b8[120] = *(uint64_u *)(a1->f0x80_64 + 16);
                    *(uint32_u *)&local_2b8[60] = a1->f0x10_32;
                    *(uint64_u *)&local_2b8[112] = a1->f0x70_64;
                    *(uint64_u *)&local_2b8[104] = a1->f0xe0_64;
                    *(uint64_u *)&local_2b8[64] = a1->f0x78_64;
                    *(uint64_u *)&local_2b8[96] = v34 << 4;
                    v37 = (v33 >> 4) & 0xfffff;
                    v38 = 0;
                    do {
                        v39 = (uint64_t)local_2b8 + v38;
                        v40 = v39 + 240;
                        v41 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_2b8[120] + (v37 >> 13 << 4)) + ((uint64_t)(v37 & 0x1fff) << 1));
                        if ((*(uint8_t *)&local_2b8[60] & 1) == 0) {
                            *(uint128_t *)v40 = *(uint128_t *)(*(uint64_u *)&local_2b8[64] + ((uint32_t)v41 << 4));
                        } else {
                            v42 = (((uint32_t)v41 >> 1) * 0xc00d) >> 26;
                            v43 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_2b8[112] + 16) + (v42 << 4));
                            if (v43 == NULL) {
                                *(uint128_t *)v40 = *(uint128_t *)(*(uint64_u *)&local_2b8[64] + ((uint32_t)v41 << 4));
                            } else {
                                v44 = v43 + (uint64_t)(v41 + v42 * 0xfffff556) * 6;
                                *(uint128_t *)v40 = v_fmuladd32x4(v35, v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v44, *(uint16_u *)(v44 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), *(uint128_u *)*(uint64_u *)&local_2b8[104]);
                            }
                        }
                        if (v36 == NULL) goto continue_144e9bbb8;
                        v45 = v36->f0x0_f32;
                        v46 = *(float_u *)v40;
                        v47 = v46 - v45;
                        v48 = as_f32(as_u32(v47) ^ 0x80000000);
                        if (v48 > v47) {
                            v47 = v48;
                        }
                        if (0.1f >= v47) {
                            *(float_u *)v40 = v45;
                        } else {
                            v49 = v36->f0x10_f32;
                            v50 = v46 - v49;
                            v51 = as_f32(as_u32(v50) ^ 0x80000000);
                            if (v51 > v50) {
                                v50 = v51;
                            }
                            if (0.1f >= v50) {
                                *(float_u *)v40 = v49;
                            }
                        }
                        v52 = v36->f0x4_f32;
                        v53 = v39 + 244;
                        v54 = *(float_u *)v53;
                        v55 = v54 - v52;
                        v56 = as_f32(as_u32(v55) ^ 0x80000000);
                        if (v56 > v55) {
                            v55 = v56;
                        }
                        if (!(0.1f >= v55)) {
                            v52 = v36->f0x14_f32;
                            v57 = v54 - v52;
                            v58 = as_f32(as_u32(v57) ^ 0x80000000);
                            if (v58 > v57) {
                                v57 = v58;
                            }
                            if (!(0.1f >= v57)) goto continue_144e9bbb8;
                        }
                        *(float_u *)v53 = v52;
                    continue_144e9bbb8:
                        v38 = v38 + 16;
                        v37 = v37 + 1;
                    } while (*(uint64_u *)&local_2b8[96] != v38);
                    *(uint128_t *)local_208 = *(uint128_t *)&local_1d8[16];
                    if (v34 < 3) {
                        v25 = *(uint32_u *)&local_2b8[48];
                        v26 = *(uint32_u *)&local_2b8[52];
                        v27 = *(uint32_u *)&local_2b8[44];
                        v28 = *(uint32_u *)&local_2b8[36];
                    } else {
                        v59 = *(uint128_t *)*(uint64_u *)&local_2b8[88];
                        v60 = *(uint128_t *)*(uint64_u *)&local_2b8[80];
                        v61 = 16;
                        for (;;) {
                            v62 = (uint64_t)local_1b8 + v61;
                            v63 = *(uint128_t *)(v62 - 16);
                            *(uint128_t *)&local_208[16] = *(uint128_t *)v62;
                            *(uint128_t *)&local_208[32] = v63;
                            local_228 = v59;
                            local_218 = v60;
                            if ((uint8_t)sub_144e9bd40(&local_218, &local_228, local_208, &local_238) != 0) break;
                            v61 = v61 + 16;
                            if ((uint64_t)(v34 - 1) << 4 == v61) {
                                v25 = *(uint32_u *)&local_2b8[48];
                                v26 = *(uint32_u *)&local_2b8[52];
                                v27 = *(uint32_u *)&local_2b8[44];
                                v28 = *(uint32_u *)&local_2b8[36];
                                goto continue_b7;
                            }
                        }
                        v26 = *(uint32_u *)&local_2b8[52];
                        v25 = *(uint32_u *)&local_2b8[48];
                        v27 = *(uint32_u *)&local_2b8[44];
                        v28 = *(uint32_u *)&local_2b8[36];
                        v64 = v_fsub32x4(local_238, v60);
                        v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                        v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
                        if (v29 > v67) {
                            v68 = local_238;
                            v69 = *(ptr_u *)&local_2b8[72];
                            *(uint32_u *)&local_2b8[40] = v30;
                            *(uint128_t *)v69 = v68;
                            v29 = v67;
                        }
                    }
                }
            continue_b7:
                v24 = v24 + 1;
                if (v24 == v11) {
                    return *(uint32_u *)&local_2b8[40];
                }
            }
        }
        *(uint32_u *)&local_2b8[40] = 0xffff;
        v10 = *(uint32_u *)&local_2b8[40];
    }
    return v10;
}

uint64_t sub_144e9bd40(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint64_t v7;
    float v12, v13, v16;

    v1 = *(uint128_t *)a3;
    v2 = v_fsub32x4(*(uint128_t *)(a3 + 16), v1);
    v3 = v_fsub32x4(*(uint128_t *)(a3 + 32), v1);
    v4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7)));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (1e-8f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v8 = *(uint128_t *)a1;
    v9 = v_fsub32x4(*(uint128_t *)a2, v8);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v4), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(as_u32(v12) ^ 0x80000000);
    if (!(v13 > v12)) {
        v13 = v12;
    }
    if (1e-8f > v13) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v14 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v8, v1), v4), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)) ^ 0x80000000) / v12;
    if (0.0f > v16) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    if (v16 > 1.0f) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v17 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), v9, v8);
    v18 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    *(uint128_t *)a4 = v17;
    v24 = v_fsub32x4(v17, *(uint128_u *)a3);
    v25 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v28 = v_shuffle32x4(v_fmul32x4(v24, v2), 0, 0, 1, 2, 7);
    v29 = v_shuffle32x4(v_fmul32x4(v24, v3), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v34 = v_fmuladd32x4(v27, v27, v_fneg32x4(v_fmul32x4(v25, v26)));
    v35 = v_fdiv32x4(v_fmuladd32x4(v33, v27, v_fneg32x4(v_fmul32x4(v32, v25))), v34);
    if (0.0f > as_f32((uint32_t)v35) || as_f32((uint32_t)v35) > 1.0f) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v36 = v_fdiv32x4(v_fmuladd32x4(v32, v27, v_fneg32x4(v_fmul32x4(v33, v26))), v34);
    v7 = (uint32_t)(v_fcmp_uge32x4(v36, 0) & v_fcmp_uge32x4(0x3f800000, v_fadd32x4(v35, v36)));
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

void *sub_144e9bf30(struct s_144e9bf60_0 *a1, void *a2)
{
    void *v1;
    uint128_t local_18;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        local_18 = *(uint128_t *)a2;
        v1 = (void *)sub_144e9bf60(a1, &local_18);
    }
    return v1;
}

uint64_t sub_144e9bf60(struct s_144e9bf60_0 *a1, struct s_144e9bf60_1 *a2)
{
    float v1, v2;
    uint64_t v3, v4, v5, v6, v7;
    uint128_t local_28;

    v1 = a2->f0x0_f32;
    if (!(v1 >= a1->f0x0_f32) || !(a1->f0x10_f32 > v1)) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    v2 = a2->f0x4_f32;
    if (!(v2 >= a1->f0x4_f32)) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    if (!(a1->f0x14_f32 > v2)) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    if (a1->f0x2c_64 != 0) {
        return (uint64_t)a1;
    }
    v3 = a1->f0x34_64;
    if (v3 != 0) {
        local_28 = *(uint128_t *)a2;
        v4 = sub_144e9bf60(v3, &local_28);
        if (v4 != 0) {
            a1 = (struct s_144e9bf60_0 *)v4;
            return (uint64_t)a1;
        }
    }
    v5 = a1->f0x3c_64;
    if (v5 != 0) {
        local_28 = *(uint128_t *)a2;
        v4 = sub_144e9bf60(v5, &local_28);
        if (v4 != 0) {
            a1 = (struct s_144e9bf60_0 *)v4;
            return (uint64_t)a1;
        }
    }
    v6 = a1->f0x44_64;
    if (v6 != 0) {
        local_28 = *(uint128_t *)a2;
        v4 = sub_144e9bf60(v6, &local_28);
        if (v4 != 0) {
            a1 = (struct s_144e9bf60_0 *)v4;
            return (uint64_t)a1;
        }
    }
    v7 = a1->f0x4c_64;
    if (v7 != 0) {
        local_28 = *(uint128_t *)a2;
        v4 = sub_144e9bf60(v7, &local_28);
        if (v4 != 0) {
            a1 = (struct s_144e9bf60_0 *)v4;
            return (uint64_t)a1;
        }
    }
    a1 = NULL;
    return (uint64_t)a1;
}
