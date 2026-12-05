#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144794800.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"

void sub_144794800(struct s_144794800_0 *a1, struct s_144794800_1 *a2, void *a3)
{
    uint64_t r13;
    uint64_t rbp;
    uint32_t v1, v6, v11, v12, v13, v24, v25, v26, v27, v33, v34, v71, v76, v77, v78, v84;
    void *v2, *v4, *v5, *v19, *v74, *v75, *v79, *v80;
    uint64_t v3, v10, v14, v28, v48;
    uint16_t v7, v15, v17, v29, v30;
    uint8_t v8, v16;
    bool v9;
    uint128_t v18, v20, v21, v22, v23, v31, v32, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v72, v73, v81, v82, v83;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 12;
    v3 = (uint64_t)a1 + 8;
    v4 = (void *)a1 + 272;
    v5 = (void *)a2 + 16;
    do {
        v6 = a1->f0x0_32;
        v7 = *(uint32_u *)v5;
        v8 = (v7 == 0) | (v6 == 0);
        v9 = v8 != 0;
        if (v9) {
            v10 = 0xffffffffffffffff;
        } else {
            v11 = (uint32_t)v7 * 0x85ebca6b;
            v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
            v13 = v6 - 1;
            v14 = ((v12 >> 16) ^ v12) & v13;
            v15 = *(uint16_u *)(v3 + (v14 << 2));
            v16 = v15 != 0;
            if (v15 != 0 && v15 != v7) {
                for (;;) {
                    v14 = (uint32_t)(((uint64_t)v2 + (v14 << 2) - v3) >> 2) & v13;
                    v17 = *(uint16_u *)(v3 + (v14 << 2));
                    v16 = v17 != 0;
                    if (v17 == 0 || v17 == v7) break;
                }
            }
            if (v16 == 0) {
                v10 = 0xffffffffffffffff;
            } else {
                v10 = *(uint8_t *)(v3 + (v14 << 2) + 2);
            }
        }
        v18 = *(uint128_t *)(v5 + 16);
        v19 = v4 + (v10 << 5);
        v20 = *(uint128_t *)v19;
        v21 = v_fmul32x4(v18, v20);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), 0), v20 ^ u128(0x8000000080000000, 0x8000000080000000), v20);
        if (v9) {
            v24 = 0xffffffff;
            r13 = (r13 & 0xffffffffffffff00) | v8;
        } else {
            v25 = (uint32_t)v7 * 0x85ebca6b;
            v26 = v6 - 1;
            v27 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
            v28 = ((v27 >> 16) ^ v27) & v26;
            v29 = *(uint16_u *)(v3 + (v28 << 2));
            r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(v29 != 0);
            if (v29 != 0 && v29 != v7) {
                for (;;) {
                    v28 = (uint32_t)(((uint64_t)v2 + (v28 << 2) - v3) >> 2) & v26;
                    v30 = *(uint16_u *)(v3 + (v28 << 2));
                    r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(v30 != 0);
                    if (v30 == 0 || v30 == v7) break;
                }
            }
            if ((uint8_t)r13 == 0) {
                v24 = 0xffffffff;
            } else {
                v24 = *(uint8_t *)(v3 + (v28 << 2) + 2);
            }
        }
        v31 = v_fmul32x4(v23, v18);
        v32 = *(uint128_t *)(v5 + 32);
        v33 = a1->f0x9c0_32;
        v34 = (uint32_t)1 << ((uint8_t)v24 & 0x1f);
        v35 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = rcpps(v36);
        v38 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
        v39 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v36), v36, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v40 = rsqrtps(v39);
        v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
        v42 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), v41);
        v43 = rcpps(v42);
        v44 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v45 = v_select32x4(v44, v_fmuladd32x4(v_fmuladd32x4(v42, v43, u128(0xbf800000bf800000, 0xbf800000bf800000)), v43, v_fneg32x4(v43)), v42);
        v46 = v_fmul32x4(v45, v45);
        v47 = *(uint128_t *)a3;
        v48 = (int32_t)v24;
        v49 = v_fmul32x4(v46, v46);
        v50 = v_fmuladd32x4(v47, v_fsub32x4(*(uint128_t *)(v19 + 16), v32), v32);
        v51 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v46, v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v44 & ((v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v45)));
        v52 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
        v53 = v_fmuladd32x4(v47, v_fsub32x4(v23, v18), v18);
        v54 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v38, v36), v_select32x4(v_fcmp_olt32x4(v52, v41), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v36, v38), v_fadd32x4(v51, v_select32x4(v_fcmp_olt32x4(v41, v52), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v51)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47), v47, 0, 4, 1, 5));
        v55 = v_fround_rne32x4(v_fmul32x4(v54, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v56 = v_fmuladd32x4(v55, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v54);
        v57 = v_fmul32x4(v56, v56);
        v58 = v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v59 = rcpps(v41);
        v60 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v55) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v58, v56), v_fmuladd32x4(v_fneg32x4(v56), v58, u128(0x8000000080000000, 0x8000000080000000))));
        v61 = (uint32_t)v60;
        v62 = v_fmuladd32x4(v23, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v18, v_shuffle32x4(v61, v61, 0, 0, 0, 0)));
        v63 = v_fmul32x4(v62, v62);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = rsqrtps(v65);
        v67 = v_fmul32x4(v53, v53);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = rsqrtps(v69);
        v71 = a1->f0x9bc_32;
        v72 = (uint32_t)-(int32_t)(~(v_fcmp_ole32x4(v_fadd32x4(v18, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v23) & v_fcmp_ole32x4(v23, v_fadd32x4(v18, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) == 0);
        v73 = v_select32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70)), v_select32x4(v_fcmp_oeq32x4(v41, v52), v18, v_fmul32x4(v62, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66))));
        if ((v71 >> (v24 & 0x1f)) & 1) {
            if ((v33 & v34) != 0) {
                v74 = v4 + (v48 << 5);
                v75 = v74 + 28;
                v76 = *(uint32_u *)v75;
                *(uint128_t *)v74 = v73;
                *(uint128_t *)(v74 + 16) = v50;
                *(uint32_u *)v75 = v76;
                rbp = v71;
                goto continue_b15;
            }
            v77 = 0;
        } else {
            v77 = -(int32_t)((v33 & v34) != 0);
        }
        v78 = v71 & v34;
        v79 = v4 + (v48 << 5);
        v80 = v79 + 16;
        v81 = *(uint128_t *)v80;
        v82 = v77;
        v83 = (uint32_t)-(int32_t)(v78 != 0);
        *(uint128_t *)v79 = v_select32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v73, *(uint128_t *)v79);
        *(uint128_t *)v80 = v_shuffle32x4(v_select32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v50, v81), v81, 0, 1, 2, 7);
        rbp = -v78;
    continue_b15:
        v84 = a1->f0x930_32;
        v5 = v5 + 48;
        a1->f0x930_32 = v84 < v24 ? v84 : v24;
    } while ((uint64_t)v5 != (uint64_t)a2 + (uint64_t)v1 * 48 + 16);
    return;
}
