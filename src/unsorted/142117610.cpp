#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142117610.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1405d7810.h"

void class_14667b950::vf19(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3, int32_t a4)
{
    uint32_t v1, v2, v3, v4, v8, v10, v26, v28, v41;
    uint128_t v5, v6, v7, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40;
    void *v9, *v11, *v27;
    int32_t v12, v25;
    float v13, v29;

    v1 = a2->f0x4_32;
    v2 = a4 > 3 ? a4 : 3;
    v3 = v2 >> 1;
    v4 = v3 > 2 ? v3 : 2;
    if (a2->f0x0_32 - v1 < (v4 - 1) * v2 + 2) {
        return;
    }
    if ((uint8_t)sub_1405d7810(a3, (uint16_t)v1, v2, v4, 0) == 0) {
        return;
    }
    v5 = this->f0x14_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v8 = a2->f0x4_32;
    v9 = (void *)a2->f0x8_64;
    a2->f0x4_32 = v8 + 1;
    *(uint128_t *)(((char *)(v9)) + ((uint64_t)v8 << 4)) = v_fmuladd32x4(v6, 0x3f80000000000000, v7);
    v10 = a2->f0x4_32;
    v11 = (void *)a2->f0x8_64;
    a2->f0x4_32 = v10 + 1;
    *(uint128_t *)(((char *)(v11)) + ((uint64_t)v10 << 4)) = v_fmuladd32x4(v_fneg32x4(v6), 0x3f80000000000000, v7);
    v12 = 0;
    do {
        v13 = (float)v12 * 6.2831855f * (1.0f / (float)(int32_t)v2);
        v14 = v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0);
        v15 = (uint128_t)as_u32(0.31830987f * v13);
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = v_fround_rdn32x4(v16);
        v18 = v_fround_rne32x4(v16);
        v19 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v17, u128(0x3f0000003f000000, 0x3f0000003f000000)), v14);
        v20 = v_fmuladd32x4(v18, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v14);
        v21 = v_fmul32x4(v19, v19);
        v22 = v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v23 = v_fmul32x4(v20, v20);
        v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v25 = 1;
        do {
            v26 = a2->f0x4_32;
            v27 = (void *)a2->f0x8_64;
            v28 = v25 + 1;
            a2->f0x4_32 = v26 + 1;
            v29 = 1.0f / (float)(int32_t)v4 * ((float)v25 * 3.1415927f);
            v30 = v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0);
            v31 = (uint128_t)as_u32(0.31830987f * v29);
            v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
            v33 = v_fround_rne32x4(v32);
            v34 = v_fround_rdn32x4(v32);
            v35 = v_fmuladd32x4(v33, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v30);
            v36 = v_fmul32x4(v35, v35);
            v37 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v38 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v34, u128(0x3f0000003f000000, 0x3f0000003f000000)), v30);
            v39 = v_fmul32x4(v38, v38);
            v40 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint128_t *)(((char *)(v27)) + ((uint64_t)v26 << 4)) = v_fmuladd32x4(v_fmul32x4(v6, 0x3f80000000000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v34) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v38), v40, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v40, v38)), v_fmuladd32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v33) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v37, v35), v_fmuladd32x4(v_fneg32x4(v35), v37, u128(0x8000000080000000, 0x8000000080000000))), v_fmul32x4(v_shuffle32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v18) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v24, v20), v_fmuladd32x4(v_fneg32x4(v20), v24, u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v17) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v19), v22, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v22, v19)), 0, -1, 4, -1), v6), v7));
            v25 = v28;
        } while (v4 != (uint32_t)v25);
        v41 = v12 + 1;
        v12 = v41;
    } while ((uint32_t)v12 != v2);
    return;
}
