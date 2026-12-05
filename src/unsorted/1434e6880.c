#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434e6880.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1455be840.h"

int32_t sub_1434e6880(struct s_1434e6880_0 *a1, int32_t a2, void *a3, uint8_t a4)
{
    int32_t v1, v10, v25;
    bool v2;
    uint64_t v3, v11, v27, v32, v33;
    uint128_t v4, v5, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v29, v30, v31, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    struct s_1434e6880_32 *v6;
    uint8_t v7;
    uint32_t v8, v24, v28;
    int16_t v9;
    int64_t v23, v26;
    uint8_t local_f68[64];
    uint128_t local_f28;
    uint128_t local_f18;
    uint8_t local_d08[3152];

    v1 = a2 < 32 ? a2 : 32;
    *(uint128_t *)&local_d08[3136] = 0;
    v2 = a2 < 1;
    if (!v2) {
        v3 = 0;
        do {
            v4 = *(uint128_t *)(a3 + v3);
            v5 = v_fmul32x4(v4, v4);
            *(uint128_t *)(local_f68 + v3 + 96) = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
            v3 = v3 + 16;
        } while ((uint64_t)(uint32_t)v1 << 4 != v3);
    }
    v6 = (struct s_1434e6880_32 *)a1->f0x2c0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x965_8;
    if (v7 == 0) {
        return 0;
    }
    v8 = (uint32_t)sub_1455be840(v6, local_d08, 0, 0, v7, 0x7f7fffff, 0xffffffff);
    *(uint32_u *)&local_d08[3120] = v8;
    v9 = a1->f0x3b4_16;
    v10 = v8 - 1;
    if (v10 <= v9) {
        return 0;
    }
    v11 = (uint64_t)local_f68 + (int64_t)v9 * 48;
    v12 = *(uint128_t *)(v11 + 608);
    v13 = *(uint128_t *)(v11 + 656);
    local_f18 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_f18, &local_f28);
    if (v2) {
        return 0;
    }
    v14 = v_fsub32x4(v13, v12);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v12, local_f28), v14), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = rcpps(v19);
    v22 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = v9;
    v24 = 0;
    v25 = 0;
    do {
        v26 = v23 + 1;
        v27 = (uint64_t)local_f68 + v23 * 48;
        v28 = *(uint32_u *)(v27 + 628);
        if ((v28 & 0x1006f) != 0 || (!((v28 >> 8) & 1) | (a4 ^ 1)) == 0) goto continue_b18;
        v29 = *(uint128_t *)(v27 + 608);
        v30 = v_fsub32x4(*(uint128_t *)(local_f68 + v26 * 48 + 608), v29);
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = 0;
        v33 = 0;
        do {
            if ((v24 >> ((uint32_t)v32 & 0x1f)) & 1) goto continue_b12;
            v34 = v_fsub32x4(v29, *(uint128_u *)(a3 + v33));
            v35 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_shuffle32x4(v_fmul32x4(v34, v30), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rcpps(v36);
            v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v41 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
            v42 = v_fcmp_olt32x4(v40, v41) & v_select32x4(v_fcmp_olt32x4(v41, v36), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v39, v36, u128(0xbf800000bf800000, 0xbf800000bf800000)), v39, v_fneg32x4(v39)), v40), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v43 = v_fmuladd32x4(v42, v30, v34);
            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), *(uint128_u *)(local_f68 + v33 + 96)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (v23 != v9 || (uint8_t)movemask32x4(v_fcmp_olt32x4(v42, v_fcmp_olt32x4(v20, v22) & v_select32x4(v_fcmp_olt32x4(v22, v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v21, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v20), u128(0x3f8000003f800000, 0x3f8000003f800000)))) == 0)) {
                v24 = v24 | ((uint32_t)1 << ((uint8_t)v32 & 0x1f));
                v25 = v25 + 1;
            }
        continue_b12:
            v32 = v32 + 1;
            v33 = v33 + 16;
        } while ((uint32_t)v1 != v32);
    continue_b18:
        v23 = v26;
    } while (v23 < v10 && v25 < v1);
    return v24;
}
