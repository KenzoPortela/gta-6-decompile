#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ca6c20.h"
#include "unsorted/140008a30.h"
#include "unsorted/14153edd0.h"
#include "unsorted/141c3d480.h"

void class_1465eaf10::sub_141ca6c20(void *a2, struct s_141c3d480_34 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v50, v51, v52, v53, v54, v55, v58, v59, v60, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75;
    float v2;
    void *v3;
    uint64_t v45, v46, v47, v48, v49, v76, v77, v78, v79;
    uint8_t v56, v57, v61;
    uint64_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[80];
    uint8_t local_d8[16];

    v1 = *(uint128_t *)a4;
    v2 = a3->f0x94_f32;
    v3 = (void *)a7;
    v4 = *(uint128_t *)a6;
    v5 = v_fmul32x4(v1, v1);
    v6 = *(uint128_t *)a5;
    v7 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_128[64] = v7;
    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = rsqrtps(v9);
    v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
    v12 = rcpps(v11);
    v13 = v_select32x4(v_fcmp_oeq32x4(v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000)), v7, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v1));
    v14 = this->f0x18_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    *(uint128_t *)&local_128[48] = v15;
    *(uint128_t *)&local_128[16] = v_fcmp_olt32x4(v15, v11);
    if (v2 != 3.4028235e38f) {
        v16 = this->f0x14_32;
        if ((v_fcmp_uge32x4(v11, v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v17 = (uint128_t)as_u32(v2 * 0.63661975f);
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v20 = v_ftosi_rtz32x4(v_fadd32x4(v18, v19));
            v21 = v_sitof32x4(v20);
            *(uint128_t *)&local_128[32] = v_sub32x4(v20, v_eq32x4(v19, v19));
            v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0)));
            v23 = v_fmul32x4(v22, v22);
            v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v25 = v20 & u128(0x100000001, 0x100000001);
            v26 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
            v27 = v_select32x4(v_eq32x4(v25, 0), v26, v24);
            v28 = v_select32x4(v_sub32x4(0, v25), v26, v24);
            v29 = v_shuffle32x4(v_select32x4(v_eq32x4(*(uint128_u *)&local_128[32] & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
            if (*(uint128_t *)&local_128[16] == 0 || (v30 = v_fmul32x4(v13, v13), v31 = v_fmul32x4(v29, v29), v32 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))), v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0), v34 = rsqrtps(v33), v35 = v_fmul32x4(v13, v29), v36 = (uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v_shuffle32x4(v36, v36, 0, 0, 0, 0)), v38 = v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v39 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38), v40 = rsqrtps(v39), v41 = v_fmul32x4(v37, v37), v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39), v43 = v_fmuladd32x4(v_fmul32x4(v41, v41), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda))), (v_fcmp_uge32x4(v_select32x4(v37, v_fmuladd32x4(v_fneg32x4(v43), v42, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v43, v42)), u128(0x3f060a923f060a92, 0x3f060a923f060a92)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                v44 = (uint32_t)v6;
                *(uint128_t *)a2 = v29;
                *(uint64_u *)local_128 = 0x3f8000003f800000;
                *(uint64_u *)&local_128[8] = 0x3f8000003f800000;
                local_138 = v6;
                local_158 = v29;
                local_168 = (uint64_t)local_d8;
                local_148 = v_shuffle32x4(v_shuffle32x4(v6, v6, 1, 1, 3, 3), v_shuffle32x4(v44, v44, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
                v45 = (uint64_t)&local_158;
                v46 = (uint64_t)&local_148;
                v47 = (uint64_t)&local_138;
                v48 = (uint64_t)local_128;
                v49 = sub_141ca72b0(((void *)(v45)), ((void *)(v46)), ((void *)(v47)), ((void *)(v48)), local_168);
                *(uint8_t *)v3 = v49;
                return;
            }
        }
    }
    v50 = v_fmul32x4(v4, v4);
    *(uint64_u *)local_128 = 0x3f8000003f800000;
    *(uint64_u *)&local_128[8] = 0x3f8000003f800000;
    local_138 = v6;
    local_158 = v13;
    v51 = (uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = v_fcmp_olt32x4(0, v52);
    v54 = (uint32_t)v6;
    v55 = v_shuffle32x4(v_shuffle32x4(v6, v6, 1, 1, 3, 3), v_shuffle32x4(v54, v54, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    local_148 = v55;
    v49 = sub_141ca72b0(&local_158, &local_148, &local_138, local_128, ((uint64_t)(local_d8)));
    if (*(uint128_t *)&local_128[16] == 0) {
        v56 = a3->f0xaa_8;
        v57 = a3->f0xab_8;
        if (v56 == 0) {
            if ((v57 & 1) == 0) {
                if (v53 == 0) {
                    v58 = (uint32_t)-(int32_t)((uint8_t)v49 == 1);
                    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v6, *(uint128_t *)&local_128[64]);
                    v49 = (v49 & 0xffffffffffffff00) | (uint8_t)((((uint8_t)v49 != 1) << 1) + 1);
                    *(uint8_t *)v3 = v49;
                    return;
                }
                v59 = rsqrtps(v52);
                *(uint64_u *)local_128 = 0x3f8000003f800000;
                *(uint64_u *)&local_128[8] = 0x3f8000003f800000;
                v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v52, v_fmul32x4(v59, v59)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v4);
                goto L_b10;
            }
        }
        v61 = (v56 ^ 1) | v57;
        if ((v61 & 1) == 0) {
            v55 = v55 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        *(uint128_t *)a2 = v55;
        v49 = (v49 & 0xffffffffffffff00) | (uint8_t)((~v61 & 1) << 1);
        *(uint8_t *)v3 = v49;
        return;
    }
    v62 = rsqrtps(v52);
    v63 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v52), v_fmul32x4(v4, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v52, v_fmul32x4(v62, v62)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62)), v13);
    v64 = v_fmul32x4(v13, v63);
    v65 = (uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = this->f0x1c_32;
    v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
    if ((v53 & v_fcmp_olt32x4(u128(0xbf333333bf333333, 0xbf333333bf333333), v_shuffle32x4(v65, v65, 0, 0, 0, 0)) & v_fcmp_olt32x4(v11, v67)) == 0) {
        *(uint128_t *)a2 = v13;
        *(uint8_t *)v3 = v49;
        return;
    }
    v68 = *(uint128_t *)&local_128[48];
    v69 = v_fsub32x4(v67, v68);
    *(uint64_u *)local_128 = 0x3f8000003f800000;
    *(uint64_u *)&local_128[8] = 0x3f8000003f800000;
    v70 = rcpps(v69);
    v71 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v70, v69, u128(0xbf800000bf800000, 0xbf800000bf800000)), v70, v_fneg32x4(v70)), v_fsub32x4(v68, v11)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(v13, v63), v63);
    v72 = v_fmul32x4(v71, v71);
    v73 = (uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
    v75 = rsqrtps(v74);
    v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v71);
