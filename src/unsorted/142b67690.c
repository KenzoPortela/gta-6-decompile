#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b67690.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/140006c10.h"
#include "unsorted/140040580.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14021d1d0.h"
#include "unsorted/140299fc0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14061b7a0.h"
#include "unsorted/140cf47a0.h"
#include "unsorted/1430d8ba0.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/144fde390.h"
#include "unsorted/144fde660.h"

uint64_t sub_142b67690(struct s_142b67690_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v32;
    struct s_144fde660_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v33, v34, v35;
    uint64_t v26, v31;
    uint32_t v27, v29, v30;
    uint8_t v28;
    uint64_t local_170;
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[48];

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (struct s_144fde660_0 *)a7;
    a1->f0x8_64 = a8;
    a1->f0x0_8 = 1;
    v4 = v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    a1->f0x0_8 = (~(uint8_t)movemask32x4(v4) & 7) == 0;
    v5 = v4 & v_fcmp_olt32x4(*(uint128_u *)a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    a1->f0x0_8 = (~(uint8_t)movemask32x4(v5) & 7) == 0;
    v6 = v5 & v_fcmp_olt32x4(*(uint128_u *)a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    a1->f0x0_8 = (~(uint8_t)movemask32x4(v6) & 7) == 0;
    v7 = v6 & v_fcmp_olt32x4(*(uint128_u *)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    a1->f0x0_8 = (~(uint8_t)movemask32x4(v7) & 7) == 0;
    a1->f0x0_8 = (~(uint8_t)movemask32x4(v7 & v_fcmp_olt32x4(*(uint128_u *)v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0;
    sub_144fde390(v3, local_d8, 0);
    v8 = *(uint128_t *)local_d8;
    v9 = *(uint32_u *)&local_d8[12];
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = *(uint128_t *)&local_d8[32];
    v12 = *(uint128_t *)&local_d8[16];
    v13 = v_fadd32x4(v8, v8);
    v14 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v18 = v_fmuladd32x4(v15, v13, v_fmul32x4(v16, v10));
    v19 = v_fmuladd32x4(v_fneg32x4(v10), v17, v_fmul32x4(v14, v13));
    v20 = v_fmuladd32x4(v_fneg32x4(v17), v15, v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v21 = v_fmul32x4(v_shuffle32x4(v19, v_shuffle32x4(v20, v18, 0, 5, 2, 3), 4, 5, 2, 3), v11);
    v22 = v_fmul32x4(v_shuffle32x4(v20, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3), v11);
    v23 = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3), v11);
    *(uint128_t *)local_168 = v21;
    *(uint128_t *)&local_168[16] = v23;
    *(uint128_t *)&local_168[32] = v22;
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v12);
    *(uint128_t *)&local_168[48] = v25;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v26 = 0;
    } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v26 = 0;
    } else {
        v27 = movemask32x4(v_fcmp_olt32x4(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v26 = ((uint64_t)v27 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v27 & 7) == 0);
    }
    v28 = (uint8_t)v26 & a1->f0x0_8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) == 0) {
        v29 = 0;
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, 0)) & 7) == 0) {
        v29 = 0;
    } else {
        v29 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v22, 0)) & 7) != 0;
    }
    v30 = v28 != 0 ? v29 : 0;
    a1->f0x0_8 = v30;
    if (v30 == 0) {
        v31 = (v26 & 0xffffffffffffff00) | v28;
    } else {
        v32 = (void *)a9;
        local_170 = (uint64_t)a1;
        *(ptr_u *)local_d8 = &local_170;
        *(ptr_u *)&local_d8[8] = (void *)sub_142b67a20;
        *(ptr_u *)&local_d8[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
        sub_1430d8ba0(v32 + 320, local_d8);
        v33 = *(uint128_t *)a2;
        v34 = *(uint128_t *)v1;
        v35 = *(uint128_t *)a4;
        local_f8 = *(uint128_t *)a3;
        local_e8 = v33;
        local_108 = v35;
        local_118 = v34;
        v31 = sub_142b67a50(a1, &local_e8, &local_f8, &local_108, &local_118, local_168);
        local_128 = *(uint128_t *)v2;
        sub_142b67f80(a1, &local_128, local_168);
        a1->f0x94_32 = 0;
    }
    return v31;
}

void *sub_142b67a20(void *a1, void *a2, struct s_142b683e0_2 *a3, struct s_144fde660_0 *a4, uint64_t a5)
{
    sub_142b683e0(*(uint64_u *)a2, a1, a3, a4, a5);
    return a1;
}

uint64_t sub_142b67a50(void *a1, void *a2, struct s_142b67a50_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_142b67a50_32 *v1;
    void *v2, *v34, *v37, *v56;
    uint128_t v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92;
    uint64_t v4, v20;
    float v6;

    v1 = (struct s_142b67a50_32 *)a5;
    v2 = (void *)a6;
    v3 = *(uint128_t *)a4;
    v4 = *(uint64_u *)atan2f;
    v5 = *(uint128_t *)a2;
    v6 = as_f32((uint32_t)((fn_t)v4)(*(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x4_32));
    v7 = (uint128_t)as_u32(v6 * 0.63661975f);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v8, (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10 = v_sitof32x4(v9);
    v11 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v10, v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0)));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v15 = v9 & u128(0x100000001, 0x100000001);
    v16 = v_select32x4(v_eq32x4(v15, 0), v14, v13);
    v17 = v_select32x4(v_sub32x4(0, v15), v14, v13);
    v18 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = ((fn_t)v4)(*(uint128_u *)v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1->f0x4_32, v18, v19,   &v21);
    v22 = (uint32_t)v21;
    v23 = (uint128_t)as_u32(as_f32((uint32_t)v21) * 0.63661975f);
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_ftosi_rtz32x4(v_fadd32x4(v24, (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v26 = v_sitof32x4(v25);
    v27 = v_fmuladd32x4(v26, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v26, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v22, v22, 0, 0, 0, 0)));
    v28 = v_fmul32x4(v27, v27);
    v29 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v30 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
    v31 = v25 & u128(0x100000001, 0x100000001);
    v32 = v_select32x4(v_sub32x4(0, v31), v30, v29);
    v33 = v_select32x4(v_eq32x4(v31, 0), v30, v29);
    v34 = v2 + 16;
    v35 = *(uint128_t *)v34;
    v36 = *(uint128_t *)v2;
    v37 = v2 + 32;
    v38 = *(uint128_t *)v37;
    v39 = (uint32_t)v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = (uint32_t)v_select32x4(v_eq32x4(v_sub32x4(v25, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    v43 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
    v44 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v45 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v46 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v47 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    v48 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v49 = v_fmuladd32x4(v_fneg32x4(v44), v46, v_fmul32x4(v45, v43));
    v50 = v_fmuladd32x4(v_fneg32x4(v48), v43, v_fmul32x4(v47, v44));
    v51 = v_fmuladd32x4(v_fneg32x4(v45), v47, v_fmul32x4(v48, v46));
    v52 = v_shuffle32x4(v_fmul32x4(v49, v38), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rcpps(v54);
    v56 = v2 + 48;
    v57 = v_fsub32x4(v5, *(uint128_u *)v56);
    v58 = v_fcmp_une32x4(v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))), v55, v55);
    v59 = v_shuffle32x4(v50, v49, 0, 4, 1, 5);
    v60 = v_shuffle32x4(v51, 0, 0, 4, 1, 5);
    v61 = (uint32_t)v18;
    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
    v63 = v_fmul32x4(v58, v_shuffle32x4(v59, v60, 0, 4, 1, 5));
    v64 = v_fmul32x4(v58, v_shuffle32x4(v59, v60, 2, 6, 3, 7));
    v65 = v_fmul32x4(v58, v_shuffle32x4(v_shuffle32x4(v50, v49, 2, 6, 3, 7), v_shuffle32x4(v51, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v66 = (uint32_t)v_select32x4(v_eq32x4(v_sub32x4(v9, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v17, v19);
    v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
    v68 = (uint32_t)v57;
    *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v65, 0, v_fmuladd32x4(v62, v64, v_fmul32x4(v63, v67)));
    *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v65, 0, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v64), v67, v_fmul32x4(v62, v63))));
    *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v64, 0, v_fmuladd32x4(v63, 0, v65));
    *(uint128_t *)(a1 + 64) = v_fmuladd32x4(v65, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v63)));
    v69 = *(uint128_t *)v2;
    v70 = *(uint128_t *)v34;
    v71 = *(uint128_t *)v37;
    v72 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
    v73 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
    v74 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
    v75 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
    v76 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
    v77 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
    v78 = v_fmuladd32x4(v_fneg32x4(v75), v74, v_fmul32x4(v72, v73));
    v79 = v_fmuladd32x4(v_fneg32x4(v77), v73, v_fmul32x4(v76, v75));
    v80 = v_fmuladd32x4(v_fneg32x4(v72), v76, v_fmul32x4(v77, v74));
    v81 = v_shuffle32x4(v_fmul32x4(v78, v71), 0, 0, 1, 2, 7);
    v82 = v_shuffle32x4(v79, v78, 0, 4, 1, 5);
    v83 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = rcpps(v84);
    v86 = v_shuffle32x4(v80, 0, 0, 4, 1, 5);
    v87 = v_fsub32x4(v3, *(uint128_u *)v56);
    v88 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v84, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))), v85, v85) & v_fcmp_une32x4(v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000));
    v89 = v_fmul32x4(v88, v_shuffle32x4(v82, v86, 0, 4, 1, 5));
    v90 = v_fmul32x4(v88, v_shuffle32x4(v82, v86, 2, 6, 3, 7));
    v91 = v_fmul32x4(v88, v_shuffle32x4(v_shuffle32x4(v79, v78, 2, 6, 3, 7), v_shuffle32x4(v80, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v92 = (uint32_t)v87;
    *(uint128_t *)(a1 + 80) = v_fmuladd32x4(v91, 0, v_fmuladd32x4(v40, v90, v_fmul32x4(v89, v42)));
    *(uint128_t *)(a1 + 96) = v_fmuladd32x4(v91, 0, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v90), v42, v_fmul32x4(v89, v40))));
    *(uint128_t *)(a1 + 112) = v_fmuladd32x4(v90, 0, v_fmuladd32x4(v89, 0, v91));
    *(uint128_t *)(a1 + 128) = v_fmuladd32x4(v91, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v89, v_shuffle32x4(v92, v92, 0, 0, 0, 0))));
    return v20;
}

