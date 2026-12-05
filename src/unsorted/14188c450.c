#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14188c450.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/140052c00.h"
#include "unsorted/140080cb0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140101490.h"
#include "unsorted/1401ef030.h"
#include "unsorted/1401f7500.h"
#include "unsorted/1402769a0.h"
#include "unsorted/140280e60.h"
#include "unsorted/140500370.h"
#include "unsorted/1406d8330.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1407c89b0.h"
#include "unsorted/1409f59d0.h"
#include "unsorted/140b952b0.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140efbab0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1416b47f0.h"
#include "unsorted/1417b13a0.h"
#include "unsorted/14181d820.h"
#include "unsorted/1418885d0.h"
#include "unsorted/14188e450.h"
#include "unsorted/141b40fc0.h"
#include "unsorted/141fccd70.h"
#include "unsorted/142d6e090.h"
#include "unsorted/142fdb200.h"
#include "unsorted/143478fa0.h"
#include "unsorted/1434793f0.h"
#include "unsorted/1434794e0.h"
#include "unsorted/143479b40.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc0540.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144ff9ee0.h"
#include "unsorted/1450af8d0.h"
#include "unsorted/145155df0.h"
#include "unsorted/145180510.h"
#include "unsorted/145311e60.h"
#include "unsorted/1453c2790.h"

