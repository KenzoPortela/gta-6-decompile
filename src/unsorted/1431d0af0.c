#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431d0af0.h"
#include "unsorted/140006c10.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/140280d40.h"
#include "unsorted/1403d17b0.h"
#include "unsorted/1403d17e0.h"
#include "unsorted/1412fb9a0.h"
#include "unsorted/1412fba60.h"
#include "unsorted/1416e5b00.h"
#include "unsorted/141c2e0d0.h"
#include "unsorted/145156dc0.h"
#include "unsorted/1451580f0.h"
#include "unsorted/145245390.h"

int32_t sub_1431d0af0(struct s_1431d0af0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v42, v45, v46, v47;
    float v21;
    int64_t v22;
    bool v23;
    uint64_t v25, v40, v41, v43, v44;
    struct s_1431d0af0_32 *v38;
    uint8_t local_698[80];
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint8_t local_5c8[1312];

    v1 = a1->f0x90_32;
    v2 = *(uint128_t *)((void *)a1 + 96);
    v3 = *(uint128_t *)a5;
    v4 = (uint128_t)as_u32(a1->f0x90_f32 * 0.63661975f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v13 = v7 & u128(0x100000001, 0x100000001);
    v14 = v_select32x4(v_eq32x4(v13, 0), v12, v11);
    v15 = v_select32x4(v_sub32x4(0, v13), v12, v11);
    v16 = v_fmul32x4(v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
    v17 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
    v18 = v_shuffle32x4(v17, v17, 1, 0, 7, 7);
    v19 = v_fadd32x4(v16, v18);
    v20 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v18, v16), v19, 0, 4, 1, 5), v_shuffle32x4(v2, v19, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a1);
    sub_1451580f0(&local_648, a1, sub_145245390(a1->f0xf8_32, 0.0f), 0.0f);
    v21 = as_f32((uint32_t)*(uint128_t *)&a1->f0x50_32);
    v22 = a3;
    v23 = a3 == 0;
    if (v23) {
        v24 = 0;
    } else {
        v24 = 0;
        v25 = 0;
        do {
            v24 = v_fadd32x4(v24, *(uint128_u *)(a2 + v25));
            v25 = v25 + 16;
        } while ((uint64_t)(v22 << 4) != v25);
    }
    v26 = (uint128_t)as_u32(v21 * v21);
    v27 = (uint128_t)as_u32((float)v22);
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = rcpps(v28);
    v30 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v24);
    v31 = v_fsub32x4(v30, v20);
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = a1->f0x80_32;
    v36 = v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v3);
    if ((v_fcmp_olt32x4(v_fmuladd32x4(v36, v36, v_shuffle32x4(v26, v26, 0, 0, 0, 0)), v34) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v37 = rcpps(v3);
    v38 = (struct s_1431d0af0_32 *)a6;
    if (!v23) {
        v39 = a1->f0x50_32;
        v40 = v22 << 4;
        v41 = 0;
        do {
            v42 = *(uint128_t *)(a2 + v41);
            *(uint128_t *)(local_698 + v41 + 864) = v_shuffle32x4(v_fsub32x4(v42, v30), v42, 0, 1, 2, 7);
            v41 = v41 + 16;
        } while (v40 != v41);
        v43 = 0;
        do {
            v44 = (uint64_t)local_698 + v43;
            v45 = *(uint128_t *)(v44 + 864);
            *(uint128_t *)(v44 + 208) = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fcmp_une32x4(v45, 0) & ((v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v45), (uint128_t)*(uint32_u *)(a2 + v43 + 12), 0, 1, -1, 4);
            v43 = v43 + 16;
        } while (v40 != v43);
    }
    v46 = local_648;
    local_5f8 = v30;
    local_5e8 = v20;
    local_608 = v46;
    local_618 = 0;
    local_628 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37);
    local_638 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1431d0f30(local_5c8, a3, &local_5e8, &local_5f8, &local_608, &local_618, &local_628, &local_638, &local_5d8, (void *)v38 + 16);
    v47 = rsqrtps(v34);
    *(uint128_t *)v38 = v_shuffle32x4(v_fmuladd32x4(local_5d8, *(uint128_u *)a4, v46), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v34, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v34, v_fmul32x4(v47, v47)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47)), 0, 1, 2, 7);
    v38->f0x20_f32 = 1.0f - *(float_u *)a4;
    return 1;
}