L_b10:
    *(uint128_t *)a2 = v60;
    local_168 = (uint64_t)local_d8;
    local_138 = v6;
    local_148 = v55;
    local_158 = v60;
    v76 = (uint64_t)&local_158;
    v77 = (uint64_t)&local_148;
    v78 = (uint64_t)&local_138;
    v79 = (uint64_t)local_128;
    v49 = sub_141ca72b0(((void *)(v76)), ((void *)(v77)), ((void *)(v78)), ((void *)(v79)), local_168);
    *(uint8_t *)v3 = v49;
    return;
}

int8_t sub_141ca72b0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v3;
    uint64_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a4;
    v2 = a5;
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a1;
    local_48 = v1;
    local_38 = v3;
    return sub_141ca7310(&local_38, &local_28, &local_18, ((struct s_140008a30_3 *)(&local_48)), v2);
}

int8_t sub_141ca7310(void *a1, void *a2, void *a3, struct s_141ca7310_3 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint8_t v11;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    v4 = v_fmul32x4(v3, v2);
    v5 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) * a4->f0x0_f32);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)a3;
    v8 = v_fmul32x4(v7, v2);
    v9 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) * a4->f0x4_f32);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        if ((v_fcmp_uge32x4(0, v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint128_t *)v1 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
            v11 = 2;
        } else {
            *(uint128_t *)v1 = *(uint128_t *)a2;
            v11 = 0;
        }
    } else if ((v_fcmp_uge32x4(0, v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint128_t *)v1 = *(uint128_t *)a3;
        v11 = 1;
    } else {
        *(uint128_t *)v1 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        v11 = 3;
    }
    return v11;
}
