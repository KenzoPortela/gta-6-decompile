#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145242d00.h"
#include "unsorted/1403c9e80.h"

void sub_145242d00(void *a1, struct s_145242d00_1 *a2, void *a3)
{
    void *v1, *v7;
    uint128_t v2, v3, v4, v8, v9, v10, v11, v14, v16, v17, v18, v19, v20, v21;
    uint64_t v5, v6;
    uint32_t v12, v13;
    int32_t v15, v22, v23, v24;

    a2->f0x100_32 = 0;
    v1 = a1 + 256;
    if (*(uint32_u *)v1 < 2) {
        return;
    }
    v2 = v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)a3);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = sub_145242ec0((uint32_t)v4);
    v6 = 1;
    do {
        v7 = a1 + 16;
        v8 = *(uint128_t *)v7;
        v9 = v_fmul32x4(v8, *(uint128_u *)a3);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = (uint32_t)sub_145242ec0((uint32_t)v11) | ((uint32_t)v5 >> 1);
        v13 = v12 >> 30;
        if (v13 != 0) {
            if (v13 == 3) goto continue_b4;
            if (v13 == 2) {
                v14 = v_fsub32x4(v4, v11);
                v15 = a2->f0x100_32;
                v16 = rcpps(v14);
                v17 = *(uint128_t *)a1;
                a2->f0x100_32 = v15 + 1;
                *(uint128_t *)((void *)a2 + ((int64_t)v15 << 4)) = *(uint128_t *)a1;
                v18 = v_fmuladd32x4(v_fsub32x4(v17, v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v16, v14, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v11), v8);
            } else {
                v19 = v_fsub32x4(v11, v4);
                v20 = *(uint128_t *)a1;
                v21 = rcpps(v19);
                v18 = v_fmuladd32x4(v_fsub32x4(v8, v20), v_fmul32x4(v4, v_fmuladd32x4(v_fmuladd32x4(v21, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21))), v20);
            }
            v22 = a2->f0x100_32;
            a2->f0x100_32 = v22 + 1;
            *(uint128_t *)((void *)a2 + ((int64_t)v22 << 4)) = v18;
        } else {
            v23 = a2->f0x100_32;
            a2->f0x100_32 = v23 + 1;
            *(uint128_t *)((void *)a2 + ((int64_t)v23 << 4)) = *(uint128_t *)a1;
        }
    continue_b4:
        v6 = v6 + 1;
        a1 = v7;
        v4 = v11;
        v5 = v12;
    } while (v6 < *(uint32_u *)v1);
    v24 = a2->f0x100_32;
    if (v24 >= 1) {
        a2->f0x100_32 = v24 + 1;
        *(uint128_t *)((void *)a2 + ((int64_t)v24 << 4)) = *(uint128_t *)a2;
    }
    return;
}

int32_t sub_145242ec0(uint32_t a1)
{
    return a1 & 0x80000000;
}
