#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ad93c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402956d0.h"
#include "unsorted/14084e5a0.h"
#include "unsorted/1414a32c0.h"
#include "unsorted/1417b13a0.h"
#include "unsorted/141b40fc0.h"
#include "unsorted/14582e590.h"

void sub_141ad93c0(struct s_141ad93c0_0 *a1, struct s_141ad93c0_1 *a2, float a3, struct s_141ad93c0_3 *a4)
{
    uint32_t v1, v4, v5, v6, v7, v9, v10, v15, v30, v59;
    uint64_t v2, v16, v28, v29, v31, v35, v47, v58;
    struct s_141ad93c0_34 *v3;
    struct s_141ad93c0_35 *v8;
    uint128_t v11, v12, v14, v18, v19, v21, v22, v23, v24, v26, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v49, v50, v51, v52, v53, v54, v62;
    void *v13, *v20, *v25, *v27, *v32, *v55, *v56, *v60;
    struct s_141ad93c0_32 *v17;
    bool v33, v57, v61;
    uint8_t v34, v48;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[48];
    uint8_t local_248[32];
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[84];
    uint8_t local_148[84];

    if (a3 > 1.5f) {
        return;
    }
    v1 = a2->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            *(uint128_t *)local_248 = *(uint128_t *)((void *)a2 + 48);
            v4 = v1;
        } else {
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                *(uint128_t *)local_248 = *(uint128_t *)((void *)a2 + 48);
                v4 = v1;
            } else {
                v6 = v3->f0x30_32;
                if ((v5 & v6) != v6) {
                    *(uint128_t *)local_248 = *(uint128_t *)((void *)a2 + 48);
                    v4 = v1;
                } else if (v3->f0x0_64 == 0) {
                    *(uint128_t *)local_248 = *(uint128_t *)((void *)a2 + 48);
                    v4 = v1;
                } else {
                    *(uint128_t *)local_148 = *(uint128_t *)((void *)a2 + 96);
                    sub_1417b1710(v1, a2->f0x330_64, local_248, local_148);
                    v7 = a2->f0x328_32;
                    v2 = v7 & 0x1ffff;
                    v4 = v7;
                }
            }
        }
    } else {
        *(uint128_t *)local_248 = *(uint128_t *)((void *)a2 + 48);
        v4 = v1;
    }
    *(ptr_u *)&local_278[16] = a2;
    if ((uint32_t)v2 != 0x1ffff) {
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v8 == NULL) {
            *(uint128_t *)local_1a8 = *(uint128_t *)((void *)a2 + 64);
        } else {
            v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(uint32_t)v2 << 2));
            if (((v9 >> 17) & 0x3ff) != v4 >> 22) {
                *(uint128_t *)local_1a8 = *(uint128_t *)((void *)a2 + 64);
            } else {
                v10 = v8->f0x30_32;
                if ((v9 & v10) != v10) {
                    *(uint128_t *)local_1a8 = *(uint128_t *)((void *)a2 + 64);
                } else if (v8->f0x0_64 == 0) {
                    *(uint128_t *)local_1a8 = *(uint128_t *)((void *)a2 + 64);
                } else {
                    *(uint128_t *)local_148 = *(uint128_t *)((void *)a2 + 112);
                    sub_141b40fc0(v4, a2->f0x330_64, local_1a8, local_148);
                }
            }
        }
    } else {
        *(uint128_t *)local_1a8 = *(uint128_t *)((void *)a2 + 64);
    }
    v11 = *(uint128_t *)local_1a8;
    v12 = (uint128_t)as_u32(a3);
    v13 = (void *)a1->f0x1d30_64;
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)local_248);
    *(uint16_u *)local_148 = 0;
    *(uint64_u *)&local_148[48] = 0;
    *(uint16_u *)local_1a8 = 0;
    *(uint64_u *)&local_1a8[48] = 0;
    *(uint32_u *)&local_148[80] = 0x7f7fffff;
    *(uint32_u *)&local_1a8[80] = 0x7f7fffff;
    *(uint128_t *)local_278 = v14;
    v15 = a4->f0x10_32;
    if (v15 == 0) {
        sub_14582e590(*(uint64_u *)&local_278[16], local_148, local_1a8);
        return;
    }
    v16 = a4->f0x0_64;
    v17 = *(ptr_u *)&g_14abbf348;
    v18 = *(uint128_t *)(v13 + 752);
    v19 = *(uint128_t *)(v13 + 736);
    v20 = (void *)a4->f0x8_64;
    *(uint64_u *)&local_278[32] = v15;
    v21 = *(uint128_t *)(v16 + 48);
    v22 = *(uint128_t *)(v16 + 64);
    v23 = *(uint128_t *)(v16 + 80);
    v24 = *(uint128_t *)(v16 + 96);
    v25 = (void *)v17->f0x28_64;
    *(ptr_u *)&local_278[40] = v17;
    v26 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(ptr_u *)&local_278[24] = v25;
    *(uint128_t *)&local_248[16] = v18;
    v27 = v20 + 124;
    v28 = 1;
    v29 = v15;
    for (;;) {
        v30 = *(uint32_u *)(v27 - 92);
        v31 = (uint32_t)(uint16_t)v30 << 4;
        v32 = v25 + v31;
        v33 = *(uint16_u *)(v32 + 8) != (uint16_t)(v30 >> 16);
        if (v33) {
            v34 = 0;
            v35 = 0;
        } else {
            v35 = *(uint64_u *)v32;
            v34 = v35 != 0;
        }
        v36 = *(uint128_t *)(v27 - 108);
        local_288 = v36;
        v37 = *(uint32_u *)(v27 - 76);
        v38 = *(uint32_u *)(v27 - 68);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v27 - 62),   &v39);
        v40 = (uint32_t)v39;
        v41 = v_fmuladd32x4(v23, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v24)));
        local_298 = v41;
        v42 = *(uint32_u *)(v27 - 80);
        v43 = *(uint32_u *)(v27 - 72);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v27 - 64),   &v44);
        v45 = (uint32_t)v44;
        v46 = v_fmuladd32x4(v23, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v24)));
        local_2a8 = v46;
        local_1c8 = v19;
        local_1b8 = v26;
        sub_141ad9b20(local_278, &local_1b8, &local_1c8, 0.15f, &local_2a8, &local_298, &local_288, v34, v35, local_148);
        if (v33) {
            v47 = 0;
            v48 = 0;
        } else {
            v47 = *(uint64_u *)v32;
            v48 = v47 != 0;
        }
        local_288 = v36;
        local_298 = v41;
        local_2a8 = v46;
        local_1e8 = v18;
        local_1d8 = v26;
        sub_141ad9b20(local_278, &local_1d8, &local_1e8, 0.15f, &local_2a8, &local_298, &local_288, v48, v47, local_1a8);
        if (v28 >= v29) {
            if (*(uint8_t *)local_148 != 1) break;
        } else {
            v49 = *(uint32_u *)(v27 - 16);
            v50 = *(uint32_u *)(v27 - 8);
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)v27,   &v51);
            v52 = (uint32_t)v51;
            v53 = v_fmuladd32x4(v23, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v24)));
            v54 = v_fsub32x4(v41, v53);
            if (as_f32((uint32_t)v_shuffle64x2(v54, v54, 1, 2) & 0x7fffffff) > 0.01f) {
                v55 = *(ptr_u *)(*(uint64_u *)&local_278[40] + 40);
                v56 = v55 + v31;
                v57 = *(uint16_u *)(v56 + 8) != (uint16_t)(v30 >> 16);
                if (!v57) {
                    v58 = *(uint64_u *)v56;
                    v31 = (v31 & 0xffffffffffffff00) | 1;
                    if (v58 != 0) goto L_b17;
                }
                v59 = *(uint32_u *)(v27 - 28);
                v60 = v55 + ((uint32_t)(uint16_t)v59 << 4);
                v61 = *(uint16_u *)(v60 + 8) != (uint16_t)(v59 >> 16);
                if (v61) {
                    v31 = 0;
                } else {
                    v31 = (v31 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)v60 != 0);
                }
                if (!v57) {
                    v58 = *(uint64_u *)v56;
                    if (v58 != 0) goto L_b17;
                }
                if (v61) {
                    v58 = 0;
                } else {
                    v58 = *(uint64_u *)v60;
                }
            L_b17:
                v62 = *(uint128_t *)(v27 - 44);
                local_298 = v53;
                local_2a8 = v41;
                local_288 = v62;
                local_208 = v19;
                local_1f8 = v26;
                sub_141ad9b20(local_278, &local_1f8, &local_208, 0.15f, &local_2a8, &local_298, &local_288, (uint8_t)v31, v58, local_148);
                v18 = *(uint128_t *)&local_248[16];
                local_288 = v62;
                local_298 = v53;
                local_2a8 = v41;
                local_228 = v18;
                local_218 = v26;
                sub_141ad9b20(local_278, &local_218, &local_228, 0.15f, &local_2a8, &local_298, &local_288, (uint8_t)v31, v58, local_1a8);
                v29 = *(uint64_u *)&local_278[32];
                v25 = *(ptr_u *)&local_278[24];
            }
            if (*(uint8_t *)local_148 == 0) goto continue_b14;
        }
        if (v28 >= v29 || *(uint8_t *)local_1a8 != 0) break;
    continue_b14:
        v27 = v27 + 64;
        v16 = __clobbered_rcx;
        v28 = v28 + 1;
    }
    sub_14582e590(*(uint64_u *)&local_278[16], local_148, local_1a8);
    return;
}

