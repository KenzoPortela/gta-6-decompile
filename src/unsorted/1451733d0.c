#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451733d0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14017ec10.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14213dfc0.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"

void sub_1451733d0(struct s_1451733d0_0 *a1, struct s_1451733d0_1 *a2, struct s_1451733d0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v9, v10, v11, v12, v13, v14, v19, v21, v22, v23, v25, v29, v38, v39,
        v40, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v67, v69, v70, v71, v73, v77,
        v85, v86, v87, v92, v93, v95, v96, v97, v98, v99, v101, v102;
    uint32_t v6, v8, v24, v30, v31, v34, v35, v36, v37, v50, v72, v78, v79, v82, v88, v89, v90, v91;
    void *v7, *v18, *v27, *v28, *v66, *v75, *v76;
    uint64_t v15, v26, v62, v74, v83;
    struct s_1451733d0_33 *v16;
    uint16_t v17, v65;
    struct s_1451733d0_34 *v20, *v68;
    struct s_1451733d0_35 *v32;
    struct s_144e4be50_0 *v33;
    float v41, v94;
    uint8_t v42, v43, v46, v48, v84;
    int64_t v44, v45, v47;
    struct s_144e36e50_0 *v63;
    struct s_1451733d0_36 *v64;
    struct s_1451733d0_37 *v80;
    struct s_144e4be50_0 *v81;
    int32_t v100;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[48];

    v1 = *(uint128_t *)((void *)a2 + 32);
    v2 = a3->f0xa0_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a3->f0x4c_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = a1->f0x74_32;
    if (v6 != 2) {
        v7 = (void *)a3 + 128;
        if (v6 == 1) {
            v8 = a1->f0x48_32;
            if (v8 == 3) {
                v9 = a3->f0x9c_32;
                v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            } else {
                if (v8 == 2) {
                    v11 = *(uint32_u *)(a2->f0x8_64 + 616);
                    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                } else if (v8 == 1) {
                    v13 = *(uint32_u *)(a2->f0x0_64 + 3132);
                    v12 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                } else {
                    v14 = a3->f0x1c_32;
                    v12 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
                }
                v10 = v_fmin_x86_32x4(v_fmax_x86_32x4(v12, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            }
            v15 = a2->f0x0_64 + 944;
            v16 = (struct s_1451733d0_33 *)sub_144e36e50(*(uint64_u *)(a2->f0x8_64 + 152));
            v17 = a1->f0x18_16;
            if (v17 == 0) {
                v18 = (void *)a1->f0x28_64;
                if (v18 == NULL) {
                    v19 = 0;
                } else {
                    v19 = *(uint128_t *)v18;
                }
            } else {
                v20 = (struct s_1451733d0_34 *)a1->f0x10_64;
                v19 = *(uint128_t *)((void *)v20 + ((uint64_t)((uint32_t)v17 - 1) << 5) + 16);
                if (v17 != 1) {
                    v21 = v20->f0x20_32;
                    v22 = *(uint128_t *)&v20->f0x20_32;
                    v23 = *(uint128_t *)((void *)v20 + 48);
                    if ((v_fcmp_uge32x4(v10, v_shuffle32x4(v21, v21, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v24 = *(uint128_t *)v20;
                        v25 = v23;
                        v23 = *(uint128_t *)((void *)v20 + 16);
                    } else {
                        v26 = (uint64_t)v17 - 1;
                        v27 = (void *)v20 + 80;
                        v24 = v22;
                        for (;;) {
                            if (v26 == 1) goto L_b22;
                            v28 = v27 - 16;
                            v29 = *(uint32_u *)v28;
                            v22 = *(uint128_t *)v28;
                            v25 = *(uint128_t *)v27;
                            if ((v_fcmp_uge32x4(v10, v_shuffle32x4(v29, v29, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v26 = v26 - 1;
                                v27 = v27 + 32;
                                v24 = v22;
                                v23 = v25;
                            } else {
                                break;
                            }
                        }
                    }
                    v19 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fsub32x4(v10, v_shuffle32x4((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0))), v_fsub32x4(v25, v23), v23);
                }
            }
        L_b22:
            if (v16 != NULL) {
                v30 = v16->f0x28_32;
                if (v30 != 0) {
                    v31 = a1->f0x30_32;
                    v32 = *(ptr_u *)(v16->f0x20_64 + ((uint64_t)(v31 % v30) << 3));
                    for (; v32 != NULL; v32 = v32->f0x10_64) {
                        if (v31 != v32->f0x0_32) continue;
                        v33 = (struct s_144e4be50_0 *)v32->f0x8_64;
                        if (v33 == NULL) break;
                        *(uint128_t *)local_e8 = v10;
                        local_f8 = v19;
                        sub_144e4be50(v33, &local_108, &local_f8, local_e8, v7, v15);
                        v19 = local_108;
                        break;
                    }
                }
            }
            v34 = (uint32_t)(((uint64_t)a1->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
            v35 = (a3->f0x8c_32 + v34) * 0x19660d + 0x3c6ef35f;
            v36 = v35 * 0x19660d + v34;
            v37 = ((v36 >> 16) ^ v36) * 0x19660d + ((v35 >> 16) ^ v35);
            v38 = v_fadd32x4((uint128_t)(((v37 >> 9) ^ (v37 >> 25)) | 0x3f800000), 0xbf800000);
            v39 = -(uint32_t)a1->f0x38_8;
            v40 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v38));
            v41 = f32_fma(as_f32((uint32_t)v_select32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v38)), as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3)) - as_f32((uint32_t)v19), as_f32((uint32_t)v19));
            v42 = f32_to_i32_trunc(v41);
            v43 = v42 + 1 - (a1->f0x55_8 == 0);
            v44 = (int32_t)(a1->f0x4c_32 + 1);
            v45 = v42 / v44;
            if ((int32_t)v45 != v45) __trap("de");
            v46 = v42 % v44;
            v47 = v43 / v44;
            if ((int32_t)v47 != v47) __trap("de");
            v48 = v43 % v44;
            a3->f0x7a_8 = v46;
            a3->f0x7b_8 = v48;
            a3->f0x4c_f32 = v41 - f32_round_trunc(v41);
            return;
        }
        if (v6 != 0) {
            return;
        }
        v49 = a3->f0x1c_32;
        v50 = a1->f0x48_32;
        v51 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (v50 == 3) {
            v52 = a3->f0x9c_32;
            v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        } else if (v50 == 2) {
            v54 = *(uint32_u *)(a2->f0x8_64 + 616);
            v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
            v53 = v_fmin_x86_32x4(v_fmax_x86_32x4(v55, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        } else if (v50 == 1) {
            v56 = *(uint32_u *)(a2->f0x0_64 + 3132);
            v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
            v53 = v_fmin_x86_32x4(v_fmax_x86_32x4(v57, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        } else {
            v53 = v51;
        }
        __unknown("unlifted vcvtph2ps mem=read",   a3,   &v58,   &v59);
        v60 = a1->f0x70_32;
        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        v62 = a2->f0x0_64 + 944;
        v63 = *(ptr_u *)(a2->f0x8_64 + 152);
        *(v256_u *)&local_e8[16] = concat256_128(v58, v59);
        v64 = (struct s_1451733d0_36 *)sub_144e36e50(v63);
        v65 = a1->f0x18_16;
        if (v65 == 0) {
            v66 = (void *)a1->f0x28_64;
            if (v66 == NULL) {
                v67 = 0;
            } else {
                v67 = *(uint128_t *)v66;
            }
        } else {
            v68 = (struct s_1451733d0_34 *)a1->f0x10_64;
            v67 = *(uint128_t *)((void *)v68 + ((uint64_t)((uint32_t)v65 - 1) << 5) + 16);
            if (v65 != 1) {
                v69 = v68->f0x20_32;
                v70 = *(uint128_t *)&v68->f0x20_32;
                v71 = *(uint128_t *)((void *)v68 + 48);
                if ((v_fcmp_uge32x4(v53, v_shuffle32x4(v69, v69, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v72 = *(uint128_t *)v68;
                    v73 = v71;
                    v71 = *(uint128_t *)((void *)v68 + 16);
                } else {
                    v74 = (uint64_t)v65 - 1;
                    v75 = (void *)v68 + 80;
                    v72 = v70;
                    for (;;) {
                        if (v74 == 1) goto L_b44;
                        v76 = v75 - 16;
                        v77 = *(uint32_u *)v76;
                        v70 = *(uint128_t *)v76;
                        v73 = *(uint128_t *)v75;
                        if ((v_fcmp_uge32x4(v53, v_shuffle32x4(v77, v77, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v74 = v74 - 1;
                            v75 = v75 + 32;
                            v72 = v70;
                            v71 = v73;
                        } else {
                            break;
                        }
                    }
                }
                v67 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fsub32x4(v53, v_shuffle32x4((uint128_t)v72, (uint128_t)v72, 0, 0, 0, 0))), v_fsub32x4(v73, v71), v71);
            }
        }
    L_b44:
        if (v64 != NULL) {
            v78 = v64->f0x28_32;
            if (v78 != 0) {
                v79 = a1->f0x30_32;
                v80 = *(ptr_u *)(v64->f0x20_64 + ((uint64_t)(v79 % v78) << 3));
                for (; v80 != NULL; v80 = v80->f0x10_64) {
                    if (v79 != v80->f0x0_32) continue;
                    v81 = (struct s_144e4be50_0 *)v80->f0x8_64;
                    if (v81 == NULL) break;
                    *(uint128_t *)local_e8 = v53;
                    local_f8 = v67;
                    sub_144e4be50(v81, &local_108, &local_f8, local_e8, v7, v62);
                    v67 = local_108;
                    break;
                }
            }
        }
        v82 = a3->f0x8c_32;
        v83 = a1->f0x34_32;
        v84 = a1->f0x38_8;
        if ((uint8_t)sub_145173d00(a1, a3, v51) != 0) {
            return;
        }
        v85 = rcpps(v61);
        v86 = *(uint128_u *)&local_e8[16];
        v87 = v_shuffle32x4(v86, v86, 3, 3, 3, 3);
        v88 = (uint32_t)((v83 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
        v89 = (v82 + v88) * 0x19660d + 0x3c6ef35f;
        v90 = v89 * 0x19660d + v88;
        v91 = ((v89 >> 16) ^ v89) + ((v90 >> 16) ^ v90) * 0x19660d;
        v92 = (uint32_t)v67;
        v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
        v94 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v91 >> 9) ^ (v91 >> 25)) | 0x3f800000), 0xbf800000));
        v95 = (uint128_t)as_u32(1.0f - v94);
        v96 = -(uint32_t)v84;
        v97 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v3, v1), v_select32x4(v_fcmp_olt32x4(v87, v61), v_fmul32x4(v87, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v61, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))), v85, v85)), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), v93), v_select32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v94), (uint128_t)as_u32(v94), 0, 0, 0, 0)), v93), v5);
        while ((v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v97) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v97 = v_fadd32x4(v97, u128(0xbf800000bf800000, 0xbf800000bf800000));
            sub_145173b10(a1, a2->f0x78_32, a2->f0x7c_32, a3);
        }
        v98 = v_shuffle32x4(v97, *(uint128_u *)((void *)a3 + 64), 4, 5, 6, 3);
    } else {
        v99 = rcpps(v3);
        v100 = a1->f0x4c_32 - a3->f0x7c_8;
        v101 = (uint128_t)as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(~(v100 >> 31) & v100))) * a3->f0x98_f32);
        v102 = v_fmuladd32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v3, v1), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v99, u128(0xbf800000bf800000, 0xbf800000bf800000))), v99, v99)), v5);
        while ((v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v102) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v102 = v_fadd32x4(v102, u128(0xbf800000bf800000, 0xbf800000bf800000));
            sub_145173b10(a1, a2->f0x78_32, a2->f0x7c_32, a3);
        }
        v98 = v_shuffle32x4(*(uint128_t *)((void *)a3 + 64), v102, 0, 1, 2, 7);
    }
    *(uint128_t *)((void *)a3 + 64) = v98;
    return;
}