uint128_t sub_142b67f80(void *a1, void *a2, struct s_142b67f80_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    uint128_t local_b8;

    v1 = *(uint128_t *)a2;
    v2 = a3->f0x20_32;
    v3 = *(uint128_t *)a3;
    v4 = a3->f0x28_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = a3->f0x8_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rcpps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v1);
    v14 = v_fmuladd32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v12, v_fneg32x4(v12));
    v15 = a3->f0x10_32;
    v16 = v_fmuladd32x4(v_fneg32x4(v3), v3, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = rsqrtps(v16);
    v18 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v19 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v18), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v18));
    v20 = v_select32x4(v19, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v3, *(uint128_u *)&a3->f0x10_32, 1, 3), v3, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0)));
    v21 = v_select32x4(v19, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16), v5, 1, 2), insert128(v5, (uint64_t)v3, 64, 64), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v14));
    v22 = rcpps(v21);
    v23 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v20);
    v25 = rcpps(v24);
    v26 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v27 = v_select32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25)), v24);
    v28 = v_fmul32x4(v27, v27);
    v29 = v_fmul32x4(v28, v28);
    v30 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v26 & ((v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v27)));
    v31 = v19 & v_select32x4(v_fcmp_oeq32x4(v21, v23), v_select32x4(v_fcmp_olt32x4(0, v20), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v21, v23), v_fadd32x4(v30, v_select32x4(v_fcmp_olt32x4(v20, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v30));
    v32 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v31, v31, 2, 3, 4, 5)) * -0.63661975f);
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = (v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v35 = v_ftosi_rtz32x4(v_fadd32x4(v33, v34));
    v36 = v_sitof32x4(v35);
    v37 = v_fmuladd32x4(v36, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v31, v31, 2, 2, 6, 6))));
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v40 = v35 & u128(0x100000001, 0x100000001);
    v41 = v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
    v42 = v_select32x4(v_eq32x4(v40, 0), v41, v39);
    v43 = v_select32x4(v_sub32x4(0, v40), v41, v39);
    v44 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v35, v_eq32x4(v34, v34)) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)), v13);
    v45 = v_fmul32x4(v_select32x4(v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), v13);
    v46 = v_shuffle32x4(v44, v44, 1, 0, 7, 7);
    v47 = v_fadd32x4(v45, v46);
    v48 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v46, v45), v47, 0, 4, 1, 5), v_shuffle32x4(v13, v47, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)(a1 + 176) = v48;
    sub_144f7ac60(&local_b8);
    v49 = local_b8;
    v50 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7)), v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v_shuffle32x4(v48, v48, 1, 2, 4, 7)));
    *(uint128_t *)(a1 + 160) = v50;
    return v50;
}