int32_t sub_141ad9b20(struct s_141ad9e90_2 *a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t rdi;
    struct s_141ad9b20_32 *v1;
    struct s_141ad9b20_33 *v2;
    struct s_141ad9b20_34 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v26;
    float v20, v21, v22, v23, v25, v27, v28;
    uint32_t v24;
    uint8_t v29;
    void *v30;
    struct s_141ad9b20_35 *v31;
    uint64_t v32;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_141ad9b20_32 *)a10;
    if (v1->f0x0_8 != 0) {
        return 0;
    }
    v2 = (struct s_141ad9b20_33 *)a5;
    v3 = (struct s_141ad9b20_34 *)a6;
    v4 = *(uint128_t *)a1;
    v5 = *(uint128_t *)a2;
    v6 = *(uint128_t *)a3;
    v7 = *(uint128_t *)v2;
    v8 = *(uint128_t *)v3;
    v9 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v7, v4), v5), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v8, v4), v5), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v13) > a4) && !(as_f32((uint32_t)v14) > a4)) {
        return 0;
    }
    v15 = v_shuffle64x2(v4, v4, 1, 2);
    local_c8 = v6;
    v16 = sub_141ad9df0(&local_c8, v15, v13);
    local_d8 = v6;
    v17 = sub_141ad9df0(&local_d8, v15, v14);
    v18 = v_shuffle64x2(v7, v7, 1, 2);
    v19 = v_shuffle64x2(v8, v8, 1, 2);
    v20 = as_f32((uint32_t)v18) - as_f32((uint32_t)v16);
    v21 = as_f32((uint32_t)v19) - as_f32((uint32_t)v17);
    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(insert128(v18, as_u32(v20), 0, 32), 0x3d4ccccd) ^ (uint32_t)v_fcmp_olt32x4(insert128(v19, as_u32(v21), 0, 32), 0x3d4ccccd)) & 1) == 0) {
        v22 = v1->f0x50_f32;
        if (!(0.05f > v20)) {
            v23 = as_f32((uint32_t)v16) - as_f32((uint32_t)v18);
            v24 = (rdi & 0xffffffffffffff00) | 1;
            v25 = f32_max_x86(as_f32((uint32_t)(insert128(v16, as_u32(v23), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v23);
            if (!(v22 > v25)) {
                return v24;
            }
            v1->f0x50_f32 = v25;
            v26 = *(uint128_t *)v2;
        } else {
            v27 = as_f32((uint32_t)v17) - as_f32((uint32_t)v19);
            v24 = (rdi & 0xffffffffffffff00) | 1;
            v28 = f32_max_x86(as_f32((uint32_t)(insert128(v17, as_u32(v27), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v27);
            if (!(v22 > v28)) {
                return v24;
            }
            v1->f0x50_f32 = v28;
            v26 = *(uint128_t *)v3;
        }
        *(uint128_t *)((void *)v1 + 64) = v26;
        return v24;
    }
    v24 = (rdi & 0xffffffffffffff00) | 1;
    if (0.05f > v21 || !(0.05f > v20)) {
        return v24;
    }
    v29 = a8;
    v30 = (void *)a7;
    local_e8 = v6;
    sub_141ad9e90(&local_b8, &local_e8, a1, v2, v3);
    *(uint128_t *)((void *)v1 + 16) = local_b8;
    *(uint128_t *)((void *)v1 + 32) = *(uint128_t *)v30;
    v1->f0x50_32 = 0;
    *(uint128_t *)((void *)v1 + 64) = local_b8;
    if (v29 == 0) {
        return v24;
    }
    v1->f0x0_8 = 1;
    v31 = (struct s_141ad9b20_35 *)a9;
    v1->f0x1_8 = 0.15f > as_f32((uint32_t)((uint128_t)as_u32(v2->f0x8_f32 - v3->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (v31 == NULL) {
        return v24;
    }
    if ((v31->f0x154_8 & 1) == 0) {
        v32 = 0;
    } else {
        v32 = v31->f0x48_64;
    }
    v1->f0x30_64 = v32;
    return v24;
}

uint128_t sub_141ad9df0(void *a1, uint128_t a2, float a3)
{
    uint128_t v1, v2, v3, v4;
    float v5, v6, v7;

    v1 = *(uint128_t *)a1;
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (!(0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) {
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = f32_min_x86(a3 / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5)), 5.0f);
        a2 = insert128(a2, as_u32(f32_fma(v7, f32_fma(v7, 0.5f * *(float_u *)&g_146dd5298, as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2))), as_f32((uint32_t)a2))), 0, 32);
    }
    return a2;
}

uint128_t sub_141ad9e90(void *a1, void *a2, struct s_141ad9e90_2 *a3, struct s_141ad9e90_3 *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v28, v29, v30, v31, v32, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50,
        v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72,
        v73, v74, v76, v77, v78, v79, v80, v81, v82, v83, v85, v86, v87, v88, v89, v90;
    struct s_141ad9e90_32 *v8;
    float v10, v13, v24, v25, v27, v34, v35, v43, v51, v59, v67, v75, v84;
    bool v26, v33;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        v4 = *(uint128_t *)a4;
        *(uint128_t *)a1 = v4;
        return v4;
    }
    v5 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
    v6 = *(uint128_t *)a3;
    v7 = *(uint128_t *)a4;
    v8 = (struct s_141ad9e90_32 *)a5;
    v9 = a3->f0x8_32;
    v10 = a4->f0x8_f32;
    v11 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v12 = *(uint128_t *)v8;
    v13 = v8->f0x8_f32;
    local_d8 = v1;
    v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fcmp_olt32x4(0, v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v5);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v_fsub32x4(v7, v6)), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_shuffle32x4(v_fmul32x4(v17, v_fsub32x4(v12, v6)), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = sub_141ad9df0(&local_d8, v9, v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    local_e8 = v1;
    v23 = sub_141ad9df0(&local_e8, v9, v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    v24 = as_f32((uint32_t)v22) - v10;
    v25 = as_f32((uint32_t)v23) - v13;
    v26 = !(v24 > 0.0f);
    if (!v26 && v25 > 0.0f) {
        v4 = *(uint128_t *)v8;
        *(uint128_t *)a1 = v4;
        return v4;
    }
    if (0.0f > v24) {
        v4 = *(uint128_t *)a4;
        *(uint128_t *)a1 = v4;
        return v4;
    }
    local_178 = v_fsub32x4(v12, v7);
    if (v26 || !(0.0f > v25)) {
        v27 = 0.5f;
        v4 = v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0);
        *(uint128_t *)a1 = v_fmuladd32x4(v4, local_178, v7);
        return v4;
    }
    v28 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_178, v7);
    local_f8 = v1;
    v29 = v_shuffle32x4(v_fmul32x4(v17, v_fsub32x4(v28, v6)), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = sub_141ad9df0(&local_f8, v9, v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
    v32 = v_shuffle64x2(v28, v28, 1, 2);
    v33 = as_f32((uint32_t)v31) > as_f32((uint32_t)v32);
    if (v33) {
        v34 = 1.0f;
    } else {
        v34 = 0.5f;
    }
    if (v33) {
        v35 = 0.75f;
    } else {
        v35 = 0.25f;
    }
    v36 = v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0);
    v37 = v_fmuladd32x4(v36, local_178, v7);
    v38 = v_shuffle32x4(v_fmul32x4(v17, v_fsub32x4(v37, v6)), 0, 0, 1, 2, 7);
    local_108 = v1;
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = sub_141ad9df0(&local_108, v9, v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
    v41 = v_shuffle64x2(v37, v37, 1, 2);
    v42 = v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) < as_f32((uint32_t)v40)), 0, 32), v36, insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < as_f32((uint32_t)v31)), 0, 32) & 0x3f000000);
    if (!(as_f32((uint32_t)v40) > as_f32((uint32_t)v41))) {
        v34 = v35;
    }
    v43 = (v34 + as_f32((uint32_t)v42)) * 0.5f;
    v44 = v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0);
    v45 = v_fmuladd32x4(v44, local_178, v7);
    v46 = v_shuffle32x4(v_fmul32x4(v17, v_fsub32x4(v45, v6)), 0, 0, 1, 2, 7);
    local_118 = v1;
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = sub_141ad9df0(&local_118, v9, v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
    v49 = v_shuffle64x2(v45, v45, 1, 2);
    v50 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) < as_f32((uint32_t)v48)), 0, 32), v44, v42);
    if (!(as_f32((uint32_t)v48) > as_f32((uint32_t)v49))) {
        v34 = v43;
    }
    v51 = (v34 + as_f32((uint32_t)v50)) * 0.5f;
    v52 = v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0);
    v53 = v_fmuladd32x4(v52, local_178, v7);
    v54 = v_shuffle32x4(v_fmul32x4(v17, v_fsub32x4(v53, v6)), 0, 0, 1, 2, 7);
    local_128 = v1;
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = sub_141ad9df0(&local_128, v9, v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
    v57 = v_shuffle64x2(v53, v53, 1, 2);
    v58 = v_select32x4(insert128(v57, (uint32_t)-(int32_t)(as_f32((uint32_t)v57) < as_f32((uint32_t)v56)), 0, 32), v52, v50);
    if (!(as_f32((uint32_t)v56) > as_f32((uint32_t)v57))) {
        v34 = v51;
    }
    v59 = (v34 + as_f32((uint32_t)v58)) * 0.5f;
    v60 = v_shuffle32x4((uint128_t)as_u32(v59), (uint128_t)as_u32(v59), 0, 0, 0, 0);
    v61 = v_fmuladd32x4(v60, local_178, v7);
    v62 = v_shuffle32x4(v_fmul32x4(v17, v_fsub32x4(v61, v6)), 0, 0, 1, 2, 7);
    local_138 = v1;
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = sub_141ad9df0(&local_138, v9, v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
    v65 = v_shuffle64x2(v61, v61, 1, 2);
    v66 = v_select32x4(insert128(v65, (uint32_t)-(int32_t)(as_f32((uint32_t)v65) < as_f32((uint32_t)v64)), 0, 32), v60, v58);
    if (!(as_f32((uint32_t)v64) > as_f32((uint32_t)v65))) {
        v34 = v59;
    }
    v67 = (v34 + as_f32((uint32_t)v66)) * 0.5f;
    v68 = v_shuffle32x4((uint128_t)as_u32(v67), (uint128_t)as_u32(v67), 0, 0, 0, 0);
    v69 = v_fmuladd32x4(v68, local_178, v7);
    v70 = v_shuffle32x4(v_fmul32x4(v17, v_fsub32x4(v69, v6)), 0, 0, 1, 2, 7);
    local_148 = v1;
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = sub_141ad9df0(&local_148, v9, v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
    v73 = v_shuffle64x2(v69, v69, 1, 2);
    v74 = v_select32x4(insert128(v73, (uint32_t)-(int32_t)(as_f32((uint32_t)v73) < as_f32((uint32_t)v72)), 0, 32), v68, v66);
    if (!(as_f32((uint32_t)v72) > as_f32((uint32_t)v73))) {
        v34 = v67;
    }
    v75 = (v34 + as_f32((uint32_t)v74)) * 0.5f;
    v76 = v_shuffle32x4((uint128_t)as_u32(v75), (uint128_t)as_u32(v75), 0, 0, 0, 0);
    v77 = v_fmuladd32x4(v76, local_178, v7);
    v78 = v_shuffle32x4(v_fmul32x4(v17, v_fsub32x4(v77, v6)), 0, 0, 1, 2, 7);
    v79 = a3->f0x8_32;
    local_158 = v1;
    v80 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v81 = sub_141ad9df0(&local_158, v79, v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)));
    v82 = v_shuffle64x2(v77, v77, 1, 2);
    v83 = v_select32x4(insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) < as_f32((uint32_t)v81)), 0, 32), v76, v74);
    if (!(as_f32((uint32_t)v81) > as_f32((uint32_t)v82))) {
        v34 = v75;
    }
    v84 = (v34 + as_f32((uint32_t)v83)) * 0.5f;
    v85 = v_shuffle32x4((uint128_t)as_u32(v84), (uint128_t)as_u32(v84), 0, 0, 0, 0);
    v86 = v_fmuladd32x4(v85, local_178, v7);
    v87 = v_shuffle32x4(v_fmul32x4(v17, v_fsub32x4(v86, v6)), 0, 0, 1, 2, 7);
    local_168 = v1;
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = sub_141ad9df0(&local_168, v79, v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)));
    v90 = v_shuffle64x2(v86, v86, 1, 2);
    if (!(as_f32((uint32_t)v89) > as_f32((uint32_t)v90))) {
        v34 = v84;
    }
    v27 = (v34 + as_f32((uint32_t)v_select32x4(insert128(v90, (uint32_t)-(int32_t)(as_f32((uint32_t)v90) < as_f32((uint32_t)v89)), 0, 32), v85, v83))) * 0.5f;
    v4 = v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0);
    *(uint128_t *)a1 = v_fmuladd32x4(v4, local_178, v7);
    return v4;
}
