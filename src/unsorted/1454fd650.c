#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454fd650.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000bf60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1403766b0.h"
#include "unsorted/140d572f0.h"
#include "unsorted/14116eaf0.h"
#include "unsorted/1424cb850.h"
#include "unsorted/144dee9d0.h"
#include "unsorted/14501ae20.h"
#include "unsorted/14513c360.h"
#include "unsorted/1452222c0.h"

void sub_1454fd650(void *a1, struct s_1454fd650_1 *a2, uint16_t a3)
{
    struct s_1454fd650_32 *v1;
    uint32_t v2, v3, v8, v9, v16, v20, v22, v35, v39, v42, v94, v101, v103;
    uint128_t v4, v5, v10, v11, v15, v28, v29, v30, v31, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v66, v74, v76, v77, v79, v80, v81, v83, v84, v85, v86, v87,
        v89, v91, v92, v93, v95, v96, v105;
    float v6, v12, v14, v23, v24, v25, v60, v64, v65, v67, v68, v69, v70, v72, v73, v78, v82, v97;
    int32_t v7, v13, v63;
    v256_t v17, v18;
    uint64_t v19, v26, v34, v36, v88, v90, v104;
    void *v21, *v27, *v33, *v41, *v43, *v100, *v102;
    uint8_t v32, v40, v61, v62, v75, v106;
    struct s_1454fd650_33 *v37;
    uint16_t v38;
    bool v71;
    struct s_1454fd650_34 *v98;
    struct s_1454fd650_35 *v99;
    uint32_t local_38c;
    uint32_t local_388;
    uint32_t local_384;
    uint32_t local_380;
    uint8_t local_379[73];
    uint32_t local_330;
    uint8_t local_32c[84];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[17];
    uint8_t local_278[72];
    uint8_t local_208[76];
    uint8_t local_1b8[200];

    *(ptr_u *)&local_379[41] = a1;
    if (a3 > 4799) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&local_379[41] + ((uint64_t)a3 << 3) + 3120);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x8_16 == 0) {
        return;
    }
    v2 = a2->f0x4c_32;
    v3 = a2->f0x50_32;
    v4 = *(uint128_t *)((void *)a2 + 16);
    v5 = *(uint128_t *)a2;
    v6 = a2->f0x44_f32;
    v7 = a2->f0x70_32;
    *(uint64_u *)&local_379[49] = *(uint64_u *)&g_14a9e88c0;
    *(uint32_u *)&local_379[61] = v2;
    v8 = a2->f0x68_32;
    *(uint32_u *)&local_379[13] = v3;
    *(uint128_t *)&local_32c[68] = v4;
    local_38c = v8;
    if (v7 > -1) {
        v9 = v7 + 1;
        *(uint32_u *)local_32c = v7;
        local_388 = v9;
        local_330 = v9;
        v10 = v3;
        v11 = 0;
        v12 = v6;
        v13 = v7;
        v14 = as_f32((uint32_t)v5);
    } else {
        v15 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
        ((int32_t (*)(FD_ANYARGS))sub_14513c360)(*(uint64_u *)&local_379[41], a3, insert128(v15, as_u32(as_f32((uint32_t)v15) - v6), 0, 32), v6 + as_f32((uint32_t)v15), local_32c, &local_330,   &v11,   &v10);
        v16 = *(uint128_t *)a2;
        v12 = a2->f0x44_f32;
        v13 = *(uint32_u *)local_32c;
        local_388 = local_330;
        v14 = as_f32(v16);
    }
    v17 = concat256_128(v11, v10);
    v18 = v_eq32x8(v17, v17);
    *(v256_u *)&local_1b8[160] = v18;
    *(v256_u *)&local_1b8[128] = v18;
    *(v256_u *)&local_1b8[96] = v18;
    *(v256_u *)&local_1b8[64] = v18;
    *(v256_u *)&local_1b8[32] = v18;
    *(v256_u *)local_1b8 = v18;
    *(uint64_u *)&local_1b8[192] = 0xffffffffffffffff;
    sub_1403781b0(local_278);
    *(uint8_t *)&local_298[16] = 1;
    *(uint128_t *)local_298 = *(uint128_t *)a2;
    sub_140378510(local_208);
    v19 = *(uint64_u *)&local_379[49];
    *(uint128_t *)local_208 = *(uint128_t *)a2;
    *(uint32_u *)&local_208[16] = 50;
    *(float_u *)&local_208[20] = v12;
    *(uint64_u *)&local_208[40] = *(uint64_u *)&local_208[40] | 0x800000001;
    *(ptr_u *)&local_208[24] = (void *)sub_145222a90;
    *(ptr_u *)&local_208[32] = local_298;
    *(ptr_u *)&local_208[56] = local_1b8;
    *(uint32_u *)&local_208[48] = 0x40400000;
    sub_1452222c0(v19, local_208);
    *(uint128_t *)local_278 = v5;
    v20 = *(uint32_u *)&local_208[72];
    *(uint32_u *)&local_278[32] = a2->f0x44_32;
    *(uint8_t *)&local_278[44] = 0;
    *(uint64_u *)&local_278[36] = *(uint64_u *)&local_278[36] | 0x800000001;
    *(ptr_u *)&local_278[56] = local_1b8;
    *(uint32_u *)&local_278[64] = v20;
    *(uint32_u *)&local_278[68] = 0x40400000;
    if (v13 >= (int32_t)local_388) {
        a2->f0x68_32 = local_38c;
    } else {
        v21 = (void *)v1->f0x0_64;
        v22 = local_388;
        v23 = v14 - v12;
        v24 = v14 + v12;
        *(uint64_u *)&local_379[33] = 0;
        *(uint64_u *)&local_379[17] = 0;
        *(uint64_u *)&local_379[25] = 0;
        *(uint128_t *)&local_32c[4] = v5;
        *(ptr_u *)&local_32c[36] = v1;
        *(ptr_u *)&local_32c[28] = (void *)a2 + 64;
        *(float_u *)&local_379[69] = v6 * v6;
        local_384 = as_u32(v24);
        local_380 = as_u32(v23);
        v25 = f32_min_x86(2.0f, *(float_u *)&local_379[13]);
        *(ptr_u *)&local_379[1] = v21;
        *(float_u *)&local_379[65] = v25;
        v26 = v13;
        for (;;) {
            v27 = v21 + v26 * 52;
            v28 = *(uint128_u *)v27;
            if (v23 > as_f32((uint32_t)v28) || as_f32((uint32_t)v28) > v24) goto continue_b9;
            v29 = v_fsub32x4(v5, v28);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > *(float_u *)&local_379[69])) {
                if ((uint8_t)sub_14501b560(v27, a2->f0x20_32, a2->f0x24_32, a2->f0x28_32, a2->f0x2c_32, a2->f0x38_32, a2->f0x3c_32, *(uint64_u *)&local_32c[28]) != 0) {
                    v32 = *(uint8_t *)(v27 + 44);
                    *(uint64_u *)&local_32c[44] = v32;
                    if (v32 != 0) {
                        v33 = (void *)(v1->f0x10_64 + ((uint64_t)(uint32_t)*(int16_u *)(v27 + 38) << 5) + 27);
                        v34 = 0;
                        do {
                            v35 = *(uint32_u *)(v33 - 23);
                            v36 = (uint64_t)v35 & 0xffff;
                            if (v36 == 0xffff || (uint32_t)v36 > 4799) goto continue_b34;
                            v37 = *(ptr_u *)(*(uint64_u *)&local_379[41] + (v36 << 3) + 3120);
                            if (v37 == NULL) goto continue_b34;
                            v38 = v37->f0x8_16;
                            v39 = v35 >> 16;
                            v40 = v37->f0x48_16 != 0;
                            if (v39 >= v38 || ((v38 != 0) | v40) == 0) goto continue_b34;
                            v41 = (void *)v37->f0x0_64;
                            if (v41 == NULL || (a2->f0x49_8 == 0 && *(uint8_t *)v33 == 0)) goto continue_b34;
                            v42 = *(uint32_u *)(v33 - 7);
                            if ((uint8_t)sub_144def740(v42, a2->f0x34_32) == 0) {
                                v43 = v41 + (uint64_t)v39 * 52;
                                if ((uint8_t)sub_14501b560(v43, a2->f0x20_32, a2->f0x24_32, a2->f0x28_32, a2->f0x2c_32, a2->f0x38_32, a2->f0x3c_32, *(uint64_u *)&local_32c[28]) != 0) {
                                    v44 = *(uint128_u *)v43;
                                    v45 = v_fsub32x4(v44, v28);
                                    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                                    v49 = v_shuffle32x4(v_fmul32x4(v29, v45), 0, 0, 1, 2, 7);
                                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                                    v51 = rcpps(v48);
                                    v52 = rsqrtps(v48);
                                    v53 = v_fsub32x4(v_fmuladd32x4(v45, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v48) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51), v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28), v5);
                                    v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v45);
                                    v55 = *(uint128_t *)a2;
                                    v56 = v_fmul32x4(v_shuffle32x4(v54, v54, 1, 0, 6, 7), v_fsub32x4(v28, v55));
                                    v57 = v_fsub32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                                    if (((uint8_t)v42 & 0x20) != 0) {
                                        v58 = insert128(0x3f000000, as_u32(0.5f * *(float_u *)(v33 - 19)), 0, 32);
                                        v21 = *(ptr_u *)&local_379[1];
                                        v59 = v58;
                                    } else {
                                        v60 = *(float_u *)(v33 - 19);
                                        v61 = *(uint8_t *)v33;
                                        v62 = *(uint8_t *)(v33 - 1);
                                        v21 = *(ptr_u *)&local_379[1];
                                        if (v61 == 0) {
                                            v63 = v62;
                                        } else {
                                            if (v62 != 0) {
                                                v64 = 0.5f * *(float_u *)(v33 - 15);
                                                v58 = insert128(v28, as_u32(f32_fma(v60, (float)(int32_t)(uint32_t)v62, v64)), 0, 32);
                                                v59 = insert128(v28, as_u32(f32_fma(v60, (float)(int32_t)(uint32_t)v61, v64)), 0, 32);
                                                goto L_b32;
                                            }
                                            v63 = v61;
                                        }
                                        v58 = insert128(0x3f000000, as_u32(0.5f * (float)v63 * v60), 0, 32);
                                        v59 = v58;
                                    }
                                L_b32:
                                    v65 = as_f32((uint32_t)v57 ^ 0x80000000);
                                    v66 = v_fmul32x4(v53, v53);
                                    v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
                                    v68 = as_f32(rsqrtss(as_u32(v67)));
                                    v69 = f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v67) & as_u32(f32_fma(f32_fma(v68 * v68 * v67, -0.5f, 0.5f), v68, v68) * v67)) - f32_min_x86(f32_max_x86(v65, as_f32((uint32_t)v57)) + 0.1f, as_f32((uint32_t)v_select32x4(insert128(v57, (uint32_t)-(int32_t)(as_f32((uint32_t)v57) < v65), 0, 32), v59, v58))));
                                    v70 = v69 * 10.0f;
                                    if (v70 >= as_f32(local_38c)) goto continue_b34;
                                    if (a2->f0x4b_8 == 1) {
                                        v71 = *(uint8_t *)(v27 + 43) == 10;
                                        if (v71) {
                                            v72 = *(float_u *)&local_379[65];
                                        } else {
                                            v72 = *(float_u *)&local_379[13];
                                        }
                                        v73 = as_f32((uint32_t)v_shuffle64x2(v53, v53, 1, 2) & 0x7fffffff);
                                        if (v73 > v72) {
                                            if (v71) {
                                                v5 = *(uint128_t *)&local_32c[4];
                                                goto continue_b34;
                                            }
                                            v70 = f32_fma(v73 - v72, *(float_u *)&local_379[61], v70);
                                            if (v70 >= as_f32(local_38c)) {
                                                v5 = *(uint128_t *)&local_32c[4];
                                                goto continue_b34;
                                            }
                                        }
                                    }
                                    if (a2->f0x4a_8 == 1) {
                                        if (*(uint8_t *)v33 == 0) {
                                            v70 = v70 + 70.0f;
                                            v21 = *(ptr_u *)&local_379[1];
                                            if (v70 >= as_f32(local_38c)) {
                                                v5 = *(uint128_t *)&local_32c[4];
                                                v24 = as_f32(local_384);
                                                goto continue_b34;
                                            }
                                        } else {
                                            v21 = *(ptr_u *)&local_379[1];
                                        }
                                    }
                                    v74 = v_fmul32x4(v54, *(uint128_u *)&local_32c[68]);
                                    v75 = a2->f0x48_8;
                                    *(uint128_t *)&local_32c[52] = v29;
                                    v76 = v_shuffle32x4(v74, 0, 0, 1, 2, 7);
                                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                                    v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
                                    if (v75 != 0) {
                                        v78 = as_f32(as_u32(v78) & 0x7fffffff);
                                    }
                                    v79 = v_fsub32x4(v44, v55);
                                    v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                                    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                                    v82 = f32_fma(f32_max_x86(0.0f, 0.9f - v78), 25.0f, v70);
                                    v83 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                                    v84 = rsqrtps(v83);
                                    v85 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v79);
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v85)) & 7) != 0) {
                                        v86 = v_shuffle32x4(v_fmul32x4(v85, *(uint128_u *)&local_32c[68]), 0, 0, 1, 2, 7);
                                        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                                        v82 = f32_fma(f32_max_x86(0.0f, 0.9f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)))), f32_max_x86(0.0f, 0.9f - f32_max_x86(as_f32(as_u32(v78) ^ 0x80000000), v78)) * 25.0f, v82);
                                    }
                                    v5 = *(uint128_t *)&local_32c[4];
                                    v24 = as_f32(local_384);
                                    v29 = *(uint128_t *)&local_32c[52];
                                    if (v82 >= as_f32(local_38c)) goto continue_b34;
                                    if (!(v69 > 0.5f)) {
                                        local_38c = as_u32(v82);
                                        v88 = (uint32_t)v34;
                                    } else {
                                        v89 = v_shuffle32x4(v66, 0, 0, 1, 2, 7);
                                        v90 = *(uint64_u *)&local_379[49];
                                        v91 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                                        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                                        v93 = rsqrtps(v92);
                                        v94 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v92) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v92);
                                        *(uint32_u *)&local_278[32] = v94;
                                        v95 = v_shuffle32x4((uint128_t)v94, (uint128_t)v94, 0, 0, 0, 0);
                                        v96 = rcpps(v95);
                                        *(uint128_t *)&local_278[16] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v96, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))), v96, v96), v53);
                                        if ((uint8_t)sub_140378150(v90, local_278) != 0) {
                                            v97 = v82 + 500.0f;
                                            if (v97 >= as_f32(local_38c)) goto continue_b34;
                                            local_38c = as_u32(v97);
                                            v88 = (uint32_t)v34;
                                        } else {
                                            local_38c = as_u32(v82);
                                            v88 = (uint32_t)v34;
                                        }
                                    }
                                    *(uint64_u *)&local_379[25] = v88;
                                    *(ptr_u *)&local_379[17] = v43;
                                    *(ptr_u *)&local_379[33] = v27;
                                    goto continue_b34;
                                }
                            }
                            v21 = *(ptr_u *)&local_379[1];
                        continue_b34:
                            v34 = v34 + 1;
                            v33 = v33 + 32;
                        } while (*(uint64_u *)&local_32c[44] != v34);
                    }
                    if (!(0.0f >= as_f32(local_38c))) {
                        v22 = local_388;
                        v23 = as_f32(local_380);
                        v1 = *(ptr_u *)&local_32c[36];
                        goto continue_b9;
                    }
                    break;
                }
            }
            v23 = as_f32(local_380);
        continue_b9:
            v26 = v26 + 1;
            if (v22 == (uint32_t)v26) break;
        }
        v98 = *(ptr_u *)&local_379[33];
        a2->f0x68_32 = local_38c;
        if (v98 != NULL) {
            v99 = *(ptr_u *)&local_379[17];
            v100 = *(ptr_u *)&local_379[41];
            local_2a8 = v5;
            a2->f0x66_8 = (uint8_t)sub_14000bf60(v100, v98->f0x14_32, v99->f0x14_32, &local_2a8, 1, 0);
            v101 = *(uint64_u *)&local_379[25];
            v102 = *(ptr_u *)&local_379[49];
            a2->f0x60_32 = v99->f0x14_32;
            a2->f0x5c_32 = v98->f0x14_32;
            v103 = v101 + (int16_t)v98->f0x26_16;
            a2->f0x64_16 = v103;
            v104 = ((uint64_t)v103 << 5) + *(uint64_u *)(*(uint64_u *)(v102 + ((uint64_t)v98->f0x14_16 << 3) + 3120) + 16);
            local_2b8 = v_shuffle32x4(v5, v5, 0, 1, -1, 4);
            v105 = *(uint128_u *)v98;
            v106 = v98->f0x2c_8;
            local_2d8 = *(uint128_u *)v99;
            local_2c8 = v105;
            a2->f0x6c_32 = (uint32_t)sub_14501b690(&local_2c8, v106, &local_2d8, &local_2b8, v104, local_208, local_298, local_379);
        }
    }
    return;
}