int32_t sub_145173b10(struct s_145173b10_0 *a1, uint64_t a2, uint32_t a3, struct s_145173b10_3 *a4)
{
    uint8_t v1, v17;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v18, v19, v20, v21, v22, v23, v24;
    int32_t v4;
    int64_t v14, v25;

    v1 = a4->f0x7b_8;
    v2 = *(uint32_u *)&g_14abbef44 * 0x2c9277b5;
    v3 = a4->f0x8c_32;
    a4->f0x7a_8 = v1;
    v4 = a1->f0x4c_32;
    if ((a1->f0x56_8 & ((uint32_t)v4 == v1)) != 0) {
        v5 = v1;
    } else {
        v6 = v2 + 0xac564b05;
        v7 = (lshr32(v6, (uint8_t)((uint8_t)(v6 >> 28) + 4)) ^ v6) * 0x108ef2d9;
        v8 = (uint32_t)(((v7 >> 22) ^ v7) + (uint64_t)((v3 >> 2) + (v3 << 6)) + 0xffffffff9e3779b9) ^ v3;
        if (a1->f0x54_8 == 1) {
            if ((uint8_t)a2 == (uint8_t)a3) {
                a4->f0x7b_8 = a2;
                v5 = a2;
            } else {
                v9 = (uint32_t)a2 & 0xff;
                v10 = (a3 & 0xff) - 1;
                v11 = v8 * 0x19660d + 0xc573878e;
                v12 = v8 * 0x17385ca9 + 0x9a54a661;
                v13 = ((v12 >> 16) ^ v12) * 0x19660d + ((v11 >> 16) ^ v11);
                v14 = v10 - (uint64_t)v9;
                v15 = ((v13 >> 16) ^ v13) % ((uint32_t)(v14 < 0 ? v9 - (uint64_t)v10 : (uint64_t)v14) + 1) + (v9 < v10 ? v9 : v10);
                v16 = ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v15 + 1 - ((v15 & 0xff) < (v1 >= (uint8_t)a2 ? (v1 < (uint8_t)a3 ? (uint32_t)v1 : (uint32_t)(uint8_t)a3) : (uint32_t)(uint8_t)a2)));
                a4->f0x7b_8 = v16;
                v5 = v16;
            }
        } else {
            v17 = v1 + 1;
            a4->f0x7b_8 = v17;
            if (v4 < v17) {
                v18 = a1->f0x50_32;
                if (v18 != 1) {
                    if (v18 > 4) {
                        a2 = (a2 & 0xffffffffffffff00) | 255;
                        a4->f0x7c_8 = a2;
                    } else {
                        switch ((uint64_t)v18) {
                        case 0:
                            v19 = (a2 & 0xffffffffffffff00) | a4->f0x7c_8;
                            a4->f0x7b_8 = v19;
                            v5 = v19;
                            goto L_b3;
                        case 1:
                            a2 = (a2 & 0xffffffffffffff00) | 255;
                            a4->f0x7c_8 = a2;
                            break;
                        case 2:
                            a4->f0x7c_8 = a2;
                            break;
                        case 3:
                            a2 = a3;
                            a4->f0x7c_8 = a2;
                            break;
                        case 4:
                            v20 = a3 & 0xff;
                            v21 = (uint32_t)a2 & 0xff;
                            v22 = v8 * 0x19660d + 0xf53ec95b;
                            v23 = v8 * 0x17385ca9 + 0x104bc68b;
                            v24 = ((v23 >> 16) ^ v23) * 0x19660d + ((v22 >> 16) ^ v22);
                            v25 = v20 - (uint64_t)v21;
                            a2 = ((v24 >> 16) ^ v24) % ((uint32_t)(v25 < 0 ? v21 - (uint64_t)v20 : (uint64_t)v25) + 1) + (v21 < v20 ? v21 : v20);
                            a4->f0x7c_8 = a2;
                            break;
                        default:
                            __unreachable();
                        }
                    }
                } else {
                    a2 = 0;
                    a4->f0x7c_8 = a2;
                }
                a4->f0x7b_8 = a2;
                v5 = a2;
            } else {
                v5 = v17;
            }
        }
    }