uint64_t sub_14188c450(struct class_14640ee90 *a1, void *a2)
{
    struct s_14188c450_32 *v1;
    uint32_t v2, v8, v9, v30, v33, v34, v36, v64;
    struct s_14188c450_33 *v3, *v7;
    float v4, v15, v16, v31, v48, v49, v53, v54;
    void *v5, *v29, *v65;
    struct s_14188c450_41 *v6;
    uint128_t v10, v12, v13, v14, v17, v18, v19, v20, v21, v28, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v50, v51, v52, v55, v56, v57, v59, v60, v61, v62, v63, v66;
    uint64_t v11, v23, v24, v35;
    struct s_14188c450_34 *v22;
    bool v25;
    struct s_14188c450_39 *v26;
    struct s_14188c450_40 *v27;
    uint8_t v32;
    struct s_14188c450_35 *v58;
    uint8_t local_108[32];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_14188c450_32 *)sub_1409f59d0(a1);
    v2 = a1->f0xd0_32 & 0x1fc0000;
    v3 = (struct s_14188c450_33 *)a1->f0x10_64;
    *(uint32_u *)&local_108[28] = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != 0x140000);
    if ((uint8_t)sub_144dc0540(v3, 0) != 0) {
        v4 = 0.0f;
    } else {
        v4 = 0.25f;
    }
    v5 = (void *)a1 + 800;
    v6 = (struct s_14188c450_41 *)sub_145311e60(v5);
    if ((uint8_t)(uint64_t)v6 == 0) {
        *(uint128_t *)((void *)a1 + 1184) = *(uint128_t *)((void *)a1 + 1152);
    } else if (a1->f0x5f9_8 != 1) {
        *(uint128_t *)((void *)a1 + 1184) = *(uint128_t *)((void *)a1 + 1152);
    } else {
        v7 = (struct s_14188c450_33 *)a1->f0x10_64;
        if (v1 == NULL) {
            v8 = v7->f0x9c_32;
            if ((uint8_t)sub_141888b60(v8) != 0) {
                v9 = v8;
                v10 = 0x40200000;
            } else {
                v9 = v8;
                v10 = 0x3f800000;
            }
        } else {
            v9 = v7->f0x9c_32;
            v10 = v1->f0x504_32;
        }
        sub_141888bc0(a1, local_d8);
        *(uint128_t *)local_108 = *(uint128_t *)local_d8;
        v11 = sub_1453c37c0(v9);
        if ((uint8_t)v11 != 0) {
            v12 = *(uint128_t *)local_108;
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32))) > 12.0f) {
                v17 = *(uint128_t *)local_d8;
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rsqrtps(v20);
                *(uint128_t *)local_108 = v_fmul32x4(v_fmul32x4(v17, u128(0x4140000041400000, 0x4140000041400000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
            }
        }
        v22 = (struct s_14188c450_34 *)sub_144f200a0(a1->f0x368_32);
        v6 = (struct s_14188c450_41 *)sub_14188cbc0(a1, v22, local_108);
        if ((uint8_t)(uint64_t)v6 != 0) {
            *(uint128_t *)((void *)a1 + 1184) = *(uint128_t *)local_108;
            v23 = (uint64_t)local_108;
            *(uint128_t *)a2 = *(uint128_t *)v23;
            return (uint64_t)v6;
        }
        v24 = sub_144dc0540(v7, 0);
        v25 = v22 == NULL;
        if (!v25 && (uint8_t)v24 != 0) {
            v26 = (struct s_14188c450_39 *)sub_144dd7540(v22->f0x9c_32);
            if (v26 != NULL) {
                v27 = (struct s_14188c450_40 *)v26->f0x898_64;
                if (((v27 == NULL) | ((v26->f0x10_8 & 0x20) == 0)) == 0) {
                    if ((uint8_t)(v27->f0xfa_8 - 9) <= 2) {
                        local_98 = *(uint128_t *)((void *)v22 + 112);
                        sub_144dc3790(&local_98, local_e8);
                        v28 = *(uint128_t *)local_e8;
                        v23 = (uint64_t)a1 + 1184;
                        *(uint128_t *)v23 = v28;
                        v6 = (struct s_14188c450_41 *)sub_144e63cf0(v22->f0x20_64, v22->f0x9c_32);
                        *(uint128_t *)v23 = v_fsub32x4(*(uint128_t *)v23, v_shuffle32x4(v28, (uint128_t)v6->f0x28_32, -1, -1, 4, -1));
                        *(uint128_t *)a2 = *(uint128_t *)v23;
                        return (uint64_t)v6;
                    }
                }
            }
        }
        if ((uint8_t)sub_14188d1c0(a1, v10, local_108, (uint32_t)v11) != 0) {
            v29 = (void *)v7 + 112;
            local_a8 = *(uint128_t *)v29;
            sub_144dc3790(&local_a8, local_e8);
            v30 = a1->f0x6ec_32;
            v31 = *(float_u *)&local_e8[8] - a1->f0x488_f32;
            if (v30 != 0) {
                v6 = (struct s_14188c450_41 *)sub_144dc06c0(v30);
                if ((uint32_t)(uint64_t)v6 <= 999) {
                    v32 = 1;
                    goto L_b15;
                }
            }
            if (!(1.75f > f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31))) goto L_14188c626;
            v6 = (struct s_14188c450_41 *)sub_141820700(v22, 3);
            if ((uint8_t)(uint64_t)v6 != 0) goto L_14188c626;
            v32 = 0;
        L_b15:
            if (!v25) {
                v33 = v22->f0x9c_32;
                v6 = (struct s_14188c450_41 *)sub_144e238f0(v33);
                if ((uint8_t)(uint64_t)v6 != 0) {
                    v34 = a1->f0xd0_32 & 0x1fc0000;
                    if (v34 != 0x140000) {
                        v35 = sub_144d9f7c0(v33);
                        if (v35 == 0) {
                            sub_144f7ac60(local_e8);
                            v36 = v33;
                        } else {
                            sub_140703bd0(v35 + 7536, local_e8, 2.0f, 0);
                            v36 = v22->f0x9c_32;
                        }
                        v37 = *(uint128_t *)((void *)v22 + 64);
                        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                        v41 = rsqrtps(v40);
                        v42 = *(uint128_t *)local_e8;
                        v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
                        v44 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7)), v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v_shuffle32x4(v42, v42, 1, 2, 4, 7)));
                        v45 = *(uint128_t *)local_108;
                        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
                        v49 = as_f32(rsqrtss(as_u32(v48)));
                        v6 = (struct s_14188c450_41 *)sub_144e63cf0(v22->f0x20_64, v36);
                        *(float_u *)&local_108[8] = f32_fma(as_f32((uint32_t)v_shuffle64x2(v44, v44, 1, 2)), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v48) & as_u32(f32_fma(f32_fma(v49 * v49 * v48, -0.5f, 0.5f), v49, v49) * v48)), -f32_max_x86(0.0f, as_f32(v6->f0x28_32) - v4));
                        if (v32 != 0) goto L_b46;
                        *(uint32_u *)&local_108[28] = 0;
                        goto L_14188c626;
                    }
                    v6 = (struct s_14188c450_41 *)(uint64_t)v34;
                }
            }
            *(uint32_u *)&local_108[8] = *(uint32_u *)&local_d8[8];
            if (v32 == 0) goto L_14188c626;
        L_b46:
            local_b8 = *(uint128_t *)v29;
            sub_144dc3790(&local_b8, local_e8);
            v23 = (uint64_t)a1 + 1184;
            *(uint128_t *)v23 = v_fadd32x4(*(uint128_t *)local_e8, *(uint128_u *)local_108);
            *(uint128_t *)a2 = *(uint128_t *)v23;
            return (uint64_t)v6;
        }
        v50 = (uint32_t)v10;
        *(uint128_t *)local_108 = v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)local_108);
    L_14188c626:
        v51 = *(uint128_t *)local_108;
        v52 = v_fmul32x4(v51, v51);
        v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
        v54 = as_f32(rsqrtss(as_u32(v53)));
        if (0.15f >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(v54 * v54 * v53, -0.5f, 0.5f), v54, v54) * v53)) && (v55 = *(uint128_t *)((void *)v1 + 1232), v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7), v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), 1e-6f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))))) {
            if ((uint8_t)sub_145311e60(v5) != 0 && (a1->f0x350_32 & 0x7f) != 4) {
                v58 = (struct s_14188c450_35 *)sub_144f200a0(a1->f0x368_32);
                if (v58 != NULL) {
                    if ((uint8_t)sub_144ed25d0(v58->f0x9c_32) != 0) {
                        local_c8 = *(uint128_t *)((void *)v7 + 112);
                        sub_144dc3790(&local_c8, local_e8);
                        sub_144ff9ee0(v5, &local_88, 0);
                        v59 = v_fsub32x4(*(uint128_t *)local_e8, local_88);
                        v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                        v63 = rsqrtps(v62);
                        v64 = *(uint32_u *)&local_d8[8];
                        *(uint128_t *)local_108 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v59);
                        *(uint32_u *)&local_108[8] = v64;
                        v51 = *(uint128_t *)local_108;
                    }
                }
            }
        }
        v65 = (void *)a1 + 1184;
        *(uint128_t *)v65 = v_fadd32x4(v51, *(uint128_u *)((void *)a1 + 1152));
        v6 = (struct s_14188c450_41 *)sub_14188ce30(v22, v65);
    }
    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 1184);
    if (v1->f0x542_8 != 1 || *(uint8_t *)&local_108[28] == 0) {
        return (uint64_t)v6;
    }
    v6 = (struct s_14188c450_41 *)sub_144f200a0(a1->f0x368_32);
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v6 = (struct s_14188c450_41 *)sub_144e63cf0(*(uint64_u *)((void *)v6 + 32), *(uint32_u *)((void *)v6 + 156));
    v66 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32(v6->f0x28_32) - v4));
    *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)a2, v_shuffle32x4(v66, v66, -1, -1, 4, -1));
    return (uint64_t)v6;
}

