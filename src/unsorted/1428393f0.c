#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428393f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140065f80.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/140353450.h"
#include "unsorted/1403e2be0.h"
#include "unsorted/1403e2d30.h"
#include "unsorted/1404caea0.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140b68850.h"
#include "unsorted/140da15d0.h"
#include "unsorted/141039a20.h"
#include "unsorted/1419078b0.h"
#include "unsorted/1440f7280.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ebbeb0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f03110.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450975b0.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/1450bc1b0.h"

void sub_1428393f0(struct s_1428393f0_0 *a1)
{
    uint64_t v1, v18, v19, v22, v34;
    struct s_1428393f0_33 *v2;
    void *v3, *v6, *v7, *v15, *v21;
    v256_t v4, v5;
    uint128_t v8, v9, v13, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v56, v57, v58;
    struct s_1428393f0_34 *v10;
    struct s_1428393f0_35 *v11;
    struct s_1450bc1b0_1 *v12;
    struct s_140da2e90_0 *v14;
    int32_t v16;
    float v17, v20;
    uint8_t v23;
    uint32_t v35;
    struct s_1428393f0_37 *v36;
    struct s_1403e2d30_0 *v46;
    struct s_1428393f0_38 *v55;
    uint8_t local_238[112];
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[32];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[64];

    v1 = sub_144f3a1d0(*(uint32_u *)(a1->f0x268_64 + 156));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1428393f0_33 *)sub_1450975b0(v1 + 5136, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x340_64;
    if (v3 == NULL) {
        return;
    }
    v4 = *(v256_u *)(v3 + 64);
    v5 = *(v256_u *)(v3 + 80);
    v6 = (void *)a1 + 880;
    v7 = (void *)a1 + 896;
    *(ptr_u *)&local_238[88] = v7;
    *(ptr_u *)&local_238[104] = v6;
    *(v256_u *)&local_138[16] = v5;
    *(v256_u *)local_138 = v4;
    v8 = *(uint128_t *)(v3 + 112);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_138[48] = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
    sub_14103bc40(v2, a1->f0x268_64, local_138, v6, v7, 1, 0, 0, 0, 1, 0);
    v10 = (struct s_1428393f0_34 *)sub_144da6540(*(uint32_u *)(a1->f0x268_64 + 156));
    if (v10 != NULL) {
        v11 = (struct s_1428393f0_35 *)v10->f0x10b0_64;
        if (v11 != NULL) {
            v12 = (struct s_1450bc1b0_1 *)v11->f0x4e0_64;
            sub_1450bc1b0((void *)a1 + 856, v12);
            if (v12 != NULL) {
                a1->f0x368_64 = v11->f0x1030_64;
                v13 = *(uint128_t *)sub_1440f7280(v11);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) != 0) {
                    *(uint128_t *)*(uint64_u *)&local_238[88] = v13;
                }
            }
        }
    }
    v14 = *(ptr_u *)&g_14ab72e08;
    v15 = *(ptr_u *)&local_238[104];
    local_148 = *(uint128_t *)*(uint64_u *)&local_238[88];
    local_158 = *(uint128_t *)v15;
    v16 = (uint32_t)sub_140da2e90(v14, &local_158, &local_148, &g_1466cd5b8, local_138, 15);
    if (v16 < 1) {
        return;
    }
    v17 = *(float_u *)&g_14a9ae098;
    *(uint64_u *)&local_238[96] = 0;
    v18 = 0;
    v19 = 0;
    v20 = 3.4028235e38f;
    do {
        v21 = (void *)(*(uint64_u *)(*(uint64_u *)(local_238 + (v18 << 3) + 256) - 32) & 0xfffffffffffffff0);
        if ((uint8_t)sub_142839980(a1, v21) == 0) goto continue_b19;
        v22 = sub_1450a0e20(v21, a1->f0x268_64);
        v23 = (uint8_t)v19 ^ 1;
        if ((((uint8_t)v22 | v23) & 1) == 0) goto continue_b19;
        v24 = *(uint128_t *)(v21 + 112);
        *(uint64_u *)&local_1a8[24] = v19;
        local_188 = v24;
        sub_144dc3790(&local_188, local_1a8);
        v25 = *(uint128_t *)*(uint64_u *)&local_238[104];
        v26 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_238[88], v25);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_shuffle32x4(v_fmul32x4(v26, v_fsub32x4(*(uint128_t *)local_1a8, v25)), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v32 = rcpps(v31);
        v33 = v_fmuladd32x4(v26, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v31) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25);
        v34 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v21 + 32) + 612));
        v35 = *(uint32_u *)(v21 + 156);
        if ((uint8_t)v34 == 0) {
            v36 = (struct s_1428393f0_37 *)sub_144fa1050(v35);
            *(uint128_t *)local_1b8 = 0;
            sub_140aaa700(v36->f0x8_64, 0x34c53e77, local_1b8);
            local_1c8 = 0;
            sub_140aaa700(v36->f0x8_64, 0x405767fb, &local_1c8);
            v37 = *(uint128_t *)local_1b8;
            v38 = v_fsub32x4(local_1c8, v37);
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v33, v37), v38), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v44 = rcpps(v43);
            v45 = v_fmuladd32x4(v38, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v43) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44), v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37);
        } else {
            v46 = (struct s_1403e2d30_0 *)sub_144fa1020(v35);
            sub_1403e2d30(v46, 0x34c53e77, local_1b8);
            sub_1403e2d30(v46, 0x3ec3bb37, &local_1c8);
            sub_1403e2d30(v46, 0xafce3373, &local_168);
            v47 = *(uint128_t *)local_1b8;
            v48 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(local_1c8, local_168), v_fneg32x4(v47));
            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v50 = v_shuffle32x4(v_fmul32x4(v48, v_fsub32x4(v33, v47)), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v54 = rcpps(v53);
            v45 = v_fmuladd32x4(v48, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v53) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54), v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47);
        }
        *(uint128_t *)local_1a8 = v45;
        local_178 = *(uint128_t *)local_1a8;
        sub_140082ad0(local_1b8, &local_178);
        v55 = (struct s_1428393f0_38 *)sub_140353470();
        v19 = *(uint64_u *)&local_1a8[24];
        v56 = v_fsub32x4((uint128_t)*(uint64_u *)local_1b8, (uint128_t)v55->f0x88_64);
        v57 = v_fmul32x4(v56, v56);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        if (v17 * v17 > as_f32((uint32_t)v58) && (((uint8_t)v22 & v23) != 0 || v20 > as_f32((uint32_t)v58))) {
            *(ptr_u *)&local_238[96] = v21;
            v19 = (uint32_t)v22;
            v20 = as_f32((uint32_t)v58);
        }
    continue_b19:
        v18 = v18 + 1;
    } while ((uint32_t)v16 != v18);
    sub_1450bc1b0((void *)a1 + 840, *(uint64_u *)&local_238[96]);
    return;
}

