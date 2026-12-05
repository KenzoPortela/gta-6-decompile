#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454b7740.h"
#include "unsorted/14000dce0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb7050.h"

int32_t sub_1454b7740(struct s_144eb6c10_0 *a1, void *a2, int32_t a3, int32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v6, v8, v18;
    int32_t v3, v4, v5;
    uint128_t v7, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v9;
    bool v17;

    v1 = a5;
    v2 = (uint32_t)sub_144eb6c10(a1);
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = v2 - 1;
    v4 = a3 > -1 ? (a3 < v3 ? a3 : v3) : 0;
    v5 = v4 > a4 ? v4 : (a4 < v3 ? a4 : v3);
    if (v4 > v5) {
        return 0xffffffff;
    }
    v6 = v4;
    v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v8 = 0xffffffff;
    do {
        v9 = sub_144eb7050(a1, v6);
        if (v9 == 0) break;
        v10 = v_fsub32x4(*(uint128_u *)v9, *(uint128_u *)a2);
        v11 = v_fmul32x4(v10, v10);
        v12 = v_shuffle32x4(v10, v10, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = rsqrtps(v14);
        v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
        if (v_fcmp_olt32x4(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0), v12) != 0) {
            v16 = v_fmuladd32x4(v12, u128(0x42c8000042c80000, 0x42c8000042c80000), v16);
        }
        v17 = (v_fcmp_uge32x4(v16, v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if (v17) {
            v7 = v16;
        }
        v8 = v17 ? v6 : v8;
        v18 = v6 + 1;
        v6 = v18;
    } while ((uint32_t)(v5 + 1) != v6);
    return v8;
}
