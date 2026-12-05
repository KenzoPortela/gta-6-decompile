#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142117190.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140104a00.h"
#include "unsorted/1405d7810.h"

void class_14667b440::vf19(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3, int32_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v8, v13, v29, v31, v44;
    uint128_t v6, v7, v11, v12, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43;
    void *v9, *v14, *v30;
    float v10, v16, v32;
    int32_t v15, v28;

    v1 = a2->f0x4_32;
    v2 = a4 < 4 ? 3 : a4;
    v3 = v2 >> 1;
    v4 = v3 < 4 ? 3 : v3;
    v5 = v4 - 1;
    if (a2->f0x0_32 - v1 < v5 * v2 + 2) {
        return;
    }
    if ((uint8_t)sub_1405d7810(a3, (uint16_t)v1, v2, v4, 0) == 0) {
        return;
    }
    v6 = this->f0x2c_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = a2->f0x4_32;
    v9 = (void *)a2->f0x8_64;
    v10 = this->f0x14_f32 - as_f32((uint32_t)v7);
    v11 = v_fmul32x4(v7, 0x3f800000);
    v12 = *(uint128_t *)(((char *)((void *)this)) + 64);
    a2->f0x4_32 = v8 + 1;
    *(uint128_t *)(((char *)(v9)) + ((uint64_t)v8 << 4)) = v_fadd32x4(v12, v11);
    v13 = a2->f0x4_32;
    v14 = (void *)a2->f0x8_64;
    a2->f0x4_32 = v13 + 1;
    *(uint128_t *)(((char *)(v14)) + ((uint64_t)v13 << 4)) = v_fsub32x4(v12, v11);
    v15 = 0;
    do {
        v16 = (float)v15 * 6.2831855f * (1.0f / (float)(int32_t)v2);
        v17 = v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0);
        v18 = (uint128_t)as_u32(v16 * 0.31830987f);
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = v_fround_rne32x4(v19);
        v21 = v_fround_rdn32x4(v19);
        v22 = v_fmuladd32x4(v20, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v17);
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v25 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v21, u128(0x3f0000003f000000, 0x3f0000003f000000)), v17);
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = 0;
        do {
            v29 = a2->f0x4_32;
            v30 = (void *)a2->f0x8_64;
            v31 = v28 + 1;
            a2->f0x4_32 = v29 + 1;
            v32 = (float)v28 * 3.1415927f * (1.0f / (float)(int32_t)(v4 - 2));
            v33 = v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0);
            v34 = (uint128_t)as_u32(v32 * 0.31830987f);
            v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            v36 = v_fround_rne32x4(v35);
            v37 = v_fround_rdn32x4(v35);
            v38 = v_fmuladd32x4(v36, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v33);
            v39 = v_fmul32x4(v38, v38);
            v40 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v41 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v37, u128(0x3f0000003f000000, 0x3f0000003f000000)), v33);
            v42 = v_fmul32x4(v41, v41);
            v43 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint128_t *)(((char *)(v30)) + ((uint64_t)v29 << 4)) = v_fmuladd32x4(v11, v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v37) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v41), v43, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v43, v41)), v_fmuladd32x4(v_fmuladd32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v36) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v40, v38), v_fmuladd32x4(v_fneg32x4(v38), v40, u128(0x8000000080000000, 0x8000000080000000))), v7, v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(0, v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v20) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v24, v22), v_fmuladd32x4(v_fneg32x4(v22), v24, u128(0x8000000080000000, 0x8000000080000000))), 0, 4, 1, 5), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v21) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v25), v27, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v27, v25)), 0, 4, 1, 5), v12));
            v28 = v31;
        } while (v5 != (uint32_t)v28);
        v44 = v15 + 1;
        v15 = v44;
    } while ((uint32_t)v15 != v2);
    return;
}
