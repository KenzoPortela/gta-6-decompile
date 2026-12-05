#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453f1c70.h"
#include "unsorted/140253860.h"
#include "unsorted/140799530.h"
#include "unsorted/14082d310.h"
#include "unsorted/1409f7070.h"
#include "unsorted/14211d610.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144ea6020.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f3cc90.h"
#include "unsorted/144f57870.h"
#include "unsorted/145109ec0.h"
#include "unsorted/14520b510.h"

uint64_t sub_1453f1c70(void)
{
    uint64_t v1, v3, v4, v8, v14, v15, v17, v23, v25, v27, v43, v49, v55, v58, v66, v68;
    uint8_t v2, v70, v94, v96;
    uint16_t v5, v6;
    void *v7, *v65;
    struct s_14025b210_1 *v9;
    uint128_t v10, v11, v12, v13, v16, v18, v19, v20, v24, v26, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v44, v45, v46, v50, v51, v52, v53, v61, v62, v63, v64, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92;
    float v21, v22, v37, v38, v39, v40, v41, v42, v47, v48, v54;
    bool v56, v59;
    v256_t v57, v60;
    uint32_t v67, v69, v71, v93, v95;
    uint8_t local_318[112];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[96];
    uint8_t local_208[192];
    uint8_t local_148[64];
    uint128_t local_108;
    uint128_t local_f8;

    sub_144ec37c0(&local_f8);
    local_108 = local_f8;
    sub_144f3ce30(&local_298, &local_108);
    sub_14520bce0(local_148);
    *(v256_u *)&local_318[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_208 = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[80] = v256(0, 0, 0, 0);
    v1 = 0;
    v2 = 1;
    for (;;) {
        v3 = v1 * 80;
        v4 = v3 + (uint64_t)g_14aabed00;
        v5 = *(uint16_u *)v4;
        v6 = *(uint16_u *)(g_14aabed02 + v3);
        *(v256_u *)&local_268[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_268 = v256(0, 0, 0, 0);
        if ((uint8_t)sub_144d9d7a0(v5, v6) == 0) goto continue_b2;
        v7 = (void *)sub_144f57870(*(uint32_u *)v4);
        if (v7 == NULL) goto continue_b2;
        v8 = *(uint64_u *)(g_14aabecf0 + v3);
        v9 = *(ptr_u *)(g_14aabecf8 + v3);
        local_278 = local_298;
        if ((uint8_t)sub_14025ad70(v7, v8, v9, &local_278, 1, local_268) != 0) {
            v10 = *(uint128_t *)(g_14aabece0 + v3);
            v11 = *(uint128_t *)&local_268[16];
            v12 = *(uint128_t *)&local_268[32];
            v13 = *(uint128_t *)&local_268[48];
            v14 = (v1 << 1) + (v1 << 2);
            v15 = (uint64_t)local_318 + (v14 << 4) + 272;
            *(uint128_t *)v15 = *(uint128_t *)local_268;
            v16 = *(uint128_t *)v15;
            v17 = (uint64_t)local_318 + ((v14 + 1) << 4) + 272;
            *(uint128_t *)v17 = v11;
            v18 = v_fsub32x4(v16, v10);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            v22 = as_f32(rsqrtss(as_u32(v21)));
            v23 = (uint64_t)local_318 + (v14 << 2);
            *(uint32_u *)(v23 + 64) = (uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(-0.5f, v22 * v22 * v21, 0.5f), v22, v22) * v21);
            v24 = *(uint128_t *)v17;
            v25 = (uint64_t)local_318 + ((v14 + 2) << 4) + 272;
            *(uint128_t *)v25 = v12;
            v26 = *(uint128_t *)v25;
            v27 = (uint64_t)local_318 + ((v14 + 3) << 4) + 272;
            *(uint128_t *)v27 = v13;
            v28 = v_fsub32x4(v24, v10);
            v29 = v_fsub32x4(v26, v10);
            v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v31 = v_fsub32x4(*(uint128_t *)v27, v10);
            v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v33 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
            v38 = as_f32(rsqrtss(as_u32(v37)));
            *(uint32_u *)(v23 + 68) = (uint32_t)-(int32_t)(1.1754944e-38f <= v37) & as_u32(f32_fma(f32_fma(-0.5f, v38 * v38 * v37, 0.5f), v38, v38) * v37);
            v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
            v40 = as_f32(rsqrtss(as_u32(v39)));
            *(uint32_u *)(v23 + 72) = (uint32_t)-(int32_t)(1.1754944e-38f <= v39) & as_u32(f32_fma(f32_fma(-0.5f, v40 * v40 * v39, 0.5f), v40, v40) * v39);
            v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
            v42 = as_f32(rsqrtss(as_u32(v41)));
            *(uint32_u *)(v23 + 76) = (uint32_t)-(int32_t)(1.1754944e-38f <= v41) & as_u32(f32_fma(f32_fma(-0.5f, v42 * v42 * v41, 0.5f), v42, v42) * v41);
            v43 = (uint64_t)local_318 + ((v14 + 4) << 4) + 272;
            *(uint128_t *)v43 = *(uint128_t *)&local_268[64];
            v44 = v_fsub32x4(*(uint128_t *)v43, v10);
            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
            v48 = as_f32(rsqrtss(as_u32(v47)));
            *(uint32_u *)(v23 + 80) = (uint32_t)-(int32_t)(1.1754944e-38f <= v47) & as_u32(f32_fma(f32_fma(-0.5f, v48 * v48 * v47, 0.5f), v48, v48) * v47);
            v49 = (uint64_t)local_318 + ((v14 + 5) << 4) + 272;
            *(uint128_t *)v49 = *(uint128_t *)&local_268[80];
            v50 = v_fsub32x4(*(uint128_t *)v49, v10);
            v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = as_f32(rsqrtss((uint32_t)v53));
            *(uint32_u *)(v23 + 84) = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v53)), 0, 32) & insert128(v53, as_u32(f32_fma(f32_fma(-0.5f, v54 * v54 * as_f32((uint32_t)v53), 0.5f), v54, v54) * as_f32((uint32_t)v53)), 0, 32);
        }
    continue_b2:
        if ((v2 & 1) != 0) {
            v1 = 1;
            v2 = 0;
        } else {
            break;
        }
    }
    v55 = sub_144ea6020(0);
    v56 = v55 == 0;
    if (!v56) {
        sub_14082de50(v55 + 672, local_208);
        v57 = *(v256_u *)&local_318[64];
        *(v256_u *)(v55 + 1104) = *(v256_u *)&local_318[80];
        *(v256_u *)(v55 + 1088) = v57;
    }
    v58 = sub_144ea6020(1);
    v59 = v58 == 0;
    if (!v59) {
        sub_14082de50(v58 + 672, local_208);
        v60 = *(v256_u *)&local_318[64];
        *(v256_u *)(v58 + 1104) = *(v256_u *)&local_318[80];
        *(v256_u *)(v58 + 1088) = v60;
    }
    v61 = *(uint128_t *)local_148;
    v62 = *(uint128_t *)&local_148[16];
    v63 = *(uint128_t *)&local_148[32];
    v64 = *(uint128_t *)&local_148[48];
    *(uint8_t *)&local_318[63] = *(uint8_t *)&g_149e52281;
    v65 = (void *)&g_14aabf7e0;
    v66 = 0;
    do {
        v67 = *(uint32_u *)(v65 - 24);
        v68 = sub_1453f24a0(v67);
        if ((uint8_t)v68 != 0) {
            v69 = *(uint32_u *)(v65 - 20);
            if (v69 <= 4) {
                v70 = v67 == 5;
                *(uint128_t *)v65 = local_298;
                if (((v69 == 4) | v70) != 0) {
                    v68 = (v68 & 0xffffffffffffff00) | v70;
                    goto L_b14;
                }
                if ((*(uint8_t *)&local_318[63] & 1) != 0) {
                    v71 = v69 | 2;
                    if (v71 != 3) {
                        v68 = v71;
                        goto L_b14;
                    }
                    v72 = *(uint32_u *)(g_146181668 + ((uint64_t)(v69 == 1) << 2));
                    v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                    v74 = (uint128_t)as_u32(as_f32((uint32_t)v73) * 0.63661975f);
                    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
                    v76 = (v75 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v77 = v_ftosi_rtz32x4(v_fadd32x4(v75, v76));
                    v78 = v_sitof32x4(v77);
                    v79 = v_fmuladd32x4(v78, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v78, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v73));
                    v80 = v_fmul32x4(v79, v79);
                    v81 = v_fmuladd32x4(v_fmul32x4(v80, v79), v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v79);
                    v82 = v77 & u128(0x100000001, 0x100000001);
                    v83 = v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v84 = v_select32x4(v_eq32x4(v82, 0), v81, v83);
                    v85 = v_select32x4(v_sub32x4(0, v82), v81, v83);
                    v86 = v_select32x4(v_eq32x4(v_sub32x4(v77, v_eq32x4(v76, v76)) & u128(0x200000002, 0x200000002), 0), v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v87 = v_fmul32x4(v_select32x4(v_eq32x4(v77 & u128(0x200000002, 0x200000002), 0), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                    v88 = v_fmul32x4(v_shuffle32x4(v86, v86, 1, 0, 7, 7), 0x3f800000);
                    v89 = v_shuffle32x4(v_fsub32x4(v88, v87), v_fadd32x4(v87, v88), 4, 1, 2, 3);
                    v90 = v_fmul32x4(u128(0x4120000041200000, 0x4120000041200000), v_shuffle32x4(v89, v89, 1, 0, 7, 7));
                    v91 = (uint32_t)v90;
                    v92 = v_fmuladd32x4(v63, v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmuladd32x4(v61, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v64)));
                    v93 = movemask32x4(v_fcmp_olt32x4(v92 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
                    v94 = ~(uint8_t)v93;
                    v68 = ((uint64_t)v93 & 0xffffffffffffff00) | v94;
                    if ((v94 & 7) != 0) goto L_b14;
                } else {
                    ((uint128_t (*)(FD_ANYARGS))sub_14510d440)(&local_288, v69,   &v68);
                    v92 = v_fmuladd32x4(u128(0x4120000041200000, 0x4120000041200000), local_288, *(uint128_u *)v65);
                }
                *(uint128_t *)v65 = v92;
                goto L_b14;
            }
        }
        if (v67 == 3) {
            v95 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&g_14aac0680 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v96 = ~(uint8_t)v95;
            v68 = ((uint64_t)v95 & 0xffffffffffffff00) | v96;
            if ((v96 & 7) == 0) {
                *(uint128_t *)v65 = *(uint128_t *)&g_14aac0680;
            }
        }
    L_b14:
        if (!v56) {
            local_2a8 = *(uint128_t *)v65;
            v68 = sub_1453f24c0(v55 + 672, (uint32_t)v66, &local_2a8);
        }
        if (!v59) {
            local_2a8 = *(uint128_t *)v65;
            v68 = sub_1453f24c0(v58 + 672, (uint32_t)v66, &local_2a8);
        }
        v65 = v65 + 128;
        v66 = v66 + 1;
    } while (v66 != 12);
    return v68;
}

uint64_t sub_1453f24a0(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)624 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 10));
}

uint64_t sub_1453f24c0(void *a1, int32_t a2, void *a3)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v2 = ~(uint8_t)v1;
    if ((v2 & 7) != 0) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    } else {
        v3 = (int64_t)a2 << 4;
        *(uint128_t *)(a1 + v3 + 32) = *(uint128_t *)a3;
    }
    return v3;
}