uint64_t sub_142839980(struct s_142839980_0 *a1, struct s_142839980_1 *a2)
{
    struct s_140b68850_1 *v1;
    uint32_t v2, v6, v8, v9;
    uint64_t v3, v4, v10;
    struct s_142839980_32 *v5;
    struct s_142839980_33 *v7;

    v1 = (struct s_140b68850_1 *)a1->f0x268_64;
    if ((void *)v1 == a2) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144e23920(v2) != 0) {
        if ((uint8_t)sub_1404cb550(v2) == 0) {
            return 0;
        }
        v3 = sub_1404cb5d0(v2);
        if ((uint32_t)v3 > *(uint32_u *)&g_14a9ae09c) {
            return 0;
        }
        v4 = sub_144ef6280(v2);
        if (v4 == 0 || (*(int8_t *)(v4 + 16) >= 0 && *(int8_t *)(v4 + 156) >= 0)) {
            if ((uint8_t)sub_140b68850(a2, v1) == 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_144ebbeb0(a2) == 0) {
        return 0;
    }
    v5 = (struct s_142839980_32 *)sub_144f03110(a2->f0x9c_32);
    if (v5 == NULL) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    v6 = v5->f0x50_32;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            v10 = v8 * v7->f0x8_32 + v7->f0x0_64;
            return (v10 & 0xffffffffffffff00) | ((v10 != a1->f0x268_64) | (v10 == 0));
        }
    }
    v10 = 0;
    return (v10 & 0xffffffffffffff00) | ((v10 != a1->f0x268_64) | (v10 == 0));
}