int32_t sub_142b683e0(struct s_142b683e0_0 *a1, void *a2, struct s_142b683e0_2 *a3, struct s_144fde660_0 *a4, uint64_t a5)
{
    void *v1, *v35, *v85;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182,
        v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198,
        v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214,
        v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230,
        v231, v232, v233, v234, v235, v236, v237, v238, v240, v241, v242, v243, v244, v245, v246, v247,
        v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263,
        v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279,
        v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295,
        v296, v297, v298, v299, v302, v303, v304, v305, v306, v307, v308, v311, v316, v317, v318, v319,
        v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335,
        v336, v338, v339;
    uint64_t v31, v64, v66, v337;
    float v239;
    uint32_t v300, v309, v312, v314;
    uint8_t v301, v310, v313, v315;
    v256_t v340;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[128];
    uint8_t local_1a8[48];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[64];
    uint8_t local_118[64];

    v1 = (void *)a5;
    VCALL(v1, 4)(v1, local_118);
    v2 = *(uint128_t *)local_118;
    v3 = *(uint128_t *)&local_118[16];
    v4 = *(uint128_t *)&local_118[32];
    v5 = *(uint32_u *)&local_118[40];
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)&local_118[48];
    v8 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 4);
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v12 = v_fadd32x4(v11, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v11), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = rsqrtps(v13);
    v15 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v16 = v_fadd32x4(v10, v15);
    v17 = v_fsub32x4(v15, v10);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v20 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v21 = (uint32_t)v18;
    v22 = v_fmuladd32x4(v2, v2, v_fmuladd32x4(v3, v3, v_fmul32x4(v4, v4)));
    v23 = *(uint32_u *)local_118;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = *(uint32_u *)&local_118[20];
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = (uint32_t)v_fcmp_olt32x4(0, v12);
    *(uint128_t *)local_1a8 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v24, v6) & v_fcmp_olt32x4(v26, v6), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v13, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v13, 4, 1, 2, 3), v_shuffle32x4(v21, v21, 0, 0, 0, 0)))));
    v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28);
    v30 = v_fround_rtz32x4(v_fmul32x4(v29, v7));
    v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
    v32 = rsqrtps(v22);
    *(uint128_t *)&local_1a8[16] = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v31 << 64) | v31, 0, 1, 2, 4);
    *(uint128_t *)&local_1a8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v22);
    sub_140cf6220(a4, local_228, local_1a8, 0);
    v33 = *(uint128_t *)local_228;
    v34 = *(uint128_t *)&local_228[32];
    v35 = *(ptr_u *)v1;
    local_2a8 = *(uint128_t *)&local_228[16];
    v36 = *(uint32_u *)&local_228[12];
    local_298 = v33;
    local_278 = v34;
    local_288 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    VTCALL(v35, 5)(v1, local_158, v34);
    v37 = *(uint128_t *)local_158;
    v38 = *(uint128_t *)&local_158[16];
    v39 = *(uint128_t *)&local_158[32];
    v40 = *(uint32_u *)&local_158[20];
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    *(uint128_t *)&local_228[112] = v29;
    v42 = v_shuffle32x4(v39, v_shuffle32x4(v37, v38, 0, 5, 2, 3), 4, 5, 2, 3);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 6), v_shuffle32x4(v42, v42, 1, 2, 4, 5));
    v44 = v_fadd32x4(v43, v_shuffle32x4(v42, v42, 0, 1, 6, 4));
    v45 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v42, v43), v44, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v46 = rsqrtps(v45);
    v47 = v_shuffle32x4(v_shuffle32x4(v37, v38, 4, 5, 2, 3), v39, 0, 5, 2, 3);
    v48 = v_shuffle32x4(v47, v47, 1, 2, 4, 4);
    v49 = v_shuffle32x4(v_shuffle32x4(v38, v39, 4, 5, 2, 3), v37, 2, 0, 5, 4);
    v50 = v_fadd32x4(v48, v49);
    v51 = v_fsub32x4(v49, v48);
    v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v53 = v_shuffle32x4(v50, v51, 4, 1, 2, 3);
    v54 = v_shuffle32x4(v50, v51, 0, 5, 2, 3);
    v55 = (uint32_t)v52;
    v56 = v_fmuladd32x4(v37, v37, v_fmuladd32x4(v38, v38, v_fmul32x4(v39, v39)));
    v57 = *(uint32_u *)local_158;
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v59 = *(uint32_u *)&local_158[40];
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v61 = (uint32_t)v_fcmp_olt32x4(0, v44);
    v62 = *(uint128_t *)&local_158[48];
    *(uint128_t *)local_1a8 = v_select32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v_shuffle32x4(v51, v45, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v58, v60) & v_fcmp_olt32x4(v41, v60), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v50, v51, 1, 0, 6, 6), v45, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v58, v41), v_fmul32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v54, v54, 1, 2), v45, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v53, v53, 0, 2, 5, 4), v45, 4, 1, 2, 3)))));
    v63 = v_fround_rtz32x4(v_fmul32x4(v29, v62));
    v64 = v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
    v65 = rsqrtps(v56);
    *(uint128_t *)&local_1a8[16] = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), v62), 4, 5, 2, 3), ((uint128_t)v64 << 64) | v64, 0, 1, 2, 4);
    *(uint128_t *)&local_1a8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v56);
    v66 = sub_140cf6220(a4, local_228, local_1a8, 0);
    if (a1->f0x0_8 != 0) {
        v67 = *(uint128_t *)local_228;
        v68 = *(uint128_t *)&local_228[16];
        v69 = *(uint32_u *)&local_228[12];
        v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
        local_238 = *(uint128_t *)&local_228[32];
        sub_144fde390(a4, local_1a8, 0);
        v71 = *(uint128_t *)local_1a8;
        v72 = *(uint32_u *)&local_1a8[12];
        v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
        v74 = *(uint128_t *)&local_1a8[32];
        v75 = *(uint128_t *)&local_1a8[16];
        v76 = v_fadd32x4(v71, v71);
        v77 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
        v78 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
        v79 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
        v80 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
        v81 = v_fmuladd32x4(v78, v76, v_fmul32x4(v79, v73));
        v82 = v_fmuladd32x4(v_fneg32x4(v73), v80, v_fmul32x4(v77, v76));
        v83 = v_fmuladd32x4(v_fneg32x4(v80), v78, v_fneg32x4(v_fmuladd32x4(v77, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_228 = v_fmul32x4(v_shuffle32x4(v82, v_shuffle32x4(v83, v81, 0, 5, 2, 3), 4, 5, 2, 3), v74);
        *(uint128_t *)&local_228[16] = v_fmul32x4(v_shuffle32x4(v81, v_shuffle32x4(v82, v83, 0, 5, 2, 3), 4, 5, 2, 3), v74);
        *(uint128_t *)&local_228[32] = v_fmul32x4(v_shuffle32x4(v83, v_shuffle32x4(v81, v82, 0, 5, 2, 3), 4, 5, 2, 3), v74);
        v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_228[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v84, v84, 1, 3), v75);
        v85 = (void *)a3 + 16;
        v86 = *(uint128_t *)v85;
        v87 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v86, v86, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v88 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v87, v87, 1, 3), v86);
        if (a1->f0x90_8 != 1) {
            local_248 = v88;
        } else {
            v89 = local_2a8;
            v90 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v89, v89, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v91 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v90, v90, 1, 3), v89);
            v92 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_178 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v92, v92, 1, 3), v68), v91);
            local_168 = v_fsub32x4(v88, v91);
            ((uint128_t (*)(FD_ANYARGS))sub_142b69b20)(a1, &local_168, &local_178, v1,   &v93);
            sub_142b69c40(a1, local_1a8, v93, local_228);
            v94 = *(uint128_t *)v85;
            v95 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_248 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v95, v95, 1, 3), 0x4200000042000000, v94), *(uint128_u *)local_1a8, 4, 5, 2, 7);
        }
        v96 = *(uint128_t *)a3;
        v97 = a3->f0xc_32;
        v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
        v99 = *(uint128_t *)((void *)a3 + 32);
        v100 = v_fadd32x4(v96, v96);
        v101 = v_shuffle32x4(v96, v96, 1, 2, 4, 7);
        v102 = v_shuffle32x4(v96, v96, 2, 0, 5, 7);
        v103 = v_shuffle32x4(v100, v100, 1, 2, 4, 7);
        v104 = v_shuffle32x4(v100, v100, 2, 0, 5, 7);
        v105 = v_fmuladd32x4(v102, v100, v_fmul32x4(v103, v98));
        v106 = v_fmuladd32x4(v_fneg32x4(v98), v104, v_fmul32x4(v101, v100));
        v107 = v_fmuladd32x4(v_fneg32x4(v104), v102, v_fneg32x4(v_fmuladd32x4(v101, v103, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v108 = v_fmul32x4(v_shuffle32x4(v107, v_shuffle32x4(v105, v106, 0, 5, 2, 3), 4, 5, 2, 3), v99);
        v109 = v_fmul32x4(v_shuffle32x4(v106, v_shuffle32x4(v107, v105, 0, 5, 2, 3), 4, 5, 2, 3), v99);
        v110 = v_fmul32x4(v_shuffle32x4(v105, v_shuffle32x4(v106, v107, 0, 5, 2, 3), 4, 5, 2, 3), v99);
        if (a1->f0x91_8 != 1) {
            v111 = v_shuffle32x4(v109, v109, 2, 2, 6, 6);
            v112 = (uint32_t)v108;
            v113 = rcpps(v111);
            v114 = v_fmuladd32x4(v_fmuladd32x4(v111, v113, u128(0xbf800000bf800000, 0xbf800000bf800000)), v113, v_fneg32x4(v113));
            v115 = (uint32_t)v110;
            v116 = v_fmuladd32x4(v_fneg32x4(v109), v109, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v117 = rsqrtps(v116);
            v118 = v111 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v119 = v_fcmp_ugt32x4(v_fadd32x4(v118, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v118));
            v120 = v_select32x4(v119, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v110, v109, 1, 3), v109, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v114, v_shuffle32x4(v115, v115, 0, 0, 0, 0)));
            v121 = v_select32x4(v119, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v116) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117), v116), v108, 1, 3), v_shuffle64x2(v108, v109, 1, 2), 2, 0, 6, 4), v_fmul32x4(v114, v_shuffle32x4(v112, v112, 0, 0, 0, 0)));
            v122 = rcpps(v121);
            v123 = v121 ^ u128(0x8000000080000000, 0x8000000080000000);
            v124 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v121, v122, u128(0xbf800000bf800000, 0xbf800000bf800000))), v122, v122), v120);
            v125 = rcpps(v124);
            v126 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v124 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v127 = v_select32x4(v126, v_fmuladd32x4(v_fmuladd32x4(v124, v125, u128(0xbf800000bf800000, 0xbf800000bf800000)), v125, v_fneg32x4(v125)), v124);
            v128 = v_fmul32x4(v127, v127);
            v129 = v_fmul32x4(v128, v128);
            v130 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v129, v129), v127), v_fmuladd32x4(v128, v_fmuladd32x4(v128, v_fmuladd32x4(v128, v_fmuladd32x4(v128, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v128, v127), v_fmuladd32x4(v128, v_fmuladd32x4(v128, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v126 & ((v124 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v127)));
            v131 = v119 & v_select32x4(v_fcmp_oeq32x4(v121, v123), v_select32x4(v_fcmp_olt32x4(0, v120), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v121, v123), v_fadd32x4(v130, v_select32x4(v_fcmp_olt32x4(v120, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v130));
            v132 = v_shuffle32x4(v131, v131, 2, 3, 4, 5);
        } else {
            v133 = local_298;
            v134 = v_fadd32x4(v67, v67);
            v135 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
            v136 = local_288;
            local_2a8 = v109;
            local_298 = v108;
            *(uint128_t *)&local_228[64] = v110;
            v137 = v_shuffle32x4(v134, v134, 1, 2, 4, 7);
            v138 = v_shuffle32x4(v134, v134, 2, 0, 5, 7);
            v139 = v_fadd32x4(v133, v133);
            v140 = v_shuffle32x4(v133, v133, 1, 2, 4, 7);
            v141 = v_shuffle32x4(v133, v133, 2, 0, 5, 7);
            v142 = v_shuffle32x4(v139, v139, 1, 2, 4, 7);
            v143 = v_shuffle32x4(v139, v139, 2, 0, 5, 7);
            v144 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
            v145 = v_fmuladd32x4(v_fneg32x4(v136), v143, v_fmul32x4(v140, v139));
            v146 = v_fmuladd32x4(v141, v139, v_fmul32x4(v136, v142));
            v147 = v_fmuladd32x4(v_fneg32x4(v143), v141, v_fneg32x4(v_fmuladd32x4(v140, v142, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v148 = local_278;
            v149 = local_2a8;
            *(uint128_t *)&local_228[96] = v_fmuladd32x4(v144, v134, v_fmul32x4(v70, v137));
            v150 = v_fmuladd32x4(v_fneg32x4(v70), v138, v_fmul32x4(v135, v134));
            v151 = v_fmuladd32x4(v_fneg32x4(v138), v144, v_fneg32x4(v_fmuladd32x4(v135, v137, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v152 = v_fmul32x4(v_shuffle32x4(v146, v_shuffle32x4(v145, v147, 0, 5, 2, 3), 4, 5, 2, 3), v148);
            local_268 = v152;
            v153 = v_fmul32x4(v_shuffle32x4(v145, v_shuffle32x4(v147, v146, 0, 5, 2, 3), 4, 5, 2, 3), v148);
            v154 = v_fmul32x4(v_shuffle32x4(v147, v_shuffle32x4(v146, v145, 0, 5, 2, 3), 4, 5, 2, 3), v148);
            v155 = v_shuffle32x4(v_fmul32x4(v149, v153), 0, 0, 1, 2, 7);
            v156 = v_shuffle32x4(v_fmul32x4(v149, v154), 0, 0, 1, 2, 7);
            v157 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
            v158 = local_298;
            v159 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
            v160 = v_shuffle32x4(v_fmul32x4(v152, v149), 0, 0, 1, 2, 7);
            v161 = v_shuffle32x4(v_fmul32x4(v110, v153), 0, 0, 1, 2, 7);
            v162 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
            v163 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
            v164 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
            v165 = v_shuffle32x4(v_fmul32x4(v110, v154), 0, 0, 1, 2, 7);
            v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
            v167 = v_fadd32x4(v_shuffle32x4(v157, v159, 0, 2, 4, 6), v_shuffle32x4(v157, v159, 1, 3, 5, 7));
            v168 = v_shuffle32x4(v_shuffle32x4(v167, v167, 0, 2, 6, 7), v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7)), 0, 4, 1, 5);
            v169 = rcpps(v164);
            v170 = v_fmuladd32x4(v_fmuladd32x4(v164, v169, u128(0xbf800000bf800000, 0xbf800000bf800000)), v169, v_fneg32x4(v169));
            v171 = v_shuffle32x4(v_fmul32x4(v158, v153), 0, 0, 1, 2, 7);
            v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
            v173 = v_fmuladd32x4(v_fneg32x4(v168), v168, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v174 = rsqrtps(v173);
            v175 = v_shuffle32x4(v_fmul32x4(v158, v154), 0, 0, 1, 2, 7);
            v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
            local_278 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v177 = v_fadd32x4(v_shuffle32x4(v176, v157, 0, 2, 4, 6), v_shuffle32x4(v176, v157, 1, 3, 5, 7));
            v178 = v164 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v179 = v_fcmp_ugt32x4(v_fadd32x4(v178, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v178, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
            v180 = v_select32x4(v179, v_shuffle32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v173) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v174, v174), v173), u128(0x3f0000003f000000, 0x3f0000003f000000)), v174, v174), v173), v177, 2, 0, 4, 4), v177, 2, 0, 6, 4), v_fmul32x4(v170, v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7))));
            v181 = v_select32x4(v179, v_fmul32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v166, v159, 0, 2, 4, 6), v_shuffle32x4(v166, v159, 1, 3, 5, 7)), v168, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7)), v170));
            local_258 = v179;
            v182 = rcpps(v180);
            v183 = v_fmul32x4(v181, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v180, v182, u128(0xbf800000bf800000, 0xbf800000bf800000))), v182, v182));
            v184 = rcpps(v183);
            v185 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v183 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v186 = v_select32x4(v185, v_fmuladd32x4(v_fmuladd32x4(v183, v184, u128(0xbf800000bf800000, 0xbf800000bf800000)), v184, v_fneg32x4(v184)), v183);
            v187 = v_fmul32x4(v186, v186);
            local_288 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
            v188 = v_fmul32x4(v187, v187);
            v189 = v_fmuladd32x4(v_fmul32x4(v186, v_fmul32x4(v188, v188)), v_fmuladd32x4(v187, v_fmuladd32x4(v187, v_fmuladd32x4(v187, v_fmuladd32x4(v187, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v187, v186), v_fmuladd32x4(v187, v_fmuladd32x4(v187, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v186, v185 & ((v183 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
            v190 = v180 ^ u128(0x8000000080000000, 0x8000000080000000);
            v191 = *(uint128_t *)&local_228[96];
            *(uint128_t *)&local_228[80] = v_select32x4(v_fcmp_oeq32x4(v180, v190), v_select32x4(v_fcmp_olt32x4(0, v181), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v180, v190), v_fadd32x4(v189, v_select32x4(v_fcmp_olt32x4(v181, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v189));
            v192 = local_238;
            local_238 = u128(0x8000000080000000, 0x8000000080000000);
            v193 = v_fmul32x4(v_shuffle32x4(v150, v_shuffle32x4(v151, v191, 0, 5, 2, 3), 4, 5, 2, 3), v192);
            v194 = v_fmul32x4(v193, local_268);
            v195 = v_fmul32x4(v_shuffle32x4(v191, v_shuffle32x4(v150, v151, 0, 5, 2, 3), 4, 5, 2, 3), v192);
            v196 = v_fmul32x4(v_shuffle32x4(v151, v_shuffle32x4(v191, v150, 0, 5, 2, 3), 4, 5, 2, 3), v192);
            local_268 = v195;
            v197 = v_shuffle32x4(v_fmul32x4(v193, v153), 0, 0, 1, 2, 7);
            v198 = v_shuffle32x4(v_fmul32x4(v193, v154), 0, 0, 1, 2, 7);
            v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
            v200 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
            v201 = v_shuffle32x4(v194, 0, 0, 1, 2, 7);
            v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
            v203 = v_fadd32x4(v_shuffle32x4(v200, v199, 0, 2, 4, 6), v_shuffle32x4(v200, v199, 1, 3, 5, 7));
            v204 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
            v205 = v_shuffle32x4(v_shuffle32x4(v203, v203, 0, 2, 6, 7), v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7)), 0, 4, 1, 5);
            v206 = rcpps(v204);
            v207 = v_fmuladd32x4(v_fmuladd32x4(v204, v206, u128(0xbf800000bf800000, 0xbf800000bf800000)), v206, v_fneg32x4(v206));
            v208 = v_shuffle32x4(v_fmul32x4(v195, v153), 0, 0, 1, 2, 7);
            v209 = v_shuffle32x4(v_fmul32x4(v196, v153), 0, 0, 1, 2, 7);
            v210 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
            v211 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
            v212 = v_shuffle32x4(v_fmul32x4(v195, v154), 0, 0, 1, 2, 7);
            v213 = v_shuffle32x4(v_fmul32x4(v196, v154), 0, 0, 1, 2, 7);
            v214 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
            v215 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
            v216 = v_fadd32x4(v_shuffle32x4(v215, v200, 0, 2, 4, 6), v_shuffle32x4(v215, v200, 1, 3, 5, 7));
            v217 = v_fmuladd32x4(v_fneg32x4(v205), v205, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v218 = rsqrtps(v217);
            v219 = local_278;
            v220 = v204 & v219;
            v221 = v_fcmp_ugt32x4(v_fadd32x4(v220, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v220, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
            v222 = v_select32x4(v221, v_shuffle32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v217) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v218, v218), v217), u128(0x3f0000003f000000, 0x3f0000003f000000)), v218, v218), v217), v216, 2, 0, 4, 4), v216, 2, 0, 6, 4), v_fmul32x4(v207, v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7))));
            v223 = v_select32x4(v221, v_fmul32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v214, v199, 0, 2, 4, 6), v_shuffle32x4(v214, v199, 1, 3, 5, 7)), v205, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v207, v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7))));
            v224 = rcpps(v222);
            v225 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v222, v224, u128(0xbf800000bf800000, 0xbf800000bf800000))), v224, v224), v223);
            v226 = rcpps(v225);
            v227 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v219 & v225);
            v228 = v_select32x4(v227, v_fmuladd32x4(v_fmuladd32x4(v225, v226, u128(0xbf800000bf800000, 0xbf800000bf800000)), v226, v_fneg32x4(v226)), v225);
            v229 = v_fmul32x4(v228, v228);
            v230 = v_fmul32x4(v229, v229);
            v231 = v_fmuladd32x4(v_fmul32x4(v228, v_fmul32x4(v230, v230)), v_fmuladd32x4(v229, v_fmuladd32x4(v229, v_fmuladd32x4(v229, v_fmuladd32x4(v229, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v228, v229), v_fmuladd32x4(v229, v_fmuladd32x4(v229, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v228, v227 & ((v225 & u128(0x8000000080000000, 0x8000000080000000)) | local_288))));
            v232 = v222 ^ u128(0x8000000080000000, 0x8000000080000000);
            v233 = *(uint128_t *)&local_228[80] & local_258;
            v234 = v221 & v_select32x4(v_fcmp_oeq32x4(v222, v232), v_select32x4(v_fcmp_olt32x4(0, v223), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v222, v232), v_fadd32x4(v231, v_select32x4(v_fcmp_olt32x4(v223, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v231));
            v235 = v_shuffle32x4(v233, v233, 2, 3, 4, 5);
            v236 = v_shuffle32x4(v235, v234, 0, 6, -1, -1);
            v237 = v_shuffle32x4(v234, v234, 2, 3, 4, 5);
            v238 = v_select32x4(v_fcmp_olt32x4(v236, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v236, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v239 = as_f32((uint32_t)v_shuffle32x4(v238, v238, 1, 1, 3, 3));
            if (f32_lessgreater(as_f32((uint32_t)v238), v239) || f32_unordered(as_f32((uint32_t)v238), v239)) {
                v240 = local_2a8;
                local_258 = v237;
                v241 = local_298;
                v242 = local_268;
                v243 = v_shuffle32x4(v_fmul32x4(v193, *(uint128_u *)&local_228[64]), 0, 0, 1, 2, 7);
                v244 = v_shuffle32x4(v_fmul32x4(v193, v240), 0, 0, 1, 2, 7);
                v245 = v_shuffle32x4(v_fmul32x4(v193, v241), 0, 0, 1, 2, 7);
                v246 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
                v247 = v_shuffle32x4(v_fmul32x4(v241, v242), 0, 0, 1, 2, 7);
                v248 = v_shuffle32x4(v_fmul32x4(v240, v242), 0, 0, 1, 2, 7);
                v249 = v_shuffle32x4(v_fmul32x4(v240, v196), 0, 0, 1, 2, 7);
                v250 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
                v251 = v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7));
                v252 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
                v253 = v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7));
                v254 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
                v255 = v_fadd32x4(v_shuffle32x4(v250, v251, 0, 2, 4, 6), v_shuffle32x4(v250, v251, 1, 3, 5, 7));
                v256 = v_shuffle32x4(v_shuffle32x4(v255, v255, 0, 2, 6, 7), v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7)), 0, 4, 1, 5);
                v257 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
                v258 = rcpps(v257);
                v259 = v_fmuladd32x4(v_fneg32x4(v256), v256, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v260 = rsqrtps(v259);
                v261 = v_fmuladd32x4(v_fmuladd32x4(v257, v258, u128(0xbf800000bf800000, 0xbf800000bf800000)), v258, v_fneg32x4(v258));
                v262 = v_shuffle32x4(v_fmul32x4(v241, v196), 0, 0, 1, 2, 7);
                v263 = local_278;
                v264 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
                v265 = v_fadd32x4(v_shuffle32x4(v264, v250, 0, 2, 4, 6), v_shuffle32x4(v264, v250, 1, 3, 5, 7));
                v266 = v257 & v263;
                v267 = local_238;
                v268 = v_fcmp_ugt32x4(v_fadd32x4(v266, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v266, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
                v269 = v_select32x4(v268, v_shuffle32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v259) & v_fmul32x4(v259, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v260, v260), v259), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v260, v260)), v265, 2, 0, 4, 4), v265, 2, 0, 6, 4), v_fmul32x4(v261, v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7))));
                v270 = rcpps(v269);
                v271 = v_select32x4(v268, v_fmul32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v252, v251, 0, 2, 4, 6), v_shuffle32x4(v252, v251, 1, 3, 5, 7)), v256, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v261, v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7))));
                v272 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v269, v270, u128(0xbf800000bf800000, 0xbf800000bf800000))), v270, v270), v271);
                v273 = rcpps(v272);
                v274 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v272 & v263);
                v275 = v_select32x4(v274, v_fmuladd32x4(v_fmuladd32x4(v272, v273, u128(0xbf800000bf800000, 0xbf800000bf800000)), v273, v_fneg32x4(v273)), v272);
                v276 = v_fmul32x4(v275, v275);
                v277 = v_fmul32x4(v276, v276);
                v278 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v277, v277), v275), v_fmuladd32x4(v276, v_fmuladd32x4(v276, v_fmuladd32x4(v276, v_fmuladd32x4(v276, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v276, v275), v_fmuladd32x4(v276, v_fmuladd32x4(v276, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v274 & ((v272 & v267) | local_288), v275)));
                v279 = v269 ^ v267;
                v280 = v268 & v_select32x4(v_fcmp_oeq32x4(v279, v269), v_select32x4(v_fcmp_olt32x4(0, v271), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v269, v279), v_fadd32x4(v278, v_select32x4(v_fcmp_olt32x4(v271, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v278));
                v281 = v_shuffle32x4(v280, v280, 2, 3, 4, 5);
                v282 = v281 ^ v267;
                v237 = local_258;
                v235 = v_select32x4(insert128(v282, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v282), as_f32((uint32_t)v281)) < as_f32((uint32_t)v_select32x4(insert128(v236, (uint32_t)-(int32_t)(as_f32((uint32_t)v236) < 0.0f), 0, 32), v235 ^ v267, v235))), 0, 32), v237, v235);
            }
            v132 = sub_142b69ec0(a1, sub_142b69d70(a1, v235, v237, v1), local_228);
        }
        v283 = v_shuffle32x4(v132, v132, -1, -1, 4, -1);
        v284 = v_fmul32x4(v283, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v285 = (v284 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v286 = v_ftosi_rtz32x4(v_fadd32x4(v284, v285));
        v287 = v_sitof32x4(v286);
        v288 = v_fmuladd32x4(v287, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v287, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v283));
        v289 = v_fmul32x4(v288, v288);
        v290 = v_fmuladd32x4(v_fmul32x4(v289, v288), v_fmuladd32x4(v289, v_fmuladd32x4(v289, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v288);
        v291 = v286 & u128(0x100000001, 0x100000001);
        v292 = v_fmuladd32x4(v289, v_fmuladd32x4(v289, v_fmuladd32x4(v289, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v293 = v_select32x4(v_eq32x4(v291, 0), v290, v292);
        v294 = v_select32x4(v_sub32x4(0, v291), v290, v292);
        v295 = v_select32x4(v_eq32x4(v286 & u128(0x200000002, 0x200000002), 0), v293, v293 ^ u128(0x8000000080000000, 0x8000000080000000));
        v296 = v_select32x4(v_eq32x4(v_sub32x4(v286, v_eq32x4(v285, v285)) & u128(0x200000002, 0x200000002), 0), v294, v294 ^ u128(0x8000000080000000, 0x8000000080000000));
        v297 = v295 ^ u128(0x8000000080000000, 0x8000000080000000);
        v298 = v_shuffle32x4(v296, v295, 2, 6, 3, 7);
        v299 = v_fmul32x4(v298, v_shuffle32x4(v296, v297, 1, 1, 5, 4));
        v300 = movemask32x4(v_fcmp_olt32x4(v299 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v301 = ~(uint8_t)v300;
        if ((v301 & 7) != 0) {
            v66 = ((uint64_t)v300 & 0xffffffffffffff00) | v301;
        } else {
            v302 = (uint32_t)v296;
            v303 = v_shuffle32x4(v302, v302, 0, 0, 0, 0);
            v304 = v_fmul32x4(v298, v_shuffle32x4(v295, v296, 1, 1, 5, 4));
            v305 = v_shuffle32x4(v_shuffle32x4(v297, v296, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v306 = (uint32_t)v295;
            v307 = v_shuffle32x4(v306, v306, 0, 0, 0, 0);
            v308 = v_fmuladd32x4(v305, v303, v_fmul32x4(v304, v307));
            v309 = movemask32x4(v_fcmp_olt32x4(v308 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v310 = ~(uint8_t)v309;
            if ((v310 & 7) != 0) {
                v66 = ((uint64_t)v309 & 0xffffffffffffff00) | v310;
            } else {
                v311 = v_fmuladd32x4(v_fneg32x4(v307), v305, v_fmul32x4(v304, v303));
                v312 = movemask32x4(v_fcmp_olt32x4(v311 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
                v313 = ~(uint8_t)v312;
                if ((v313 & 7) != 0) {
                    v66 = ((uint64_t)v312 & 0xffffffffffffff00) | v313;
                } else {
                    v314 = movemask32x4(v_fcmp_olt32x4(local_248 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
                    v315 = ~(uint8_t)v314;
                    v66 = ((uint64_t)v314 & 0xffffffffffffff00) | v315;
                    if ((v315 & 7) == 0) {
                        v316 = v_shuffle32x4(v311, v311, 2, 2, 6, 6);
                        v317 = v_shuffle32x4(v311, v_shuffle32x4(v299, v308, 0, 5, 2, 3), 4, 5, 2, 3);
                        v318 = v_shuffle32x4(v_shuffle32x4(v299, v308, 4, 5, 2, 3), v311, 0, 5, 2, 3);
                        v319 = v_shuffle32x4(v318, v318, 1, 2, 4, 4);
                        v320 = v_fadd32x4(v_shuffle32x4(v317, v317, 2, 0, 5, 6), v_shuffle32x4(v317, v317, 1, 2, 4, 5));
                        v321 = v_fadd32x4(v320, v_shuffle32x4(v317, v317, 0, 1, 6, 4));
                        v322 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v317, v320), v321, 0, 1, 2, 7));
                        v323 = rsqrtps(v322);
                        v324 = v_shuffle32x4(v_shuffle32x4(v308, v311, 4, 5, 2, 3), v299, 2, 0, 5, 4);
                        v325 = v_fadd32x4(v324, v319);
                        v326 = v_fsub32x4(v324, v319);
                        v327 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v323, v323), v322), u128(0x3f0000003f000000, 0x3f0000003f000000)), v323, v323));
                        v328 = v_shuffle32x4(v325, v326, 4, 1, 2, 3);
                        v329 = v_shuffle32x4(v325, v326, 0, 5, 2, 3);
                        v330 = (uint32_t)v327;
                        v331 = (uint32_t)v299;
                        v332 = v_shuffle32x4(v331, v331, 0, 0, 0, 0);
                        v333 = v_shuffle32x4(v308, v308, 1, 1, 5, 5);
                        v334 = (uint32_t)v_fcmp_olt32x4(0, v321);
                        v335 = local_248;
                        *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v334, v334, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v327, v327, 3, 3, 7, 7), v_shuffle32x4(v326, v322, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v333, v316) & v_fcmp_olt32x4(v332, v316), v_fmul32x4(v_shuffle32x4(v327, v327, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v325, v326, 1, 0, 6, 6), v322, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v332, v333), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v329, v329, 1, 2), v322, 0, 5, 2, 3), v_shuffle32x4(v327, v327, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v330, v330, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v328, v328, 0, 2, 5, 4), v322, 4, 1, 2, 3)))));
                        v336 = v_fround_rtz32x4(v_fmul32x4(v335, *(uint128_u *)&local_228[112]));
                        v337 = v_truncsats32to16x4(v_ftosi_rtz32x4(v336));
                        *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_shuffle32x4(v335, v_fmuladd32x4(v336, u128(0xc2000000c2000000, 0xc2000000c2000000), v335), 4, 5, 2, 3), ((uint128_t)v337 << 64) | v337, 0, 1, 2, 4);
                        v338 = v_fmuladd32x4(v311, v311, v_fmuladd32x4(v308, v308, v_fmul32x4(v299, v299)));
                        v339 = rsqrtps(v338);
                        *(uint128_t *)(a2 + 32) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v338) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v339, v339), v338), u128(0x3f0000003f000000, 0x3f0000003f000000)), v339, v339), v338);
                        return v66;
                    }
                }
            }
        }
    }
    v340 = *(v256_u *)a3;
    *(v256_u *)(a2 + 16) = *(v256_u *)((void *)a3 + 16);
    *(v256_u *)a2 = v340;
    return v66;
}