int32_t sub_14188cbc0(struct class_14640ee90 *a1, struct s_14188cbc0_1 *a2, void *a3)
{
    struct s_14188cbc0_32 *v1;
    struct s_14188cbc0_33 *v2;
    struct s_14188cbc0_34 *v3;
    uint32_t v4, v8;
    float v5, v6, v7;
    uint128_t v9, v10, v11, v12;
    uint64_t v13;
    uint8_t local_c8[12];
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a2 == NULL) {
    L_b3:
        return 0;
    }
    v1 = (struct s_14188cbc0_32 *)sub_144fa1860(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0xe40_8 & 0x20) == 0) {
        return 0;
    }
    v2 = (struct s_14188cbc0_33 *)sub_141fccd70(a2, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14188cbc0_34 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if (sub_140b961d0(v2->f0x20_32) == 0) {
        return 0;
    }
    if ((int32_t)v2->f0x24_32 < 0) {
        return 0;
    }
    if (!(v2->f0x38_f32 > 3.5f)) {
        return 0;
    }
    v4 = v3->f0x6ec0_32;
    if (v4 == 0) {
        local_58 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_58, local_c8);
        v5 = *(float_u *)&local_c8[8];
        local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_68, local_b8);
        v6 = v5 - *(float_u *)&local_b8[8];
        v7 = as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000)));
        if (!(f32_max_x86(v7, v6) > 2.0f)) {
            return 0;
        }
        v8 = (uint32_t)!(v6 > v7) + 1;
    } else {
        v8 = v4;
    }
    if (v8 == 2) {
        v9 = *(uint128_t *)((void *)v2 + 176);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        local_78 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_78, local_c8);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) == 0) {
            return 0;
        }
        if (!(*(float_u *)&local_c8[8] - as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2)) > 1.0f)) {
            return 0;
        }
        local_88 = *(uint128_t *)((void *)v2 + 144);
        sub_143479b40(&local_88, local_b8);
        v12 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        v13 = (uint64_t)local_b8;
    } else {
        if (v8 != 1) {
            return 0;
        }
        v11 = *(uint128_t *)((void *)v2 + 112);
        local_98 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_98, local_c8);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) == 0) goto L_b3;
        if (!(as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2)) - *(float_u *)&local_c8[8] > 1.0f)) goto L_b3;
        local_a8 = *(uint128_t *)((void *)v2 + 144);
        sub_143479b40(&local_a8, local_b8);
        v12 = u128(0xbf000000bf000000, 0xbf000000bf000000);
        v13 = (uint64_t)local_b8;
    }
    *(uint128_t *)a3 = v_fmuladd32x4(v12, *(uint128_u *)v13, v11);
    return 1;
}

