#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14531bdf0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140094f60.h"
#include "unsorted/1405d7810.h"
#include "unsorted/1405d7b70.h"
#include "unsorted/1405d7b80.h"
#include "unsorted/1405d7bb0.h"

void class_14667b290::vf19(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3, int32_t a4)
{
    uint32_t v1, v3, v4, v9, v13, v29, v32, v35, v47, v63, v65, v79;
    int32_t v2, v5, v16, v48, v62;
    uint128_t v6, v7, v8, v11, v12, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v31, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78;
    void *v10, *v14, *v33, *v64;
    float v15, v17, v34, v49, v66;
    bool v30;
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a4 < 4 ? 3 : a4;
    v2 = (uint32_t)sub_1405d7b70(v1 >> 1);
    v3 = a2->f0x4_32;
    v4 = v2 > 3 ? v2 : 3;
    v5 = v4 - 1;
    if (a2->f0x0_32 - v3 < v5 * v1 + 2) {
        return;
    }
    if ((uint8_t)sub_1405d7810(a3, (uint16_t)v3, v1, v4, 0) == 0) {
        return;
    }
    v6 = this->f0x2c_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    sub_1405d7b80(this, &local_e8);
    sub_1405d7bb0(this, &local_f8);
    v8 = local_e8;
    v9 = a2->f0x4_32;
    v10 = (void *)a2->f0x8_64;
    local_148 = v7;
    a2->f0x4_32 = v9 + 1;
    local_128 = v8;
    v11 = v_fmul32x4(v7, 0x3f80000000000000);
    *(uint128_t *)(((char *)(v10)) + ((uint64_t)v9 << 4)) = v_fmuladd32x4(v7, 0x3f80000000000000, v8);
    v12 = local_f8;
    v13 = a2->f0x4_32;
    v14 = (void *)a2->f0x8_64;
    a2->f0x4_32 = v13 + 1;
    local_118 = v12;
    *(uint128_t *)(((char *)(v14)) + ((uint64_t)v13 << 4)) = v_fmuladd32x4(v_fneg32x4(v7), 0x3f80000000000000, v12);
    v15 = this->f0x14_f32 - this->f0x2c_f32;
    local_150 = as_u32(6.2831855f / (float)(int32_t)v1);
    if (!(0.001f > v15 + v15)) {
        local_14c = as_u32(1.0f / (float)v5);
        v16 = 0;
        for (;;) {
            v17 = (float)v16 * as_f32(local_150);
            v18 = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0);
            v19 = (uint128_t)as_u32(v17 * 0.31830987f);
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            v21 = v_fround_rdn32x4(v20);
            v22 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v21, u128(0x3f0000003f000000, 0x3f0000003f000000)), v18);
            v23 = v_fmul32x4(v22, v22);
            v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v25 = v_fround_rne32x4(v20);
            v26 = v_fmuladd32x4(v25, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v18);
            v27 = v_fmul32x4(v26, v26);
            v28 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            local_108 = v_fmul32x4(v_shuffle32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v25) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v28, v26), v_fmuladd32x4(v_fneg32x4(v26), v28, u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v21) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v22), v24, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v24, v22)), 0, -1, 4, -1), local_148);
            v29 = 1;
            do {
                v30 = v29 > v4 >> 1;
                if (v30) {
                    v31 = local_118;
                } else {
                    v31 = local_128;
                }
                v32 = v29 + 1;
                v33 = (void *)a2->f0x8_64;
                v34 = (float)(int32_t)(v29 - v30) * as_f32(local_14c);
                v35 = a2->f0x4_32;
                a2->f0x4_32 = v35 + 1;
                v36 = v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0);
                v37 = v_fround_rne32x4(v36);
                v38 = v_fround_rdn32x4(v36);
                v39 = (uint128_t)as_u32(v34 * 3.1415927f);
                v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                v41 = v_fmuladd32x4(v_fneg32x4(v37), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v40);
                v42 = v_fmul32x4(v41, v41);
                v43 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v44 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v38, u128(0x3f0000003f000000, 0x3f0000003f000000)), v40);
                v45 = v_fmul32x4(v44, v44);
                v46 = v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                *(uint128_t *)(((char *)(v33)) + ((uint64_t)v35 << 4)) = v_fmuladd32x4(v11, v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v38) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v44), v46, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v46, v44)), v_fmuladd32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v37) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v41, v43), v_fmuladd32x4(v_fneg32x4(v41), v43, u128(0x8000000080000000, 0x8000000080000000))), local_108, v31));
                v29 = v32;
            } while (v4 != v29);
            v47 = v16 + 1;
            if (v47 == v1) {
                return;
            }
            v16 = v47;
        }
    }
    local_138 = v11;
    v48 = 0;
    do {
        v49 = (float)v48 * as_f32(local_150);
        v50 = v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0);
        v51 = (uint128_t)as_u32(v49 * 0.31830987f);
        v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        v53 = v_fround_rdn32x4(v52);
        v54 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v53, u128(0x3f0000003f000000, 0x3f0000003f000000)), v50);
        v55 = v_fmul32x4(v54, v54);
        v56 = v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v57 = v_fround_rne32x4(v52);
        v58 = v_fmuladd32x4(v57, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v50);
        v59 = v_fmul32x4(v58, v58);
        v60 = v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v61 = v_fmul32x4(v_shuffle32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v57) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v60, v58), v_fmuladd32x4(v_fneg32x4(v58), v60, u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v53) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v54), v56, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v56, v54)), 0, -1, 4, -1), local_148);
        v62 = 1;
        do {
            v63 = a2->f0x4_32;
            v64 = (void *)a2->f0x8_64;
            v65 = v62 + 1;
            v66 = (float)v62 * (1.0f / (float)(int32_t)v4);
            v67 = v_shuffle32x4((uint128_t)as_u32(v66), (uint128_t)as_u32(v66), 0, 0, 0, 0);
            v68 = v_fround_rne32x4(v67);
            v69 = v_fround_rdn32x4(v67);
            v70 = (uint128_t)as_u32(v66 * 3.1415927f);
            v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
            v72 = v_fmuladd32x4(v_fneg32x4(v68), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v71);
            v73 = v_fmul32x4(v72, v72);
            v74 = v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v75 = v_fmuladd32x4(v61, v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v68) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v72, v74), v_fmuladd32x4(v_fneg32x4(v72), v74, u128(0x8000000080000000, 0x8000000080000000))), *(uint128_u *)(((char *)((void *)this)) + 64));
            a2->f0x4_32 = v63 + 1;
            v76 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v69, u128(0x3f0000003f000000, 0x3f0000003f000000)), v71);
            v77 = v_fmul32x4(v76, v76);
            v78 = v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint128_t *)(((char *)(v64)) + ((uint64_t)v63 << 4)) = v_fmuladd32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v69) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v76), v78, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v78, v76)), local_138, v75);
            v62 = v65;
        } while (v4 != (uint32_t)v62);
        v79 = v48 + 1;
        v48 = v79;
    } while ((uint32_t)v48 != v1);
    return;
}
