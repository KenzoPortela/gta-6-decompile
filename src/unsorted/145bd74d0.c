#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bd74d0.h"
#include "unsorted/14031ef90.h"
#include "unsorted/141b3aea0.h"
#include "unsorted/141dd2290.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/1457f33a0.h"
#include "unsorted/145855030.h"

uint64_t sub_145bd74d0(uint32_t a1, void *a2, uint32_t a3, uint8_t a4)
{
    struct s_145bd74d0_32 *v1;
    uint64_t v2, v4;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29;
    uint32_t v30, v32, v34;
    uint8_t v31, v33, v35;
    void *v36, *v37;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[48];

    v1 = (struct s_145bd74d0_32 *)sub_145855030(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_141dd2290(sub_144ee7630(), a1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = *(uint128_t *)a2;
    local_f8 = 0;
    local_e8 = v3;
    sub_141b3aea0(local_d8, &local_e8, a3, &local_f8);
    v4 = sub_1457f34b0(v1);
    v5 = *(uint128_t *)&local_d8[16];
    v6 = *(uint128_t *)&local_d8[32];
    v7 = *(uint128_t *)local_d8;
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v16, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v13, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v12, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v19 = rsqrtps(v13);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v7);
    v21 = rsqrtps(v12);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v5);
    v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v6);
    v24 = v_shuffle32x4(v_fmul32x4(v22, v23), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v_fmul32x4(v20, v23), 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v_fmul32x4(v22, v20), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v18) & v_eq32x4(v18, v18)) == 0) {
        v30 = movemask32x4(v_fcmp_olt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v31 = ~(uint8_t)v30;
        if ((v31 & 7) != 0) {
            v4 = ((uint64_t)v30 & 0xffffffffffffff00) | v31;
        } else {
            v32 = movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v33 = ~(uint8_t)v32;
            if ((v33 & 7) != 0) {
                v4 = ((uint64_t)v32 & 0xffffffffffffff00) | v33;
            } else {
                v34 = movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
                v35 = ~(uint8_t)v34;
                v4 = ((uint64_t)v34 & 0xffffffffffffff00) | v35;
                if ((v35 & 7) == 0) {
                    *(uint128_t *)((void *)v1 + 32) = v7;
                    v36 = (void *)v1 + 48;
                    *(uint128_t *)v36 = v_shuffle32x4(v5, *(uint128_u *)v36, 0, 1, 2, 7);
                    v37 = (void *)v1 + 64;
                    *(uint128_t *)v37 = v_shuffle32x4(v6, *(uint128_u *)v37, 0, 1, 2, 7);
                }
            }
        }
    }
    if (a4 == 0) {
        v1 = (struct s_145bd74d0_32 *)v4;
    } else {
        v1->f0xc4_8 = v1->f0xc4_8 | 8;
        v1 = (struct s_145bd74d0_32 *)v4;
    }
    return (uint64_t)v1;
}