int8_t sub_14188ce30(struct s_14188ce30_0 *a1, struct s_14188ce30_1 *a2)
{
    uint32_t v1, v4, v10, v15, v16, v17, v18, v20, v21, v27;
    struct s_14188ce30_32 *v2, *v6;
    struct s_14188ce30_34 *v3;
    struct s_14188ce30_35 *v5;
    uint128_t v7, v8, v26;
    float v9, v23;
    uint64_t v11, v12, v14;
    struct s_14188ce30_37 *v13;
    struct s_14188ce30_38 *v19;
    struct s_14188ce30_36 *v22;
    struct s_14188ce30_33 *v24;
    struct s_142fded40_0 *v25;
    uint8_t v28;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_14188ce30_32 *)sub_144fa1860(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0xe40_8 & 8) != 0 || (v2->f0xe59_8 & 1) != 0) {
        v3 = (struct s_14188ce30_34 *)sub_144da10f0(v1);
        if (v3 == NULL) {
            v4 = v1;
        } else {
            v5 = (struct s_14188ce30_35 *)sub_144f3ea40(v3->f0x668_64, 61);
            if (v5 == NULL) {
                v4 = v1;
            } else {
                v6 = (struct s_14188ce30_32 *)v5->f0x488_64;
                local_68 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_68, local_98);
                *(uint128_t *)local_b8 = *(uint128_t *)((void *)v6 + 224);
                sub_1417b1710(v6->f0x328_32, v6->f0x330_64, &local_58, local_b8);
                v7 = local_58;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
                    v8 = v_shuffle64x2(v7, v7, 1, 2);
                    if (*(float_u *)&local_98[8] - as_f32((uint32_t)v8) > 15.0f) {
                        v2 = (struct s_14188ce30_32 *)v5->f0x498_64;
                        if ((v2->f0x350_8 & 2) == 0) {
                            a2->f0x8_32 = v8;
                            return 1;
                        }
                        v9 = v2->f0x164_f32;
                        v2 = (struct s_14188ce30_32 *)v5->f0x488_64;
                        v10 = v2->f0x328_32;
                        v11 = (uint64_t)v10 & 0x1ffff;
                        if (v11 != 0x1ffff) {
                            v12 = (v10 >> 17) & 0x1f;
                            v13 = *(ptr_u *)(g_14abbe7c0 + (v12 << 3));
                            if (v13 == NULL) {
                                v14 = v10;
                            } else {
                                v15 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
                                if (((v15 >> 17) & 0x3ff) != v10 >> 22 || (v16 = v13->f0x30_32, (v15 & v16) != v16) || v13->f0x0_64 == 0) {
                                    v14 = v10;
                                } else {
                                    *(uint128_t *)local_b8 = *(uint128_t *)((void *)v2 + 112);
                                    sub_141b40fc0(v10, v2->f0x330_64, local_a8, local_b8);
                                    v2 = (struct s_14188ce30_32 *)v5->f0x488_64;
                                    v17 = v2->f0x328_32;
                                    v18 = v17 & 0x1ffff;
                                    if (v18 == 0x1ffff) {
                                        *(uint128_t *)local_a8 = *(uint128_t *)((void *)v2 + 48);
                                        v8 = (uint128_t)as_u32(f32_fma(0.0f, *(float_u *)&g_149aa3974, -v9) + *(float_u *)&local_a8[8]);
                                        a2->f0x8_32 = v8;
                                        return 1;
                                    }
                                    v12 = (v17 >> 17) & 0x1f;
                                    v11 = v18;
                                    v14 = v17;
                                }
                            }
                            v19 = *(ptr_u *)(g_14abbe7c0 + (v12 << 3));
                            if (v19 == NULL) {
                                *(uint128_t *)local_a8 = *(uint128_t *)((void *)v2 + 48);
                            } else {
                                v20 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)(uint32_t)v11 << 2));
                                if (((v20 >> 17) & 0x3ff) != (uint32_t)v14 >> 22) {
                                    *(uint128_t *)local_a8 = *(uint128_t *)((void *)v2 + 48);
                                } else {
                                    v21 = v19->f0x30_32;
                                    if ((v20 & v21) != v21) {
                                        *(uint128_t *)local_a8 = *(uint128_t *)((void *)v2 + 48);
                                    } else if (v19->f0x0_64 == 0) {
                                        *(uint128_t *)local_a8 = *(uint128_t *)((void *)v2 + 48);
                                    } else {
                                        *(uint128_t *)local_b8 = *(uint128_t *)((void *)v2 + 96);
                                        ((void (*)(FD_ANYARGS))sub_1417b1710)(v14, v2->f0x330_64, local_a8, local_b8,   &v2);
                                    }
                                }
                            }
                        } else {
                            *(uint128_t *)local_a8 = *(uint128_t *)((void *)v2 + 48);
                        }
                        v8 = (uint128_t)as_u32(f32_fma(0.0f, *(float_u *)&g_149aa3974, -v9) + *(float_u *)&local_a8[8]);
                        a2->f0x8_32 = v8;
                        return 1;
                    }
                }
                v4 = a1->f0x9c_32;
            }
            v22 = (struct s_14188ce30_36 *)sub_144d9f7c0(v4);
            if (v22 != NULL) {
                v23 = v22->f0x6eb4_f32;
                if (v23 > 15.0f) {
                    local_78 = *(uint128_t *)((void *)a1 + 112);
                    sub_144dc3790(&local_78, local_b8);
                    v8 = (uint128_t)as_u32(*(float_u *)&local_b8[8] - v23);
                    a2->f0x8_32 = v8;
                    return 1;
                }
            }
        }
    } else {
        v4 = v1;
    }
    if ((v2->f0xe40_8 & 2) == 0) {
        return 0;
    }
    v24 = (struct s_14188ce30_33 *)sub_144da10f0(v4);
    if (v24 == NULL) {
        return 0;
    }
    v25 = (struct s_142fded40_0 *)sub_144f3ea40(v24->f0x668_64, 437);
    if (v25 != NULL) {
        local_88 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_88, local_b8);
        sub_142fded40(v25, local_98);
        v26 = *(uint128_t *)local_98;
        v27 = movemask32x4(v_fcmp_oeq32x4(v26, 0));
        v28 = ~(uint8_t)v27;
        if ((v28 & 7) != 0) {
            v8 = v_shuffle64x2(v26, v26, 1, 2);
            if (*(float_u *)&local_b8[8] - as_f32((uint32_t)v8) > 15.0f) {
                v2 = (struct s_14188ce30_32 *)(((uint64_t)v27 & 0xffffffffffffff00) | v28);
                a2->f0x8_32 = v8;
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_14188d1c0(struct class_14640ee90 *a1, uint128_t a2, struct s_14188d1c0_2 *a3, uint32_t a4)
{
    uint64_t rbx;
    uint64_t v1, v7, v54;
    uint8_t v2, v27, v41, v60, v61;
    struct s_14188d1c0_32 *v3;
    bool v4;
    uint128_t v5, v6, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v28, v29,
        v30, v31, v32, v34, v35, v36, v37, v38, v39, v44, v45, v46, v47, v48, v49, v50, v52, v56, v57,
        v58, v62, v63, v64, v67, v68, v69, v70, v71, v72, v73, v76, v77, v78, v79, v80, v86, v87, v88,
        v89, v92, v93, v94, v95, v97, v98, v99, v100, v101, v102, v103, v104, v105;
    uint32_t v8, v55, v81, v84;
    struct s_14188d1c0_34 *v9;
    struct s_14188d1c0_35 *v10;
    struct s_14188d1c0_36 *v11;
    struct s_14188d1c0_33 *v21, *v59, *v96;
    float v33, v43, v74, v75, v90, v91;
    void *v40, *v42, *v85;
    struct s_14188d1c0_39 *v51;
    struct s_1450b0320_0 *v53;
    struct s_14188d1c0_37 *v65;
    struct s_14188d1c0_38 *v66;
    int32_t v82;
    struct s_140efffe0_0 *v83;
    uint128_t local_1b8;
    uint8_t local_1a8[92];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = sub_1409f59d0(a1);
    v2 = a1->f0x607_8;
    if (v2 != 1) {
        return (rbx & 0xffffffffffffff00) | v2;
    }
    v3 = (struct s_14188d1c0_32 *)sub_144f200a0(a1->f0x368_32);
    v4 = v3 == NULL;
    if (!v4) {
        sub_14188de30(a1->f0x10_64, a1->f0x60f_8, local_1a8);
        v5 = *(uint128_t *)local_1a8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
            v6 = v_fadd32x4(v5, v5);
            *(uint128_t *)a3 = v6;
            return (rbx & 0xffffffffffffff00) | v2;
        }
    }
    v7 = sub_14188e450(a1);
    if ((uint8_t)sub_1418200c0(a1, (uint32_t)v7) != 0) {
        v8 = a1->f0x6ec_32;
        if (v8 != 0) {
            if ((uint32_t)sub_144dc06c0(v8) < 1000) goto L_14188d29a;
        }
        if (*(uint8_t *)(v1 + 1347) == 1) {
            v9 = (struct s_14188d1c0_34 *)sub_144f200a0(a1->f0x368_32);
            if (v9 == NULL) {
                return (rbx & 0xffffffffffffff00) | v2;
            }
            v10 = (struct s_14188d1c0_35 *)sub_144dd79f0(v9->f0x9c_32);
            if (v10 == NULL) {
                return (rbx & 0xffffffffffffff00) | v2;
            }
            v11 = (struct s_14188d1c0_36 *)v10->f0x11e8_64;
            if (v11 == NULL) {
                return (rbx & 0xffffffffffffff00) | v2;
            }
            class_1461bf888__ctor_5((struct class_1461bf888 *)local_1a8);
            if ((uint8_t)sub_145156580(v11->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v11->f0x2760_8, *(uint32_u *)&local_1a8[64], *(uint32_u *)&local_1a8[88]) == 0) {
                return (rbx & 0xffffffffffffff00) | v2;
            }
            v12 = *(uint128_t *)((void *)v11 + 5712);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) != 0) {
                v13 = v_fsub32x4(v12, *(uint128_u *)((void *)v11 + 0x27a0));
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                if (as_f32((uint32_t)v16) > 0.010000001f) {
                    v17 = rsqrtps(v16);
                    v18 = (uint32_t)a2;
                    v6 = v_fmul32x4(v_fmul32x4(v13, v_shuffle32x4(v18, v18, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
                    *(uint128_t *)a3 = v6;
                    return (rbx & 0xffffffffffffff00) | v2;
                }
            }
            v19 = *(uint128_t *)((void *)v10 + 5280);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) == 0) {
                return (rbx & 0xffffffffffffff00) | v2;
            }
            v20 = (uint32_t)a2;
            v6 = v_fmul32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0));
            *(uint128_t *)a3 = v6;
            return (rbx & 0xffffffffffffff00) | v2;
        }
        if (*(uint8_t *)(v1 + 1338) == 1) {
            v6 = 0;
            *(uint128_t *)a3 = v6;
            return (rbx & 0xffffffffffffff00) | v2;
        }
        v21 = (struct s_14188d1c0_33 *)a1->f0x10_64;
        if (sub_144f200a0(a1->f0x368_32) == 0) {
            if ((uint8_t)sub_1450b03d0(v21->f0x9c_32) == 0) goto L_b70;
        }
        local_118 = *(uint128_t *)((void *)v21 + 112);
        sub_144dc3790(&local_118, local_1a8);
        ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a1,   &v22);
        ((__regs_t (*)(FD_ANYARGS))sub_143478fa0)(a1,   &v23);
        v24 = v_shuffle32x4(v22, v23, 0, 4, 2, 3);
        v25 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
        if (!(-0.35f > as_f32((uint32_t)v22))) {
            v26 = v25;
            v27 = 0;
        } else {
            v28 = *(uint128_t *)local_1a8;
            v29 = v_fsub32x4(v28, *(uint128_u *)((void *)a1 + 1152));
            sub_14188ddc0(a1, &local_1b8, 0);
            v30 = v_shuffle32x4(v_fmul32x4(v29, local_1b8), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            if (!(-0.35f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))))) {
                v26 = 0;
                v27 = 0;
            } else {
                v32 = v_shuffle64x2(v28, v28, 1, 2);
                v33 = as_f32((uint32_t)v32) - a1->f0x488_f32;
                v26 = insert128(v32, as_u32(v33), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                if (!(1.0f > f32_max_x86(as_f32((uint32_t)v26), v33))) {
                    v27 = 0;
                } else {
                    v34 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v37 = rsqrtps(v36);
                    v38 = (uint32_t)a2;
                    v26 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                    *(uint128_t *)a3 = v_fmul32x4(v_fcmp_olt32x4(0, v36) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v37, v_fneg32x4(v37)), v29), v26);
                    v27 = 1;
                }
            }
        }
        v39 = v_fcmp_olt32x4(v_fmax_x86_32x4(v25, v24), u128(0x3fc000003fc00000, 0x3fc000003fc00000));
        if ((~v_shuffle32x4(v39, v39, 0, 0, 5, 5) & v_eq32x4(v26, v26) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
            v40 = (void *)a1->f0x20_64;
            v41 = (v40 == NULL) | (a1->f0x68_32 == 0);
            if (v41 == 0) {
                v42 = (void *)VCALL(v40, 52)(v40, v41);
                if (v42 != NULL) {
                    VCALL(v42, 142)(v42, &local_1b8);
                    v43 = *(float_u *)&local_1a8[8] - a1->f0x488_f32;
                    if (1.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v43) ^ u128(0x8000000080000000, 0x8000000080000000))), v43)) {
                        v44 = v_fsub32x4(local_1b8, *(uint128_u *)local_1a8);
                        v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        v48 = rsqrtps(v47);
                        v49 = v_fcmp_olt32x4(0, v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44);
                        v50 = (uint32_t)a2;
                        v6 = v_fmul32x4(v49, v_shuffle32x4(v50, v50, 0, 0, 0, 0));
                        *(uint128_t *)a3 = v6;
                        return (rbx & 0xffffffffffffff00) | v2;
                    }
                }
            }
        }
        if (v27 != 0) {
            return (rbx & 0xffffffffffffff00) | v2;
        }
    L_b70:
        v51 = (struct s_14188d1c0_39 *)sub_144dd79f0(v21->f0x9c_32);
        if (v51 == NULL) {
            v52 = 0;
        } else {
            v53 = (struct s_1450b0320_0 *)v51->f0x11e8_64;
            if (v53 == NULL) {
                v52 = 0;
            } else {
                v54 = sub_1450b0320(v53, 0);
                v55 = v21->f0x9c_32;
                if ((uint8_t)v54 == 0) {
                    v52 = sub_1406d8a90(v55);
                } else {
                    v52 = sub_1416b47f0(v55);
                }
            }
        }
        v56 = cosf(v52);
        v57 = as_u128(sinf(v52)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v49 = v_shuffle32x4(v_shuffle32x4(v57, v56, 0, 4, -1, -1), v57, 0, 1, -1, 4);
        v50 = (uint32_t)a2;
        v6 = v_fmul32x4(v49, v_shuffle32x4(v50, v50, 0, 0, 0, 0));
        *(uint128_t *)a3 = v6;
        return (rbx & 0xffffffffffffff00) | v2;
    }
