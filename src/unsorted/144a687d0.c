#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a687d0.h"
#include "unsorted/1400fe9c0.h"

int8_t sub_144a687d0(struct s_144a687d0_0 *a1, struct s_144a687d0_1 *a2)
{
    int32_t v1, v3, v4, v5, v6;
    uint128_t v2, v8, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30,
        v31;
    void *v7, *v9, *v10;
    uint64_t v12;
    uint32_t v13, v14, v25, v32;

    v1 = a2->f0x24_32;
    v2 = *(uint128_t *)a2;
    v3 = ~(v1 >> 31) & v1;
    v4 = a2->f0x28_32;
    v5 = a1->f0x940_32 - 1;
    v6 = v4 < v5 ? v4 : v5;
    v7 = (void *)a1 + ((uint64_t)(uint32_t)v3 << 6);
    v8 = *(uint128_t *)v7;
    a2->f0x34_32 = 0xffffffff;
    if (v3 < v6) {
        v9 = (void *)a2 + 80;
        v10 = v7 + 64;
        v11 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v12 = (uint32_t)v3;
        v13 = 0;
        v14 = 0xffffffff;
        do {
            v15 = *(uint128_t *)v10;
            v16 = v_fsub32x4(v15, v8);
            v17 = v_fmul32x4(v_fsub32x4(v2, v8), v16);
            v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            if (v_fcmp_olt32x4(0, v19) != 0) {
                v20 = v_fmul32x4(v16, v16);
                v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                v23 = rcpps(v22);
                v24 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v19);
                if (v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24) != 0) {
                    v8 = v15;
                    v25 = 0x3f800000;
                } else {
                    v8 = v_fmuladd32x4(v24, v16, v8);
                    v25 = v24;
                }
            } else {
                v25 = 0;
            }
            v26 = v_fsub32x4(v8, v2);
            v27 = v_fmul32x4(v26, v26);
            v28 = (uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            if (v_fcmp_olt32x4(v29, v11) != 0) {
                *(uint128_t *)v9 = v8;
                *(uint128_t *)((void *)a2 + 96) = *(uint128_t *)v9;
                a2->f0x34_32 = v12;
                v11 = v29;
                v13 = v25;
                v14 = v12;
            }
            v12 = v12 + 1;
            v10 = v10 + 64;
            v8 = v15;
        } while ((uint32_t)v6 != v12);
        a2->f0x40_32 = v13;
        if ((int32_t)v14 < 0) {
            return 0;
        }
        if ((int32_t)v14 < (int32_t)(a1->f0x940_32 - 2)) {
            v30 = *(uint128_t *)v9;
            v31 = *(uint128_t *)((void *)a1 + ((uint64_t)v14 << 6) + 64);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v30, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v31) & v_fcmp_ole32x4(v31, v_fadd32x4(v30, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
                v32 = v14 + 1;
                a2->f0x34_32 = v32;
                a2->f0x40_32 = 0;
                v14 = v32;
            }
        }
        a2->f0x30_8 = 0;
        return 1;
    }
    a2->f0x40_32 = 0;
    return 0;
}