uint128_t sub_142b69b20(struct s_142b69b20_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v10, v11, v12, v14, v15, v16, v17, v18, v19;
    float v7, v9, v13;

    v1 = *(uint128_t *)a3;
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v5) > 1e-6f)) {
        v6 = VCALL(a4, 16)(a4, v5);
        if (!f32_lessgreater(as_f32((uint32_t)v6), 0.0f) && !f32_unordered(as_f32((uint32_t)v6), 0.0f)) {
            return 0;
        }
        v7 = a1->f0xc0_f32;
        if (v7 == 0.0f) {
            return 0;
        }
        v8 = insert128(v6, as_u32(as_f32((uint32_t)v6) / v7), 0, 32);
        v9 = 0.0f;
    } else {
        v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = rsqrtps(v11);
        v13 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11));
        if (v13 == 0.0f) {
            return 0;
        }
        v14 = *(uint128_t *)a2;
        v15 = v_fmul32x4(v14, v14);
        v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = rsqrtps(v17);
        v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
        if (!f32_lessgreater(as_f32((uint32_t)v19), 0.0f) && !f32_unordered(as_f32((uint32_t)v19), 0.0f)) {
            return 0;
        }
        v8 = insert128(v19, as_u32(as_f32((uint32_t)v19) / v13), 0, 32);
        v9 = 0.0f;
    }
    return ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < v9), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32);
}

