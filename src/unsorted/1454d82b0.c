#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454d82b0.h"

uint128_t sub_1454d82b0(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23;

    v1 = *(uint128_t *)a2;
    if (a3 != 2) {
        v2 = v_shuffle32x4(v1, v1, 2, 2, 6, 6);
        v3 = v_fmul32x4(v1, v1);
        v4 = v_shuffle32x4(v3, v3, 0, 2, 4, 6);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_select32x4(v_fcmp_oeq32x4(v2, 0), 0x38d1b717, v2);
        v7 = v_shuffle32x4(v1, v1, 0, 1, 4, 4);
    } else {
        v8 = (uint32_t)v1;
        v9 = v_shuffle32x4(v1, v1, 1, 1, 5, 5);
        v10 = v_fmul32x4(v1, v1);
        v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v5 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v6 = v_select32x4(v_fcmp_oeq32x4(v9, 0), 0x38d1b717, v9);
        v7 = v_shuffle32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 6, 2, 3);
    }
    v12 = rsqrtps(v5);
    v13 = v_shuffle32x4(v6, v_fmax_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v5), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)), 0, 5, 2, 3);
    v14 = rcpps(v13);
    v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v7);
    v17 = rcpps(v16);
    v18 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v19 = v_select32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v16);
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v18 & ((v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v19)));
    v23 = v_select32x4(v_fcmp_oeq32x4(v13, v15), v_select32x4(v_fcmp_olt32x4(0, v7), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v13, v15), v_fadd32x4(v22, v_select32x4(v_fcmp_olt32x4(v7, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v22));
    *(uint128_t *)a1 = v23;
    return v23;
}
