#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453e1710.h"

uint128_t sub_1453e1710(void *a1, uint128_t a2, uint128_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = v_fadd32x4(v_shuffle32x4(a2, a3, 0, 0, 4, 4), u128(0x3fc90fdb, 0x3fc90fdb));
    v2 = v_fround_rne32x4(v_fmul32x4(v1, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v3 = v_fmuladd32x4(v2, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v1);
    v4 = v_fmul32x4(v3, v3);
    v5 = v_fmuladd32x4(v4, v_fmuladd32x4(v4, v_fmuladd32x4(v4, v_fmuladd32x4(v4, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v2) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v5, v3), v_fmuladd32x4(v_fneg32x4(v3), v5, u128(0x8000000080000000, 0x8000000080000000)));
    *(uint64_u *)a1 = v6;
    *(uint64_u *)(a1 + 8) = 0;
    v7 = v_fmul32x4(v_shuffle32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6, 3, 2, 4, 5), v6);
    v8 = v_shuffle32x4(v6, v7, 4, 5, 2, 3);
    v9 = v_shuffle32x4(v6, v7, 0, 1, 2, 7);
    v10 = (uint32_t)v7;
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v_shuffle32x4(v8, v8, 1, 3, 6, 7), v_shuffle32x4(v7, v7, 2, 2, 6, 6), 0, 4, 1, 5);
    *(uint128_t *)(a1 + 32) = v_shuffle32x4(v_shuffle32x4(v9, v9, 3, 2, 6, 7), v_shuffle32x4(v10, v10, 0, 0, 0, 0), 0, 4, 1, 5);
    v11 = *(uint128_t *)a4;
    *(uint128_t *)(a1 + 48) = v11;
    return v11;
}