uint64_t sub_142b69c40(struct s_142b69c40_0 *a1, void *a2, uint128_t a3, struct s_142b6a750_2 *a4)
{
    uint128_t v1, v2, v3, v5, v6, v8, v9, v10;
    struct s_142b69c40_32 *v4;
    uint64_t v7;
    uint8_t local_b8[16];
    uint8_t local_a8[64];

    sub_142b6a570(a1, local_a8, a4);
    v1 = *(uint128_t *)&local_a8[48];
    sub_142b6a660(a1, local_a8, a4);
    v2 = *(uint128_t *)&local_a8[48];
    sub_142b6a750(a1, local_a8, a4);
    sub_142b6ab10(a1, local_b8, a4);
    v3 = v_fsub32x4(v2, v1);
    v4 = (struct s_142b69c40_32 *)a1->f0x8_64;
    v5 = v_fmul32x4((uint128_t)*(uint64_u *)local_a8, v3);
    v6 = v_fmul32x4((uint128_t)*(uint64_u *)local_b8, v3);
    v7 = ((uint64_t (*)(FD_ANYARGS))sub_14061b7a0)(a3, 0.0f, 1.0f, v4->f0x0_32, v4->f0x4_32, 0,   &v8);
    v9 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) * as_f32((uint32_t)a3));
    v10 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) * as_f32((uint32_t)v8));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)local_b8, v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)local_a8, v1));
    return v7;
}