int32_t sub_1431d0f30(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_1431d0f30_32 *v1;
    uint128_t v2, v3, v4, v7, v13, v15, v16, v18, v19, v21, v22, v23, v24, v25, v26, v27, v42, v45, v46,
        v47, v48, v49, v51, v60, v61, v62, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v118, v120,
        v121, v122, v123, v124, v125, v126, v127, v128;
    uint64_t v5, v6, v8, v9, v10, v11, v12, v17, v30, v31, v35, v38, v40, v41, v43, v44, v53, v58, v59,
        v82, v83, v98;
    bool v14, v63;
    int32_t v20;
    uint32_t v28, v29, v32, v33, v34, v36, v37, v39, v54, v55, v56, v57, v64, v117;
    uint8_t v50, v52, v67, v68;
    void *v65, *v66, *v119;
    uint8_t local_b58[64];
    uint128_t local_b18;
    uint8_t local_b08[48];
    uint128_t local_ad8;
    uint128_t local_ac8;
    uint128_t local_ab8;
    uint128_t local_aa8;
    uint128_t local_a68;
    uint128_t local_a58;
    uint128_t local_a48;
    uint128_t local_a38;
    uint128_t local_a28;
    uint128_t local_a18;
    uint128_t local_a08;
    uint128_t local_9f8;
    uint128_t local_9e8;
    uint128_t local_9d8;
    uint128_t local_9c8;
    uint128_t local_9b8;
    uint128_t local_9a8;
    uint128_t local_998;
    uint128_t local_988;
    uint128_t local_978;
    uint128_t local_968;
    uint128_t local_958;
    uint128_t local_948;
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint8_t local_8b8[16];
    uint128_t local_8a8;
    uint128_t local_898;

    v1 = (struct s_1431d0f30_32 *)a9;
    v2 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
    v3 = *(uint128_t *)a8;
    v4 = v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)a6);
    v5 = a2 < 41 ? a2 : 41;
    *(ptr_u *)&local_b58[56] = a1;
    if (a2 == 0) {
        v6 = 0;
    } else {
        v7 = *(uint128_t *)a7;
        *(uint64_u *)&local_b58[48] = v5;
        v8 = 0;
        do {
            *(uint128_t *)(local_b58 + v8 + 720) = v_fmul32x4(v_fadd32x4(v2, *(uint128_u *)(a1 + v8)), v7);
            v8 = v8 + 16;
        } while (v5 << 4 != v8);
        v9 = 0;
        v10 = 1;
        v6 = 0;
        v11 = 0xffffffff;
        do {
            v12 = (uint64_t)local_b58 + v9;
            v13 = *(uint128_t *)(v12 + 720);
            v14 = v10 != v5;
            v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
            v16 = v_fsub32x4(*(uint128_t *)(local_b58 + ((v14 ? v10 : 0) << 4) + 720), v13);
            *(uint128_t *)(v12 + 2032) = v16;
            local_a28 = v16;
            local_a18 = v13;
            sub_1412fb9a0(&local_aa8, &local_a18, &local_a28);
            v17 = v12 + 1376;
            *(uint128_t *)v17 = local_aa8;
            v18 = *(uint128_t *)v17;
            v19 = v_fcmp_olt32x4(v18, *(uint128_u *)(local_b58 + ((int64_t)(int32_t)v6 << 4) + 1376));
            local_a48 = v16;
            local_a38 = v15;
            v20 = v10 - 1;
            v6 = (v19 & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (uint32_t)v20 : (uint32_t)v6;
            if ((uint8_t)sub_145156dc0(&local_a38, &local_a48) == 0) {
                *(uint8_t *)(local_b58 + v10 + 191) = 0;
            } else {
                *(uint8_t *)(local_b58 + v10 + 191) = 1;
                if ((uint32_t)v11 == -1 || (v21 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7), v22 = v_shuffle32x4(v_fmul32x4(v16, v15), 0, 0, 1, 2, 7), v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v26 = rcpps(v25), v27 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))), (v_fcmp_ole32x4(v27, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(0, v27) & v_fcmp_olt32x4(v18, *(uint128_u *)(local_b58 + ((int64_t)(int32_t)v11 << 4) + 1376)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
                    v6 = (uint32_t)v20;
                    v11 = (uint32_t)v20;
                }
            }
            v9 = v9 + 16;
            v10 = v10 + 1;
        } while (v14);
        v1 = (struct s_1431d0f30_32 *)a9;
        v5 = *(uint64_u *)&local_b58[48];
        if ((int32_t)v11 >= 0) {
            v28 = v11 + 1;
            v29 = v28 % (uint32_t)v5;
            v30 = (uint32_t)(v11 + v5) % (uint32_t)v5;
            if (*(uint8_t *)(local_b58 + v30 + 192) != 1) {
                v31 = (uint32_t)v11;
            } else {
                v32 = v5 - 1;
                v33 = v32;
                do {
                    v31 = (uint32_t)v30;
                    v34 = v32 - 1;
                    if (v32 == 0) break;
                    v30 = (v33 + (uint32_t)v11) % (uint32_t)v5;
                    v32 = v34;
                    v33 = v34;
                } while (*(uint8_t *)(local_b58 + v30 + 192) != 0);
            }
            v35 = (uint32_t)v11 % (uint32_t)v5;
            if (*(uint8_t *)(local_b58 + v35 + 192) == 1) {
                v36 = v5 - 1;
                v37 = v28;
                for (;;) {
                    if (v36 == 0) break;
                    v38 = v37 % (uint32_t)v5;
                    if (*(uint8_t *)(local_b58 + v38 + 192) == 1) {
                        v35 = v38;
                        v36 = v36 - 1;
                        v37 = v37 + 1;
                    } else {
                        break;
                    }
                }
                v39 = (uint32_t)v35 + 1;
                v29 = v39 != (uint32_t)v5 ? v39 : 0;
            }
            v40 = (uint64_t)(uint32_t)v31 << 4;
            local_8a8 = v4;
            v41 = (uint64_t)local_b58 + v40;
            v42 = *(uint128_t *)(v41 + 720);
            local_918 = v42;
            local_908 = v42;
            sub_1416e5b00(&local_898, &local_908, &local_918, &local_8a8, &local_aa8, &local_9e8);
            v43 = v29;
            local_8d8 = v4;
            v44 = v43 << 4;
            v45 = *(uint128_t *)(local_b58 + v44 + 720);
            *(uint64_u *)&local_b08[32] = v44;
            local_938 = v45;
            local_928 = v45;
            sub_1416e5b00(&local_8c8, &local_928, &local_938, &local_8d8, local_8b8, &local_9f8);
            v46 = *(uint128_t *)(v41 + 2032);
            v47 = local_898;
            v48 = local_8c8;
            local_8f8 = v4;
            local_958 = v46;
            local_948 = v42;
            sub_1412fba60(local_b08, &local_948, &local_958, &local_8f8, &local_ab8, &local_8e8);
            v49 = local_8e8;
            if ((v_fcmp_ugt32x4(v49, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if ((v_fcmp_ugt32x4(local_9e8, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v50 = 1;
                    v51 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v50 = 0;
                    v51 = u128(0x8000000080000000, 0x8000000080000000);
                }
                v52 = 0;
            } else {
                v52 = (v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v49) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                v50 = 0;
                v51 = u128(0x8000000080000000, 0x8000000080000000);
            }
            v53 = *(uint64_u *)&local_b58[48];
            v54 = v31 + 1;
            *(uint64_u *)&local_b08[40] = v43;
            v55 = v43 + v53;
            if (v54 >= v55) {
                v56 = v54;
            } else {
                *(uint64_u *)&local_b08[24] = v40;
                v57 = v54;
                do {
                    v58 = v57 % (uint32_t)v53;
                    if (*(uint8_t *)(local_b58 + v58 + 192) != 1) goto continue_b36;
                    local_a08 = v4;
                    v59 = (uint64_t)local_b58 + (v58 << 4);
                    v60 = *(uint128_t *)(v59 + 2032);
                    v61 = *(uint128_t *)(v59 + 720);
                    local_a68 = v60;
                    local_a58 = v61;
                    sub_1412fba60(&local_ad8, &local_a58, &local_a68, &local_a08, &local_b18, &local_ac8);
                    if ((v_fcmp_olt32x4(local_ad8, *(uint128_u *)local_b08) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v53 = *(uint64_u *)&local_b58[48];
                        if ((v52 & 1) == 0 || (v_fcmp_ugt32x4(local_ac8, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v52 = 0;
                        } else {
                            v52 = 0;
                            v50 = 1;
                            v51 = v60;
                        }
                    } else {
                        v62 = local_b18;
                        v53 = *(uint64_u *)&local_b58[48];
                        v63 = (v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), local_ac8) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        *(uint128_t *)local_b08 = local_ad8;
                        local_ab8 = v62;
                        v52 = v63;
                        v50 = 0;
                        v31 = v58;
                    }
                continue_b36:
                    v64 = v57 + 1;
                    v57 = v64;
                } while (v55 != v57);
                v56 = v31 + 1;
                v40 = *(uint64_u *)&local_b08[24];
                v1 = (struct s_1431d0f30_32 *)a9;
            }
            if (v56 % (uint32_t)v53 != *(uint32_u *)&local_b08[40] || (v52 & 1) == 0) {
                v65 = *(ptr_u *)&local_b58[56];
                v66 = (void *)a10;
            } else {
                v66 = (void *)a10;
                v65 = *(ptr_u *)&local_b58[56];
                if ((v_fcmp_ugt32x4(local_9f8, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v50 = 1;
                    v51 = v45;
                }
            }
            if ((v_fcmp_olt32x4(v47, v48) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v67 = 1;
            } else {
                v67 = *(uint8_t *)(v65 + v40 + 12) | v50;
            }
            if ((v_fcmp_ole32x4(*(uint128_t *)local_b08, v_fmin_x86_32x4(v47, v48)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v68 = ((v_fcmp_olt32x4(v48, v47) & u128(0x8000000080000000, 0x8000000080000000)) == 0) | *(uint8_t *)(v65 + *(uint64_u *)&local_b08[32] + 12) | v50;
                if ((v67 & v68 & 1) == 0) {
                    if ((v68 & 1) == 0) {
                        v69 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                        v72 = rsqrtps(v71);
                        v73 = v_fsub32x4(v4, v45);
                        v74 = v_fmul32x4(v45, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72));
                        v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                        v76 = v_shuffle32x4(v_fmul32x4(v74, v73), 0, 0, 1, 2, 7);
                        v77 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                        v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                        v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                        v80 = rcpps(v79);
                        v81 = rsqrtps(v79);
                        *(uint128_t *)v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v74);
                        local_978 = v73;
                        local_968 = v74;
                        v82 = (uint64_t)&local_968;
                        v83 = (uint64_t)&local_978;
                        v84 = v_fmuladd32x4(v74, v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v79, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))), v80, v80), v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))), 0), v45);
                    } else {
                        v85 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                        v88 = rsqrtps(v87);
                        v89 = v_fsub32x4(v4, v42);
                        v90 = v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88));
                        v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                        v92 = v_shuffle32x4(v_fmul32x4(v90, v89), 0, 0, 1, 2, 7);
                        v93 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                        v94 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                        v95 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        v96 = rcpps(v95);
                        v97 = rsqrtps(v95);
                        *(uint128_t *)v66 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v95), u128(0x3f0000003f000000, 0x3f0000003f000000))), v97, v_fneg32x4(v97)), v90);
                        local_998 = v90;
                        local_988 = v89;
                        v82 = (uint64_t)&local_988;
                        v83 = (uint64_t)&local_998;
                        v84 = v_fmuladd32x4(v90, v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v95, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))), v96, v96), v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7))), 0), v42);
                    }
                    v98 = sub_145156dc0(v82, v83);
                    goto L_b56;
                }
            }
            v84 = local_ab8;
            v99 = *(uint128_t *)(local_b58 + ((uint64_t)(uint32_t)v31 << 4) + 2032);
            v100 = v_fsub32x4(v4, v84);
            v101 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
            v104 = rsqrtps(v103);
            v105 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v99);
            *(uint128_t *)v66 = v105;
            local_9b8 = v100;
            local_9a8 = v99;
            v98 = sub_145156dc0(&local_9a8, &local_9b8);
            if ((v50 & 1) != 0) {
                v106 = v_shuffle32x4(v100, 0, 0, 1, 6, 3);
                v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(0, v109) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v110 = rsqrtps(v109);
                    v111 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v106);
                    if ((uint8_t)v98 == 0) {
                        local_9c8 = v111;
                        sub_1403d17b0(&local_b18, &local_9c8);
                        v112 = local_b18;
                        v98 = 0;
                    } else {
                        local_9d8 = v111;
                        sub_1403d17e0(&local_b18, &local_9d8);
                        v112 = local_b18;
                        v98 = (v98 & 0xffffffffffffff00) | 1;
                    }
                    *(uint128_t *)v66 = v112;
                } else {
                    v113 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                    v116 = rsqrtps(v115);
                    *(uint128_t *)v66 = v_fmul32x4(v_fmuladd32x4(v51, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v105), u128(0x3f0000003f000000, 0x3f0000003f000000));
                }
            }
        L_b56:
            v117 = (uint8_t)v98;
            goto L_b57;
        }
    }
    v118 = v_fmul32x4(v2, v3);
    v119 = *(ptr_u *)&local_b58[56];
    v120 = v_fmuladd32x4(v3, *(uint128_u *)(v119 + ((int64_t)(int32_t)v6 << 4)), v118);
    v121 = v_fsub32x4(v_fmuladd32x4(*(uint128_t *)(v119 + ((uint64_t)((uint32_t)(v6 + 1) % (uint32_t)v5) << 4)), v3, v118), v120);
    v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
    v123 = v_shuffle32x4(v_fmul32x4(v121, v120 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v124 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
    v125 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
    v126 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v127 = rcpps(v126);
    v128 = rsqrtps(v126);
    *(uint128_t *)a10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v128, v128), v126), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128), v121);
    v84 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v126, v127, u128(0xbf800000bf800000, 0xbf800000bf800000))), v127, v127), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)), v121), v120);
    v117 = 1;
