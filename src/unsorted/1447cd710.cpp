#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447cd710.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400c2400.h"

void class_14667c1b0::vf19(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3, int32_t a4)
{
    uint64_t rbp;
    uint32_t v1, v2, v6, v12, v14, v16, v17, v22, v27, v33, v35, v45;
    uint128_t v3, v4, v7, v8, v9, v10, v11, v30, v31, v32, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    void *v5, *v13, *v18, *v20, *v23, *v24, *v28, *v29, *v34, *v46;
    float v15;
    uint8_t v19;
    uint16_t v21, v25, v26;

    v1 = a4 > 3 ? a4 : 3;
    v2 = a2->f0x4_32;
    if (a2->f0x0_32 - v2 < (uint32_t)(((uint64_t)v1 << 1) + 4)) {
        return;
    }
    if (a3->f0x0_32 - a3->f0x4_32 < v1 * 3) {
        return;
    }
    v3 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v4 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v5 = (void *)a2->f0x8_64;
    v6 = v2 + 1;
    a2->f0x4_32 = v6;
    v7 = v_fsub32x4(v3, v4);
    v8 = (uint32_t)v7;
    v9 = v_fmul32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), 0x3f80000000000000);
    v10 = v_fadd32x4(v9, v4);
    v11 = v_fsub32x4(v4, v9);
    *(uint128_t *)(((char *)(v5)) + ((uint64_t)v2 << 4)) = v10;
    v12 = a2->f0x4_32;
    v13 = (void *)a2->f0x8_64;
    a2->f0x4_32 = v12 + 1;
    *(uint128_t *)(((char *)(v13)) + ((uint64_t)v12 << 4)) = v11;
    v14 = 0;
    do {
        v15 = (float)(int32_t)v14 * 6.2831855f * (1.0f / (float)(int32_t)v1);
        if (v14 < v1) {
            v16 = a3->f0x4_32;
            v17 = a2->f0x4_32;
            v18 = (void *)a3->f0x8_64;
            v19 = ((uint8_t)rbp & 0xf8) | 5;
            a3->f0x4_32 = v16 + 1;
            v20 = ((char *)(v18)) + ((uint64_t)v16 << 4);
            *(uint32_u *)v20 = 0;
            *(uint16_u *)(((char *)(v20)) + 4) = v2;
            *(uint16_u *)(((char *)(v20)) + 6) = v17;
            v21 = v17 + 2;
            *(uint16_u *)(((char *)(v20)) + 8) = v21;
            *(uint32_u *)(((char *)(v20)) + 10) = 0xffffffff;
            *(uint16_u *)(((char *)(v20)) + 14) = 0xffff;
            v22 = a3->f0x4_32;
            v23 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v22 + 1;
            v24 = ((char *)(v23)) + ((uint64_t)v22 << 4);
            *(uint32_u *)v24 = 0;
            *(uint16_u *)(((char *)(v24)) + 4) = v6;
            v25 = v17 + 3;
            *(uint16_u *)(((char *)(v24)) + 6) = v25;
            v26 = v17 + 1;
            *(uint16_u *)(((char *)(v24)) + 8) = v26;
            *(uint32_u *)(((char *)(v24)) + 10) = 0xffffffff;
            *(uint16_u *)(((char *)(v24)) + 14) = 0xffff;
            v27 = a3->f0x4_32;
            v28 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v27 + 1;
            v29 = ((char *)(v28)) + ((uint64_t)v27 << 4);
            *(uint8_t *)(((char *)(v29)) + 3) = v19;
            *(uint16_u *)(((char *)(v29)) + 4) = v17;
            *(uint16_u *)(((char *)(v29)) + 6) = v26;
            *(uint16_u *)(((char *)(v29)) + 8) = v25;
            *(uint16_u *)(((char *)(v29)) + 10) = v21;
            rbp = (rbp & 0xffffffffffffff00) | v19;
        }
        v30 = (uint128_t)as_u32(v15 * 0.31830987f);
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0);
        v33 = a2->f0x4_32;
        v34 = (void *)a2->f0x8_64;
        v35 = v14 + 1;
        v36 = v_fround_rdn32x4(v31);
        v37 = v_fround_rne32x4(v31);
        a2->f0x4_32 = v33 + 1;
        v38 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v36, u128(0x3f0000003f000000, 0x3f0000003f000000)), v32);
        v39 = v_fmuladd32x4(v37, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v32);
        v40 = v_fmul32x4(v38, v38);
        v41 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v42 = v_fmul32x4(v39, v39);
        v43 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v44 = v_fmul32x4(v_shuffle32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v37) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v39, v43), v_fmuladd32x4(v_fneg32x4(v39), v43, u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v36) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v38), v41, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v41, v38)), 0, -1, 4, -1), v_shuffle32x4(v8, v8, 0, 0, 0, 0));
        *(uint128_t *)(((char *)(v34)) + ((uint64_t)v33 << 4)) = v_fadd32x4(v44, v10);
        v45 = a2->f0x4_32;
        v46 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v45 + 1;
        *(uint128_t *)(((char *)(v46)) + ((uint64_t)v45 << 4)) = v_fadd32x4(v44, v11);
        v14 = v35;
    } while (v1 + 1 != v14);
    return;
}