uint128_t sub_142b69d70(struct s_142b69d70_0 *a1, uint128_t a2, uint128_t a3, void *a4)
{
    float v1, v4, v9;
    bool v2, v3;
    uint128_t v5;
    uint32_t v6;
    uint8_t v7, v8;

    if (!((double)f32_max_x86(as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a3)) > 0.001)) {
        a2 = VCALL(a4, 16)(a4);
        if (!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) && !f32_unordered(as_f32((uint32_t)a2), 0.0f)) {
            return 0;
        }
        v1 = a1->f0xc0_f32;
        v2 = !f32_lessgreater(v1, 0.0f);
        v3 = f32_unordered(v1, 0.0f);
        v4 = 0.0f;
        v5 = 0;
    } else {
        v6 = a1->f0x94_32;
        v7 = (as_f32((uint32_t)a3) > 1e-6f) & (v6 == 1);
        if (v7 != 1) {
            if ((!(-1e-6f > as_f32((uint32_t)a3)) | (v6 != 2)) == 0) {
                v8 = 1;
                v1 = as_f32((uint32_t)a3) + 6.2831855f;
                goto L_b10;
            }
            v1 = as_f32((uint32_t)a3);
        } else {
            v1 = as_f32((uint32_t)a3) + -6.2831855f;
        }
        if ((!(as_f32((uint32_t)a2) > 1e-6f) | (v6 != 1)) == 0) {
            a2 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32((uint32_t)a3)), 0, 32) & insert128(a2, as_u32(as_f32((uint32_t)a2) + -6.2831855f), 0, 32);
            goto L_b14;
        }
        v8 = v7;
    L_b10:
        if ((!(-1e-6f > as_f32((uint32_t)a2)) | (v6 != 2)) == 0) {
            if (v8 != 0) {
                a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) + 6.2831855f), 0, 32);
            } else {
                a2 = 0;
            }
        }
    L_b14:
        if (v1 == 0.0f) {
            return 0;
        }
        v2 = !f32_lessgreater(as_f32((uint32_t)a2), 0.0f);
        v3 = f32_unordered(as_f32((uint32_t)a2), 0.0f);
        v4 = 0.0f;
        v5 = 0;
    }
    if (v2 && !v3) {
        return v5;
    }
    v9 = as_f32((uint32_t)a2) / v1;
    return ~insert128(a2, (uint32_t)-(int32_t)(v9 < v4), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32);
}

