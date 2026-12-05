#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145014420.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1400bde90.h"
#include "unsorted/1400be1d0.h"
#include "unsorted/14014c880.h"
#include "unsorted/140218100.h"
#include "unsorted/1403adf90.h"
#include "unsorted/14067ecd0.h"
#include "unsorted/141249b40.h"
#include "unsorted/143aa9340.h"
#include "unsorted/144ef6d30.h"

void sub_145014420(uint32_t a1, struct s_145014420_1 *a2, struct s_145014420_2 *a3, struct s_145014420_3 *a4)
{
    uint64_t v1, v3, v30, v31, v32, v36, v50, v53, v60, v62, v75, v78, v83, v87, v97;
    float v2, v16, v18, v28, v29, v43, v44, v54, v67, v68, v69, v70, v89, v101, v109, v110, v111, v117,
        v118;
    void *v4, *v5, *v7, *v9, *v33, *v34, *v35, *v46, *v84, *v88, *v93, *v98;
    uint128_t v6, v8, v10, v11, v12, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v38, v39, v40,
        v42, v45, v56, v57, v64, v65, v71, v74, v76, v77, v80, v82, v85, v86, v90, v91, v94, v95, v96,
        v99, v102, v104, v105, v106, v107, v108, v112, v113, v114, v115, v116;
    uint32_t v13, v14, v15, v47, v48, v51, v58, v66, v72, v73, v100;
    uint8_t v37, v59, v63;
    struct s_145014420_32 *v41;
    struct s_145014420_33 *v49, *v52;
    bool v55;
    struct s_145014420_35 *v61;
    struct s_145014420_34 *v79;
    uint16_t v81, v92;
    struct s_145014420_36 *v103;
    uint64_t local_210;
    uint32_t local_204;
    uint32_t local_200;
    uint8_t local_1fc[32];
    uint8_t local_1dc[28];
    uint32_t local_1c0;
    uint8_t local_1bc[20];
    uint128_t local_1a8;
    uint8_t local_198[160];

    v1 = *(uint64_u *)&g_1490a2c60;
    v2 = *(float_u *)&g_14abce284 - a3->f0x290_f32;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_1490a2c60 = v3;
    a2->f0x88_32 = v3;
    v4 = (void *)a3 - *(uint64_u *)&g_1490a2c98;
    *(float_u *)&local_1fc[28] = v2;
    a2->f0x48_32 = (uint16_t)((uint64_t)v4 / *(uint64_u *)&g_1490a2cb0);
    a2->f0x4c_32 = a3->f0x270_32;
    a2->f0x80_64 = a3->f0x258_64;
    v5 = (void *)a3 + 32;
    v6 = *(uint128_t *)v5;
    a2->f0x50_64 = v6;
    a2->f0x58_32 = (uint32_t)(v6 >> 64);
    v7 = (void *)a3 + 48;
    v8 = *(uint128_t *)v7;
    a2->f0x5c_64 = v8;
    a2->f0x64_32 = (uint32_t)(v8 >> 64);
    v9 = (void *)a3 + 16;
    v10 = *(uint128_t *)v9;
    a2->f0x68_64 = v10;
    a2->f0x70_32 = (uint32_t)(v10 >> 64);
    v11 = *(uint128_t *)a3;
    a2->f0x74_64 = v11;
    a2->f0x7c_32 = (uint32_t)(v11 >> 64);
    if ((a4->f0xc_32 & a1) != 0) {
        v12 = 0;
    } else {
        v12 = a3->f0x74_32;
    }
    a2->f0x1c_32 = 0;
    a2->f0x8c_32 = a3->f0x78_32;
    v13 = a4->f0xc_32;
    v14 = (v13 >> 11) & 4;
    if ((v13 & 0x180000) != 0) {
        if ((v13 >> 19) & 1) {
            v15 = v14 | 8;
        } else {
            v15 = v14;
        }
        if ((v13 >> 20) & 1) {
            v15 = v15 | 0x10;
        }
        if ((v13 & 0x182000) != 0) {
            a2->f0x1c_32 = v15;
        }
    } else if ((v13 & 0x2000) == 0) {
        v15 = v14;
    } else {
        v15 = v14;
        a2->f0x1c_32 = v15;
    }
    v16 = a3->f0xc_f32;
    a2->f0x0_f32 = (float)(int32_t)(uint32_t)a3->f0x82_8;
    a2->f0x4_64 = 0;
    a2->f0xc_f32 = v16;
    v17 = *(uint128_t *)v9;
    a2->f0x10_64 = v17;
    a2->f0x18_32 = (uint32_t)(v17 >> 64);
    v18 = a3->f0x26c_f32 * 0.017453292f;
    v19 = (uint32_t)as_u128(cosf(v18));
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = sinf(v18);
    v22 = *(uint128_t *)v7;
    v23 = (uint32_t)v21;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = *(uint128_t *)v5;
    v26 = v_fmuladd32x4(v20, v25, v_fneg32x4(v_fmul32x4(v24, v22)));
    if ((a3->f0x80_8 & 1) != 0) {
        v26 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    a2->f0x20_64 = v26;
    a2->f0x28_32 = (uint32_t)(v26 >> 64);
    a2->f0x2c_f32 = v18;
    v27 = v_fmuladd32x4(v24, v25, v_fmul32x4(v20, v22));
    if ((a3->f0x80_8 & 2) != 0) {
        v27 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    a2->f0x30_64 = v27;
    a2->f0x38_32 = (uint32_t)(v27 >> 64);
    a2->f0x40_64 = a3->f0x6c_64;
    if (a4->f0x48_f32 > 0.0f) {
        a2->f0x1c_32 = v15 | 2;
    }
    v28 = *(float_u *)&g_14ab3cbb4;
    *(ptr_u *)&local_1dc[4] = a2;
    local_210 = (uint64_t)a4;
    v29 = v28 * a3->f0x64_f32;
    *(ptr_u *)&local_1dc[20] = (void *)a2 + 144;
    *(ptr_u *)&local_1dc[12] = (void *)a3 + 144;
    a2->f0x3c_f32 = 1.0f / v29;
    v30 = 0;
    v31 = 0;
    do {
        v32 = *(uint64_u *)((void *)a4 + (v30 << 3) + 176);
        if (v32 == 0) goto continue_b36;
        if (!(((uint32_t)a3->f0x299_8 >> ((uint32_t)v30 & 0x1f)) & 1)) goto continue_b36;
        v33 = *(ptr_u *)&local_1dc[12];
        v34 = (void *)(v30 * 92 + *(uint64_u *)&local_1dc[20]);
        *(uint64_u *)&local_1fc[4] = v31;
        *(uint64_u *)&local_1fc[20] = v32;
        v35 = v33 + v30 * 144;
        v36 = sub_144ef6df0(v35, 2);
        v37 = (uint32_t)v36 << 1;
        *(uint32_u *)v34 = (uint32_t)sub_14014c880(*(uint32_u *)*(uint64_u *)&local_1fc[20]);
        ((uint64_t (*)(FD_ANYARGS))sub_145014fd0)(a3, (uint32_t)v30, v37,   &v38);
        v39 = (uint32_t)v38;
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        local_1a8 = v40;
        sub_1450150c0(a4, a3, (uint32_t)v30, v37, &local_1a8, local_198);
        v41 = *(ptr_u *)&local_1fc[20];
        ((void (*)(FD_ANYARGS))sub_145014fb0)(v33, (uint32_t)v30,   &v42);
        v43 = as_f32((uint32_t)v12) * as_f32((uint32_t)v42);
        *(uint32_u *)local_1fc = 0x3f800000;
        local_200 = 0;
        local_204 = 0x3f800000;
        sub_145015020(v41, v37, local_198, local_1fc, &local_200, &local_204);
        v44 = *(float_u *)local_1fc;
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)local_200, 0, 4, 2, 3), (uint128_t)local_204, 0, 1, 4, 3), insert128(v12, as_u32(v43), 0, 32), 0, 1, 2, 4),   0,   &v45);
        *(uint64_u *)(v34 + 32) = v45;
        if (*(uint8_t *)((uint8_t)v36 == 0 ? (uint64_t)v41 + 92 : (uint64_t)v41 + 136) == 1) {
            v46 = v34 + 4;
            *(uint8_t *)v46 = *(uint8_t *)v46 | 1;
        }
        if ((uint8_t)v36 != 0) {
            v47 = v41->f0x94_32;
            if (v47 == 0) {
                v48 = 0;
            } else {
                v49 = (struct s_145014420_33 *)v41->f0x98_64;
                v50 = ((uint64_t)v47 << 2) + ((uint64_t)v47 << 3);
                do {
                    if (as_f32((uint32_t)v38) >= v49->f0x0_f32 && v49->f0x4_f32 >= as_f32((uint32_t)v38)) {
                        v48 = v49->f0x8_8;
                        goto L_b20;
                    }
                    v49 = (void *)v49 + 12;
                    v50 = v50 - 12;
                } while (v50 != 0);
                v48 = 0;
            }
        } else {
            v51 = v41->f0x64_32;
            if (v51 == 0) {
                v48 = 0;
            } else {
                v52 = (struct s_145014420_33 *)v41->f0x68_64;
                v53 = ((uint64_t)v51 << 2) + ((uint64_t)v51 << 3);
                do {
                    if (as_f32((uint32_t)v38) >= v52->f0x0_f32 && v52->f0x4_f32 >= as_f32((uint32_t)v38)) {
                        v48 = v52->f0x8_8;
                        goto L_b20;
                    }
                    v52 = (void *)v52 + 12;
                    v53 = v53 - 12;
                } while (v53 != 0);
                v48 = 0;
            }
        }
    L_b20:
        v54 = v43 * v44;
        v55 = f32_lessgreater(as_f32((uint32_t)v38), 0.0f);
        if ((!v55 && !f32_unordered(as_f32((uint32_t)v38), 0.0f)) || !(v54 > 1.1754944e-38f)) {
            if (!v55 && !f32_unordered(as_f32((uint32_t)v38), 0.0f)) {
                v54 = f32_max_x86(v54, 1.1754944e-38f);
            }
        }
        *(float_u *)((void *)a3 + (v30 << 2) + 576) = v54;
        if ((uint8_t)sub_144ef6df0(v35, 1) != 0) {
            *(uint32_u *)local_1dc = 0x3f800000;
            *(uint32_u *)local_1bc = 0;
            local_1c0 = 0x3f800000;
            sub_145015020(v41, 1, local_198, local_1dc, local_1bc, &local_1c0);
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)local_1dc, (uint128_t)*(uint32_u *)local_1bc, 0, 4, 2, 3), (uint128_t)local_1c0, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4),   0,   &v56);
            *(uint64_u *)(v34 + 40) = v56;
            ((uint64_t (*)(FD_ANYARGS))sub_145014fd0)(a3, (uint32_t)v30, 1,   &v57);
            v58 = v41->f0xb4_32;
            if (v58 != 0) {
                a4 = (struct s_145014420_3 *)local_210;
                v59 = *(uint64_u *)&local_1fc[4];
                v60 = (uint64_t)v58 << 2;
                v61 = (struct s_145014420_35 *)v41->f0xb8_64;
                v62 = v60 + ((uint64_t)v58 << 3);
                for (;;) {
                    if (as_f32((uint32_t)v57) >= v61->f0x0_f32 && v61->f0x4_f32 >= as_f32((uint32_t)v57)) {
                        v63 = v61->f0x8_8;
                        break;
                    }
                    if (v62 == 12) {
                        v63 = 0;
                        break;
                    }
                    v61 = (void *)v61 + 12;
                    v60 = 0;
                    v62 = v62 - 12;
                }
            } else {
                v63 = 0;
                v59 = *(uint64_u *)&local_1fc[4];
                a4 = (struct s_145014420_3 *)local_210;
            }
            v64 = v_fmul32x4(*(uint128_t *)local_198, *(uint128_u *)&local_198[112]);
            *(uint128_t *)local_198 = v64;
            *(float_u *)&local_198[16] = *(float_u *)&local_198[16] * *(float_u *)&local_198[128];
            v65 = v_fadd32x4(*(uint128_t *)&local_198[32], *(uint128_u *)&local_198[144]);
            *(uint128_t *)&local_198[32] = v65;
        } else {
            *(uint64_u *)(v34 + 40) = 0;
            v63 = v48;
            v64 = *(uint128_t *)local_198;
            v65 = *(uint128_t *)&local_198[32];
            v59 = *(uint64_u *)&local_1fc[4];
            a4 = (struct s_145014420_3 *)local_210;
        }
        v66 = ((uint32_t)(uint8_t)v48 << 8) | v41->f0x4_8;
        *(uint32_u *)(v34 + 8) = ((uint32_t)v41->f0x5_8 << 24) | (((uint32_t)v63 << 16) | v66);
        __unknown("unlifted vcvtps2ph mem=rw",   v34,   v64,   v65);
        v67 = v41->f0xc8_f32;
        v68 = *(float_u *)&g_14ab3cbb0;
        if (v67 > 0.0f) {
            v69 = v41->f0xc0_f32;
            v70 = *(float_u *)&local_1fc[28] / v67;
            v71 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v70 < 0.0f) & as_u32(f32_min_x86(1.0f, v70))), v41->f0xc4_f32 - v69, v69) * v68);
        } else {
            v71 = (uint128_t)as_u32(v68);
        }
        v72 = a3->f0x7c_32;
        if (v41->f0x2c_8 != 0) {
            v73 = v72;
        } else {
            v73 = (v72 & 0xffffff) | (f32_to_i32_trunc(f32_fma((float)(int32_t)(v72 >> 24), v41->f0x28_f32, 0.5f)) << 24);
        }
        *(uint32_u *)(v34 + 72) = v73;
        v74 = *(uint128_t *)&local_198[48];
        __unknown("unlifted vcvtps2ph mem=rw",   v34,   insert128(v_shuffle32x4(v71, (uint128_t)v41->f0x20_32, 0, 4, 2, 3), (uint64_t)v74, 64, 64),   v_shuffle32x4(*(uint128_t *)((void *)v41 + 16), (uint128_t)v41->f0x24_32, 0, 1, 2, 4));
        v75 = v41->f0x30_64;
        v76 = *(uint128_t *)&local_198[16];
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v_shuffle32x4(insert128(v76, v75, 64, 64), (uint128_t)v75, 0, 2, 5, 7), v74, 0, 1, 2, 6),   0,   &v77);
        *(uint64_u *)(v34 + 64) = v77;
        if ((((v30 == 1) | v59) & 1) == 0) {
            v78 = v41->f0x30_64;
            v79 = *(ptr_u *)&local_1dc[4];
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v_shuffle32x4(insert128(v76, v78, 64, 64), (uint128_t)v78, 0, 2, 5, 7), v74, 0, 1, 2, 6),   0,   &v80);
            v79->f0x12c_64 = v80;
        }
        v81 = a4->f0x78_16;
        if (v81 != 1) {
            if (v81 == 0) {
                v82 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v83 = v66;
            } else {
                v84 = (void *)a4->f0x70_64;
                v85 = *(uint128_t *)(v84 + 32);
                v86 = *(uint128_t *)(v84 + 48);
                if (!(as_f32((uint32_t)v85) > as_f32((uint32_t)v38))) {
                    *(uint128_t *)&local_1fc[4] = v86;
                    v83 = (uint64_t)((uint32_t)v81 - 1) << 5;
                    v82 = *(uint128_t *)(v84 + v83 + 16);
                    v87 = (uint64_t)v81 - 1;
                    v88 = v84 + 80;
                    v89 = as_f32((uint32_t)v85);
                    for (;;) {
                        if (v87 == 1) goto L_b32;
                        v85 = *(uint128_t *)(v88 - 16);
                        v86 = *(uint128_t *)v88;
                        v90 = *(uint128_t *)&local_1fc[4];
                        *(uint128_t *)&local_1fc[4] = v86;
                        if (as_f32((uint32_t)v85) > as_f32((uint32_t)v38)) break;
                        v87 = v87 - 1;
                        v88 = v88 + 32;
                        v89 = as_f32((uint32_t)v85);
                    }
                } else {
                    v89 = as_f32((uint32_t)*(uint128_t *)v84);
                    v90 = *(uint128_t *)(v84 + 16);
                    v83 = v66;
                }
                v91 = (uint128_t)as_u32(as_f32((uint32_t)v40) - v89);
                v82 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_shuffle32x4(v91, v91, 0, 0, 0, 0)), v_fsub32x4(v86, v90), v90);
            }
        } else {
            v82 = *(uint128_t *)(a4->f0x70_64 + 16);
            v83 = v66;
        }
    L_b32:
        v92 = a4->f0x98_16;
        if (v92 != 1) {
            if (v92 != 0) {
                v93 = *(ptr_u *)(local_210 + 144);
                v94 = *(uint128_t *)(v93 + 32);
                v95 = *(uint128_t *)(v93 + 48);
                if (!(as_f32((uint32_t)v94) > as_f32((uint32_t)v38))) {
                    *(uint128_t *)&local_1fc[4] = v95;
                    *(uint128_t *)&local_1bc[4] = v94;
                    v83 = (uint64_t)((uint32_t)v92 - 1) << 5;
                    v96 = *(uint128_t *)(v93 + v83 + 16);
                    v97 = (uint64_t)v92 - 1;
                    v98 = v93 + 80;
                    for (;;) {
                        if (v97 == 1) goto L_b75;
                        v94 = *(uint128_t *)(v98 - 16);
                        v95 = *(uint128_t *)v98;
                        v99 = *(uint128_t *)&local_1fc[4];
                        v100 = *(uint128_t *)&local_1bc[4];
                        *(uint128_t *)&local_1fc[4] = v95;
                        *(uint128_t *)&local_1bc[4] = v94;
                        if (as_f32((uint32_t)v94) > as_f32((uint32_t)v38)) {
                            v101 = as_f32(v100);
                            break;
                        }
                        v97 = v97 - 1;
                        v98 = v98 + 32;
                    }
                } else {
                    v101 = as_f32((uint32_t)*(uint128_t *)v93);
                    v99 = *(uint128_t *)(v93 + 16);
                }
                v102 = (uint128_t)as_u32(as_f32((uint32_t)v40) - v101);
                v96 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_shuffle32x4(v102, v102, 0, 0, 0, 0)), v_fsub32x4(v95, v99), v99);
            } else {
                v96 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            }
        L_b75:
            v103 = *(ptr_u *)&local_1fc[20];
            v104 = (uint128_t)as_u32((float)(int32_t)(uint32_t)a3->f0x298_8 * 0.003921569f);
            v105 = (uint128_t)as_u32(v16 * as_f32((uint32_t)v71) * a3->f0x64_f32 * *(float_u *)&g_14ab3cbb4);
            v106 = v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fsub32x4(v96, v82), v82));
            v107 = v_fadd32x4(pshufb(v106, u128(0xb0a090880808080, 0x302010080808080)), v106);
            v108 = rcpps(v107);
            *(uint128_u *)(v34 + 76) = v_shuffle32x4(v107, v_select32x4(v_fcmp_oeq32x4(v107, v107 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v107, v108, u128(0xbf800000bf800000, 0xbf800000bf800000))), v108, v108)), 0, 2, 7, 5);
            v109 = v103->f0x38_f32;
            v110 = v109 + v109;
            if (!(v109 >= 0.5f)) {
                v111 = 1.0f / f32_fma(v110, v110, 1e-6f);
            } else {
                v111 = 2.0f - v110;
            }
            a4 = (struct s_145014420_3 *)local_210;
        } else {
            v112 = (uint128_t)as_u32((float)(int32_t)(uint32_t)a3->f0x298_8 * 0.003921569f);
            v113 = (uint128_t)as_u32(v16 * as_f32((uint32_t)v71) * a3->f0x64_f32 * *(float_u *)&g_14ab3cbb4);
            v114 = v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(a4->f0x90_64 + 16), v82), v82));
            v115 = v_fadd32x4(pshufb(v114, u128(0xb0a090880808080, 0x302010080808080)), v114);
            v116 = rcpps(v115);
            *(uint128_u *)(v34 + 76) = v_shuffle32x4(v115, v_select32x4(v_fcmp_oeq32x4(v115, v115 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v115, v116, u128(0xbf800000bf800000, 0xbf800000bf800000))), v116, v116)), 0, 2, 7, 5);
            v117 = v41->f0x38_f32;
            v118 = v117 + v117;
            if (!(v117 >= 0.5f)) {
                v111 = 1.0f / f32_fma(v118, v118, 1e-6f);
            } else {
                v111 = 2.0f - v118;
            }
        }
        *(float_u *)(v34 + 12) = v111;
        v31 = (v83 & 0xffffffffffffff00) | 1;
    continue_b36:
        v30 = v30 + 1;
    } while (v30 != 3);
    return;
}