L_b3:
    if (a1->f0x55_8 == 0) {
        a4->f0x7a_8 = v5;
    }
    return v5;
}

int8_t sub_145173d00(struct s_145173d00_0 *a1, struct s_145173d00_1 *a2, float a3)
{
    float v1, v4, v5;
    uint32_t v2, v3;
    uint8_t v6, v7, v8, v10, v11, v12, v13;
    uint64_t v9;

    if (a1->f0x6c_8 == 1) {
        v1 = a1->f0x60_f32;
        if (!(a3 >= v1) || !(a1->f0x64_f32 >= a3)) {
            return 0;
        }
        v2 = a1->f0x5c_32;
        v3 = a1->f0x58_32;
        if (v2 != v3) {
            v4 = (a3 - v1) * a2->f0xa0_f32 * a1->f0x68_f32 / a2->f0x98_f32;
            v5 = f32_round_floor(v4);
            v6 = f32_to_i32_trunc(v5);
            v7 = v2 - v3;
            v8 = v6 % v7;
            v9 = ((uint16_t)v8 << 8) | (v6 / v7);
            v10 = v8 + (uint8_t)v3;
            if (a1->f0x55_8 == 0) {
                a2->f0x7b_8 = v10;
                a2->f0x7a_8 = v10;
            } else {
                v11 = (uint8_t)(v6 + 1) % v7;
                a2->f0x7a_8 = v10;
                v12 = v11 + (uint8_t)v3;
                a2->f0x7b_8 = v12;
                a2->f0x4c_f32 = v4 - v5;
            }
        } else {
            a2->f0x7b_8 = v2;
            a2->f0x7a_8 = v2;
        }
        v13 = 1;
    } else {
        v13 = 0;
    }
    return v13;
}
