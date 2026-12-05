#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453d8ff0.h"
#include "unsorted/140037fc0.h"

void sub_1453d8ff0(struct s_1453d8ff0_0 *a1, struct s_1453d8ff0_1 *a2)
{
    void *v1, *v2, *v3, *v53;
    uint128_t v4, v5, v8, v9, v10, v11, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v54;
    uint64_t v6, v16;
    uint32_t v7;
    uint8_t v12, v13;

    if (a2->f0x1a30_8 != 0) {
        return;
    }
    v1 = (void *)a2 + 448;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(v1 + 8) = 0x3f80000000000000;
    *(uint64_u *)((void *)a2 + 464) = 0;
    *(uint64_u *)((void *)a2 + 472) = 0x3f80000000000000;
    v2 = (void *)a2 + 480;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0x3f80000000000000;
    *(uint64_u *)((void *)a2 + 496) = 0;
    *(uint64_u *)((void *)a2 + 504) = 0x3f80000000000000;
    v3 = (void *)a2 + 512;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(v3 + 8) = 0x3f80000000000000;
    *(uint64_u *)((void *)a2 + 528) = 0;
    *(uint64_u *)((void *)a2 + 536) = 0x3f80000000000000;
    *(uint64_u *)((void *)a2 + 544) = 0;
    *(uint64_u *)((void *)a2 + 552) = 0x3f80000000000000;
    *(uint64_u *)((void *)a2 + 560) = 0;
    *(uint64_u *)((void *)a2 + 568) = 0x3f80000000000000;
    *(uint64_u *)((void *)a2 + 576) = 0;
    *(uint64_u *)((void *)a2 + 584) = 0x3f80000000000000;
    *(uint64_u *)((void *)a2 + 592) = 0;
    *(uint64_u *)((void *)a2 + 600) = 0x3f80000000000000;
    *(uint64_u *)((void *)a2 + 608) = 0;
    *(uint64_u *)((void *)a2 + 616) = 0x3f80000000000000;
    *(uint64_u *)((void *)a2 + 624) = 0;
    *(uint64_u *)((void *)a2 + 632) = 0x3f80000000000000;
    *(uint64_u *)((void *)a2 + 640) = 0;
    *(uint64_u *)((void *)a2 + 648) = 0x3f80000000000000;
    if (a1->f0xa60_32 == 0) {
        v4 = u128(0x3f80000000000000, 0x0);
        v5 = u128(0x3f80000000000000, 0x0);
    } else {
        v6 = 0;
        do {
            v7 = *(uint8_t *)((void *)a1 + v6 + 2660);
            v6 = v6 + 1;
            *(uint128_t *)(v1 + (v7 << 4)) = *(uint128_t *)((void *)a2 + 32 + (v7 << 5));
        } while (v6 < a1->f0xa60_32);
        v4 = *(uint128_t *)v2;
        v5 = *(uint128_t *)v3;
    }
    v8 = (uint32_t)v4;
    v9 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    v10 = v_shuffle32x4(v9, v5, 0, 5, 2, 7);
    v11 = v_shuffle32x4(v9, v5, 4, 1, 2, 7);
    *(uint128_t *)v3 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_shuffle32x4(v11, v11, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_shuffle64x2(v5, v9, 1, 2), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v4, v4, 3, 3, 7, 7), v5))));
    v12 = a1->f0xa82_8;
    v13 = a1->f0xa83_8;
    if (v12 != v13) {
        v14 = *(uint128_t *)((void *)a2 + 5872);
        if ((v_fcmp_une32x4(v14, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v15 = *(uint128_t *)(v1 + ((uint32_t)v12 << 4));
            *(uint128_t *)((void *)a2 + 5856) = v15;
        } else {
            v16 = ((uint32_t)v13 << 4) + (uint64_t)v1;
            if ((v_fcmp_une32x4(v14, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v17 = *(uint128_t *)v16;
                *(uint128_t *)((void *)a2 + 5856) = v17;
            } else {
                v18 = *(uint128_t *)v16;
                v19 = *(uint128_t *)(v1 + ((uint32_t)v12 << 4));
                v20 = v_fmul32x4(v19, v18);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), 0), v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18);
                v23 = v_fmul32x4(v22, v19);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = rcpps(v25);
                v27 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
                v28 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v25), v25, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v29 = rsqrtps(v28);
                v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28);
                v31 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v30);
                v32 = rcpps(v31);
                v33 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v34 = v_select32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v32, v_fneg32x4(v32)), v31);
                v35 = v_fmul32x4(v34, v34);
                v36 = v_fmul32x4(v35, v35);
                v37 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
                v38 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v35, v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v33 & ((v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v34)));
                v39 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v25, v27), v_select32x4(v_fcmp_olt32x4(v37, v30), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fadd32x4(v38, v_select32x4(v_fcmp_olt32x4(v30, v37), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v38)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14), v14, 0, 4, 1, 5));
                v40 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v39));
                v41 = v_fmuladd32x4(v40, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v39);
                v42 = v_fmul32x4(v41, v41);
                v43 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v44 = rcpps(v30);
                v45 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v40) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v43, v41), v_fmuladd32x4(v_fneg32x4(v41), v43, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44));
                v46 = (uint32_t)v45;
                v47 = v_fmuladd32x4(v22, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v19));
                v48 = v_fmul32x4(v47, v47);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = rsqrtps(v50);
                *(uint128_t *)((void *)a2 + 5856) = v_select32x4(v_fcmp_oeq32x4(v37, v30), v19, v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51)));
            }
        }
    } else {
        v52 = *(uint128_t *)(v1 + ((uint32_t)v12 << 4));
        *(uint128_t *)((void *)a2 + 5856) = v52;
    }
    v53 = (void *)a2 + 5856;
    v54 = *(uint128_t *)v53;
    *(uint128_t *)v53 = v_shuffle32x4(v54 ^ u128(0x8000000080000000, 0x8000000080000000), v54, 0, 1, 2, 7);
    a2->f0x1a30_8 = 1;
    return;
}
