#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b58ab0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14002f7d0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/144580770.h"
#include "unsorted/14461b510.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/14501ee50.h"
#include "unsorted/1450a1260.h"
#include "unsorted/1456ca580.h"

uint128_t sub_144b58ab0(uint128_t a1, uint128_t a2, float a3)
{
    float v1, v2, v3;

    if (!(as_f32((uint32_t)a2) > as_f32((uint32_t)a1))) {
        if (!(as_f32((uint32_t)a1) > as_f32((uint32_t)a2))) {
            return a1;
        }
        v1 = f32_fma(a3, -100.0f, as_f32((uint32_t)a1));
        v2 = as_f32((uint32_t)a2);
        v3 = v1;
    } else {
        v1 = f32_fma(a3, 100.0f, as_f32((uint32_t)a1));
        v2 = v1;
        v3 = as_f32((uint32_t)a2);
    }
    if (v2 > v3) {
        return a2;
    }
    a1 = insert128(a1, as_u32(v1), 0, 32);
    return a1;
}

__regs_t sub_144b58ae0(struct s_144b58ae0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v31;
    struct s_144b58ae0_32 *v4;
    struct s_14002f7d0_0 *v5;
    struct s_1450a1410_0 *v6;
    uint128_t v7, v8, v9, v12, v16, v18, v19, v20, v21, v22, v23, v24, v25, v28, v32, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v53, v55, v58, v59, v60;
    float v10, v11, v13, v14, v15, v17, v26, v27, v33, v51, v52, v54, v56, v57;
    struct s_1450a1410_0 *v29;
    struct s_144b58ae0_33 *v30;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)sub_14501ee50(sub_144da10f0(a1->f0x9c_32));
    if (v1 != NULL) {
        v2 = VCALL(v1, 147)(v1);
        if ((uint8_t)v2 != 0) {
            return __regs(  v2,   a4);
        }
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_144b58ae0_32 *)a7;
    v5 = (struct s_14002f7d0_0 *)a6;
    v6 = (struct s_1450a1410_0 *)sub_144d9f7c0(v3);
    v7 = *(uint128_t *)(sub_144f12500(v3) + 1616);
    if ((uint8_t)sub_1450a1410(v6) == 0) {
        v8 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
    } else {
        v9 = v_fmul32x4(v7, v7);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
    }
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_14461be40)(v5, insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), 1.0f)), 0, 32),   &v12);
    v13 = v4->f0x0_f32;
    v14 = v4->f0x8_f32;
    v15 = v4->f0xc_f32;
    v16 = ~insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f), 0, 32) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v12))), 0, 32);
    v17 = f32_max_x86(as_f32((uint32_t)v16), as_f32((uint32_t)a3));
    v18 = sub_1456ca580(v5, v17);
    v19 = *(uint128_t *)((void *)a1 + 112);
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
    v22 = *(uint128_t *)a2;
    v23 = v_fsub32x4(v22, v21);
    v24 = v_fmul32x4(v23, v23);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 0.0001f)) {
        ((uint128_t (*)(FD_ANYARGS))sub_144b58ab0)(a3, a4, a5,   &v25);
        a4 = ~insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < 0.0f), 0, 32) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v25))), 0, 32);
        return __regs(  v2,   a4);
    }
    v26 = v17 + -1.0f;
    v27 = v17 + -2.0f;
    v28 = atan2f(as_f32((uint32_t)v21) - as_f32((uint32_t)v22), v_shuffle32x4(v23, v23, 1, 1, 3, 3));
    v29 = (struct s_1450a1410_0 *)sub_144d9f7c0(a1->f0x9c_32);
    v30 = (struct s_144b58ae0_33 *)sub_144ecfea0(v29);
    v31 = v30->f0x10_32;
    local_e8 = *(uint128_t *)v30;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v31, 1,   &v32);
    if ((uint8_t)sub_1450a1410(v29) == 0) {
        v33 = as_f32((uint32_t)v32);
    } else {
        v34 = (uint32_t)v32;
        v35 = (uint128_t)as_u32(as_f32((uint32_t)v32) * 0.63661975f);
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = (v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v38 = v_ftosi_rtz32x4(v_fadd32x4(v36, v37));
        v39 = v_sitof32x4(v38);
        local_f8 = v_sub32x4(v38, v_eq32x4(v37, v37));
        v40 = v_fmuladd32x4(v39, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v34, v34, 0, 0, 0, 0)));
        v41 = v_fmul32x4(v40, v40);
        v42 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
        v43 = v38 & u128(0x100000001, 0x100000001);
        v44 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v45 = v_select32x4(v_eq32x4(v43, 0), v42, v44);
        v46 = v_select32x4(v_sub32x4(0, v43), v42, v44);
        v47 = v_fmul32x4(v7, v_select32x4(v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v48 = v_fmul32x4(v7, v_select32x4(v_eq32x4(local_f8 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v49 = (uint32_t)v48;
        v50 = v_fsub32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v47);
        v33 = as_f32((uint32_t)as_u128(atan2f(v_shuffle32x4(v50, v50, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), as_f32((uint32_t)v47) + as_f32((uint32_t)v_shuffle32x4(v48, v48, 1, 1, 3, 3)))));
    }
    v51 = v33 - as_f32((uint32_t)v28);
    v52 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v51), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v53 = fmodf(v52 + v51, 6.2831855f);
    v54 = as_f32((uint32_t)v53) - v52;
    v55 = v_select32x4(insert128(v53, (uint32_t)-(int32_t)(v54 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v53, as_u32(v54), 0, 32));
    v56 = f32_max_x86(as_f32((uint32_t)(v55 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v55));
    v57 = v56 / as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v26 <= 0.0f), 0, 32), (uint128_t)as_u32(v13), v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v27 <= 0.0f), 0, 32), (uint128_t)as_u32(f32_fma(v26, v14 - v13, v13)), (uint128_t)as_u32(f32_fma(v27, v15 - v14, v14)))));
    if (as_f32((uint32_t)v18) * v57 > 5e-7f) {
        v58 = (uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a4) + -1.5020001f);
        v2 = ((uint64_t (*)(FD_ANYARGS))sub_14461be40)(v5, insert128(0x3f000000, as_u32(0.5f / v57), 0, 32), v58,   &v59);
        v60 = v_select32x4(insert128(v59, (uint32_t)-(int32_t)(as_f32((uint32_t)v59) < 0.102000006f), 0, 32), 0x3dd0e561, insert128(a4, as_u32(f32_min_x86(f32_min_x86(as_f32((uint32_t)a4), 3.0f), as_f32((uint32_t)v59))), 0, 32));
        a4 = insert128(v60, as_u32(f32_max_x86(as_f32((uint32_t)v60), as_f32((uint32_t)v_select32x4(v58, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v56 + -1.5707964f), 0x3dd0e561, u128(0x3fc0418a3fc0418a, 0x3fc0418a3fc0418a)), 0x3dd0e561)))), 0, 32);
        return __regs(  v2,   a4);
    }
    v2 = __clobbered_rax;
    ((uint128_t (*)(FD_ANYARGS))sub_144b58ab0)(a3, a4, a5,   &v25);
    a4 = ~insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < 0.0f), 0, 32) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v25))), 0, 32);
    return __regs(  v2,   a4);
}
