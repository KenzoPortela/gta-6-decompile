#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14526a6c0.h"
#include "unsorted/1410e7090.h"
#include "unsorted/14337ed30.h"

void sub_14526a6c0(int32_t a1, struct s_14526a6c0_1 *a2, void *a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v10, *v13;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v11, v12, v14, v15, v16, v17, v18, v19, v20;
    uint8_t local_e8[32];

    if (a1 >= 1) {
        v1 = (void *)a6;
        v2 = (void *)a5;
        v3 = 0;
        do {
            v4 = a2->f0x18_32;
            v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            v6 = a2->f0x1c_32;
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = (uint128_t)as_u32(f32_min_x86(1.0f, a4 * a2->f0x20_f32));
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            sub_14526a8b0(a2, a3, v2, local_e8);
            v10 = v1 + v3;
            v11 = *(uint128_t *)v10;
            v12 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
            v13 = v10 + 16;
            v14 = *(uint128_t *)v13;
            v15 = v_fsub32x4(*(uint128_t *)local_e8, v11);
            v16 = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v17 = rcpps(v16);
            *(uint128_t *)v10 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_fcmp_olt32x4(v5, v16) & v_fmul32x4(v_fmuladd32x4(v5, v_fmuladd32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v9, v15)), v11), v12), v7);
            v18 = v_fsub32x4(*(uint128_t *)&local_e8[16], v14);
            v19 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v20 = rcpps(v19);
            *(uint128_t *)v13 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_fcmp_olt32x4(v5, v19) & v_fmul32x4(v_fmul32x4(v9, v18), v_fmuladd32x4(v5, v_fmuladd32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), u128(0x3f8000003f800000, 0x3f8000003f800000))), v14), v12), v7);
            v3 = v3 + 32;
            a2 = (void *)a2 + 36;
            a3 = a3 + 80;
        } while ((uint64_t)(uint32_t)a1 << 5 != v3);
    }
    return;
}

void sub_14526a8b0(struct s_14526a8b0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;

    v1 = *(uint128_t *)(a3 + ((uint32_t)a1->f0x0_16 << 4));
    v2 = *(uint128_t *)(a3 + ((uint32_t)a1->f0x2_16 << 4));
    v3 = *(uint128_t *)(a3 + ((uint32_t)a1->f0x4_16 << 4));
    v4 = v_fsub32x4(v2, v1);
    v5 = *(uint128_t *)(a3 + ((uint32_t)a1->f0x6_16 << 4));
    v6 = v_fsub32x4(v1, v3);
    v7 = v_fsub32x4(v5, v2);
    v8 = v_fsub32x4(v3, v5);
    v9 = v_fsub32x4(v3, v2);
    v10 = v_fsub32x4(v1, v5);
    v11 = v_shuffle32x4(v6, v8, 0, 4, 1, 5);
    v12 = v_shuffle32x4(v7, v4, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v_shuffle32x4(v6, v8, 2, 6, 3, 7), v_shuffle32x4(v7, v4, 2, 6, 3, 7), 0, 4, 1, 5);
    v14 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
    v15 = v_shuffle32x4(v11, v12, 2, 6, 3, 7);
    v16 = v_shuffle32x4(v_shuffle32x4(v10, 0, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v17 = v_shuffle32x4(v10, v9, 0, 4, -1, -1);
    v18 = v_shuffle32x4(v9, v10, 5, 1, -1, -1);
    v19 = v_fmuladd32x4(v13, v13, v_fmuladd32x4(v15, v15, v_fmul32x4(v14, v14)));
    v20 = v_fmuladd32x4(v16, v16, v_fmuladd32x4(v18, v18, v_fmul32x4(v17, v17)));
    v21 = rsqrtps(v19);
    v22 = rsqrtps(v20);
    *(uint128_t *)a4 = v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v19), *(uint128_u *)a2, u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)(a4 + 16) = v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v20), *(uint128_u *)(a2 + 32), u128(0xbf800000bf800000, 0xbf800000bf800000));
    return;
}
