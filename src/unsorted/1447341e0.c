#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447341e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140069d60.h"
#include "unsorted/1408a7450.h"
#include "unsorted/140f36b30.h"
#include "unsorted/142f39650.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ef6310.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144fce000.h"

void sub_1447341e0(struct s_1447341e0_0 *a1, void *a2)
{
    struct s_1447341e0_32 *v1;
    struct s_1447341e0_33 *v2;
    struct s_1447341e0_34 *v3;
    uint32_t v4, v7, v8;
    uint64_t v5, v10, v11, v20, v23, v69, v71;
    struct s_1447341e0_35 *v6;
    void *v9, *v13, *v31, *v57;
    int32_t v12;
    uint128_t v14, v15, v16, v17, v18, v19, v21, v22, v24, v25, v28, v30, v32, v33, v34, v35, v36, v37,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v88;
    float v26, v27, v29, v38, v86, v87;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_1447341e0_32 *)sub_144ef6310(a1->f0x9c_32);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v2 = (struct s_1447341e0_33 *)sub_144fce000(v1->f0x14_32);
    if (v2 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v3 = (struct s_1447341e0_34 *)sub_140f371e0(v2->f0x88_32);
    if (v3 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    if (v3->f0x2b58_32 != 1 || v3->f0xac9c_8 == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v4 = v3->f0xac98_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
    if (v6 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 != NULL) {
        v10 = (uint32_t)v5 * v6->f0x8_32;
        v11 = sub_142f39650((void *)v3 + 0xac48, a1);
        if ((uint32_t)v11 != -1) {
            v12 = v3->f0xac4c_32;
            v13 = v9 + v10;
            v14 = (uint128_t)as_u32(6.2831855f / (float)(v12 > 1 ? v12 : 1));
            v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_sitof32x4(insert128((uint128_t)(uint32_t)(v11 + 1), (uint32_t)v11, 32, 32)));
            v16 = v_select32x4(v_fcmp_ole32x4(0, v15), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v17 = v_fadd32x4(v16, v15);
            v18 = fmodf(v17, 6.2831855f);
            v19 = fmodf(v_shuffle32x4(v17, v17, 1, 1, 3, 3), 6.2831855f);
            v20 = *(uint64_u *)&g_146df5b88;
            v21 = v_fsub32x4(v_shuffle32x4(v18, v19, 0, 4, 2, 3), v16);
            v22 = v_select32x4(v_fcmp_ole32x4(v21, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v21);
            v23 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
            *(uint64_u *)&g_146df5b88 = v23;
            v24 = v_select32x4(v_fcmp_ole32x4(0, v22), v22, v_fadd32x4(v22, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
            v25 = v_fsub32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = f32_fma((float)(int32_t)((uint32_t)v23 & 0x7fff) * 3.051851e-5f, as_f32((uint32_t)v25), as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3)));
            v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v28 = fmodf(v27 + v26, 6.2831855f);
            v29 = as_f32((uint32_t)v28) - v27;
            v30 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v29), 0, 32));
            v31 = v13 + 80;
            v32 = *(uint128_t *)v31;
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32);
            v38 = as_f32((uint32_t)v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v26 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v26), insert128(v25, as_u32(v26), 0, 32), v30), v30));
            v39 = (uint128_t)as_u32(v38 * 0.63661975f);
            v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
            v41 = (v40 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v42 = v_ftosi_rtz32x4(v_fadd32x4(v40, v41));
            v43 = v_sitof32x4(v42);
            v44 = v_fmuladd32x4(v43, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v43, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0)));
            v45 = v_fmul32x4(v44, v44);
            v46 = v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v47 = v_fmuladd32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v44);
            v48 = v42 & u128(0x100000001, 0x100000001);
            v49 = v_select32x4(v_eq32x4(v48, 0), v47, v46);
            v50 = v_select32x4(v_sub32x4(0, v48), v47, v46);
            v51 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v42, v_eq32x4(v41, v41)) & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000)), v37);
            v52 = v_fmul32x4(v_select32x4(v_eq32x4(v42 & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000)), v37);
            v53 = v_shuffle32x4(v51, v51, 1, 0, 7, 7);
            v54 = v_fsub32x4(v53, v52);
            v55 = v_fadd32x4(v52, v53);
            v56 = v_shuffle32x4(v54, v55, 0, 4, 1, 5);
            v57 = v13 + 112;
            v58 = v_shuffle32x4(v56, v_shuffle32x4(v37, v55, 2, 1, 5, 7), 2, 1, 4, 6);
            local_d8 = *(uint128_t *)v57;
            sub_144dc3790(&local_d8, &local_a8);
            v59 = VCALL(v13, 66)(v13, &local_a8, v56, v54);
            v60 = local_a8;
            v61 = (uint32_t)v59;
            *(uint64_u *)local_f8 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_f8[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_f8[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_f8[24] = 0xff7fffffff7fffff;
            v62 = v_fmuladd32x4(v58, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v60);
            if (*(uint8_t *)(v13 + 48) != 2) {
                sub_144f412b0(v13, local_f8);
                v63 = *(uint128_t *)local_f8;
                v64 = *(uint128_t *)&local_f8[16];
            } else {
                sub_1408a7450(v13, &local_b8, &local_c8);
                v63 = local_b8;
                v64 = local_c8;
            }
            v65 = *(uint128_t *)v57;
            v66 = *(uint128_t *)(v13 + 64);
            v67 = *(uint128_t *)(v13 + 96);
            v68 = *(uint128_t *)v31;
            v69 = *(uint64_u *)&g_146df5b88;
            v70 = v_shuffle32x4(v66, v67, 0, 4, 1, 5);
            v71 = (uint64_t)(uint32_t)v69 * 0x5cdcfaa7 + (v69 >> 32);
            v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint64_u *)&g_146df5b88 = v71;
            v73 = v_fmuladd32x4(v_shuffle64x2(v72, v72, 1, 3), 0x4200000042000000, v65);
            v74 = v_shuffle32x4(v68, 0, 0, 4, 1, 5);
            v75 = v_shuffle32x4(v_shuffle32x4(v66, v67, 2, 6, 3, 7), v_shuffle32x4(v68, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v76 = v_shuffle32x4(v70, v74, 0, 4, 1, 5);
            v77 = v_shuffle32x4(v70, v74, 2, 6, 3, 7);
            v78 = (uint32_t)v73;
            v79 = v_fmuladd32x4(v_fneg32x4(v75), v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v77, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v76))));
            v80 = (uint32_t)v62;
            v81 = v_fsub32x4(v63, v79);
            v82 = v_fsub32x4(v64, v79);
            v83 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v81, v82), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v82, v81), v_fmuladd32x4(v75, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v76)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v86 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)));
            v87 = as_f32(rsqrtss(as_u32(v86)));
            v88 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v71 & 0x7fff), 4.5777764e-5f, as_f32((uint32_t)v59) + 0.5f - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v86) & as_u32(f32_fma(f32_fma(v87 * v87 * v86, -0.5f, 0.5f), v87, v87) * v86))));
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v58, v60);
            return;
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}
