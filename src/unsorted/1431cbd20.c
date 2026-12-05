#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431cbd20.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140901c60.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/144f7b090.h"

int32_t sub_1431cbd20(void *a1, struct s_1431cbd20_1 *a2, uint16_t a3, void *a4, uint64_t a5)
{
    void *v1, *v6;
    uint64_t v2, v5;
    struct s_1431cbd20_32 *v3;
    int32_t v4;
    uint32_t v7, v9, v10;
    struct s_1431cbd20_33 *v8;
    uint8_t v11;
    uint128_t v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30, v33, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    float v16, v17, v31, v32, v34, v35;
    bool v26;
    uint32_t local_f4;
    uint64_t local_f0;

    v1 = (void *)a5;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v1 = 0;
    v2 = sub_144ee71a0(a3);
    if ((int32_t)v2 < 0) {
        return 0;
    }
    sub_144ee7210();
    v3 = (struct s_1431cbd20_32 *)sub_144ee7160((uint16_t)v2);
    v4 = v3->f0x660_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = 0;
    do {
        v6 = (void *)v3 + v5;
        if ((*(uint8_t *)(v6 + 324) & 0x1e) != 0) goto continue_b4;
        v7 = *(uint32_u *)(v6 + 316);
        if ((uint32_t)sub_144ee71a0((uint16_t)v7) == -1) goto continue_b4;
        v8 = (struct s_1431cbd20_33 *)sub_144ee7160((uint16_t)v7);
        v9 = v8->f0x114_32;
        if (v9 == 2 || v9 == 4) goto continue_b4;
        v10 = v8->f0x10c_32;
        if (v10 == 2 || v8->f0xf75_8 != 0) goto continue_b4;
        v11 = v8->f0xf81_8;
        if (((v9 == 3) & ((v10 == 3) | v11)) != 0) goto continue_b4;
        if (v8->f0xf85_8 != 0) goto continue_b4;
        v12 = *(uint128_t *)((void *)v8 + 16);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v15) > 0.0f)) {
            v16 = 1.7f;
            v17 = 0.65f;
        } else {
            v18 = *(uint128_t *)a2;
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v21) > 0.0f)) {
                v16 = 1.7f;
                v17 = 0.65f;
            } else {
                v22 = rsqrtps(v21);
                v23 = rsqrtps(v15);
                v24 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v18, v12), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23)), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > 0.2f)) {
                    v16 = 2.0f;
                    v17 = 0.8f;
                } else {
                    v16 = 1.7f;
                    v17 = 0.65f;
                }
            }
        }
        v26 = v11 != 0;
        if (v26) {
            v16 = 1.0f;
        }
        v27 = v_fsub32x4(*(uint128_t *)v8, *(uint128_u *)a1);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > v16 * v16) goto continue_b4;
        local_f0 = (uint64_t)v8;
        v30 = sub_144f7b090(v27, v_shuffle32x4(v27, v27, 1, 1, 3, 3));
        v31 = as_f32((uint32_t)v30) - as_f32((uint32_t)sub_144f7b090(a2->f0x0_32, a2->f0x4_32));
        v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v33 = fmodf(v32 + v31, 6.2831855f);
        v34 = as_f32((uint32_t)v33) - v32;
        v35 = as_f32((uint32_t)v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v34), 0, 32)));
        if (f32_max_x86(as_f32(as_u32(v35) ^ 0x80000000), v35) > 1.57f) goto continue_b4;
        if (v26) {
            v17 = 0.6f;
        }
        local_f4 = as_u32(v17);
        v36 = *(uint128_t *)a2;
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rsqrtps(v39);
        v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
        v42 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v41);
        v43 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v41);
        v44 = v_shuffle32x4(v42, v42, 1, 0, 7, 7);
        v45 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v44, v43), v_fadd32x4(v43, v44), 0, 4, 1, 5), v41, 2, 1, 6, 7), v27), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        if (v17 > f32_max_x86(as_f32((uint32_t)(v47 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v47))) {
            *(uint8_t *)a4 = v11;
            *(uint8_t *)v1 = v8->f0xf85_8;
            return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        }
    continue_b4:
        v5 = v5 + 48;
    } while ((uint64_t)(((int64_t)v4 << 4) + ((int64_t)v4 << 5)) != v5);
    return 0;
}