float sub_142b69ec0(struct s_142b69ec0_0 *a1, uint128_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v45, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v77, v79;
    float v44, v46, v50, v75, v76, v78;
    uint32_t v47;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_108[48];

    local_158 = a2;
    sub_142b6a570(a1, local_108, a3);
    sub_142b6a660(a1, local_148, a3);
    v1 = *(uint128_t *)&local_148[16];
    v2 = *(uint128_t *)local_108;
    v3 = *(uint128_t *)local_148;
    v4 = *(uint128_t *)&local_108[16];
    v5 = *(uint128_t *)&local_108[32];
    v6 = *(uint128_t *)&local_148[32];
    local_168 = v4;
    local_1a8 = v5;
    v7 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v2, v3), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v5, v3), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v4, v3), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v5, v1), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v18 = v_shuffle32x4(v_fmul32x4(v2, v6), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v5, v6), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v22 = rcpps(v17);
    v23 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v21, v14, 0, 2, 4, 6), v_shuffle32x4(v21, v14, 1, 3, 5, 7));
    v25 = v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 6, 7), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), 0, 4, 1, 5);
    v26 = v_fmuladd32x4(v_fneg32x4(v25), v25, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v_fmuladd32x4(v_fmuladd32x4(v17, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22));
    v28 = rsqrtps(v26);
    v29 = v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    local_178 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v30 = v_fcmp_ugt32x4(v_fadd32x4(v29, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v29, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v31 = v_select32x4(v30, v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v26) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26), v24, 2, 0, 4, 4), v24, 2, 0, 6, 4), v_fmul32x4(v27, v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))));
    v32 = v_select32x4(v30, v_fmul32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v16, v13, 0, 2, 4, 6), v_shuffle32x4(v16, v13, 1, 3, 5, 7)), v25, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v27, v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))));
    v33 = rcpps(v31);
    v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v32);
    v35 = rcpps(v34);
    v36 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v37 = v_select32x4(v36, v_fmuladd32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)), v34);
    local_188 = u128(0x8000000080000000, 0x8000000080000000);
    v38 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_198 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
    v39 = v_fmul32x4(v37, v37);
    v40 = v_fmul32x4(v39, v39);
    v41 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v37), v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v39, v37), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v36 & ((v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v37)));
    v42 = v30 & v_select32x4(v_fcmp_oeq32x4(v38, v31), v_select32x4(v_fcmp_olt32x4(0, v32), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v31, v38), v_fadd32x4(v41, v_select32x4(v_fcmp_olt32x4(v32, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v41));
    v43 = v_shuffle32x4(v42, v42, 2, 3, 4, 5);
    v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v43)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v45 = fmodf(as_f32((uint32_t)v43) + v44, 6.2831855f);
    v46 = as_f32((uint32_t)v45) - v44;
    v47 = a1->f0x94_32;
    v48 = v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v46 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v45, as_u32(v46), 0, 32));
    v49 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v43) + 3.1415927f), v43, v48), v48);
    if (v47 == 1) {
        if (as_f32((uint32_t)v49) > 0.0f) {
            v50 = as_f32((uint32_t)v49) + -6.2831855f;
            goto L_b5;
        }
    }
    if (v47 != 2) {
        v50 = as_f32((uint32_t)v49);
    } else {
        v50 = as_f32((uint32_t)v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) < 0.0f), 0, 32), insert128(v49, as_u32(as_f32((uint32_t)v49) + 6.2831855f), 0, 32), v49));
    }