void sub_145014fb0(void *a1, uint64_t a2)
{
    return;
}

uint64_t sub_145014fd0(struct s_145014fd0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = a1->f0x299_8;
    if (!(((uint32_t)v1 >> (a2 & 0x1f)) & 1)) {
        return v1;
    }
    v2 = (void *)a1 + (uint64_t)a2 * 144;
    v3 = v2 + 144;
    if (*(uint8_t *)(v2 + 269) != 1) {
        return (uint64_t)v3;
    }
    if (a3 != 1 && a3 != 4) {
        return (uint64_t)v3;
    }
    return (uint64_t)v3;
}

void sub_145015020(void *a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (*(uint16_u *)(a1 + (a2 != 2 ? (a2 == 1 ? (uint64_t)528 : 336) : 400) + 8) != 0) {
        v3 = a3 + ((uint64_t)(uint32_t)sub_1450150a0(a2) << 4);
        *(uint32_u *)a4 = *(uint32_u *)v3;
        *(uint32_u *)v1 = *(uint32_u *)(v3 + 4);
        *(uint32_u *)v2 = *(uint32_u *)(v3 + 8);
    }
    return;
}

int32_t sub_1450150a0(uint8_t a1)
{
    uint32_t v1;

    if (a1 == 1) {
        v1 = 10;
    } else {
        v1 = 4;
    }
    return a1 != 2 ? v1 : 6;
}