L_14188d29a:
    ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a1,   &v58);
    v59 = (struct s_14188d1c0_33 *)a1->f0x10_64;
    if (v4) {
        v60 = 0;
    } else {
        v60 = (uint8_t)sub_14188dc00(v3->f0x9c_32, v59->f0x9c_32);
    }
    if (*(uint8_t *)(v1 + 1348) == 1) {
        v61 = 1;
        if (!(-1.25f > as_f32((uint32_t)v58))) {
            if (!(2.0f > as_f32((uint32_t)v58))) {
                v61 = 0;
                v62 = 0x3e2e147b;
            } else if (!(as_f32((uint32_t)v58) > 0.0f)) {
                v61 = 0;
                v62 = 0x3e2e147b;
            } else {
                ((__regs_t (*)(FD_ANYARGS))sub_1434793f0)(a1,   &v63);
                if (!(f32_max_x86(as_f32((uint32_t)(v63 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v63)) > 2.0f)) {
                    v61 = 0;
                    v62 = 0x3e2e147b;
                } else {
                    v62 = 0x3da3d70a;
                }
            }
        } else {
            v62 = 0x3e2e147b;
        }
        if (v61 != 0) {
            v64 = 0;
        } else {
            v64 = v62;
        }
        if (v60 == 0) {
            v64 = v62;
        }
    } else {
        v64 = 0x3e2e147b;
        v61 = 0;
    }
    sub_14188ddc0(a1, local_1a8, 0);
    if (v60 != 0) {
        v65 = (struct s_14188d1c0_37 *)sub_144d9f7c0(v3->f0x9c_32);
        v66 = (struct s_14188d1c0_38 *)v65->f0x2688_64;
        if (((v66 != NULL) & ((v65->f0x2680_64 != 0) & (v65->f0x2678_64 != 0))) == 1 && v66->f0x30_32 == 4096) {
            local_d8 = *(uint128_t *)((void *)v59 + 112);
            sub_144dc3790(&local_d8, &local_c8);
            v67 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 1152), local_c8), 0, 0, 1, 6, 3);
            v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            if (as_f32((uint32_t)v70) > 0.25f) {
                v71 = rsqrtps(v70);
                local_f8 = *(uint128_t *)local_1a8;
                local_e8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                local_108 = v_fcmp_olt32x4(0, v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v67);
                sub_145180510(local_1a8, &local_e8, &local_f8, &local_108);
            }
        }
    }
    if (v61 != 0) {
        sub_1434794e0(a1, v64, local_1a8);
    }
    v72 = *(uint128_t *)a3;
    v73 = v_fmul32x4(v72, v72);
    v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
    v75 = as_f32(rsqrtss(as_u32(v74)));
    v76 = (uint128_t)as_u32(f32_max_x86(1.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v74) & as_u32(f32_fma(f32_fma(-0.5f, v75 * v75 * v74, 0.5f), v75, v75) * v74))));
    v77 = v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)local_1a8);
    *(uint128_t *)a3 = v77;
    if ((uint8_t)a4 != 0) {
        a3->f0x8_32 = (uint32_t)(v72 >> 64);
        v77 = *(uint128_t *)a3;
    }
    v78 = (uint32_t)a2;
    v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
    v80 = v_fmul32x4(v79, v77);
    *(uint128_t *)a3 = v80;
    v81 = a1->f0x6ec_32;
    v82 = (uint32_t)sub_144dc06c0(v81);
    if (((v82 > 999) | (v81 == 0)) == 0) {
        v83 = (struct s_140efffe0_0 *)sub_144f200a0(a1->f0x368_32);
        if (v83 != NULL) {
            if ((uint8_t)sub_140efffe0(v83) != 0) {
                v84 = 0x3fcccccd;
            } else {
                v84 = 0x3f99999a;
            }
            if (v82 < 251) {
                v85 = (void *)v83 + 156;
            } else if ((uint8_t)sub_1401ef030(v59->f0x9c_32, 0, 0) == 0) {
                v85 = (void *)v59 + 156;
            } else {
                v85 = (void *)v83 + 156;
            }
            v86 = sub_1416b47f0(*(uint32_u *)v85);
            v87 = cosf(v86);
            v88 = as_u128(sinf(v86)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v80 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v88, v87, 0, 4, -1, -1), v88, 0, 1, -1, 4), v_shuffle32x4((uint128_t)v84, (uint128_t)v84, 0, 0, 0, 0));
            *(uint128_t *)a3 = v80;
        }
    }
    v89 = v_fmul32x4(v80, v80);
    v90 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)));
    v91 = as_f32(rsqrtss(as_u32(v90)));
    if (1.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v90), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v91 * v91 * v90, -0.5f, 0.5f), v91, v91) * v90), 0, 32)))) {
        v92 = v_shuffle32x4(v89, 0, 0, 1, 2, 7);
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v95 = rsqrtps(v94);
        *(uint128_t *)a3 = v_fcmp_olt32x4(0, v94) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v80);
    }
    v96 = (struct s_14188d1c0_33 *)a1->f0x10_64;
    if ((uint8_t)sub_144e72530(v96->f0x9c_32) == 0) {
        if ((uint8_t)sub_14188dbc0(a1->f0x368_32) == 0) {
            return (rbx & 0xffffffffffffff00) | v2;
        }
    }
    v97 = sub_144e2d5a0((void *)a1 + 1596, v96, &local_1b8, 2, 0);
    v98 = *(uint128_t *)a3;
    v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = rsqrtps(v101);
    v103 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102);
    v104 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v101)) & as_u32(as_f32((uint32_t)v103) * as_f32((uint32_t)v101))), as_f32((uint32_t)v97)));
    *(uint128_t *)a3 = v_fmul32x4(v_fmul32x4(v103, v98), v_shuffle32x4(v104, v104, 0, 0, 0, 0));
    ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a1,   &v105);
    if (2.0f >= as_f32((uint32_t)v105)) {
        v6 = v_fmul32x4(v79, *(uint128_u *)a3);
        *(uint128_t *)a3 = v6;
    }
    return (rbx & 0xffffffffffffff00) | v2;
}