L_b57:
    *(uint128_t *)v1 = v_fsub32x4(v84, v4);
    v1->f0xc_32 = v117;
    return v117;
}

int32_t sub_1431d19c0(struct s_1431d19c0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v25, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v105, v106;
    int64_t v23;
    bool v24;
    uint64_t v26, v41, v104;
    float v31;
    struct s_1431d19c0_32 *v40;
    uint8_t local_808[80];
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint128_t local_798;
    uint128_t local_788;
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint8_t local_738[192];
    uint8_t local_678[656];
    uint8_t local_3e8[848];

    v1 = a1->f0x90_32;
    v2 = *(uint128_t *)((void *)a1 + 96);
    v3 = *(uint128_t *)a5;
    v4 = (uint128_t)as_u32(a1->f0x90_f32 * 0.63661975f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v13 = v7 & u128(0x100000001, 0x100000001);
    v14 = v_select32x4(v_eq32x4(v13, 0), v12, v11);
    v15 = v_select32x4(v_sub32x4(0, v13), v12, v11);
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_fmul32x4(v16, v2);
    v19 = v_fmul32x4(v17, v2);
    v20 = v_shuffle32x4(v18, v18, 1, 0, 7, 7);
    v21 = v_fadd32x4(v19, v20);
    v22 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v20, v19), v21, 0, 4, 1, 5), v_shuffle32x4(v2, v21, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a1);
    sub_1451580f0(&local_7b8, a1, sub_145245390(a1->f0xf8_32, 0.0f), 0.0f);
    v23 = a3;
    v24 = a3 == 0;
    if (v24) {
        v25 = 0;
    } else {
        v25 = 0;
        v26 = 0;
        do {
            v25 = v_fadd32x4(v25, *(uint128_u *)(a2 + v26));
            v26 = v26 + 16;
        } while ((uint64_t)(v23 << 4) != v26);
    }
    v27 = (uint128_t)as_u32((float)v23);
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = rcpps(v28);
    v30 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v25);
    v31 = f32_max_x86(a1->f0x50_f32, a1->f0x54_f32);
    v32 = v_fsub32x4(v30, v22);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = (uint128_t)as_u32(v31 * v31);
    v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v37 = a1->f0x80_32;
    v38 = v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v3);
    if ((v_fcmp_olt32x4(v_fmuladd32x4(v38, v38, v_shuffle32x4(v35, v35, 0, 0, 0, 0)), v36) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v39 = rcpps(v3);
    v40 = (struct s_1431d19c0_32 *)a6;
    if (!v24) {
        v41 = 0;
        do {
            v42 = *(uint128_t *)(a2 + v41);
            *(uint128_t *)(local_808 + v41 + 400) = v_shuffle32x4(v_fsub32x4(v42, v30), v42, 0, 1, 2, 7);
            v41 = v41 + 16;
        } while ((uint64_t)(v23 << 4) != v41);
    }
    v43 = *(uint128_t *)&a1->f0x50_32;
    v44 = v_fmul32x4(v43, u128(0x3f8000003f800000, 0x3f800000));
    v45 = v_fmul32x4(v16, v44);
    v46 = v_fmul32x4(v17, v44);
    v47 = v_shuffle32x4(v45, v45, 1, 0, 7, 7);
    v48 = v_fsub32x4(v47, v46);
    *(uint128_t *)local_738 = v_shuffle32x4(v_shuffle32x4(v48, v48, 1, 1, 3, 3), v_fadd32x4(v47, v46), 0, 4, -1, -1);
    v49 = v_fmul32x4(v43, u128(0x3f5db3d03f5db3d0, 0x3f0000003f5db3d0));
    v50 = v_fmul32x4(v16, v49);
    v51 = v_fmul32x4(v17, v49);
    v52 = v_shuffle32x4(v50, v50, 1, 0, 7, 7);
    v53 = v_fsub32x4(v52, v51);
    *(uint128_t *)&local_738[16] = v_shuffle32x4(v_shuffle32x4(v53, v53, 1, 1, 3, 3), v_fadd32x4(v52, v51), 0, 4, -1, -1);
    v54 = v_fmul32x4(v43, u128(0x3f0000003f000000, 0x3f5db3d03f000000));
    v55 = v_fmul32x4(v16, v54);
    v56 = v_fmul32x4(v17, v54);
    v57 = v_shuffle32x4(v55, v55, 1, 0, 7, 7);
    v58 = v_fsub32x4(v57, v56);
    *(uint128_t *)&local_738[32] = v_shuffle32x4(v_shuffle32x4(v58, v58, 1, 1, 3, 3), v_fadd32x4(v57, v56), 0, 4, -1, -1);
    v59 = v_fmul32x4(v43, 0x3f80000000000000);
    v60 = v_fmul32x4(v16, v59);
    v61 = v_fmul32x4(v17, v59);
    v62 = v_shuffle32x4(v60, v60, 1, 0, 7, 7);
    v63 = v_fsub32x4(v62, v61);
    *(uint128_t *)&local_738[48] = v_shuffle32x4(v_shuffle32x4(v63, v63, 1, 1, 3, 3), v_fadd32x4(v62, v61), 0, 4, -1, -1);
    v64 = v_fmul32x4(v43, u128(0xbf000000bf000000, 0x3f5db3d0bf000000));
    v65 = v_fmul32x4(v16, v64);
    v66 = v_fmul32x4(v17, v64);
    v67 = v_shuffle32x4(v65, v65, 1, 0, 7, 7);
    v68 = v_fsub32x4(v67, v66);
    *(uint128_t *)&local_738[64] = v_shuffle32x4(v_shuffle32x4(v68, v68, 1, 1, 3, 3), v_fadd32x4(v67, v66), 0, 4, -1, -1);
    v69 = v_fmul32x4(v43, u128(0xbf5db3d0bf5db3d0, 0x3f000000bf5db3d0));
    v70 = v_fmul32x4(v16, v69);
    v71 = v_fmul32x4(v17, v69);
    v72 = v_shuffle32x4(v70, v70, 1, 0, 7, 7);
    v73 = v_fsub32x4(v72, v71);
    *(uint128_t *)&local_738[80] = v_shuffle32x4(v_shuffle32x4(v73, v73, 1, 1, 3, 3), v_fadd32x4(v72, v71), 0, 4, -1, -1);
    v74 = v_fmul32x4(v43, u128(0xbf800000bf800000, 0xbf800000));
    v75 = v_fmul32x4(v16, v74);
    v76 = v_fmul32x4(v17, v74);
    v77 = v_shuffle32x4(v75, v75, 1, 0, 7, 7);
    v78 = v_fsub32x4(v77, v76);
    *(uint128_t *)&local_738[96] = v_shuffle32x4(v_shuffle32x4(v78, v78, 1, 1, 3, 3), v_fadd32x4(v77, v76), 0, 4, -1, -1);
    v79 = v_fmul32x4(v43, u128(0xbf5db3e1bf5db3e1, 0xbf000000bf5db3e1));
    v80 = v_fmul32x4(v16, v79);
    v81 = v_fmul32x4(v17, v79);
    v82 = v_shuffle32x4(v80, v80, 1, 0, 7, 7);
    v83 = v_fsub32x4(v82, v81);
    *(uint128_t *)&local_738[112] = v_shuffle32x4(v_shuffle32x4(v83, v83, 1, 1, 3, 3), v_fadd32x4(v82, v81), 0, 4, -1, -1);
    v84 = v_fmul32x4(v43, u128(0xbf000000bf000000, 0xbf5db3d0bf000000));
    v85 = v_fmul32x4(v16, v84);
    v86 = v_fmul32x4(v17, v84);
    v87 = v_shuffle32x4(v85, v85, 1, 0, 7, 7);
    v88 = v_fsub32x4(v87, v86);
    *(uint128_t *)&local_738[128] = v_shuffle32x4(v_shuffle32x4(v88, v88, 1, 1, 3, 3), v_fadd32x4(v87, v86), 0, 4, -1, -1);
    v89 = v_fmul32x4(v43, u128(0x8000000080000000, 0xbf80000080000000));
    v90 = v_fmul32x4(v16, v89);
    v91 = v_fmul32x4(v17, v89);
    v92 = v_shuffle32x4(v90, v90, 1, 0, 7, 7);
    v93 = v_fsub32x4(v92, v91);
    *(uint128_t *)&local_738[144] = v_shuffle32x4(v_shuffle32x4(v93, v93, 1, 1, 3, 3), v_fadd32x4(v92, v91), 0, 4, -1, -1);
    v94 = v_fmul32x4(v43, u128(0x3effffde3effffde, 0xbf5db3e13effffde));
    v95 = v_fmul32x4(v43, u128(0x3f5db3d03f5db3d0, 0xbf0000113f5db3d0));
    v96 = v_fmul32x4(v16, v94);
    v97 = v_fmul32x4(v17, v94);
    v98 = v_shuffle32x4(v96, v96, 1, 0, 7, 7);
    v99 = v_fsub32x4(v98, v97);
    *(uint128_t *)&local_738[160] = v_shuffle32x4(v_shuffle32x4(v99, v99, 1, 1, 3, 3), v_fadd32x4(v98, v97), 0, 4, -1, -1);
    v100 = v_fmul32x4(v16, v95);
    v101 = v_fmul32x4(v17, v95);
    v102 = v_shuffle32x4(v100, v100, 1, 0, 7, 7);
    v103 = v_fsub32x4(v102, v101);
    *(uint128_t *)&local_738[176] = v_shuffle32x4(v_shuffle32x4(v103, v103, 1, 1, 3, 3), v_fadd32x4(v102, v101), 0, 4, -1, -1);
    v104 = sub_141c2e0d0(local_738, local_678, 12, a3, local_3e8, 53);
    v105 = local_7b8;
    local_768 = v30;
    local_758 = v22;
    local_778 = v105;
    local_788 = 0;
    local_798 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39);
    local_7a8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1431d1ff0(local_3e8, (uint32_t)v104, &local_758, &local_768, &local_778, &local_788, &local_798, &local_7a8, &local_748, (void *)v40 + 16);
    v106 = rsqrtps(v36);
    *(uint128_t *)v40 = v_shuffle32x4(v_fmuladd32x4(local_748, *(uint128_u *)a4, v105), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v36, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v36, v_fmul32x4(v106, v106)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106)), 0, 1, 2, 7);
    v40->f0x20_f32 = 1.0f - *(float_u *)a4;
    return 1;
}

