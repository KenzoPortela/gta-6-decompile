#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142039fc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14061b740.h"
#include "unsorted/140e7d7f0.h"
#include "unsorted/141a57a40.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ed25d0.h"

void *sub_142039fc0(struct s_142039fc0_0 *a1, void *a2, struct s_142039fc0_2 *a3)
{
    uint32_t v1, v35, v70;
    struct s_142039fc0_32 *v2;
    float v3, v20, v24, v25, v26, v45, v46, v48, v49, v50, v52, v53, v64, v65, v66, v67, v69, v75, v76,
        v78;
    void *v4, *v7, *v10;
    uint128_t v5, v6, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v28, v29, v30,
        v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v47, v51, v54, v56, v59, v60,
        v61, v62, v63, v72, v74;
    uint64_t v27, v55, v57, v71, v77;
    struct s_142039fc0_2 *v58;
    uint8_t v68, v73;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[20];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[20];
    uint8_t local_108[20];

    if (a1->f0x30_8 == 3) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_144ed25d0(v1) != 0) {
            v2 = (struct s_142039fc0_32 *)sub_144d9f7c0(v1);
            if (v2->f0xf08_f32 >= 2.001f) {
                return (void *)(((uint64_t)v2 & 0xffffffffffffff00) | 2);
            }
        }
    }
    v3 = a3->f0x54_f32;
    if (*(float_u *)&g_14a95110c > f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) {
        return NULL;
    }
    v4 = a2 + 112;
    local_168 = *(uint128_t *)v4;
    if ((uint8_t)sub_140e7f1a0(a1, &local_168, a3, 1, 1) == 0 && a3->f0xce_8 != 1) {
        return NULL;
    }
    local_178 = *(uint128_t *)((void *)a1 + 112);
    sub_140e7f930(&local_138, &local_178);
    local_188 = *(uint128_t *)v4;
    sub_144dc3790(&local_188, &local_198);
    v5 = local_138;
    v6 = a3->f0x68_32;
    v7 = (void *)a3 + 48;
    local_148 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v7, v5);
    sub_140e7f960(local_108, &local_148, v7);
    v8 = a3->f0x64_32;
    v9 = *(uint128_u *)&a3->f0x64_32;
    v10 = (void *)a3 + 32;
    local_158 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)v10, v5);
    sub_140e7f960(local_128, &local_158, v10);
    v11 = local_198;
    v12 = v_shuffle32x4(v_fmul32x4(v11, *(uint128_u *)local_108), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = insert128(v14, as_u32(as_f32((uint32_t)v14) + *(float_u *)&local_108[16]), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v16 = v_shuffle32x4(v_fmul32x4(v11, *(uint128_u *)local_128), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = insert128(v18, as_u32(as_f32((uint32_t)v18) + *(float_u *)&local_128[16]), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v20 = a3->f0x58_f32;
    if (*(float_u *)&g_14a951108 > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000))), v20)) {
        v21 = a3->f0x5c_32;
        local_1c8 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)a3, v5);
        sub_140e7f960(local_1b8, &local_1c8, a3);
        if (a1->f0x30_8 != 2) {
            v22 = v_shuffle32x4(v_fmul32x4(v11, *(uint128_u *)local_1b8), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = as_f32((uint32_t)v19);
            v25 = as_f32((uint32_t)v15);
            v26 = as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) + *(float_u *)&local_1b8[16]) & 0x7fffffff);
        } else {
            v24 = as_f32((uint32_t)v19);
            v25 = as_f32((uint32_t)v15);
            v26 = as_f32(0x7f800000);
        }
    } else {
        v27 = *(uint64_u *)atan2f;
        local_1f8 = v19;
        local_1e8 = v15;
        v28 = ((fn_t)v27)(local_128, &local_158, v10);
        v29 = ((fn_t)v27)((uint128_t)a3->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x14_32);
        v30 = v_fsub32x4(v11, v5);
        v31 = v_fsub32x4(v5, v11);
        local_1d8 = v11;
        v32 = ((fn_t)v27)(v31, v_shuffle32x4(v30, v30, 1, 1, 3, 3));
        v33 = (uint32_t)v28;
        v34 = v_fsub32x4(v_shuffle32x4(v32, v29, 0, 4, 2, 3), v_shuffle32x4(v33, v33, 0, 0, 0, 0));
        v35 = (uint32_t)(v9 >> 64) & 1;
        v36 = v_select32x4(v_fcmp_ole32x4(0, v34), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v37 = v_fadd32x4(v36, v34);
        v38 = fmodf(v37, 6.2831855f);
        v39 = v_fsub32x4(v_shuffle32x4(v38, as_u128(fmodf(v_shuffle32x4(v37, v37, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v36);
        v40 = v_select32x4(v_fcmp_ole32x4(v39, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v39);
        v41 = v_fcmp_ole32x4(0, v40);
        if (v35 != 0) {
            v42 = v_select32x4(v41, v_fadd32x4(v40, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)), v40);
        } else {
            v42 = v_select32x4(v41, v40, v_fadd32x4(v40, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
        }
        v43 = v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v44 = v_shuffle32x4(v43, v43, 1, 1, 7, 7);
        if (!(as_f32((uint32_t)v44) > as_f32((uint32_t)v43))) {
            v45 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v42, v42, 1, 1, 3, 3)), 0.5f, as_f32((uint32_t)v28));
            v46 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v45), 0x40490fdb, 0xc0490fdb));
            v47 = fmodf(v46 + v45, 6.2831855f);
            v48 = as_f32((uint32_t)v47) - v46;
            v49 = as_f32((uint32_t)v32) - as_f32((uint32_t)v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v48 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v47, as_u32(v48), 0, 32)));
            v50 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v49), 0x40490fdb, 0xc0490fdb));
            v51 = fmodf(v50 + v49, 6.2831855f);
            v52 = as_f32((uint32_t)v51) - v50;
            v53 = as_f32((uint32_t)v_select32x4(insert128(v51, (uint32_t)-(int32_t)(v52 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v51, as_u32(v52), 0, 32)));
            if (!(0.0f > v53)) {
                v11 = local_1d8;
                v25 = as_f32((uint32_t)local_1e8);
                if ((!(v53 >= 0.0f) | (uint8_t)v35) == 0) goto L_b20;
            } else {
                v11 = local_1d8;
                v25 = as_f32((uint32_t)local_1e8);
                if ((uint8_t)v35 != 0) goto L_b20;
            }
            v54 = a3->f0x5c_32;
            v55 = (uint64_t)local_1b8;
            v56 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)a3, v5);
            v57 = (uint64_t)&local_1c8;
            v58 = a3;
            goto L_b21;
        L_b20:
            v59 = a3->f0x60_32;
            v55 = (uint64_t)local_1b8;
            v56 = v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)&a3->f0x10_32, v5);
            v57 = (uint64_t)&local_1c8;
            v58 = (void *)a3 + 16;
        L_b21:
            *(uint128_t *)v57 = v56;
            sub_140e7f960(v55, v57, v58);
            v60 = v_shuffle32x4(v_fmul32x4(v11, *(uint128_u *)v55), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v26 = as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) + *(float_u *)(v55 + 16)) & 0x7fffffff);
        } else {
            v62 = sub_14061b740(v43, 0.0f, v44, a3->f0x60_32, a3->f0x5c_32, a3->f0x90_32, a3->f0x94_32, 1);
            v63 = v_fmul32x4(v31, v31);
            v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
            v65 = as_f32(rsqrtss(as_u32(v64)));
            v25 = as_f32((uint32_t)local_1e8);
            v26 = as_f32((uint32_t)v62) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v64) & as_u32(f32_fma(f32_fma(v65 * v65 * v64, -0.5f, 0.5f), v65, v65) * v64));
            v11 = local_1d8;
        }
        v24 = as_f32((uint32_t)local_1f8);
    }
    v66 = f32_min_x86(v24, v25);
    v67 = a3->f0x54_f32;
    v68 = a1->f0x30_8;
    if (v68 != 2) {
        v69 = f32_max_x86(v66, v26);
        if (v68 == 3) {
            v70 = a1->f0x9c_32;
            if ((uint8_t)sub_144ed25d0(v70) == 0) {
                v67 = *(float_u *)(sub_144d9f7c0(v70) + 3852);
            }
        }
    } else {
        v69 = f32_min_x86(v66, v26);
    }
    ((void (*)(FD_ANYARGS))sub_141a58220)(a1, &local_198, local_1b8, &local_1c8,   &v71);
    v72 = v_fsub32x4(v11, *(uint128_u *)local_1b8);
    v73 = a1->f0x30_8;
    v74 = v_fmul32x4(v72, v72);
    v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
    v76 = as_f32(rsqrtss(as_u32(v75)));
    if (v73 != 2) {
        if (v73 != 3) {
            return NULL;
        }
        if (a3->f0xc0_f32 > v67) {
            return NULL;
        }
        v77 = 0;
    } else {
        v78 = *(float_u *)&g_14a9510dc;
        if (v67 > a3->f0xc4_f32) {
            if (!(v78 > v69)) {
                return (void *)((v71 & 0xffffffffffffff00) | 3);
            }
            return (void *)((uint64_t)(a3->f0x58_f32 > *(float_u *)&g_14a9510fc) * 3 + 1);
        }
        v77 = (v71 & 0xffffffffffffff00) | 1;
        if (v78 > v69) {
            return (void *)v77;
        }
    }
    return (void *)((v77 & 0xffffffffffffff00) | (uint8_t)((v67 * v69 / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v75) & as_u32(f32_fma(f32_fma(v76 * v76 * v75, -0.5f, 0.5f), v76, v76) * v75)) > a3->f0xbc_f32) + 1));
}