int8_t sub_14188dbc0(uint32_t a1)
{
    struct s_14188dbc0_32 *v1;
    struct s_14188dbc0_33 *v2;

    v1 = (struct s_14188dbc0_32 *)sub_144f200a0(a1);
    if (v1 != NULL) {
        v2 = (struct s_14188dbc0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0x14a0_f32 > 1.501f;
        }
    }
    return 0;
}

int8_t sub_14188dc00(uint32_t a1, uint32_t a2)
{
    struct s_14188dc00_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14188dc00_33 *v3;
    uint8_t v6;

    if ((uint8_t)sub_144e238f0(a1) == 0) {
        return 0;
    }
    v1 = (struct s_14188dc00_32 *)sub_144da10f0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f3ea40(v1->f0x650_64, 221);
    if (v2 == 0) {
        return 0;
    }
    if ((uint32_t)sub_142d6e690(v2 + 1888) != 2) {
        return 0;
    }
    v3 = (struct s_14188dc00_33 *)sub_144da6540(a1);
    if (v3 == NULL) {
        v4 = __clobbered_rcx;
    } else {
        v4 = v3->f0x10c0_64;
        if (v4 != 0) {
            v5 = sub_142d6e690(v4 + 1616);
            v6 = 1;
            v4 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)((uint32_t)v5 == 2);
            return v6 & (uint8_t)v4;
        }
    }
    v6 = 0;
    return v6 & (uint8_t)v4;
}