void sub_1450150c0(void *a1, struct s_145014fd0_0 *a2, uint32_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm14;
    uint64_t v1, v15, v29, v41, v56, v66, v77, v91, v128, v141, v154, v156;
    void *v2, *v6, *v16, *v17, *v20, *v30, *v31, *v34, *v42, *v44, *v49, *v57, *v59, *v68, *v70, *v71,
        *v78, *v79, *v81, *v82, *v83, *v84, *v87, *v92, *v124, *v129, *v137, *v142, *v150, *v157;
    struct s_1450150c0_32 *v3;
    uint128_t v4, v7, v9, v10, v11, v12, v14, v18, v21, v23, v24, v25, v26, v28, v32, v35, v37, v38, v39,
        v40, v45, v46, v47, v50, v52, v53, v54, v55, v60, v61, v62, v64, v65, v69, v72, v73, v74, v76,
        v80, v85, v88, v89, v90, v94, v95, v96, v101, v108, v117, v122, v125, v126, v127, v131, v132,
        v133, v134, v135, v138, v139, v140, v144, v145, v146, v147, v148, v151, v152, v153, v158, v159,
        v160;
    uint16_t v5, v19, v33, v48, v67, v86, v123, v136, v149;
    struct s_1450150c0_33 *v8;
    uint32_t v13, v27, v43, v58, v63, v75, v97, v98, v109;
    struct s_1450150c0_34 *v22;
    struct s_1450150c0_35 *v36;
    struct s_1450150c0_36 *v51;
    float v93, v99, v100, v102, v103, v104, v105, v106, v107, v110, v111, v112, v113, v114, v115, v130,
        v143, v155;
    bool v116;
    int32_t v118, v119, v120, v121;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a3;
    v2 = (void *)a6;
    v3 = *(ptr_u *)(a1 + (v1 << 3) + 176);
    if (v3 == NULL) {
        *(uint128_t *)v2 = *(uint128_t *)&g_1490a2cd0;
        *(uint128_t *)(v2 + 16) = *(uint128_t *)&g_1490a2cf0;
        *(uint128_t *)(v2 + 32) = *(uint128_t *)&g_1490a2d10;
        *(uint128_t *)(v2 + 48) = *(uint128_t *)&g_1490a2d30;
        *(uint128_t *)(v2 + 64) = *(uint128_t *)&g_1490a2d50;
        *(uint128_t *)(v2 + 80) = *(uint128_t *)&g_1490a2d70;
        *(uint128_t *)(v2 + 96) = *(uint128_t *)&g_1490a2d90;
        *(uint128_t *)(v2 + 112) = *(uint128_t *)&g_1490a2db0;
        *(uint128_t *)(v2 + 128) = *(uint128_t *)&g_1490a2dd0;
        *(uint128_t *)(v2 + 144) = *(uint128_t *)&g_1490a2df0;
        v4 = *(uint128_t *)&g_1490a2e10;
    } else {
        v5 = v3->f0xd8_16;
        if (v5 == 0) {
            v6 = (void *)v3->f0xe8_64;
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v7 = *(uint128_t *)v6;
            }
        } else {
            v8 = (struct s_1450150c0_33 *)v3->f0xd0_64;
            v7 = *(uint128_t *)((void *)v8 + ((uint64_t)(uint32_t)((uint64_t)v5 + 0xffffffff) << 5) + 16);
            if (v5 != 1) {
                v9 = v8->f0x20_32;
                v10 = *(uint128_t *)&v8->f0x20_32;
                v11 = *(uint128_t *)((void *)v8 + 48);
                v12 = *(uint128_t *)a5;
                if ((v_fcmp_uge32x4(v12, v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v13 = *(uint128_t *)v8;
                    v14 = v11;
                    v11 = *(uint128_t *)((void *)v8 + 16);
                } else {
                    v15 = (uint64_t)v5 - 1;
                    v16 = (void *)v8 + 80;
                    v13 = v10;
                    for (;;) {
                        if (v15 == 1) goto L_b3;
                        v17 = v16 - 16;
                        v18 = *(uint32_u *)v17;
                        v10 = *(uint128_t *)v17;
                        v14 = *(uint128_t *)v16;
                        if ((v_fcmp_uge32x4(v12, v_shuffle32x4(v18, v18, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                        v15 = v15 - 1;
                        v16 = v16 + 32;
                        v13 = v10;
                        v11 = v14;
                    }
                }
                v7 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fsub32x4(v12, v_shuffle32x4((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0))), v_fsub32x4(v14, v11), v11);
            }
        }
    L_b3:
        local_e8 = v7;
        sub_145015f50(&local_d8, &local_e8);
        *(uint128_t *)v2 = v_shuffle32x4(v7, local_d8, 4, 5, 6, 3);
        v19 = v3->f0xf8_16;
        if (v19 == 0) {
            v20 = (void *)v3->f0x108_64;
            if (v20 == NULL) {
                v21 = 0;
            } else {
                v21 = *(uint128_t *)v20;
            }
        } else {
            v22 = (struct s_1450150c0_34 *)v3->f0xf0_64;
            v21 = *(uint128_t *)((void *)v22 + ((uint64_t)(uint32_t)((uint64_t)v19 + 0xffffffff) << 5) + 16);
            if (v19 != 1) {
                v23 = v22->f0x20_32;
                v24 = *(uint128_t *)&v22->f0x20_32;
                v25 = *(uint128_t *)((void *)v22 + 48);
                v26 = *(uint128_t *)a5;
                if ((v_fcmp_uge32x4(v26, v_shuffle32x4(v23, v23, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v27 = *(uint128_t *)v22;
                    v28 = v25;
                    v25 = *(uint128_t *)((void *)v22 + 16);
                } else {
                    v29 = (uint64_t)v19 - 1;
                    v30 = (void *)v22 + 80;
                    v27 = v24;
                    for (;;) {
                        if (v29 == 1) goto L_b5;
                        v31 = v30 - 16;
                        v32 = *(uint32_u *)v31;
                        v24 = *(uint128_t *)v31;
                        v28 = *(uint128_t *)v30;
                        if ((v_fcmp_uge32x4(v26, v_shuffle32x4(v32, v32, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                        v29 = v29 - 1;
                        v30 = v30 + 32;
                        v27 = v24;
                        v25 = v28;
                    }
                }
                v21 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fsub32x4(v26, v_shuffle32x4((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0))), v_fsub32x4(v28, v25), v25);
            }
        }
    L_b5:
        *(uint128_t *)(v2 + 16) = v21;
        v33 = v3->f0x118_16;
        if (v33 == 0) {
            v34 = (void *)v3->f0x128_64;
            if (v34 == NULL) {
                v35 = 0;
            } else {
                v35 = *(uint128_t *)v34;
            }
        } else {
            v36 = (struct s_1450150c0_35 *)v3->f0x110_64;
            v35 = *(uint128_t *)((void *)v36 + ((uint64_t)(uint32_t)((uint64_t)v33 + 0xffffffff) << 5) + 16);
            if (v33 != 1) {
                v37 = v36->f0x20_32;
                v38 = *(uint128_t *)&v36->f0x20_32;
                v39 = *(uint128_t *)((void *)v36 + 48);
                v40 = *(uint128_t *)a5;
                if ((v_fcmp_uge32x4(v40, v_shuffle32x4(v37, v37, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v41 = (uint64_t)v33 - 1;
                    v42 = (void *)v36 + 80;
                    v43 = v38;
                    for (;;) {
                        if (v41 == 1) goto L_b7;
                        v44 = v42 - 16;
                        v45 = *(uint32_u *)v44;
                        v38 = *(uint128_t *)v44;
                        v46 = *(uint128_t *)v42;
                        if ((v_fcmp_uge32x4(v40, v_shuffle32x4(v45, v45, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v47 = v39;
                            v39 = v46;
                            break;
                        }
                        v41 = v41 - 1;
                        v42 = v42 + 32;
                        v43 = v38;
                        v39 = v46;
                    }
                } else {
                    v43 = *(uint128_t *)v36;
                    v47 = *(uint128_t *)((void *)v36 + 16);
                }
                v35 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fsub32x4(v40, v_shuffle32x4((uint128_t)v43, (uint128_t)v43, 0, 0, 0, 0))), v_fsub32x4(v39, v47), v47);
            }
        }
    L_b7:
        *(uint128_t *)(v2 + 32) = v35;
        v48 = v3->f0x138_16;
        if (v48 == 0) {
            v49 = (void *)v3->f0x148_64;
            if (v49 == NULL) {
                v50 = 0;
            } else {
                v50 = *(uint128_t *)v49;
            }
        } else {
            v51 = (struct s_1450150c0_36 *)v3->f0x130_64;
            v50 = *(uint128_t *)((void *)v51 + ((uint64_t)(uint32_t)((uint64_t)v48 + 0xffffffff) << 5) + 16);
            if (v48 != 1) {
                v52 = v51->f0x20_32;
                v53 = *(uint128_t *)&v51->f0x20_32;
                v54 = *(uint128_t *)((void *)v51 + 48);
                v55 = *(uint128_t *)a5;
                if ((v_fcmp_uge32x4(v55, v_shuffle32x4(v52, v52, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v56 = (uint64_t)v48 - 1;
                    v57 = (void *)v51 + 80;
                    v58 = v53;
                    for (;;) {
                        if (v56 == 1) goto L_b9;
                        v59 = v57 - 16;
                        v60 = *(uint32_u *)v59;
                        v53 = *(uint128_t *)v59;
                        v61 = *(uint128_t *)v57;
                        if ((v_fcmp_uge32x4(v55, v_shuffle32x4(v60, v60, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v62 = v54;
                            v54 = v61;
                            break;
                        }
                        v56 = v56 - 1;
                        v57 = v57 + 32;
                        v58 = v53;
                        v54 = v61;
                    }
                } else {
                    v58 = *(uint128_t *)v51;
                    v62 = *(uint128_t *)((void *)v51 + 16);
                }
                v50 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fsub32x4(v55, v_shuffle32x4((uint128_t)v58, (uint128_t)v58, 0, 0, 0, 0))), v_fsub32x4(v54, v62), v62);
            }
        }
    L_b9:
        *(uint128_t *)(v2 + 48) = v50;
        v63 = (uint32_t)sub_1450150a0(a4);
        if (v63 == 5) {
            v64 = *(uint32_u *)((void *)a2 + v1 * 144 + 172);
            v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
        } else {
            v65 = *(uint128_t *)a5;
        }
        v66 = (uint64_t)&v3->f0xd0_64 + ((uint64_t)v63 << 5);
        v67 = *(uint16_u *)(v66 + 8);
        if (v67 == 0) {
            v68 = *(ptr_u *)(v66 + 24);
            if (v68 == NULL) {
                v69 = 0;
            } else {
                v69 = *(uint128_t *)v68;
            }
        } else {
            v70 = *(ptr_u *)v66;
            v69 = *(uint128_t *)(v70 + ((uint64_t)(uint32_t)((uint64_t)v67 + 0xffffffff) << 5) + 16);
            if (v67 != 1) {
                v71 = v70 + 32;
                v72 = *(uint32_u *)v71;
                v73 = *(uint128_t *)v71;
                v74 = *(uint128_t *)(v70 + 48);
                if ((v_fcmp_uge32x4(v65, v_shuffle32x4(v72, v72, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v75 = *(uint128_t *)v70;
                    v76 = v74;
                    v74 = *(uint128_t *)(v70 + 16);
                } else {
                    v77 = (uint64_t)v67 - 1;
                    v78 = v70 + 80;
                    v75 = v73;
                    for (;;) {
                        if (v77 == 1) goto L_b25;
                        v79 = v78 - 16;
                        v80 = *(uint32_u *)v79;
                        v73 = *(uint128_t *)v79;
                        v76 = *(uint128_t *)v78;
                        if ((v_fcmp_uge32x4(v65, v_shuffle32x4(v80, v80, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                        v77 = v77 - 1;
                        v78 = v78 + 32;
                        v75 = v73;
                        v74 = v76;
                    }
                }
                v69 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fsub32x4(v65, v_shuffle32x4((uint128_t)v75, (uint128_t)v75, 0, 0, 0, 0))), v_fsub32x4(v76, v74), v74);
            }
        }
    L_b25:
        *(uint128_t *)(v2 + ((uint64_t)v63 << 4)) = v69;
        v81 = v2 + 112;
        *(uint128_t *)v81 = *(uint128_t *)&g_1490a2db0;
        v82 = v2 + 128;
        *(uint128_t *)v82 = *(uint128_t *)&g_1490a2dd0;
        v83 = v2 + 144;
        *(uint128_t *)v83 = *(uint128_t *)&g_1490a2df0;
        v84 = v2 + 160;
        *(uint128_t *)v84 = *(uint128_t *)&g_1490a2e10;
        if ((uint8_t)sub_144ef6df0((void *)a2 + v1 * 144 + 144, 1) == 0) {
            return;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_145014fd0)(a2, a3, 1,   &v85);
        if (!(as_f32((uint32_t)v85) >= 0.0f)) {
            return;
        }
        v86 = v3->f0x1b8_16;
        if (v86 != 1) {
            if (v86 == 0) goto L_b57;
            v87 = (void *)v3->f0x1b0_64;
            v88 = *(uint128_t *)(v87 + 32);
            v89 = *(uint128_t *)(v87 + 48);
            if (!(as_f32((uint32_t)v88) > as_f32((uint32_t)v85))) {
                v90 = *(uint128_t *)(v87 + ((uint64_t)(uint32_t)((uint64_t)v86 + 0xffffffff) << 5) + 16);
                v91 = (uint64_t)v86 - 1;
                v92 = v87 + 80;
                v93 = as_f32((uint32_t)v88);
                for (;;) {
                    if (v91 == 1) goto L_b130;
                    v88 = *(uint128_t *)(v92 - 16);
                    v94 = *(uint128_t *)v92;
                    if (as_f32((uint32_t)v88) > as_f32((uint32_t)v85)) {
                        v95 = v89;
                        v89 = v94;
                        break;
                    }
                    v91 = v91 - 1;
                    v92 = v92 + 32;
                    v89 = v94;
                    v93 = as_f32((uint32_t)v88);
                }
            } else {
                v93 = as_f32((uint32_t)*(uint128_t *)v87);
                v95 = *(uint128_t *)(v87 + 16);
            }
            v96 = (uint128_t)as_u32(as_f32((uint32_t)v85) - v93);
            v90 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_shuffle32x4(v96, v96, 0, 0, 0, 0)), v_fsub32x4(v89, v95), v95);
        L_b130:
            v97 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v90, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            v98 = v97;
            v99 = (float)(int32_t)((v97 >> 16) & 0xff);
            v100 = v99 * 0.003921569f;
            if (0.0f >= v100) {
                v101 = 0;
            } else if (0.04045f >= v100) {
                v101 = insert128(xmm9, as_u32(v99 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v100)) {
                v101 = 0x3f800000;
            } else {
                v101 = powf(f32_fma(v99, 0.003717127f, 0.052132703f), 2.4f);
            }
            v102 = (float)(int32_t)(uint32_t)(uint8_t)(v97 >> 8);
            v103 = v102 * 0.003921569f;
            if (0.0f >= v103) {
                v104 = 0.0f;
            } else if (0.04045f >= v103) {
                v104 = v102 * 0.000303527f;
            } else if (!(1.0f >= v103)) {
                v104 = 1.0f;
            } else {
                v104 = as_f32((uint32_t)as_u128(powf(f32_fma(v102, 0.003717127f, 0.052132703f), 2.4f)));
            }
            v105 = (float)(int32_t)(uint32_t)(uint8_t)v97;
            v106 = v105 * 0.003921569f;
            if (0.0f >= v106) {
                v107 = 0.0f;
            } else if (0.04045f >= v106) {
                v107 = v105 * 0.000303527f;
            } else if (!(1.0f >= v106)) {
                v107 = 1.0f;
            } else {
                v108 = insert128(0x3b739b0b, as_u32(f32_fma(v105, 0.003717127f, 0.052132703f)), 0, 32);
                v107 = as_f32((uint32_t)as_u128(powf(v108, 2.4f)));
            }
        } else {
            v109 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), *(uint128_u *)(v3->f0x1b0_64 + 16), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            v110 = (float)(int32_t)((v109 >> 16) & 0xff);
            v111 = v110 * 0.003921569f;
            v112 = (float)(int32_t)((v109 >> 8) & 0xff);
            v113 = (float)(int32_t)(v109 & 0xff);
            v114 = v112 * 0.003921569f;
            v115 = v113 * 0.003921569f;
            v116 = 0.0f >= v114;
            if (v116 || 0.0f >= v115 || 0.0f >= v111) {
                if (0.0f >= v111) {
                    v101 = 0;
                } else if (0.04045f >= v111) {
                    v101 = insert128(xmm8, as_u32(v110 * 0.000303527f), 0, 32);
                } else if (!(1.0f >= v111)) {
                    v101 = 0x3f800000;
                } else {
                    v101 = powf(f32_fma(v110, 0.003717127f, 0.052132703f), 2.4f);
                }
                if (v116) {
                    v104 = 0.0f;
                } else if (0.04045f >= v114) {
                    v104 = v112 * 0.000303527f;
                } else if (!(1.0f >= v114)) {
                    v104 = 1.0f;
                } else {
                    v104 = as_f32((uint32_t)as_u128(powf(f32_fma(v112, 0.003717127f, 0.052132703f), 2.4f)));
                }
                if (0.0f >= v115) {
                    v98 = v109;
                    v107 = 0.0f;
                    goto L_b56;
                }
                if (0.04045f >= v115) {
                    v98 = v109;
                    v107 = v113 * 0.000303527f;
                    goto L_b56;
                }
                if (!(1.0f >= v115)) {
                    v98 = v109;
                    v107 = 1.0f;
                    goto L_b56;
                }
            } else {
                if (0.04045f >= v111) {
                    v101 = insert128(xmm8, as_u32(v110 * 0.000303527f), 0, 32);
                } else if (!(1.0f >= v111)) {
                    v101 = 0x3f800000;
                } else {
                    v101 = powf(f32_fma(v110, 0.003717127f, 0.052132703f), 2.4f);
                }
                if (0.04045f >= v114) {
                    v104 = v112 * 0.000303527f;
                } else if (!(1.0f >= v114)) {
                    v104 = 1.0f;
                } else {
                    v104 = as_f32((uint32_t)as_u128(powf(f32_fma(v112, 0.003717127f, 0.052132703f), 2.4f)));
                }
                if (0.04045f >= v115) {
                    v98 = v109;
                    v107 = v113 * 0.000303527f;
                    goto L_b56;
                }
                if (!(1.0f >= v115)) {
                    v98 = v109;
                    v107 = 1.0f;
                    goto L_b56;
                }
            }
            v117 = insert128(0x3b739b0b, as_u32(f32_fma(v113, 0.003717127f, 0.052132703f)), 0, 32);
            v98 = v109;
            v107 = as_f32((uint32_t)as_u128(powf(v117, 2.4f)));
        }
    L_b56:
        v118 = f32_to_i32_trunc(f32_fma(255.0f, v107, 0.5f));
        v119 = f32_to_i32_trunc(f32_fma(255.0f, v104, 0.5f));
        v120 = v119 > 254 ? 255 : v119;
        v121 = v118 < 255 ? v118 : 255;
        v122 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fadd32x4(v_shuffle32x4(insert128(v101, as_u32(as_f32((uint32_t)v101) * 255.0f), 0, 32), insert128(xmm14, as_u32((float)(int32_t)(v98 >> 24)), 0, 32), 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x1800000010);
        *(uint128_t *)v81 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)(v122 >> 32) | (uint32_t)v122 | ((uint16_t)((~(v120 >> 31) & v120) << 8) | (uint32_t)(~(v121 >> 31) & v121)))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    L_b57:
        v123 = v3->f0x1d8_16;
        if (v123 != 1) {
            if (v123 != 0) {
                v124 = (void *)v3->f0x1d0_64;
                v125 = *(uint128_t *)(v124 + 32);
                v126 = *(uint128_t *)(v124 + 48);
                if (!(as_f32((uint32_t)v125) > as_f32((uint32_t)v85))) {
                    v127 = *(uint128_t *)(v124 + ((uint64_t)(uint32_t)((uint64_t)v123 + 0xffffffff) << 5) + 16);
                    v128 = (uint64_t)v123 - 1;
                    v129 = v124 + 80;
                    v130 = as_f32((uint32_t)v125);
                    for (;;) {
                        if (v128 == 1) break;
                        v125 = *(uint128_t *)(v129 - 16);
                        v131 = *(uint128_t *)v129;
                        if (as_f32((uint32_t)v125) > as_f32((uint32_t)v85)) {
                            v132 = v126;
                            v126 = v131;
                            goto L_b112;
                        }
                        v128 = v128 - 1;
                        v129 = v129 + 32;
                        v126 = v131;
                        v130 = as_f32((uint32_t)v125);
                    }
                    *(uint128_t *)v82 = v127;
                    goto L_b60;
                }
                v130 = as_f32((uint32_t)*(uint128_t *)v124);
                v132 = *(uint128_t *)(v124 + 16);
            L_b112:
                v133 = (uint128_t)as_u32(as_f32((uint32_t)v85) - v130);
                v134 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v125, v125, 1, 1, 5, 5), v_shuffle32x4(v133, v133, 0, 0, 0, 0)), v_fsub32x4(v126, v132), v132);
                *(uint128_t *)v82 = v134;
            }
        } else {
            v135 = *(uint128_t *)(v3->f0x1d0_64 + 16);
            *(uint128_t *)v82 = v135;
        }
    L_b60:
        v136 = v3->f0x1f8_16;
        if (v136 != 1) {
            if (v136 != 0) {
                v137 = (void *)v3->f0x1f0_64;
                v138 = *(uint128_t *)(v137 + 32);
                v139 = *(uint128_t *)(v137 + 48);
                if (!(as_f32((uint32_t)v138) > as_f32((uint32_t)v85))) {
                    v140 = *(uint128_t *)(v137 + ((uint64_t)(uint32_t)((uint64_t)v136 + 0xffffffff) << 5) + 16);
                    v141 = (uint64_t)v136 - 1;
                    v142 = v137 + 80;
                    v143 = as_f32((uint32_t)v138);
                    for (;;) {
                        if (v141 == 1) break;
                        v138 = *(uint128_t *)(v142 - 16);
                        v144 = *(uint128_t *)v142;
                        if (as_f32((uint32_t)v138) > as_f32((uint32_t)v85)) {
                            v145 = v139;
                            v139 = v144;
                            goto L_b116;
                        }
                        v141 = v141 - 1;
                        v142 = v142 + 32;
                        v139 = v144;
                        v143 = as_f32((uint32_t)v138);
                    }
                    *(uint128_t *)v83 = v140;
                    goto L_b63;
                }
                v143 = as_f32((uint32_t)*(uint128_t *)v137);
                v145 = *(uint128_t *)(v137 + 16);
            L_b116:
                v146 = (uint128_t)as_u32(as_f32((uint32_t)v85) - v143);
                v147 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_shuffle32x4(v146, v146, 0, 0, 0, 0)), v_fsub32x4(v139, v145), v145);
                *(uint128_t *)v83 = v147;
            }
        } else {
            v148 = *(uint128_t *)(v3->f0x1f0_64 + 16);
            *(uint128_t *)v83 = v148;
        }
    L_b63:
        v149 = v3->f0x218_16;
        if (v149 >= 2) {
            v150 = (void *)v3->f0x210_64;
            v151 = *(uint128_t *)(v150 + 32);
            v152 = *(uint128_t *)(v150 + 48);
            if (!(as_f32((uint32_t)v151) > as_f32((uint32_t)v85))) {
                v153 = *(uint128_t *)(v150 + ((uint64_t)((uint32_t)v149 - 1) << 5) + 16);
                v154 = 0;
                v155 = as_f32((uint32_t)v151);
                for (;;) {
                    v156 = v154 + 32;
                    if ((uint64_t)((uint32_t)v149 << 5) - 32 == v156) {
                        *(uint128_t *)v84 = v153;
                        return;
                    }
                    v157 = v150 + v154;
                    v151 = *(uint128_t *)(v157 + 64);
                    v158 = *(uint128_t *)(v157 + 80);
                    if (as_f32((uint32_t)v151) > as_f32((uint32_t)v85)) {
                        v159 = v152;
                        v152 = v158;
                        v160 = (uint128_t)as_u32(as_f32((uint32_t)v85) - v155);
                        v153 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v151, v151, 1, 1, 5, 5), v_shuffle32x4(v160, v160, 0, 0, 0, 0)), v_fsub32x4(v152, v159), v159);
                        *(uint128_t *)v84 = v153;
                        return;
                    }
                    v154 = v156;
                    v155 = as_f32((uint32_t)v151);
                    v152 = v158;
                }
            }
            v155 = as_f32((uint32_t)*(uint128_t *)v150);
            v159 = *(uint128_t *)(v150 + 16);
            v160 = (uint128_t)as_u32(as_f32((uint32_t)v85) - v155);
            v153 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v151, v151, 1, 1, 5, 5), v_shuffle32x4(v160, v160, 0, 0, 0, 0)), v_fsub32x4(v152, v159), v159);
            *(uint128_t *)v84 = v153;
            return;
        }
        if (v149 == 0) {
            return;
        }
        v4 = *(uint128_t *)(v3->f0x210_64 + 16);
    }
    *(uint128_t *)(v2 + 160) = v4;
    return;
}

uint128_t sub_145015f50(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint128_t *)a2;
    v2 = v_fmuladd32x4(v1, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
    v3 = (v2 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v4 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v2, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v3, v_fmuladd32x4(v3, v_fmuladd32x4(v3, v_fmuladd32x4(v3, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v3, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v2, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v5 = v_ftosi_rne32x4(v_fadd32x4(v4, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v6 = v_fsub32x4(v4, v_sitof32x4(v5));
    v7 = v_select32x4(v_fcmp_ole32x4(v1, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1, u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391)), v_fmul32x4(v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v5, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))));
    *(uint128_t *)a1 = v7;
    return v7;
}
