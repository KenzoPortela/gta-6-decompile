#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144119000.h"
#include "unsorted/1415372d0.h"
#include "unsorted/141892950.h"

int32_t sub_144119000(struct s_144119000_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v19, v92;
    void *v2, *v6, *v90, *v91;
    uint128_t v3, v7, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89;
    uint16_t v12;
    uint64_t v67;
    uint8_t local_128[80];

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (uint8_t)a3 & 0x7f;
    v4 = a3 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 1808;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 112) != a3) goto continue_1441190cd;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = *(uint16_u *)(v2 + (uint64_t)(v11 >> 4) * 1808 + (uint64_t)(v10 & 0xf) * 112 + 48);
                if (v12 == 0) {
                    return 0;
                }
                *(uint64_u *)&local_128[64] = 0x3fc90fdb3fc90fdb;
                *(uint64_u *)&local_128[72] = 0x3fc90fdb3fc90fdb;
                v13 = 0;
                v14 = 0;
                v15 = 0;
                do {
                    *(uint64_u *)local_128 = 0x3f800000;
                    *(uint64_u *)&local_128[8] = 0;
                    *(uint64_u *)&local_128[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_128[24] = 0;
                    *(uint64_u *)&local_128[32] = 0;
                    *(uint64_u *)&local_128[40] = 0x3f800000;
                    *(uint128_t *)&local_128[48] = 0;
                    if ((uint8_t)sub_141892950(a1, local_128, a3, v13) == 0) {
                        return 0;
                    }
                    v16 = *(uint128_t *)local_128;
                    v17 = *(uint128_t *)&local_128[16];
                    v18 = *(uint128_t *)&local_128[32];
                    v19 = v13 + 1;
                    v20 = v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 6), v_shuffle32x4(v20, v20, 1, 2, 4, 5));
                    v22 = v_fadd32x4(v21, v_shuffle32x4(v20, v20, 0, 1, 6, 4));
                    v23 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v20, v21), v22, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v24 = (uint32_t)v_fcmp_olt32x4(0, v22);
                    v25 = rsqrtps(v23);
                    v26 = v_shuffle32x4(v_shuffle32x4(v17, v18, 4, 5, 2, 3), v16, 2, 0, 5, 4);
                    v27 = v_shuffle32x4(v_shuffle32x4(v16, v17, 4, 5, 2, 3), v18, 0, 5, 2, 3);
                    v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 4);
                    v29 = v_fadd32x4(v26, v28);
                    v30 = v_fsub32x4(v26, v28);
                    v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v32 = v_shuffle32x4(v29, v30, 4, 1, 2, 3);
                    v33 = v_shuffle32x4(v29, v30, 0, 5, 2, 3);
                    v34 = (uint32_t)v31;
                    v35 = *(uint32_u *)local_128;
                    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                    v37 = *(uint32_u *)&local_128[20];
                    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                    v39 = *(uint32_u *)&local_128[40];
                    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                    v41 = v_fmul32x4(v_select32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v_shuffle32x4(v30, v23, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v38, v40) & v_fcmp_olt32x4(v36, v40), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v29, v30, 1, 0, 6, 6), v23, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v36, v38), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v33, v33, 1, 2), v23, 0, 5, 2, 3), v_shuffle32x4(v31, v31, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v32, v32, 0, 2, 5, 4), v23, 4, 1, 2, 3))))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
                    v42 = v_fmul32x4(v41, v41);
                    v43 = v_shuffle32x4(v41, v41, 3, 3, 7, 7);
                    v44 = v_fmuladd32x4(v41, v43, v_fmul32x4(v_shuffle32x4(v41, v41, 1, 0, 4, 4), v_shuffle32x4(v41, v41, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                    v45 = (uint32_t)v41;
                    v46 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v44, v44)));
                    v47 = rsqrtps(v46);
                    v48 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v44, v44, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v49 = v_shuffle32x4(0, v48, 4, 1, 2, 3);
                    v50 = v_select32x4(v49, v43, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v42, v_shuffle32x4(v42, v42, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46), 0, 5, 2, 3));
                    v51 = v_select32x4(v49, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v44);
                    v52 = rcpps(v50);
                    v53 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52), v51);
                    v54 = rcpps(v53);
                    v55 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v56 = v_select32x4(v55, v_fmuladd32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000)), v54, v_fneg32x4(v54)), v53);
                    v57 = v_fmul32x4(v56, v56);
                    v58 = v_fmul32x4(v57, v57);
                    v59 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v60 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v56), v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v57, v56), v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v55 & ((v53 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_128[64]), v56)));
                    v61 = *(uint128_t *)&local_128[48];
                    v14 = v_fmuladd32x4(v_select32x4(v48, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v50, v59), v_select32x4(v_fcmp_olt32x4(0, v51), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v50, v59), v_fadd32x4(v60, v_select32x4(v_fcmp_olt32x4(v51, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v60)), v14);
                    v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v61, v61, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v15 = v_fadd32x4(v15, v_fmuladd32x4(v_shuffle64x2(v62, v62, 1, 3), 0x4200000042000000, v61));
                    v13 = v19;
                } while (v12 != v13);
                v63 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v64 = (uint128_t)as_u32(1.0f / (float)(int32_t)(uint32_t)v12);
                v65 = v_fmul32x4(v15, v_shuffle32x4(v64, v64, 0, 0, 0, 0));
                v66 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v63, v63), v65));
                v67 = v_truncsats32to16x4(v_ftosi_rtz32x4(v66));
                *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(v65, v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), v65), 4, 5, 2, 3), ((uint128_t)v67 << 64) | v67, 0, 1, 2, 4);
                v68 = v_shuffle32x4(v14, 0, 0, 1, 2, 7);
                v69 = v_fmul32x4(v68, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v70 = (v69 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v71 = v_ftosi_rtz32x4(v_fadd32x4(v69, v70));
                v72 = v_sitof32x4(v71);
                v73 = v_fmuladd32x4(v72, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v72, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v68));
                v74 = v_fmul32x4(v73, v73);
                v75 = v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v76 = v_fmuladd32x4(v_fmul32x4(v74, v73), v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v73);
                v77 = v71 & u128(0x100000001, 0x100000001);
                v78 = v_select32x4(v_eq32x4(v77, 0), v76, v75);
                v79 = v_select32x4(v_sub32x4(0, v77), v76, v75);
                v80 = v_select32x4(v_eq32x4(v71 & u128(0x200000002, 0x200000002), 0), v78, v78 ^ u128(0x8000000080000000, 0x8000000080000000));
                v81 = v_select32x4(v_eq32x4(v_sub32x4(v71, v_eq32x4(v70, v70)) & u128(0x200000002, 0x200000002), 0), v79, v79 ^ u128(0x8000000080000000, 0x8000000080000000));
                v82 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
                v83 = v_shuffle32x4(v81, v80, 2, 6, 3, 7);
                v84 = v_shuffle32x4(v_shuffle32x4(v82, v81, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                v85 = (uint32_t)v80;
                v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
                v87 = (uint32_t)v81;
                v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
                v89 = v_fmul32x4(v83, v_shuffle32x4(v80, v81, 1, 1, 5, 4));
                *(uint128_t *)a2 = v_fmul32x4(v83, v_shuffle32x4(v81, v82, 1, 1, 5, 4));
                v90 = a2 + 16;
                *(uint128_t *)v90 = v_shuffle32x4(v_fmuladd32x4(v84, v88, v_fmul32x4(v89, v86)), *(uint128_u *)v90, 0, 1, 2, 7);
                v91 = a2 + 32;
                *(uint128_t *)v91 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v86), v84, v_fmul32x4(v89, v88)), *(uint128_u *)v91, 0, 1, 2, 7);
                return ((uint64_t)v19 & 0xffffffffffffff00) | 1;
            continue_1441190cd:
                v92 = (v9 - 1) & v9;
                v9 = v92;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}
