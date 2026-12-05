#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145260950.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140037fc0.h"
#include "unsorted/1404217d0.h"
#include "unsorted/1404217f0.h"
#include "unsorted/1407f8e40.h"
#include "unsorted/142150da0.h"
#include "unsorted/144da0e70.h"
#include "unsorted/144db6f30.h"
#include "unsorted/144f64580.h"
#include "unsorted/1452dd3b0.h"

void sub_145260950(struct s_145260950_0 *a1, struct s_145260950_1 *a2, struct s_144da0e70_0 *a3, uint64_t a4)
{
    struct s_145260950_32 *v1;
    uint64_t v2, v3, v5, v8;
    int32_t v4, v7;
    uint32_t v6;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87;
    void *v45;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[48];
    uint128_t local_f8;

    v1 = (struct s_145260950_32 *)a1->f0x3a0_64;
    *(uint64_u *)&local_128[24] = a4;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x4_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v1->f0x8_64 + (v2 << 3);
        v4 = *(uint32_u *)v3;
        v5 = (uint64_t)a1 + ((int64_t)v4 << 1) + 2564;
        sub_145261160((uint32_t)v4, a3, *(uint16_u *)v5, local_138);
        sub_145261160((uint32_t)v4, *(uint64_u *)&local_128[24], *(uint16_u *)v5, local_128);
        v6 = *(uint32_u *)(v3 + 4);
        if (v6 == 2) {
            v7 = a2->f0x19e8_32 - 1;
        } else if (v6 == 1) {
            v7 = a2->f0x19fc_32;
        } else {
            v7 = a2->f0x19ec_32;
        }
        v8 = v7;
        v9 = *(uint128_t *)((void *)a2 + 1408 + (v8 << 4));
        if (*(uint8_t *)((void *)a2 + v8 + 6660) == 0) {
            v10 = *(uint128_t *)local_128;
            v11 = *(uint128_t *)local_138;
            v12 = v_fmul32x4(v11, v10);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), 0), v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10);
            v15 = v_fmul32x4(v14, v11);
            *(uint128_t *)&local_128[32] = v14;
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rcpps(v17);
            v19 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v17), v17, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v20 = rsqrtps(v19);
            v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19);
            v22 = v_fmul32x4(v21, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18));
            v23 = rcpps(v22);
            v24 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v25 = v_select32x4(v24, v_fmuladd32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)), v22);
            v26 = v_fmul32x4(v25, v25);
            v27 = v_fmul32x4(v26, v26);
            v28 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
            v29 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v24 & ((v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v25)));
            v30 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
            v31 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v17, v28), v_select32x4(v_fcmp_olt32x4(v30, v21), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v17, v28), v_fadd32x4(v29, v_select32x4(v_fcmp_olt32x4(v21, v30), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v29)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9), v9, 0, 4, 1, 5));
            v32 = v_fround_rne32x4(v_fmul32x4(v31, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v33 = v_fmuladd32x4(v32, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v31);
            v34 = v_fmul32x4(v33, v33);
            v35 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v36 = rcpps(v21);
            v37 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v32) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v35, v33), v_fmuladd32x4(v_fneg32x4(v33), v35, u128(0x8000000080000000, 0x8000000080000000))));
            v38 = (uint32_t)v37;
            v39 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), *(uint128_u *)&local_128[32], v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v11));
            v40 = v_fmul32x4(v39, v39);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = rsqrtps(v42);
            v44 = v_select32x4(v_fcmp_oeq32x4(v21, v30), v11, v_fmul32x4(v39, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43)));
        } else {
            *(uint128_t *)local_148 = *(uint128_t *)local_128;
            if (a1->f0x6c0_64 == 0) {
                v45 = (void *)a1->f0x6d0_64;
                if (v45 != NULL) {
                    *(uint128_t *)local_148 = *(uint128_t *)(v45 + ((int64_t)v4 << 4) + 1728);
                }
            } else {
                sub_145261160((uint32_t)v4, a2->f0x1838_64, *(uint16_u *)v5, local_148);
            }
            v46 = *(uint128_t *)local_128;
            v47 = *(uint32_u *)&local_148[12];
            v48 = *(uint32_u *)local_148;
            v49 = *(uint32_u *)&local_148[4];
            v50 = *(uint32_u *)&local_148[8];
            v51 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
            v52 = v_shuffle32x4(v51, v46, 0, 5, 2, 7);
            v53 = v_shuffle32x4(v51, v46, 4, 1, 2, 7);
            v54 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0)), v_shuffle32x4(v53, v53, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle64x2(v46, v51, 1, 2), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v52, v52, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v46))))));
            v55 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v56 = v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v57 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
            v58 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v56);
            v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v60 = rsqrtps(v58);
            v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v62 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v58);
            v63 = v_fmul32x4(v55, v55);
            v64 = v_fmuladd32x4(v_fmul32x4(v63, v63), v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v65 = v_select32x4(v55, v_fmuladd32x4(v_fneg32x4(v64), v62, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v64, v62));
            v66 = v_fadd32x4(v65, v65);
            v67 = v_fcmp_olt32x4(v66, 0);
            v68 = v_fmul32x4(v9, v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v66, v_select32x4(v67, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v67, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v66));
            v69 = v_fmul32x4(v68, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v70 = v_ftosi_rtz32x4(v_fadd32x4(v69, (v69 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v71 = v_sitof32x4(v70);
            v72 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v71, v_fmuladd32x4(v71, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v68)));
            v73 = v_fmul32x4(v72, v72);
            v74 = v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v75 = rsqrtps(v61);
            v76 = v_fmuladd32x4(v_fmul32x4(v73, v72), v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v72);
            v77 = v70 & u128(0x100000001, 0x100000001);
            v78 = v_select32x4(v_eq32x4(v77, 0), v76, v74);
            v79 = v_select32x4(v_sub32x4(0, v77), v76, v74);
            v80 = *(uint32_u *)&local_138[4];
            v81 = *(uint32_u *)&local_138[12];
            v82 = *(uint32_u *)local_138;
            v83 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v70 & u128(0x200000002, 0x200000002), 0), v78, v78 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v61) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v54)), v_select32x4(v_eq32x4(v_sub32x4(v70, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v79, v79 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v84 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
            v85 = v_shuffle32x4(v84, v83, 0, 5, 2, 7);
            v86 = v_shuffle32x4(v84, v83, 4, 1, 2, 7);
            v87 = *(uint32_u *)&local_138[8];
            v44 = v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_shuffle32x4(v86, v86, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle64x2(v83, v84, 1, 2), v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4(v85, v85, 3, 2, 5, 4), v_fmul32x4(v83, v_shuffle32x4(v81, v81, 0, 0, 0, 0)))));
        }
        local_f8 = v44;
        sub_145261210((uint32_t)v4, a3, *(uint16_u *)v5, &local_f8);
        v2 = v2 + 1;
    } while (v2 < v1->f0x4_32);
    return;
}