L_b5:
    v51 = local_178;
    v52 = v_shuffle32x4(v2, v2, 2, 2, 6, 6);
    v53 = v51 & v52;
    v54 = local_168;
    v55 = v_fcmp_ugt32x4(v_fadd32x4(v53, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v53, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v56 = rcpps(v52);
    v57 = v_fmuladd32x4(v_fmuladd32x4(v56, v52, u128(0xbf800000bf800000, 0xbf800000bf800000)), v56, v_fneg32x4(v56));
    v58 = (uint32_t)v54;
    v59 = v_select32x4(v55, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v54, v2, 1, 3), v2, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v57, v_shuffle32x4(v58, v58, 0, 0, 0, 0)));
    v60 = local_1a8;
    v61 = v_fmuladd32x4(v_fneg32x4(v2), v2, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v62 = rsqrtps(v61);
    v63 = (uint32_t)v60;
    v64 = v_select32x4(v55, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v61) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v61), v60, 1, 3), v_shuffle64x2(v60, v2, 1, 2), 2, 0, 6, 4), v_fmul32x4(v57, v_shuffle32x4(v63, v63, 0, 0, 0, 0)));
    v65 = rcpps(v64);
    v66 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65), v59);
    v67 = rcpps(v66);
    v68 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51 & v66);
    v69 = v_select32x4(v68, v_fmuladd32x4(v_fmuladd32x4(v66, v67, u128(0xbf800000bf800000, 0xbf800000bf800000)), v67, v_fneg32x4(v67)), v66);
    v70 = v_fmul32x4(v69, v69);
    v71 = v_fmul32x4(v70, v70);
    v72 = v_fmuladd32x4(v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v71, v71), v69), v_fmuladd32x4(v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v70, v69), v_fadd32x4(v69, v68 & ((v66 & local_188) | local_198))));
    v73 = local_158;
    v74 = v55 & v_select32x4(v_fcmp_oeq32x4(v64, 0), v_select32x4(v_fcmp_olt32x4(0, v59), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v64, 0), v_fadd32x4(v72, v_select32x4(v_fcmp_olt32x4(v59, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v72));
    v75 = f32_fma(v50, as_f32((uint32_t)v73), as_f32((uint32_t)v_shuffle32x4(v74, v74, 2, 3, 4, 5)));
    v76 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v75), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v77 = fmodf(v75 + v76, 6.2831855f);
    v78 = as_f32((uint32_t)v77) - v76;
    v79 = v_select32x4(insert128(v77, (uint32_t)-(int32_t)(v78 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v77, as_u32(v78), 0, 32));
    return as_f64(v_select32x4(insert128(v73, (uint32_t)-(int32_t)(v75 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v75 + 3.1415927f), insert128(v73, as_u32(v75), 0, 32), v79), v79));
}

uint128_t sub_142b6a570(void *a1, struct s_142b6a570_1 *a2, void *a3)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = *(v256_u *)(a1 + 48);
    *(v256_u *)a2 = *(v256_u *)(a1 + 16);
    *(v256_u *)&a2->f0x20_32 = v1;
    v2 = *(uint128_t *)a3;
    v3 = a2->f0x0_32;
    v4 = *(uint128_t *)(a3 + 16);
    v5 = a2->f0x4_32;
    v6 = *(uint128_t *)(a3 + 32);
    v7 = a2->f0x8_32;
    v8 = a2->f0x18_32;
    v9 = a2->f0x28_32;
    v10 = a2->f0x38_32;
    v11 = a2->f0x10_32;
    v12 = a2->f0x14_32;
    v13 = a2->f0x20_32;
    v14 = a2->f0x24_32;
    v15 = a2->f0x30_32;
    v16 = v_fmuladd32x4(v2, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(a3 + 48));
    v17 = a2->f0x34_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x30_32 = v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16));
    return v6;
}

uint128_t sub_142b6a660(void *a1, struct s_142b6a660_1 *a2, void *a3)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = *(v256_u *)(a1 + 112);
    *(v256_u *)a2 = *(v256_u *)(a1 + 80);
    *(v256_u *)&a2->f0x20_32 = v1;
    v2 = *(uint128_t *)a3;
    v3 = a2->f0x0_32;
    v4 = *(uint128_t *)(a3 + 16);
    v5 = a2->f0x4_32;
    v6 = *(uint128_t *)(a3 + 32);
    v7 = a2->f0x8_32;
    v8 = a2->f0x18_32;
    v9 = a2->f0x28_32;
    v10 = a2->f0x38_32;
    v11 = a2->f0x10_32;
    v12 = a2->f0x14_32;
    v13 = a2->f0x20_32;
    v14 = a2->f0x24_32;
    v15 = a2->f0x30_32;
    v16 = v_fmuladd32x4(v2, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(a3 + 48));
    v17 = a2->f0x34_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x30_32 = v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16));
    return v6;
}

uint128_t sub_142b6a750(void *a1, void *a2, struct s_142b6a750_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43;

    *(uint128_t *)a2 = *(uint128_t *)(a1 + 160);
    v1 = a3->f0x8_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a3->f0x20_32;
    v4 = *(uint128_t *)a3;
    v5 = a3->f0x28_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rcpps(v2);
    v8 = v_fmuladd32x4(v_fmuladd32x4(v2, v7, u128(0xbf800000bf800000, 0xbf800000bf800000)), v7, v_fneg32x4(v7));
    v9 = a3->f0x10_32;
    v10 = v_fmuladd32x4(v_fneg32x4(v4), v4, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = rsqrtps(v10);
    v12 = v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v13 = v_fcmp_ugt32x4(v_fadd32x4(v12, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v12));
    v14 = v_select32x4(v13, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v4, *(uint128_u *)&a3->f0x10_32, 1, 3), v4, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0)));
    v15 = v_select32x4(v13, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10), v6, 1, 2), insert128(v6, (uint64_t)v4, 64, 64), 2, 0, 6, 4), v_fmul32x4(v8, v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
    v16 = rcpps(v15);
    v17 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v14);
    v19 = rcpps(v18);
    v20 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v21 = v_select32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)), v18);
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v20 & ((v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v21)));
    v25 = v13 & v_select32x4(v_fcmp_oeq32x4(v15, v17), v_select32x4(v_fcmp_olt32x4(0, v14), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v15, v17), v_fadd32x4(v24, v_select32x4(v_fcmp_olt32x4(v14, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v24));
    v26 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
    v27 = *(uint128_t *)a2;
    v28 = v_fmul32x4(v26, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v29 = (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v30 = v_ftosi_rtz32x4(v_fadd32x4(v28, v29));
    v31 = v_sitof32x4(v30);
    v32 = v_fmuladd32x4(v31, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v31, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v26));
    v33 = v_fmul32x4(v32, v32);
    v34 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = v30 & u128(0x100000001, 0x100000001);
    v36 = v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
    v37 = v_select32x4(v_eq32x4(v35, 0), v36, v34);
    v38 = v_select32x4(v_sub32x4(0, v35), v36, v34);
    v39 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v30, v_eq32x4(v29, v29)) & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
    v40 = v_fmul32x4(v_select32x4(v_eq32x4(v30 & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
    v41 = v_shuffle32x4(v39, v39, 1, 0, 7, 7);
    v42 = v_fadd32x4(v40, v41);
    v43 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v41, v40), v42, 0, 4, 1, 5), v_shuffle32x4(v27, v42, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)a2 = v43;
    return v43;
}

uint128_t sub_142b6ab10(void *a1, void *a2, struct s_142b6ab10_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43;

    *(uint128_t *)a2 = *(uint128_t *)(a1 + 176);
    v1 = a3->f0x8_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a3->f0x20_32;
    v4 = *(uint128_t *)a3;
    v5 = a3->f0x28_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rcpps(v2);
    v8 = v_fmuladd32x4(v_fmuladd32x4(v2, v7, u128(0xbf800000bf800000, 0xbf800000bf800000)), v7, v_fneg32x4(v7));
    v9 = a3->f0x10_32;
    v10 = v_fmuladd32x4(v_fneg32x4(v4), v4, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = rsqrtps(v10);
    v12 = v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v13 = v_fcmp_ugt32x4(v_fadd32x4(v12, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v12));
    v14 = v_select32x4(v13, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v4, *(uint128_u *)&a3->f0x10_32, 1, 3), v4, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0)));
    v15 = v_select32x4(v13, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10), v6, 1, 2), insert128(v6, (uint64_t)v4, 64, 64), 2, 0, 6, 4), v_fmul32x4(v8, v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
    v16 = rcpps(v15);
    v17 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v14);
    v19 = rcpps(v18);
    v20 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v21 = v_select32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)), v18);
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v20 & ((v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v21)));
    v25 = v13 & v_select32x4(v_fcmp_oeq32x4(v15, v17), v_select32x4(v_fcmp_olt32x4(0, v14), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v15, v17), v_fadd32x4(v24, v_select32x4(v_fcmp_olt32x4(v14, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v24));
    v26 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
    v27 = *(uint128_t *)a2;
    v28 = v_fmul32x4(v26, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v29 = (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v30 = v_ftosi_rtz32x4(v_fadd32x4(v28, v29));
    v31 = v_sitof32x4(v30);
    v32 = v_fmuladd32x4(v31, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v31, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v26));
    v33 = v_fmul32x4(v32, v32);
    v34 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = v30 & u128(0x100000001, 0x100000001);
    v36 = v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
    v37 = v_select32x4(v_eq32x4(v35, 0), v36, v34);
    v38 = v_select32x4(v_sub32x4(0, v35), v36, v34);
    v39 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v30, v_eq32x4(v29, v29)) & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
    v40 = v_fmul32x4(v_select32x4(v_eq32x4(v30 & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
    v41 = v_shuffle32x4(v39, v39, 1, 0, 7, 7);
    v42 = v_fadd32x4(v40, v41);
    v43 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v41, v40), v42, 0, 4, 1, 5), v_shuffle32x4(v27, v42, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)a2 = v43;
    return v43;
}
