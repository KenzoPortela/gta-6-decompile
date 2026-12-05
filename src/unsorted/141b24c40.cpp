#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b24c40.h"
#include "unsorted/140003730.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140032130.h"
#include "unsorted/1400fac80.h"
#include "unsorted/140a89e00.h"
#include "unsorted/1412c5900.h"
#include "unsorted/141333ba0.h"
#include "unsorted/144da0e70.h"
#include "unsorted/144daa460.h"
#include "unsorted/144db6f30.h"
#include "unsorted/145026bd0.h"
#include "unsorted/1453d8fb0.h"

void class_1467212b0::vf12(struct class_146696f80 *a2, uint16_t a3, struct s_140032130_34 *a4)
{
    uint8_t v1;

    if (a3 != 5) {
        return;
    }
    v1 = this->f0x1d2_8;
    this->f0x1d2_8 = (v1 & 0xfe) | (uint8_t)(a4->f0x8_16 == 1 ? 0 : (uint32_t)(v1 & 1));
    sub_141b24c80(this, a2, ((struct s_1412c5900_34 *)(a4))); return;
}

void sub_141b24c80(struct class_1467212b0 *a1, struct s_140a89e00_2 *a2, struct s_141b24c80_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v14, v36, v66, v68;
    bool v7, v12;
    uint128_t v13, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97;
    void *v21;
    struct s_141b24c80_32 *v35;
    uint32_t v37, v69;
    struct s_141b24c80_33 *v67;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    v1 = as_f32((uint32_t)sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)))) * 5.0f;
    v2 = a1->f0x1c8_f32;
    v3 = a1->f0x164_f32;
    v4 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32)));
    if (v2 != -1.0f) {
        if (v4 > v2) {
            v5 = v2 + v1;
            v6 = v5;
            v7 = !(v5 > v4);
        } else {
            if (!(v2 > v4)) {
                v6 = v2;
                goto L_b4;
            }
            v8 = v2 - v1;
            v6 = v8;
            v7 = !(v4 > v8);
        }
        a1->f0x1c8_f32 = v6;
        if (!v7) {
            a1->f0x1c8_f32 = v4;
            v6 = v4;
        }
    } else {
        a1->f0x1c8_f32 = v4;
        v6 = v4;
    }
L_b4:
    v9 = a1->f0x1cc_f32;
    v10 = a1->f0x168_f32;
    v11 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32)));
    if (v9 != -1.0f) {
        if (v11 > v9) {
            v9 = v9 + v1;
            v12 = !(v9 > v11);
        } else {
            if (!(v9 > v11)) goto L_b8;
            v9 = v9 - v1;
            v12 = !(v11 > v9);
        }
        a1->f0x1cc_f32 = v9;
        if (!v12) {
            a1->f0x1cc_f32 = v11;
            v9 = v11;
        }
    } else {
        a1->f0x1cc_f32 = v11;
        v9 = v11;
    }