int32_t sub_1431d1ff0(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_1431d1ff0_32 *v1;
    uint128_t v2, v3, v4, v7, v13, v15, v16, v18, v19, v21, v22, v23, v24, v25, v26, v27, v42, v45, v46,
        v47, v48, v49, v51, v60, v61, v62, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v118, v120,
        v121, v122, v123, v124, v125, v126, v127, v128;
    uint64_t v5, v6, v8, v9, v10, v11, v12, v17, v30, v31, v35, v38, v40, v41, v43, v44, v53, v58, v59,
        v82, v83, v98;
    bool v14, v63;
    int32_t v20;
    uint32_t v28, v29, v32, v33, v34, v36, v37, v39, v54, v55, v56, v57, v64, v117;
    uint8_t v50, v52, v67, v68;
    void *v65, *v66, *v119;
    uint8_t local_da8[64];
    uint128_t local_d68;
    uint8_t local_d58[48];
    uint128_t local_d28;
    uint128_t local_d18;
    uint128_t local_d08;
    uint128_t local_cf8;
    uint128_t local_ca8;
    uint128_t local_c98;
    uint128_t local_c88;
    uint128_t local_c78;
    uint128_t local_c68;
    uint128_t local_c58;
    uint128_t local_c48;
    uint128_t local_c38;
    uint128_t local_c28;
    uint128_t local_c18;
    uint128_t local_c08;
    uint128_t local_bf8;
    uint128_t local_be8;
    uint128_t local_bd8;
    uint128_t local_bc8;
    uint128_t local_bb8;
    uint128_t local_ba8;
    uint128_t local_b98;
    uint128_t local_b88;
    uint128_t local_b78;
    uint128_t local_b68;
    uint128_t local_b58;
    uint128_t local_b48;
    uint128_t local_b38;
    uint128_t local_b28;
    uint128_t local_b18;
    uint128_t local_b08;
    uint8_t local_af8[16];
    uint128_t local_ae8;
    uint128_t local_ad8;

    v1 = (struct s_1431d1ff0_32 *)a9;
    v2 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
    v3 = *(uint128_t *)a8;
    v4 = v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)a6);
    v5 = a2 < 53 ? a2 : 53;
    *(ptr_u *)&local_da8[56] = a1;
    if (a2 == 0) {
        v6 = 0;
    } else {
        v7 = *(uint128_t *)a7;
        *(uint64_u *)&local_da8[48] = v5;
        v8 = 0;
        do {
            *(uint128_t *)(local_da8 + v8 + 736) = v_fmul32x4(v_fadd32x4(v2, *(uint128_u *)(a1 + v8)), v7);
            v8 = v8 + 16;
        } while (v5 << 4 != v8);
        v9 = 0;
        v10 = 1;
        v6 = 0;
        v11 = 0xffffffff;
        do {
            v12 = (uint64_t)local_da8 + v9;
            v13 = *(uint128_t *)(v12 + 736);
            v14 = v10 != v5;
            v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
            v16 = v_fsub32x4(*(uint128_t *)(local_da8 + ((v14 ? v10 : 0) << 4) + 736), v13);
            *(uint128_t *)(v12 + 2432) = v16;
            local_c68 = v16;
            local_c58 = v13;
            sub_1412fb9a0(&local_cf8, &local_c58, &local_c68);
            v17 = v12 + 1584;
            *(uint128_t *)v17 = local_cf8;
            v18 = *(uint128_t *)v17;
            v19 = v_fcmp_olt32x4(v18, *(uint128_u *)(local_da8 + ((int64_t)(int32_t)v6 << 4) + 1584));
            local_c88 = v16;
            local_c78 = v15;
            v20 = v10 - 1;
            v6 = (v19 & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (uint32_t)v20 : (uint32_t)v6;
            if ((uint8_t)sub_145156dc0(&local_c78, &local_c88) == 0) {
                *(uint8_t *)(local_da8 + v10 + 191) = 0;
            } else {
                *(uint8_t *)(local_da8 + v10 + 191) = 1;
                if ((uint32_t)v11 == -1 || (v21 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7), v22 = v_shuffle32x4(v_fmul32x4(v16, v15), 0, 0, 1, 2, 7), v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v26 = rcpps(v25), v27 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))), (v_fcmp_ole32x4(v27, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(0, v27) & v_fcmp_olt32x4(v18, *(uint128_u *)(local_da8 + ((int64_t)(int32_t)v11 << 4) + 1584)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
                    v6 = (uint32_t)v20;
                    v11 = (uint32_t)v20;
                }
            }
            v9 = v9 + 16;
            v10 = v10 + 1;
        } while (v14);
        v1 = (struct s_1431d1ff0_32 *)a9;
        v5 = *(uint64_u *)&local_da8[48];
        if ((int32_t)v11 >= 0) {
            v28 = v11 + 1;
            v29 = v28 % (uint32_t)v5;
            v30 = (uint32_t)(v11 + v5) % (uint32_t)v5;
            if (*(uint8_t *)(local_da8 + v30 + 192) != 1) {
                v31 = (uint32_t)v11;
            } else {
                v32 = v5 - 1;
                v33 = v32;
                do {
                    v31 = (uint32_t)v30;
                    v34 = v32 - 1;
                    if (v32 == 0) break;
                    v30 = (v33 + (uint32_t)v11) % (uint32_t)v5;
                    v32 = v34;
                    v33 = v34;
                } while (*(uint8_t *)(local_da8 + v30 + 192) != 0);
            }
            v35 = (uint32_t)v11 % (uint32_t)v5;
            if (*(uint8_t *)(local_da8 + v35 + 192) == 1) {
                v36 = v5 - 1;
                v37 = v28;
                for (;;) {
                    if (v36 == 0) break;
                    v38 = v37 % (uint32_t)v5;
                    if (*(uint8_t *)(local_da8 + v38 + 192) == 1) {
                        v35 = v38;
                        v36 = v36 - 1;
                        v37 = v37 + 1;
                    } else {
                        break;
                    }
                }
                v39 = (uint32_t)v35 + 1;
                v29 = v39 != (uint32_t)v5 ? v39 : 0;
            }
            v40 = (uint64_t)(uint32_t)v31 << 4;
            local_ae8 = v4;
            v41 = (uint64_t)local_da8 + v40;
            v42 = *(uint128_t *)(v41 + 736);
            local_b58 = v42;
            local_b48 = v42;
            sub_1416e5b00(&local_ad8, &local_b48, &local_b58, &local_ae8, &local_cf8, &local_c28);
            v43 = v29;
            local_b18 = v4;
            v44 = v43 << 4;
            v45 = *(uint128_t *)(local_da8 + v44 + 736);
            *(uint64_u *)&local_d58[32] = v44;
            local_b78 = v45;
            local_b68 = v45;
            sub_1416e5b00(&local_b08, &local_b68, &local_b78, &local_b18, local_af8, &local_c38);
            v46 = *(uint128_t *)(v41 + 2432);
            v47 = local_ad8;
            v48 = local_b08;
            local_b38 = v4;
            local_b98 = v46;
            local_b88 = v42;
            sub_1412fba60(local_d58, &local_b88, &local_b98, &local_b38, &local_d08, &local_b28);
            v49 = local_b28;
            if ((v_fcmp_ugt32x4(v49, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if ((v_fcmp_ugt32x4(local_c28, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v50 = 1;
                    v51 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v50 = 0;
                    v51 = u128(0x8000000080000000, 0x8000000080000000);
                }
                v52 = 0;
            } else {
                v52 = (v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v49) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                v50 = 0;
                v51 = u128(0x8000000080000000, 0x8000000080000000);
            }
            v53 = *(uint64_u *)&local_da8[48];
            v54 = v31 + 1;
            *(uint64_u *)&local_d58[40] = v43;
            v55 = v43 + v53;
            if (v54 >= v55) {
                v56 = v54;
            } else {
                *(uint64_u *)&local_d58[24] = v40;
                v57 = v54;
                do {
                    v58 = v57 % (uint32_t)v53;
                    if (*(uint8_t *)(local_da8 + v58 + 192) != 1) goto continue_b36;
                    local_c48 = v4;
                    v59 = (uint64_t)local_da8 + (v58 << 4);
                    v60 = *(uint128_t *)(v59 + 2432);
                    v61 = *(uint128_t *)(v59 + 736);
                    local_ca8 = v60;
                    local_c98 = v61;
                    sub_1412fba60(&local_d28, &local_c98, &local_ca8, &local_c48, &local_d68, &local_d18);
                    if ((v_fcmp_olt32x4(local_d28, *(uint128_u *)local_d58) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v53 = *(uint64_u *)&local_da8[48];
                        if ((v52 & 1) == 0 || (v_fcmp_ugt32x4(local_d18, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v52 = 0;
                        } else {
                            v52 = 0;
                            v50 = 1;
                            v51 = v60;
                        }
                    } else {
                        v62 = local_d68;
                        v53 = *(uint64_u *)&local_da8[48];
                        v63 = (v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), local_d18) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        *(uint128_t *)local_d58 = local_d28;
                        local_d08 = v62;
                        v52 = v63;
                        v50 = 0;
                        v31 = v58;
                    }
                continue_b36:
                    v64 = v57 + 1;
                    v57 = v64;
                } while (v55 != v57);
                v56 = v31 + 1;
                v40 = *(uint64_u *)&local_d58[24];
                v1 = (struct s_1431d1ff0_32 *)a9;
            }
            if (v56 % (uint32_t)v53 != *(uint32_u *)&local_d58[40] || (v52 & 1) == 0) {
                v65 = *(ptr_u *)&local_da8[56];
                v66 = (void *)a10;
            } else {
                v66 = (void *)a10;
                v65 = *(ptr_u *)&local_da8[56];
                if ((v_fcmp_ugt32x4(local_c38, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v50 = 1;
                    v51 = v45;
                }
            }
            if ((v_fcmp_olt32x4(v47, v48) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v67 = 1;
            } else {
                v67 = *(uint8_t *)(v65 + v40 + 12) | v50;
            }
            if ((v_fcmp_ole32x4(*(uint128_t *)local_d58, v_fmin_x86_32x4(v47, v48)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v68 = ((v_fcmp_olt32x4(v48, v47) & u128(0x8000000080000000, 0x8000000080000000)) == 0) | *(uint8_t *)(v65 + *(uint64_u *)&local_d58[32] + 12) | v50;
                if ((v67 & v68 & 1) == 0) {
                    if ((v68 & 1) == 0) {
                        v69 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                        v72 = rsqrtps(v71);
                        v73 = v_fsub32x4(v4, v45);
                        v74 = v_fmul32x4(v45, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72));
                        v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                        v76 = v_shuffle32x4(v_fmul32x4(v74, v73), 0, 0, 1, 2, 7);
                        v77 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                        v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                        v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                        v80 = rcpps(v79);
                        v81 = rsqrtps(v79);
                        *(uint128_t *)v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v74);
                        local_bb8 = v73;
                        local_ba8 = v74;
                        v82 = (uint64_t)&local_ba8;
                        v83 = (uint64_t)&local_bb8;
                        v84 = v_fmuladd32x4(v74, v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v79, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))), v80, v80), v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))), 0), v45);
                    } else {
                        v85 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                        v88 = rsqrtps(v87);
                        v89 = v_fsub32x4(v4, v42);
                        v90 = v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88));
                        v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                        v92 = v_shuffle32x4(v_fmul32x4(v90, v89), 0, 0, 1, 2, 7);
                        v93 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                        v94 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                        v95 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        v96 = rcpps(v95);
                        v97 = rsqrtps(v95);
                        *(uint128_t *)v66 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v95), u128(0x3f0000003f000000, 0x3f0000003f000000))), v97, v_fneg32x4(v97)), v90);
                        local_bd8 = v90;
                        local_bc8 = v89;
                        v82 = (uint64_t)&local_bc8;
                        v83 = (uint64_t)&local_bd8;
                        v84 = v_fmuladd32x4(v90, v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v95, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))), v96, v96), v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7))), 0), v42);
                    }
                    v98 = sub_145156dc0(v82, v83);
                    goto L_b56;
                }
            }
            v84 = local_d08;
            v99 = *(uint128_t *)(local_da8 + ((uint64_t)(uint32_t)v31 << 4) + 2432);
            v100 = v_fsub32x4(v4, v84);
            v101 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
            v104 = rsqrtps(v103);
            v105 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v99);
            *(uint128_t *)v66 = v105;
            local_bf8 = v100;
            local_be8 = v99;
            v98 = sub_145156dc0(&local_be8, &local_bf8);
            if ((v50 & 1) != 0) {
                v106 = v_shuffle32x4(v100, 0, 0, 1, 6, 3);
                v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(0, v109) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v110 = rsqrtps(v109);
                    v111 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v106);
                    if ((uint8_t)v98 == 0) {
                        local_c08 = v111;
                        sub_1403d17b0(&local_d68, &local_c08);
                        v112 = local_d68;
                        v98 = 0;
                    } else {
                        local_c18 = v111;
                        sub_1403d17e0(&local_d68, &local_c18);
                        v112 = local_d68;
                        v98 = (v98 & 0xffffffffffffff00) | 1;
                    }
                    *(uint128_t *)v66 = v112;
                } else {
                    v113 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                    v116 = rsqrtps(v115);
                    *(uint128_t *)v66 = v_fmul32x4(v_fmuladd32x4(v51, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v105), u128(0x3f0000003f000000, 0x3f0000003f000000));
                }
            }
        L_b56:
            v117 = (uint8_t)v98;
            goto L_b57;
        }
    }
    v118 = v_fmul32x4(v2, v3);
    v119 = *(ptr_u *)&local_da8[56];
    v120 = v_fmuladd32x4(v3, *(uint128_u *)(v119 + ((int64_t)(int32_t)v6 << 4)), v118);
    v121 = v_fsub32x4(v_fmuladd32x4(*(uint128_t *)(v119 + ((uint64_t)((uint32_t)(v6 + 1) % (uint32_t)v5) << 4)), v3, v118), v120);
    v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
    v123 = v_shuffle32x4(v_fmul32x4(v121, v120 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v124 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
    v125 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
    v126 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v127 = rcpps(v126);
    v128 = rsqrtps(v126);
    *(uint128_t *)a10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v128, v128), v126), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128), v121);
    v84 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v126, v127, u128(0xbf800000bf800000, 0xbf800000bf800000))), v127, v127), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)), v121), v120);
    v117 = 1;
L_b57:
    *(uint128_t *)v1 = v_fsub32x4(v84, v4);
    v1->f0xc_32 = v117;
    return v117;
}

int32_t sub_1431d2a80(struct s_1431d0af0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    uint128_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a6;
    v2 = *(uint128_t *)a5;
    local_18 = *(uint128_t *)a4;
    local_28 = v2;
    return sub_1431d0af0(a1, a2, a3, &local_18, &local_28, v1);
}