uint128_t sub_14188dc90(struct s_14188dc90_0 *a1)
{
    void *v1, *v8;
    uint32_t v2, v5, v7;
    uint64_t v3;
    struct s_14188dc90_32 *v4;
    uint128_t v6, v9, v10, v11;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145311e60((void *)a1 + 800) == 0) {
        return 0;
    }
    v2 = a1->f0x368_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        v6 = 0;
    } else {
        v7 = v4->f0x30_32;
        if ((v5 & v7) != v7) {
            v6 = 0;
        } else {
            v8 = (void *)v4->f0x0_64;
            if (v8 == NULL) {
                v6 = 0;
            } else {
                local_58 = *(uint128_t *)(v1 + 112);
                sub_144dc3790(&local_58, &local_78);
                local_68 = *(uint128_t *)(v8 + (uint32_t)v3 * v4->f0x8_32 + 112);
                sub_144dc3790(&local_68, &local_48);
                v9 = v_fsub32x4(local_78, local_48);
                sub_14188ddc0(a1, &local_78, 0);
                v10 = v_shuffle32x4(v_fmul32x4(v9, local_78), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v6 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            }
        }
    }
    return v6;
}

uint128_t sub_14188ddc0(struct s_14188e000_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = sub_14188e000(a1, a3);
    v2 = cosf(v1);
    v3 = as_u128(sinf(v1)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = v_shuffle32x4(v_shuffle32x4(v3, v2, 0, 4, -1, -1), v3, 0, 1, -1, 4);
    *(uint128_t *)a2 = v4;
    return v4;
}

void sub_14188de30(struct s_14188de30_0 *a1, uint8_t a2, struct class_1461bf888 *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    struct s_14188de30_32 *v2;
    struct s_14188de30_33 *v3;
    uint32_t v9;

    if ((a2 & 1) == 0) {
        v1 = 0;
        *(uint128_t *)a3 = v1;
        return;
    }
    v2 = (struct s_14188de30_32 *)sub_144dd79f0(a1->f0x9c_32);
    if (v2 == NULL) {
        v1 = 0;
        *(uint128_t *)a3 = v1;
        return;
    }
    v3 = (struct s_14188de30_33 *)v2->f0x11e8_64;
    if (v3 == NULL) {
        v1 = 0;
        *(uint128_t *)a3 = v1;
        return;
    }
    if (v3->f0x2b0_8 != 1) {
        v1 = 0;
        *(uint128_t *)a3 = v1;
        return;
    }
    *(uint128_t *)a3 = *(uint128_t *)((void *)v3 + 496);
    a3->f0x8_32 = 0;
    v4 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v4 = v_fmul32x4(v4, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8));
        *(uint128_t *)a3 = v4;
    }
    v9 = v3->f0x24c_32;
    v10 = cosf(v9);
    v11 = as_u128(sinf(v9)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = v_shuffle32x4(v_shuffle32x4(v11, v10, 0, 4, -1, -1), v11, 0, 1, -1, 4);
    v13 = v_shuffle32x4(v_fmul32x4(v4, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 0.3f)) {
        v12 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = v_shuffle32x4(v_fmul32x4(v4, v12), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.3f)) {
            return;
        }
    }
    v17 = v_fsub32x4(*(uint128_t *)((void *)v3 + 432), *(uint128_u *)((void *)v3 + 416));
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v1 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v_fmul32x4(v17, u128(0xbf666666bf666666, 0xbf666666bf666666)), v12);
    *(uint128_t *)a3 = v1;
    return;
}