uint128_t sub_145261160(int32_t a1, struct s_144f64640_0 *a2, uint32_t a3, void *a4)
{
    uint64_t v1;

    v1 = *(uint64_u *)(g_146724fc0 + ((int64_t)a1 << 3));
    if (v1 == (uint64_t)sub_1452611e0) {
        return sub_1452611e0(a2, a3, a4);
    }
    if (v1 == (uint64_t)sub_1452611d0) {
        return sub_1452611d0(__noarg, __noarg, a4);
    }
    if (v1 != (uint64_t)sub_1452dd3b0) {
        return ((fn_t)v1)(a2, a3, a4, a4);
    }
    return sub_1452dd3b0(a2, a3, a4);
}

uint128_t sub_1452611d0(uint64_t a1, uint64_t a2, void *a3)
{
    *(uint64_u *)a3 = 0;
    *(uint64_u *)(a3 + 8) = 0x3f80000000000000;
    return u128(0x3f80000000000000, 0x0);
}

int32_t sub_1452611e0(struct s_144f64640_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_144db6f30(a1, &local_28, a2);
    *(uint128_t *)a3 = local_28;
    return v1;
}

void sub_145261210(int32_t a1, struct s_144da0e70_0 *a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = *(uint64_u *)(g_146725028 + ((int64_t)a1 << 3));
    local_18 = *(uint128_t *)a4;
    if (v1 != (uint64_t)sub_1404217d0) {
        if (v1 != (uint64_t)sub_1404217f0) {
            ((fn_t)v1)(a2, a3, &local_18);
        } else {
            sub_1404217f0(a2, a3, &local_18);
        }
    } else {
        sub_1404217d0(a2, a3, &local_18);
    }
    return;
}
