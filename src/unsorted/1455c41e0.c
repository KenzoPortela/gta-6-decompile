#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c41e0.h"
#include "unsorted/14005c4d0.h"

int8_t sub_1455c41e0(struct s_1455c41e0_0 *a1, struct s_1455c41e0_1 *a2, void *a3)
{
    void *v1, *v9, *v10;
    uint128_t v2, v3, v4, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    struct s_1455c41e0_32 *v5;
    int32_t v6;
    uint64_t v7, v25;
    uint8_t v8, v24;
    uint16_t v11;

    if (*(uint8_t *)(a1->f0x8_64 + 0x1df0cd) != 1) {
        return 0 & 1;
    }
    v1 = a3 + 16;
    v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (0.001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
        return 0 & 1;
    }
    v5 = (struct s_1455c41e0_32 *)a1->f0x0_64;
    v6 = v5->f0xa80_32;
    if (v6 < 1) {
        return 0 & 1;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = (void *)v5 + v7;
        v10 = v9 + 2770;
        v11 = *(uint16_u *)v10;
        if (((uint8_t)v11 & 0xf) != 0) {
            v12 = *(uint128_t *)a3;
            v13 = *(uint128_t *)(v9 + 2704);
            v14 = v_fsub32x4(*(uint128_t *)v1, v12);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_shuffle32x4(v_fmul32x4(v14, v_fsub32x4(v13, v12)), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v20 = rcpps(v19);
            v21 = v_fsub32x4(v_fmuladd32x4(v14, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v19) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12), v13);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if (*(float_u *)(v9 + 2744) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
                if ((v8 & 1) != 0) {
                    v24 = v11;
                } else {
                    memcpy(a2, (void *)v5 + 0x6e20, 228);
                    v24 = *(uint16_u *)v10;
                    v5 = (struct s_1455c41e0_32 *)a1->f0x0_64;
                    v8 = 1;
                }
                if ((v24 & 1) != 0) {
                    a2->f0x0_32 = *(uint32_u *)(v9 + 2772);
                }
                if ((v24 & 2) != 0) {
                    a2->f0x4_32 = *(uint32_u *)(v9 + 2776);
                }
                if ((v24 & 4) != 0) {
                    v25 = *(uint64_u *)(v9 + 2780);
                    a2->f0x10_32 = v25;
                    a2->f0x14_64 = v25;
                    a2->f0x1c_32 = 0x42c80000;
                }
                if ((v24 & 8) == 0) goto continue_b19;
                a2->f0x3c_64 = *(uint64_u *)(v9 + 2788);
                goto continue_b19;
            }
        }
    continue_b19:
        v7 = v7 + 96;
    } while ((uint64_t)(((int64_t)v6 << 5) + ((int64_t)v6 << 6)) != v7);
    return v8 & 1;
}
