#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144793de0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"

void sub_144793de0(struct s_144793de0_0 *a1, struct s_144793de0_1 *a2, void *a3)
{
    uint32_t v1, v2, v6, v11, v12, v23, v24, v25, v67;
    uint64_t v3, v10, v13, v14, v26, v27;
    void *v4, *v5, *v7, *v15, *v28;
    uint16_t v8, v16, v29;
    bool v9, v17, v30;
    uint128_t v18, v19, v20, v21, v22, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x0_32;
    v3 = (uint64_t)a1 + 8;
    v4 = (void *)a1 + 12;
    v5 = (void *)a1 + 272;
    v6 = v2 - 1;
    v7 = (void *)a2 + 16;
    do {
        v8 = *(uint32_u *)v7;
        v9 = v2 == 0;
        if (v9) {
            v10 = 0xffffffffffffffff;
        } else if (v8 == 0) {
            v10 = 0xffffffffffffffff;
        } else {
            v11 = (uint32_t)v8 * 0x85ebca6b;
            v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
            v13 = ((v12 >> 16) ^ v12) & v6;
            for (;;) {
                v14 = v13 << 2;
                v15 = (void *)(v3 + v14);
                v16 = *(uint16_u *)v15;
                v17 = v16 == 0;
                if (v17 || v16 == v8) break;
                v13 = v6 & (uint32_t)(((uint64_t)v4 + v14 - v3) >> 2);
            }
            if (v17) {
                v10 = 0xffffffffffffffff;
            } else {
                v10 = *(uint8_t *)(v15 + 2);
            }
        }
        v18 = *(uint128_t *)(v7 + 16);
        v19 = *(uint128_t *)(v5 + (v10 << 5));
        v20 = v_fmul32x4(v18, v19);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), 0), v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19);
        if (v8 == 0 || v9) {
            v23 = 0xffffffff;
        } else {
            v24 = (uint32_t)v8 * 0x85ebca6b;
            v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
            v26 = ((v25 >> 16) ^ v25) & v6;
            for (;;) {
                v27 = v26 << 2;
                v28 = (void *)(v3 + v27);
                v29 = *(uint16_u *)v28;
                v30 = v29 == 0;
                if (v30 || v29 == v8) break;
                v26 = v6 & (uint32_t)(((uint64_t)v4 + v27 - v3) >> 2);
            }
            if (v30) {
                v23 = 0xffffffff;
            } else {
                v23 = *(uint8_t *)(v28 + 2);
            }
        }
        if ((a1->f0x9bc_32 >> (v23 & 0x1f)) & 1) {
            v31 = v_fmul32x4(v18, v22);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = rcpps(v33);
            v35 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v33), v33, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v36 = rsqrtps(v35);
            v37 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
            v38 = v_fmul32x4(v37, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34));
            v39 = rcpps(v38);
            v40 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v41 = v_select32x4(v40, v_fmuladd32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000)), v39, v_fneg32x4(v39)), v38);
            v42 = v_fmul32x4(v41, v41);
            v43 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
            v44 = v_fmul32x4(v42, v42);
            v45 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
            v46 = *(uint128_t *)a3;
            v47 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v40 & ((v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v41)));
            v48 = v_fmuladd32x4(v46, v_fsub32x4(v22, v18), v18);
            v49 = v_fmul32x4(v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v46), v46, 0, 4, 1, 5), v_select32x4(v_fcmp_oeq32x4(v33, v43), v_select32x4(v_fcmp_olt32x4(v45, v37), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v33, v43), v_fadd32x4(v47, v_select32x4(v_fcmp_olt32x4(v37, v45), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v47)));
            v50 = v_fround_rne32x4(v_fmul32x4(v49, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v51 = v_fmuladd32x4(v50, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v49);
            v52 = v_fmul32x4(v51, v51);
            v53 = v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v54 = rcpps(v37);
            v55 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v50) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v53, v51), v_fmuladd32x4(v_fneg32x4(v51), v53, u128(0x8000000080000000, 0x8000000080000000))));
            v56 = (uint32_t)v55;
            v57 = v_fmuladd32x4(v22, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v18));
            v58 = v_fmul32x4(v57, v57);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = rsqrtps(v60);
            v62 = v_fmul32x4(v48, v48);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = rsqrtps(v64);
            v66 = (uint32_t)-(int32_t)(~(v_fcmp_ole32x4(v_fadd32x4(v18, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v22) & v_fcmp_ole32x4(v22, v_fadd32x4(v18, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) == 0);
            *(uint128_t *)(v5 + ((int64_t)(int32_t)v23 << 5)) = v_select32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v48), v_select32x4(v_fcmp_oeq32x4(v37, v45), v18, v_fmul32x4(v57, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61))));
            v67 = a1->f0x930_32;
            a1->f0x930_32 = v67 < v23 ? v67 : v23;
        }
        v7 = v7 + 48;
    } while ((uint64_t)v7 != (uint64_t)a2 + (uint64_t)v1 * 48 + 16);
    return;
}