L_b8:
    if (v6 == 0.0f) {
        if (v9 == 0.0f) {
            return;
        }
    }
    sub_140a89e00(((struct s_140a89e00_0 *)(((char *)((void *)a3)) + 32)), local_e8, a2);
    v13 = *(uint128_t *)local_e8;
    v14 = a1->f0x1c8_f32;
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v_shuffle32x4(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13, 0, 1, 2, 7));
    v20 = *(uint32_u *)&local_e8[12];
    v21 = ((char *)((void *)a3)) + 64;
    v22 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v23 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v24 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23);
    v25 = rsqrtps(v24);
    v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
    v27 = v_fmul32x4(v22, v22);
    v28 = v_fmuladd32x4(v_fmul32x4(v27, v27), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v29 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v30 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v31 = v_select32x4(v22, v_fmuladd32x4(v_fneg32x4(v28), v26, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v28, v26));
    v32 = v_fadd32x4(v31, v31);
    v33 = v_fcmp_olt32x4(v32, 0);
    v34 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v32, v_select32x4(v33, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v33, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v32);
    if (v14 > 0.0f) {
        v35 = (struct s_141b24c80_32 *)sub_1453d8fb0(((struct s_1404b31d0_0 *)(a1->f0x8_64)), 8);
        v36 = a3->f0x5c_f32;
        v37 = v35->f0x18_32;
        if (v36 != 1.0f && v36 != 0.0f && (a3->f0x50_8 != 0 || a3->f0x51_8 == 1)) {
            v36 = as_f32((uint32_t)sub_1400fac80(v21, v36));
        }
        v38 = (uint128_t)as_u32(v14 * v36);
        sub_144db6f30(a2, local_f8, v37);
        v39 = *(uint128_t *)local_f8;
        v40 = v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v34);
        v41 = v_shuffle32x4(v39 ^ u128(0x8000000080000000, 0x8000000080000000), v39, 0, 1, 2, 7);
        v42 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
        v43 = v_fneg32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7));
        v44 = v_fmuladd32x4(v43, v29, v_fmul32x4(v30, v42));
        v45 = v_fadd32x4(v44, v44);
        v46 = *(uint32_u *)&local_f8[12];
        sub_144daa460(a2, local_108, v37);
        v47 = v_fmul32x4(v40, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v48 = (v47 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v49 = v_ftosi_rtz32x4(v_fadd32x4(v47, v48));
        v50 = v_sitof32x4(v49);
        v51 = v_fmuladd32x4(v50, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v50, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v40, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v52 = v_fmul32x4(v51, v51);
        v53 = v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v54 = v_fmuladd32x4(v_fmul32x4(v52, v51), v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v51);
        v55 = v49 & u128(0x100000001, 0x100000001);
        v56 = v_select32x4(v_eq32x4(v55, 0), v54, v53);
        v57 = v_select32x4(v_sub32x4(0, v55), v54, v53);
        v58 = *(uint32_u *)&local_108[8];
        v59 = *(uint32_u *)&local_108[4];
        v60 = *(uint32_u *)&local_108[12];
        v61 = *(uint32_u *)local_108;
        v62 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v45, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v19), v_fmuladd32x4(v43, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v42))), v_select32x4(v_eq32x4(v49 & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v49, v_eq32x4(v48, v48)) & u128(0x200000002, 0x200000002), 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v63 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
        v64 = v_shuffle32x4(v63, v62, 0, 5, 2, 7);
        v65 = v_shuffle32x4(v63, v62, 4, 1, 2, 7);
        *(uint128_t *)local_108 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v65, v65, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle64x2(v62, v63, 1, 2), v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v64, v64, 3, 2, 5, 4), v_fmul32x4(v62, v_shuffle32x4(v60, v60, 0, 0, 0, 0)))));
        local_118 = *(uint128_t *)local_108;
        sub_144da0e70(a2, v37, &local_118);
    }
    v66 = a1->f0x1cc_f32;
    if (!(v66 > 0.0f)) {
        return;
    }
    v67 = (struct s_141b24c80_33 *)sub_1453d8fb0(((struct s_1404b31d0_0 *)(a1->f0x8_64)), 9);
    v68 = a3->f0x5c_f32;
    v69 = v67->f0x18_32;
    if (v68 != 1.0f && v68 != 0.0f && (a3->f0x50_8 != 0 || a3->f0x51_8 == 1)) {
        v68 = as_f32((uint32_t)sub_1400fac80(v21, v68));
    }
    v70 = (uint128_t)as_u32(v66 * v68);
    sub_144db6f30(a2, local_f8, v69);
    v71 = *(uint128_t *)local_f8;
    v72 = v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v34);
    v73 = v_shuffle32x4(v71 ^ u128(0x8000000080000000, 0x8000000080000000), v71, 0, 1, 2, 7);
    v74 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
    v75 = v_fneg32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7));
    v76 = v_fmuladd32x4(v75, v29, v_fmul32x4(v30, v74));
    v77 = v_fadd32x4(v76, v76);
    v78 = *(uint32_u *)&local_f8[12];
    sub_144daa460(a2, local_108, v69);
    v79 = v_fmul32x4(v72, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v80 = (v79 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v81 = v_ftosi_rtz32x4(v_fadd32x4(v79, v80));
    v82 = v_sitof32x4(v81);
    v83 = v_fmuladd32x4(v82, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v82, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v72, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v84 = v_fmul32x4(v83, v83);
    v85 = v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v86 = v_fmuladd32x4(v_fmul32x4(v84, v83), v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v83);
    v87 = v81 & u128(0x100000001, 0x100000001);
    v88 = v_select32x4(v_eq32x4(v87, 0), v86, v85);
    v89 = v_select32x4(v_sub32x4(0, v87), v86, v85);
    v90 = *(uint32_u *)&local_108[8];
    v91 = *(uint32_u *)&local_108[4];
    v92 = *(uint32_u *)&local_108[12];
    v93 = *(uint32_u *)local_108;
    v94 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v77, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v19), v_fmuladd32x4(v75, v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7), v74))), v_select32x4(v_eq32x4(v81 & u128(0x200000002, 0x200000002), 0), v88, v88 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v81, v_eq32x4(v80, v80)) & u128(0x200000002, 0x200000002), 0), v89, v89 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v95 = v94 ^ u128(0x8000000080000000, 0x8000000080000000);
    v96 = v_shuffle32x4(v95, v94, 0, 5, 2, 7);
    v97 = v_shuffle32x4(v95, v94, 4, 1, 2, 7);
    *(uint128_t *)local_108 = v_fmuladd32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_shuffle32x4(v97, v97, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_shuffle64x2(v94, v95, 1, 2), v_fmuladd32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_shuffle32x4(v96, v96, 3, 2, 5, 4), v_fmul32x4(v94, v_shuffle32x4(v92, v92, 0, 0, 0, 0)))));
    local_118 = *(uint128_t *)local_108;
    sub_144da0e70(a2, v69, &local_118);
    return;
}
