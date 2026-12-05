#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14550c7c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/140075480.h"
#include "unsorted/14041cd20.h"
#include "unsorted/144db7900.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/144e8abd0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_14550c7c0(struct s_14550c7c0_0 *a1)
{
    float v1, v2, v31, v41, v60, v63, v65, v75, v76, v77, v78, v79, v80, v81, v87, v89, v90;
    struct s_14550c7c0_35 *v3;
    struct s_14550c7c0_36 *v4;
    uint32_t v5, v6, v16, v17, v36, v37, v38, v54, v57, v84, v85, v86, v88, v91, v92, v103;
    uint64_t v7, v8, v15, v18, v26, v55, v56, v59, v62, v66, v67, v82, v83, v94, v96, v97;
    void *v9, *v19, *v30, *v35, *v39, *v40;
    uint128_t v10, v11, v12, v13, v14, v20, v21, v22, v23, v27, v28, v29, v61, v64, v68, v69, v70, v71,
        v72, v73, v74;
    uint8_t v24, v93, v95;
    int32_t v25, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    v256_t v32, v33, v34;
    bool v58;
    struct s_144e6cf90_0 *v98;
    struct s_14550c7c0_37 *v99;
    struct s_14550c7c0_41 *v100;
    struct s_14550c7c0_38 *v101;
    struct s_14550c7c0_39 *v102;
    struct s_144e6cf90_0 *v104;
    struct s_14550c7c0_40 *v105;
    struct s_14550c7c0_42 *v106;
    uint8_t local_42158[270000];
    uint8_t local_2a8[61];
    uint8_t local_268[112];
    uint8_t local_1f8[128];
    uint8_t local_16e[134];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_16e[94] = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    __chkstk();
    memset(local_42158, 0, 0x41eb0);
    sub_144f2b0e0(local_1f8);
    v1 = *(float_u *)local_1f8;
    v2 = *(float_u *)&local_1f8[4];
    v3 = *(ptr_u *)&g_148527c28;
    *(uint128_u *)&local_2a8[12] = 0;
    *(uint128_t *)local_2a8 = 0;
    *(uint128_t *)&local_2a8[32] = 0;
    *(uint128_u *)&local_2a8[44] = 0;
    *(uint8_t *)&local_2a8[60] = 1;
    if ((uint8_t)sub_144db7900(v3, local_2a8) == 0) {
        return;
    }
    v4 = (struct s_14550c7c0_36 *)v3->f0x0_64;
    v5 = ((uint32_t)v4->f0xc_16 & 0xfff) * v4->f0x8_32;
    *(uint32_u *)&local_2a8[12] = v5;
    *(uint32_u *)&local_2a8[8] = v5;
    v6 = a1->f0x1204_32;
    if (v6 == 0) {
        v7 = (uint64_t)local_42158;
    } else {
        v8 = *(uint64_u *)local_2a8;
        v9 = (void *)a1->f0x1208_64;
        *(ptr_u *)&local_16e[46] = local_42158;
        *(ptr_u *)&local_16e[62] = a1;
        *(uint64_u *)&local_16e[70] = v8;
        v10 = insert128(0x3d800000, as_u32(f32_fma(-16.0f, f32_round_trunc(0.0625f * v1), v1) + -8.0f), 0, 32);
        *(uint128_t *)&local_1f8[32] = v_shuffle32x4(v_shuffle32x4(v10, (uint128_t)as_u32(f32_fma(-16.0f, f32_round_trunc(0.0625f * v2), v2 + -8.0f)), 0, 4, -1, -1), v10, 0, 1, -1, 4);
        *(uint64_u *)&local_1f8[48] = 0xfffffff1fffffff1;
        *(uint64_u *)&local_1f8[56] = 0xfffffff1fffffff1;
        v11 = rcpps(u128(0x4170000040e00000, 0x4170000041700000));
        *(uint64_u *)&local_1f8[64] = 0xffffffe2ffffffe2;
        *(uint64_u *)&local_1f8[72] = 0xffffffe2ffffffe2;
        v12 = v_fadd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4170000040e00000, 0x4170000041700000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), u128(0x436f000042de0000, 0x436f0000436f0000));
        *(uint64_u *)&local_1f8[96] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_1f8[104] = 0x7fffffff7fffffff;
        v13 = rcpps(v12);
        v14 = rcpps(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        *(uint128_t *)&local_1f8[80] = v_fmuladd32x4(v_fmuladd32x4(v13, v12 ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
        *(uint128_t *)&local_1f8[112] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14);
        v15 = 0;
        v16 = 0;
        v7 = (uint64_t)local_42158;
        v17 = v6;
        do {
            v18 = v15 * 92;
            v19 = v9 + v18;
            v20 = *(uint64_u *)v19;
            v21 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v20, (uint128_t)as_u32(*(float_u *)&local_1f8[8] + *(float_u *)(v19 + 8)), 0, 1, 4, 3), v20, 0, 1, 2, 4), *(uint128_u *)&local_1f8[32]);
            v22 = v_ftosi_rtz32x4(v_fround_rup32x4(v_fmul32x4(v21, u128(0x3d8000003d800000, 0x3d8000003d800000))));
            v23 = v_add32x4(v22, *(uint128_u *)&local_1f8[48]);
            v24 = movemask64x2(v_sext32to64x2(~(uint64_t)v_eq32x4(v_umax32x4(v23, *(uint128_u *)&local_1f8[64]), v23)));
            if ((v24 & 1) != 0 || v24 >> 1 != 0) goto continue_b5;
            v25 = f32_to_i32_trunc(f32_round_ceil(0.0625f * as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2))));
            if ((uint32_t)(v25 - 14) < 0xfffffff1) goto continue_b5;
            v26 = a1->f0x1218_64 + (v15 << 5);
            v27 = *(uint128_t *)v26;
            v28 = *(uint128_t *)(v26 + 16);
            v29 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v27, v28), v_fneg32x4(v_fmul32x4(v_fadd32x4(v28, v27), u128(0x3f0000003f000000, 0x3f0000003f000000)) & *(uint128_u *)&local_1f8[96])), *(uint128_u *)&local_1f8[80], u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_1f8[112]), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v30 = v19 + 56;
            v31 = as_f32((uint32_t)v29) * as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 2)) * *(float_u *)v30;
            *(float_u *)v30 = v31;
            if (v31 == 0.0f) goto continue_b5;
            *(uint64_u *)&local_16e[54] = v15;
            v32 = *(v256_u *)v19;
            v33 = *(v256_u *)(v19 + 32);
            v34 = *(v256_u *)(v19 + 60);
            v35 = *(ptr_u *)&local_16e[70];
            v36 = v25 + 1;
            *(uint32_u *)&local_16e[130] = v16;
            v37 = (uint32_t)v22 + 15;
            v38 = (uint32_t)(v22 >> 32) + 15;
            *(uint64_u *)&local_16e[30] = v37;
            *(uint64_u *)&local_16e[78] = v38;
            v39 = v35 + (uint64_t)v16 * 92;
            *(v256_u *)(v39 + 60) = v34;
            *(v256_u *)(v39 + 32) = v33;
            *(v256_u *)v39 = v32;
            v40 = (void *)a1->f0x1208_64;
            v41 = 0.0625f * *(float_u *)(v40 + v18 + 12);
            *(ptr_u *)&local_16e[86] = v40;
            v42 = f32_to_i32_trunc(f32_round_ceil(v41));
            v43 = v37 - v42;
            v44 = v37 + v42;
            v45 = ~(v43 >> 31) & v43;
            v46 = v38 + v42;
            *(uint64_u *)&local_16e[110] = (uint32_t)v45;
            v47 = v44 > 28 ? 29 : v44;
            v48 = v36 + v42;
            *(uint32_u *)&local_16e[102] = v47;
            *(uint32_u *)&local_16e[126] = v46 > 28 ? 29 : v46;
            v49 = v48 > 13 ? 14 : v48;
            if (v45 <= v47) {
                v50 = (uint32_t)*(uint64_u *)&local_16e[78] - v42;
                v51 = ~(v50 >> 31) & v50;
                *(uint32_u *)&local_16e[106] = v51;
                if (v51 <= *(int32_u *)&local_16e[126]) {
                    v52 = v36 - v42;
                    v53 = ~(v52 >> 31) & v52;
                    if (v53 <= v49) {
                        v54 = *(uint32_u *)&local_16e[130];
                        v55 = v18 + *(uint64_u *)&local_16e[86];
                        *(uint64_u *)&local_16e[38] = (uint32_t)v53;
                        *(uint32_u *)&local_16e[122] = v54 & 0x7ff;
                        do {
                            v56 = *(uint32_u *)&local_16e[106];
                            *(uint128_t *)&local_16e[6] = insert128(0x3f4ccccd, as_u32(f32_fma(16.0f, (float)(int32_t)((uint32_t)*(uint64_u *)&local_16e[110] - 15), -8.0f)), 0, 32);
                            for (;;) {
                                v57 = *(uint64_u *)&local_16e[110];
                                v58 = (((uint32_t)v56 ^ *(uint32_u *)&local_16e[78]) | (v57 ^ *(uint32_u *)&local_16e[30])) == 0;
                                v59 = *(uint64_u *)&local_16e[38];
                                *(uint128_t *)&local_1f8[16] = v_shuffle32x4(*(uint128_t *)&local_16e[6], insert128(0x3f4ccccd, as_u32(f32_fma(16.0f, (float)(int32_t)(v56 - 15), -8.0f)), 0, 32), 0, 4, 2, 3);
                                for (;;) {
                                    if (v58) {
                                        v60 = 1.0f;
                                    } else {
                                        v61 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_1f8[16], insert128(v21, as_u32(f32_fma(16.0f, (float)(int32_t)(v59 - 1), -8.0f)), 0, 32), 0, 1, 4, 3), (uint128_t)*(uint32_u *)&local_16e[6], 0, 1, 2, 4);
                                        *(uint64_u *)local_268 = 0xc1000000;
                                        *(uint64_u *)&local_268[8] = 0xc100000000000000;
                                        *(uint64_u *)&local_268[16] = 0x41000000;
                                        *(uint64_u *)&local_268[24] = 0x4100000000000000;
                                        *(uint64_u *)&local_268[32] = 0xc100000000000000;
                                        *(uint64_u *)&local_268[40] = 0;
                                        *(uint128_t *)&local_268[48] = 0;
                                        *(uint64_u *)&local_268[64] = 0x4100000000000000;
                                        *(uint64_u *)&local_268[72] = 0;
                                        *(uint64_u *)&local_268[80] = 0;
                                        *(uint64_u *)&local_268[88] = 0xc1000000;
                                        *(uint64_u *)&local_268[96] = 0;
                                        *(uint64_u *)&local_268[104] = 0x41000000;
                                        v62 = *(uint64_u *)(v55 + 20);
                                        v63 = *(float_u *)(v55 + 52);
                                        v64 = v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v55 + 16), v62, 64, 64), (uint128_t)v62, 0, 2, 5, 7);
                                        v65 = *(float_u *)(v55 + 44);
                                        v66 = (uint64_t)local_268;
                                        v60 = 0.0f;
                                        v67 = 0;
                                        for (;;) {
                                            v68 = v_fsub32x4(v21, v_fadd32x4(v61, *(uint128_u *)v66));
                                            v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                                            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                                            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                                            v72 = rsqrtps(v71);
                                            v73 = v_shuffle32x4(v_fmul32x4(v64, v_select32x4(v_fcmp_olt32x4(0, v71), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v71, v_fmul32x4(v72, v72)), u128(0x3f0000003f000000, 0x3f0000003f000000))), v72, v_fneg32x4(v72)), v68), u128(0x8000000080000000, 0x8000000080000000))), 0, 0, 1, 2, 7);
                                            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                                            v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
                                            if (v75 > 1.0f) {
                                                v76 = 1.0f;
                                            } else {
                                                v76 = v75;
                                            }
                                            v77 = v63 * (as_f32((uint32_t)~(int32_t)-(int32_t)(v75 < 0.0f) & as_u32(v76)) - v65);
                                            v78 = as_f32((uint32_t)~(int32_t)-(int32_t)(v77 < 0.0f) & as_u32(f32_min_x86(1.0f, v77)));
                                            v79 = v78 * v78;
                                            v80 = f32_fma(v79, -2.0f, 3.0f) * (v79 * v79);
                                            v81 = f32_max_x86(v60, f32_fma(v79, v78 - v80, v80));
                                            v60 = v81;
                                            if (v81 > 0.8f) break;
                                            if (v67 < 6) {
                                                v66 = v66 + 16;
                                                v67 = v67 + 1;
                                            } else {
                                                break;
                                            }
                                        }
                                        if (v81 == 0.0f) goto continue_b19;
                                    }
                                    v82 = v7 + (int64_t)(int32_t)((uint32_t)v59 * 900 + (((uint32_t)v56 << 5) - (uint32_t)(v56 << 1) + v57)) * 20;
                                    v83 = v82 + 16;
                                    v84 = *(uint32_u *)v83;
                                    if (v84 > 7) {
                                        v85 = 0;
                                        v86 = 0;
                                        v87 = 3.4028235e38f;
                                        v88 = 0;
                                        do {
                                            v89 = (float)(int32_t)((*(uint32_u *)(v82 + ((uint64_t)(v85 >> 1) << 2)) >> ((uint8_t)v86 & 0x10) >> 11) & 0x1f) * 0.032258064f;
                                            v90 = f32_min_x86(v89, v87);
                                            v91 = v87 > v89 ? v85 : v88;
                                            v92 = v85 + 1;
                                            v85 = v92;
                                            v86 = v86 + 16;
                                            v87 = v90;
                                            v88 = v91;
                                        } while (v84 != v85);
                                        v7 = *(uint64_u *)&local_16e[46];
                                        if (v60 > v90) {
                                            v93 = (uint8_t)(v91 << 4) & 0x1f;
                                            v94 = v82 + ((uint64_t)(v91 >> 1) << 2);
                                            *(uint32_u *)v94 = shl32(((uint32_t)f32_to_i64_trunc(v60 * 31.0f) << 11) + *(uint32_u *)&local_16e[122], v93) | (~shl32(0xffff, v93) & *(uint32_u *)v94);
                                        }
                                    } else {
                                        v95 = (uint8_t)(v84 << 4) & 0x1f;
                                        v96 = v82 + ((uint64_t)(v84 >> 1) << 2);
                                        *(uint32_u *)v96 = shl32(((uint32_t)f32_to_i64_trunc(v60 * 31.0f) << 11) + *(uint32_u *)&local_16e[122], v95) | (~shl32(0xffff, v95) & *(uint32_u *)v96);
                                        *(uint32_u *)v83 = *(uint32_u *)v83 + 1;
                                    }
                                continue_b19:
                                    if (v59 >= (uint32_t)v49) {
                                        break;
                                    } else {
                                        v59 = v59 + 1;
                                    }
                                }
                                if ((int32_t)v56 >= *(int32_u *)&local_16e[126]) {
                                    break;
                                } else {
                                    v56 = (uint32_t)(v56 + 1);
                                }
                            }
                            v97 = *(uint64_u *)&local_16e[110];
                            *(uint64_u *)&local_16e[110] = (uint32_t)(v97 + 1);
                        } while ((int32_t)v97 < *(int32_u *)&local_16e[102]);
                    }
                }
            }
            a1 = *(ptr_u *)&local_16e[62];
            v15 = *(uint64_u *)&local_16e[54];
            v17 = a1->f0x1204_32;
            v9 = *(ptr_u *)&local_16e[86];
            v16 = *(uint32_u *)&local_16e[130] + 1;
        continue_b5:
            v15 = v15 + 1;
        } while (v15 < v17);
    }
    sub_144e8abd0(local_2a8);
    v98 = *(ptr_u *)&g_148527c28;
    v99 = *(ptr_u *)((void *)v98 + ((uint64_t)(uint32_t)sub_144e6cf90(v98) << 3));
    if (v99 != NULL) {
        if ((uint16_t)(v99->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v100 = *(ptr_u *)&local_16e[94];
            v100->f0x121a4_8 = 1;
            *(uint32_u *)local_268 = 0xffffffff;
            *(uint16_u *)&local_268[4] = 0xffff;
            sub_144dbce00(v100, 0, v99, local_268, 259);
        }
    }
    v101 = *(ptr_u *)&g_148527c30;
    *(uint128_u *)&local_268[12] = 0;
    *(uint128_t *)local_268 = 0;
    *(uint128_t *)&local_268[32] = 0;
    *(uint128_u *)&local_268[44] = 0;
    *(uint8_t *)&local_268[60] = 1;
    if ((uint8_t)sub_144db7900(v101, local_268) != 0) {
        v102 = (struct s_14550c7c0_39 *)v101->f0x0_64;
        v103 = ((uint32_t)v102->f0xc_16 & 0xfff) * v102->f0x8_32;
        *(uint32_u *)&local_268[12] = v103;
        *(uint32_u *)&local_268[8] = v103;
        memcpy(*(uint64_u *)local_268, v7, 0x41eb0);
        sub_144e8abd0(local_268);
        v104 = *(ptr_u *)&g_148527c30;
        v105 = *(ptr_u *)((void *)v104 + ((uint64_t)(uint32_t)sub_144e6cf90(v104) << 3));
        if (v105 != NULL) {
            if ((uint16_t)((uint32_t)v105->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v106 = *(ptr_u *)&local_16e[94];
                v106->f0x121a4_8 = 1;
                *(uint32_u *)local_16e = 0xffffffff;
                *(uint16_u *)&local_16e[4] = 0xffff;
                sub_144dbce00(v106, 0, v105, local_16e, 259);
            }
        }
    }
    return;
}
