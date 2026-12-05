#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145491cd0.h"
#include "unsorted/140be5180.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/144f7ad70.h"

uint64_t sub_145491cd0(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint128_t xmm7;
    uint64_t v1, v3, v4;
    float v2, v22;
    void *v5, *v8, *v9, *v26, *v27, *v28;
    uint32_t v6, v7, v24;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v29, v30, v31, v32, v33, v34,
        v35;
    bool v23;
    uint8_t v25;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    local_110 = (uint64_t)a3;
    v1 = sub_140be5ba0(a3);
    if (a1 == 0) {
        return v1;
    }
    v2 = 100000000.0f;
    v3 = 0;
    v4 = (uint64_t)a1 * 112;
    do {
        v5 = a2 + 8;
        v6 = *(uint32_u *)v5;
        v7 = ~v6;
        if ((v7 & 0x1ffff) == 0) {
            v1 = v7;
        } else {
            v1 = sub_144dd0bd0(v6);
            if (v1 == 0) goto continue_b8;
        }
        if (*(uint32_u *)(a2 + 80) != 0) goto continue_b8;
        v8 = a2 + 12;
        sub_144f7ad70(v6, *(uint8_t *)v8, &local_108, a2 + 32);
        v9 = a2 + 16;
        sub_144f7ad70(*(uint32_u *)v5, *(uint8_t *)v8, &local_e8, v9);
        v10 = *(uint128_t *)a4;
        v11 = v_fsub32x4(local_108, local_e8);
        v1 = sub_144f7ad70(*(uint32_u *)v5, *(uint8_t *)v8, &local_f8, v9);
        v12 = local_f8;
        v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_shuffle32x4(v_fmul32x4(v11, v_fsub32x4(v10, v12)), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rcpps(v15);
        v19 = v_fmuladd32x4(v11, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v15) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12);
        v20 = v_fsub32x4(v19, *(uint128_u *)a4);
        v21 = v_fmul32x4(v20, v20);
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        v23 = v2 > v22;
        if (!v23) {
            v19 = xmm7;
        }
        v2 = f32_min_x86(v22, v2);
        xmm7 = v19;
        v3 = v23 ? (uint64_t)a2 : v3;
    continue_b8:
        a2 = a2 + 112;
        v4 = v4 - 112;
    } while (v4 != 0);
    if (v3 != 0) {
        v24 = movemask32x4(v_fcmp_olt32x4(xmm7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v25 = ~(uint8_t)v24;
        if ((v25 & 7) != 0) {
            v1 = ((uint64_t)v24 & 0xffffffffffffff00) | v25;
        } else {
            v26 = (void *)local_110;
            *(uint128_t *)v26 = xmm7;
            sub_144f7ac60(&local_c8);
            v27 = (void *)(v3 + 8);
            v28 = (void *)(v3 + 12);
            sub_144f7ad70(*(uint32_u *)v27, *(uint8_t *)v28, &local_108, v3 + 32);
            v1 = sub_144f7ad70(*(uint32_u *)v27, *(uint8_t *)v28, &local_d8, v3 + 16);
            v29 = v_fsub32x4(local_108, local_d8);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            v34 = local_c8;
            v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
            *(uint128_t *)(v26 + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7)), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_shuffle32x4(v34, v34, 2, 0, 5, 7)));
        }
    }
    return v1;
}
