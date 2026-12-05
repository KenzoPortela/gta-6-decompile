#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142039140.h"
#include "unsorted/140194250.h"
#include "unsorted/14061ba90.h"
#include "unsorted/140aa1350.h"
#include "unsorted/141259440.h"
#include "unsorted/141392060.h"
#include "unsorted/1414455f0.h"
#include "unsorted/144dc06e0.h"

uint64_t sub_142039140(struct s_142039140_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v5, v6, v11, v12, v13, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43;
    uint64_t v2, v16;
    struct s_142039140_32 *v3;
    float v4, v9, v17, v35, v44, v45, v46, v47, v48;
    uint32_t v7, v10, v49;
    bool v8;
    void *v14;
    uint8_t v15;
    uint32_t local_184;
    uint64_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint128_t local_128;
    uint8_t local_118[41];

    v1 = *(uint128_t *)a2;
    v2 = sub_140aa1550(a3);
    if (v2 == 0) {
        local_180 = 0;
        return local_180;
    }
    v3 = (struct s_142039140_32 *)a1->f0x8_64;
    local_128 = v1;
    sub_144dc3790(&local_128, &local_158);
    v4 = a1->f0xec_f32;
    v5 = cosf(v4);
    v6 = sinf(v4);
    if (a4 == 0) {
        local_180 = 0;
        return local_180;
    }
    v7 = a1->f0xd8_32;
    v8 = v7 == 3;
    if (v8) {
        v9 = 100000000.0f;
    } else {
        v9 = 0.0f;
    }
    v10 = *(uint32_u *)(g_14615eac0 + ((uint64_t)v8 << 2));
    v11 = *(uint32_u *)&g_148ef8920;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = local_158;
    v14 = (void *)a5;
    local_180 = 0;
    local_168 = v_shuffle32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v5, 0, 4, -1, -1);
    local_184 = v10;
    local_178 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v15 = 0;
    v16 = (uint64_t)a4 << 4;
    do {
        v17 = f32_fma(as_f32((uint32_t)sub_14061ba90((*(float_u *)(v14 + 4) + *(float_u *)v14) * 0.5f)), 0.017453292f, v4);
        v18 = (uint128_t)as_u32(v17 * 0.63661975f);
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = v_ftosi_rtz32x4(v_fadd32x4(v19, (v19 & u128(0x8000000080000000, 0x8000000080000000)) | local_178));
        v21 = v_sitof32x4(v20);
        v22 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v21, v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0)));
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v25 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
        v26 = v20 & u128(0x100000001, 0x100000001);
        v27 = v_select32x4(v_eq32x4(v26, 0), v25, v24);
        v28 = v_select32x4(v_sub32x4(0, v26), v25, v24);
        *(uint128_t *)local_148 = v13;
        v29 = v_select32x4(v_eq32x4(v_sub32x4(v20, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
        v30 = v_fmul32x4(v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v31 = v_fmul32x4(v_shuffle32x4(v29, v29, 1, 0, 7, 7), 0x3f800000);
        v32 = v_fadd32x4(v30, v31);
        v33 = v_shuffle32x4(v_shuffle32x4(v32, v32, 0, 0, 6, 5), v_fsub32x4(v31, v30), 5, 1, -1, 3);
        v34 = v_fmul32x4(v12, v33);
        *(uint128_t *)&local_148[16] = v34;
        sub_14125aa30(v2 + 32, local_118, local_148);
        if (*(uint8_t *)&local_118[40] == 1) {
            v35 = *(float_u *)&local_118[36];
            v36 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v35 < 1.0f), insert128(v12, as_u32(as_f32((uint32_t)v12) * v35), 0, 32), v12), v12);
            v34 = v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v33);
        }
        v37 = v_fsub32x4(v_fadd32x4(v13, v34), *(uint128_u *)a6);
        v38 = v_shuffle32x4(v_fmul32x4(v33, local_168), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        if (v7 != 3) {
            v44 = v3->f0x34_f32;
            v45 = as_f32((uint32_t)v43);
            v46 = v44 * v44;
        } else {
            v47 = v3->f0x38_f32;
            v45 = v47 * v47;
            v46 = as_f32((uint32_t)v43);
        }
        if (v45 >= v46) {
            v48 = as_f32(local_184);
            if ((v15 & 1) == 0) {
                v49 = 1;
            } else {
                if ((uint8_t)(v8 ? (uint32_t)!(as_f32((uint32_t)v42) > v48) : (uint32_t)!(v48 > as_f32((uint32_t)v42))) != 0) goto continue_b12;
                v49 = 1;
            }
        } else {
            if ((v15 & 1) != 0 || (uint8_t)(v8 ? (uint32_t)!(v9 > as_f32((uint32_t)v43)) : (uint32_t)!(as_f32((uint32_t)v43) > v9)) != 0) goto continue_b12;
            v49 = 0;
        }
        local_184 = v42;
        local_180 = (uint64_t)v14;
        v15 = v49;
        v9 = as_f32((uint32_t)v43);
    continue_b12:
        v14 = v14 + 16;
        v16 = v16 - 16;
    } while (v16 != 0);
    return local_180;
}
