#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433f1db0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400b0140.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140309840.h"
#include "unsorted/14086dc80.h"
#include "unsorted/140888690.h"
#include "unsorted/14133b390.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1433f1db0(struct s_1433f1db0_0 *a1, struct s_1433f1db0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v3, v7, v12, v84, v88;
    struct s_1433f1db0_33 *v2;
    void *v4, *v6;
    uint64_t v5, v10, v11;
    struct s_1400affa0_1 *v8;
    struct s_1433f1db0_35 *v9;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82;
    struct s_1433f1db0_37 *v83;
    uint8_t v85;
    float v86;
    struct s_1433f1db0_38 *v87;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d0[8];
    uint8_t local_1c8[128];
    uint8_t local_148[58];

    local_238 = a3;
    v1 = a2->f0x0_32;
    local_230 = a4;
    a1->f0x88_32 = v1;
    v2 = *(ptr_u *)&g_1492d7da8;
    if (sub_14133b390(v2->f0x28_64, v2->f0x30_32, v1) == 0) {
        return 0;
    }
    v3 = a2->f0x1c_32;
    local_240 = (uint64_t)a2;
    if (v3 != 0) {
        v4 = *(ptr_u *)(local_240 + 32);
        local_228 = u128(0x8000000080000000, 0x8000000080000000);
        local_208 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        local_218 = u128(0x100000001, 0x100000001);
        v5 = 0;
        do {
            v6 = v4 + v5;
            v7 = *(uint32_u *)(v6 + 4);
            if (v7 == 0) {
                v8 = NULL;
            } else {
                v9 = (struct s_1433f1db0_35 *)a5;
                v10 = v9->f0x0_64;
                v11 = v9->f0x8_64;
                if (v10 == 0) {
                    v8 = (struct s_1400affa0_1 *)((fn_t)v11)(v7);
                } else {
                    v8 = (struct s_1400affa0_1 *)((fn_t)v11)(v10, v7);
                }
                if (v8 == NULL) {
                    return 0;
                }
            }
            v12 = *(uint32_u *)v6;
            *(v256_u *)&local_148[20] = v256(0, 0, 0, 0);
            *(v256_u *)local_148 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_148[52] = 0xffffffff;
            *(uint16_u *)&local_148[56] = 0;
            sub_1400aff80(local_148);
            *(uint64_u *)local_1c8 = 0xbf800000bf800000;
            *(uint32_u *)&local_1c8[8] = 0xbf800000;
            *(uint64_u *)&local_1c8[42] = 0;
            *(v256_u *)&local_1c8[12] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_1c8[56] = 0xbf8000003f800000;
            *(uint64_u *)&local_1c8[64] = 0xbf800000bf800000;
            *(uint128_t *)&local_1c8[80] = 0;
            *(uint8_t *)&local_1c8[96] = 0;
            *(uint64_u *)&local_1c8[100] = 0x3f800000;
            *(uint64_u *)&local_1c8[112] = 0;
            *(uint32_u *)&local_1c8[120] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)&local_1c8[124] = 0;
            if (v8 == NULL) {
                v13 = local_208;
                v14 = *(uint128_t *)local_230;
                v15 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v14);
                v16 = local_228;
                v17 = v13 | (v16 & v15);
                v18 = v_ftosi_rtz32x4(v_fadd32x4(v15, v17));
                v19 = v_sitof32x4(v18);
                v20 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v19, v_fmuladd32x4(v19, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v14)));
                v21 = v_fmul32x4(v20, v20);
                v22 = v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v23 = local_218;
                v24 = v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v20);
                v25 = v23 & v18;
                v26 = v_select32x4(v_sub32x4(0, v25), v24, v22);
                v27 = v_select32x4(v_eq32x4(v25, 0), v24, v22);
                v28 = v_select32x4(v_eq32x4(v18 & u128(0x200000002, 0x200000002), 0), v27, v16 ^ v27);
                v29 = v_select32x4(v_eq32x4(v_sub32x4(v18, v_eq32x4(v17, v17)) & u128(0x200000002, 0x200000002), 0), v26, v16 ^ v26);
                v30 = (uint32_t)v28;
                v31 = (uint32_t)v29;
                v32 = v_shuffle32x4(v28, v29, 2, 2, 6, 6);
                v33 = v_shuffle32x4(v29, v28, 2, 2, 6, 6);
                v34 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v28, v29, 1, 1, 5, 5), v_shuffle32x4(v31, v31, 0, 0, 0, 0)), v_shuffle32x4(v32, v32, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v29, v28, 1, 1, 5, 5)), v_shuffle32x4(v33, v33, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                v35 = *(uint128_t *)(v6 + 32);
                v36 = v_fmul32x4(v35, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v37 = v_ftosi_rtz32x4(v_fadd32x4(v36, v13 | (v16 & v36)));
                v38 = v_sitof32x4(v37);
                v39 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v38, v_fmuladd32x4(v38, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v35, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v40 = v_fmul32x4(v39, v39);
                v41 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v42 = v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v39);
                v43 = v23 & v37;
                v44 = v_select32x4(v_sub32x4(0, v43), v42, v41);
                v45 = v_select32x4(v_eq32x4(v43, 0), v42, v41);
                v46 = v_select32x4(v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0), v45, v16 ^ v45);
                v47 = v_select32x4(v_eq32x4(v_sub32x4(v37, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v44, v16 ^ v44);
                v48 = (uint32_t)v46;
                v49 = (uint32_t)v47;
                v50 = v_shuffle32x4(v46, v47, 2, 2, 6, 6);
                v51 = v_shuffle32x4(v47, v46, 2, 2, 6, 6);
                v52 = (uint32_t)v34;
                v53 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v46, v47, 1, 1, 5, 5), v_shuffle32x4(v49, v49, 0, 0, 0, 0)), v_shuffle32x4(v50, v50, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v47, v46, 1, 1, 5, 5)), v_shuffle32x4(v51, v51, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                v54 = v_shuffle32x4(v34, v34, 3, 3, 7, 7);
                v55 = v16 ^ v53;
                v56 = v_shuffle32x4(v55, v53, 0, 5, 2, 7);
                v57 = v_shuffle32x4(v55, v53, 4, 1, 2, 7);
                v58 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v57, v57, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle64x2(v53, v55, 1, 2), v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 3, 2, 5, 4), v_fmul32x4(v53, v54)))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
                v59 = v_fmul32x4(v58, v58);
                v60 = v_shuffle32x4(v58, v58, 3, 3, 7, 7);
                v61 = v_fmuladd32x4(v58, v60, v_fmul32x4(v_shuffle32x4(v58, v58, 1, 0, 4, 4), v_shuffle32x4(v58, v58, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                v62 = (uint32_t)v58;
                v63 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v61, v61)));
                v64 = rsqrtps(v63);
                v65 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v61, v61, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v66 = v_shuffle32x4(v65, 0, 0, 5, 6, 7);
                v67 = v_select32x4(v66, v60, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v59, v_shuffle32x4(v59, v59, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v63), 0, 5, 2, 3));
                v68 = v_select32x4(v66, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v61);
                v69 = rcpps(v67);
                v70 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69), v68);
                v71 = rcpps(v70);
                v72 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v73 = v_select32x4(v72, v_fmuladd32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000)), v71, v_fneg32x4(v71)), v70);
                v74 = v_fmul32x4(v73, v73);
                v75 = v_fmul32x4(v74, v74);
                v76 = v16 ^ v67;
                v77 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v75, v75), v73), v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v74, v73), v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v72 & ((v16 & v70) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v73)));
                v78 = *(uint128_t *)(v6 + 16);
                v79 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
                v80 = v_fneg32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7));
                v81 = v_fmuladd32x4(v80, v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v79, v_shuffle32x4(v78, v78, 2, 0, 5, 7)));
                v82 = v_fadd32x4(v81, v81);
                *(uint128_t *)local_148 = v_fadd32x4(v_fmuladd32x4(v82, v54, v_fadd32x4(v78, *(uint128_u *)local_238)), v_fmuladd32x4(v80, v_shuffle32x4(v82, v82, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v82, v82, 2, 0, 5, 7), v79)));
                *(uint128_t *)&local_148[16] = v_fmul32x4(v_select32x4(v65, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v67, v76), v_select32x4(v_fcmp_olt32x4(0, v68), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v67, v76), v_fadd32x4(v77, v_select32x4(v_fcmp_olt32x4(v68, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v77)));
                *(uint128_t *)&local_148[32] = 0;
                *(uint32_u *)&local_148[48] = 0;
                *(uint32_u *)&local_148[52] = 0xffffffff;
                *(uint16_u *)&local_148[56] = 0;
            } else {
                local_1e8 = *(uint128_t *)(v6 + 32);
                local_1f8 = *(uint128_t *)(v6 + 16);
                sub_1400affa0(local_148, v8, *(uint32_u *)(v6 + 8), &local_1f8, &local_1e8, 0);
            }
            v83 = *(ptr_u *)(v6 + 48);
            if (v83 == NULL) goto continue_1433f25f7;
            v84 = v83->f0x8_32;
            if (v84 == 0) {
                v85 = 2;
            } else {
                if (v84 != 1) goto continue_1433f25f7;
                v85 = 3;
            }
            v86 = v83->f0xc_f32;
            if (v86 > 0.0f) {
                *(uint32_u *)local_1c8 = 0xbf800000;
                *(float_u *)&local_1c8[4] = v86;
                *(uint32_u *)&local_1c8[8] = 0xbf800000;
                *(uint8_t *)&local_1c8[12] = v85;
                *(uint8_t *)&local_1c8[13] = 1;
                *(uint128_u *)&local_1c8[14] = 0;
                *(uint16_u *)&local_1c8[30] = 0;
            }
        continue_1433f25f7:
            sub_1400b0140(a1, local_1d0, 0, ((uint64_t)(v12 == 1) | 0x20000) << 32, local_148, local_1c8);
            v5 = v5 + 64;
        } while ((uint64_t)v3 << 6 != v5);
    }
    if (a1->f0x74_8 != 0) {
        v87 = (struct s_1433f1db0_38 *)local_240;
        a1->f0x40_16 = 257;
        a1->f0x42_8 = 1;
        a1->f0x20_32 = v87->f0x8_32;
        a1->f0x30_32 = v87->f0x4_32;
        a1->f0x3c_32 = v87->f0x10_32;
        v88 = v87->f0x14_32;
        a1->f0x8c_32 = v88;
        a1->f0x38_32 = v87->f0xc_32;
        return 1;
    }
    return 0;
}