uint128_t sub_14188e000(struct s_14188e000_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v6, v8, v12, v25, v26, v33, v36, v38, v39;
    struct s_14188e000_32 *v2;
    struct s_14188e000_33 *v4;
    uint64_t v7, v29;
    struct s_14188e000_41 *v9;
    struct s_14188e000_42 *v10;
    struct s_14188e000_43 *v11;
    uint128_t v13, v16, v20, v23, v28, v30, v35, v40, v41, v42, v43, v44, v45, v46, v47, v48;
    float v14, v15, v17, v19, v21, v22, v24;
    bool v18;
    struct s_14188e000_35 *v27;
    struct s_14188e000_37 *v31;
    struct s_1450b0320_0 *v32;
    struct s_14188e000_39 *v34;
    struct s_14188e000_40 *v37;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;

    v1 = a1->f0x368_32;
    v2 = (struct s_14188e000_32 *)sub_144f200a0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_14188e000_33 *)sub_1409f59d0(a1);
        if (v4 == NULL) {
            return 0;
        }
        v5 = a1->f0x368_32;
        v6 = *(uint32_u *)(sub_144f200a0(v5) + 156);
        v7 = sub_144d9f7c0(v6);
        if (v7 != 0) {
            v8 = v2->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v8) != 0) {
                v9 = (struct s_14188e000_41 *)sub_144da6540(v8);
                if (v9 != NULL) {
                    v10 = (struct s_14188e000_42 *)v9->f0x10c0_64;
                    if (v10 != NULL) {
                        if (v10->f0x181_8 == 1 && v10->f0x182_8 == 1 && v10->f0x185_8 == 1) {
                            v11 = (struct s_14188e000_43 *)sub_144e2c880(v7);
                            v12 = v11->f0x10_32;
                            local_98 = *(uint128_t *)v11;
                            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v12, 1,   &v13);
                            v14 = v10->f0x188_f32 - as_f32((uint32_t)v13);
                            v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                            v16 = fmodf(v15 + v14, 6.2831855f);
                            v17 = as_f32((uint32_t)v16) - v15;
                            v18 = v4->f0x5c2_8 != 0;
                            if (v18) {
                                v19 = 0.4f;
                            } else {
                                v19 = 0.7f;
                            }
                            v20 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
                            if (v18) {
                                v21 = 0.72f;
                            } else {
                                v21 = 0.5f;
                            }
                            v22 = as_f32((uint32_t)v20 ^ 0x80000000);
                            v23 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < v22), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) == v22), 0, 32) & 0x3f800000);
                            v24 = f32_fma(f32_min_x86(v19, f32_max_x86(v22, as_f32((uint32_t)v20))), as_f32((uint32_t)v23) * v21, as_f32((uint32_t)v13));
                            return v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v24), insert128(v23, as_u32(v24), 0, 32), insert128(v23, as_u32(v24 + 6.2831855f), 0, 32)), insert128(v23, as_u32(v24 + -6.2831855f), 0, 32));
                        }
                    }
                }
            }
            if ((uint8_t)sub_14188e450(a1) != 0) {
                v25 = a1->f0x6e8_32;
                if (v25 != 0) {
                    v26 = v4->f0x5c2_8 == 0 ? (uint32_t)0 : 200;
                    if ((uint32_t)sub_144dc06c0(v25) > v26) {
                        v27 = (struct s_14188e000_35 *)sub_144e2c880(v7);
                        v28 = *(uint128_t *)v27;
                        v29 = (uint64_t)local_a8;
                        v30 = v27->f0x10_32;
                        goto L_b8;
                    }
                }
            }
            v31 = (struct s_14188e000_37 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (a2 == 0) {
                v32 = (struct s_1450b0320_0 *)v31->f0x11e8_64;
                if (v32 == NULL) {
                    v33 = *(uint32_u *)(sub_144f200a0(a1->f0x368_32) + 156);
                    return sub_1406d8a90(v33);
                }
                if ((uint8_t)sub_1450b0320(v32, 0) == 0) {
                    v33 = *(uint32_u *)(sub_144f200a0(a1->f0x368_32) + 156);
                    return sub_1406d8a90(v33);
                }
            }
            v34 = (struct s_14188e000_39 *)sub_144e2c880(v7);
            v28 = *(uint128_t *)v34;
            v29 = (uint64_t)local_b8;
            v30 = v34->f0x10_32;
        L_b8:
            *(uint128_t *)v29 = v28;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(v29, v30, 1,   &v35);
            return v35;
        }
        v3 = v5;
    }
    v36 = v3 & 0x1ffff;
    if (v36 == 0x1ffff) {
        return 0;
    }
    v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v37 == NULL) {
        return 0;
    }
    v38 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v36 << 2));
    if (((v38 >> 17) & 0x3ff) != v3 >> 22) {
        return 0;
    }
    v39 = v37->f0x30_32;
    if ((v38 & v39) != v39 || v37->f0x0_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1418200c0(a1, ((uint64_t)v39 & 0xffffffffffffff00) | 1) != 0) {
        v40 = *(uint128_t *)(sub_144dd0bd0(a1->f0x368_32) + 80);
        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = rsqrtps(v43);
        v45 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44);
        v46 = v_fmul32x4(v45, v40);
        v47 = v_fmuladd32x4(v_fneg32x4(v40), v45, u128(0x8000000080000000, 0x8000000080000000));
        v48 = v_shuffle32x4(v46, v46, 1, 1, 3, 3);
    } else {
        v47 = *(uint128_u *)((void *)a1 + 928) ^ u128(0x8000000080000000, 0x8000000080000000);
        v48 = a1->f0x3a4_32;
    }
    return atan2f(v47, v48);
}
