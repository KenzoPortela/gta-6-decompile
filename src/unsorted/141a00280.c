#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a00280.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140064010.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140301860.h"
#include "unsorted/140d03110.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/14104c7b0.h"
#include "unsorted/141a04f50.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144e58980.h"
#include "unsorted/144e66d30.h"
#include "unsorted/144f200a0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_141a00280(struct s_141a00280_0 *a1)
{
    uint64_t v1, v4, v5, v33, v36, v37;
    uint32_t v2, v7, v9, v10, v11, v20, v21, v23, v24, v30, v38, v41, v42, v72, v73;
    uint128_t v3, v14, v15, v16, v17, v32, v34, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v71, v74, v75,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91;
    void *v6, *v12, *v13, *v25, *v39;
    struct s_141a00280_33 *v8;
    float v18, v19, v35, v70, v76;
    struct s_141a00280_34 *v22;
    uint8_t v26, v31;
    struct s_141a00280_35 *v27, *v28, *v29;
    struct s_141a00280_38 *v40;
    struct s_1450cb0e0_0 *v92;
    uint8_t local_268[48];
    uint8_t local_238[48];
    uint8_t local_208[112];
    uint128_t local_198;
    uint8_t local_188[32];
    uint8_t local_168[128];

    v1 = sub_141a00b50(a1, 0x80000);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    sub_14104de60(a1, local_188, 0);
    *(uint64_u *)&local_188[24] = 16;
    v2 = a1->f0xb4_32;
    if (v2 == 0) {
        return v2;
    }
    v3 = *(uint128_t *)local_188;
    v4 = 0;
    v5 = 0;
    v1 = v2;
    do {
        v6 = (void *)a1 + v4;
        if ((*(uint8_t *)(v6 + 197) & 1) != 0) goto continue_b9;
        v7 = *(uint32_u *)(v6 + 192);
        if (v7 == 0x1ffff) goto continue_b9;
        v8 = *(ptr_u *)&g_14abbe8c8;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        v11 = ~v10 & v8->f0x30_32;
        if (v11 != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v1 = v9;
            goto continue_b9;
        }
        v12 = (void *)v8->f0x0_64;
        if (v12 == NULL) {
            v1 = v9;
            goto continue_b9;
        }
        v13 = v12 + v9 * v8->f0x8_32;
        v1 = VCALL(v13, 138)(v13, local_238, 0, v11);
        v14 = v_fsub32x4(v3, *(uint128_u *)local_238);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32(rsqrtss((uint32_t)v17));
        v19 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * as_f32((uint32_t)v17), 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32)));
        *(float_u *)(v6 + 292) = v19;
        if (!(v19 > 65.0f)) {
            v20 = v5 + 1;
            v1 = (uint32_t)v5;
            *(uint32_u *)&local_188[28] = v20;
            *(ptr_u *)(local_268 + (v1 << 3) + 256) = (void *)a1 + 192 + v4;
            v5 = v20;
        }
    continue_b9:
        v4 = v4 + 112;
    } while ((uint64_t)v2 * 112 != v4);
    if ((uint32_t)v5 == 0 || (a1->f0x10_8 & 0x7f) != 0) {
        return v1;
    }
    v21 = a1->f0x28_32;
    v1 = (uint64_t)v21 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return v1;
    }
    v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
    if (v22 == NULL) {
        return v1;
    }
    v23 = *(uint32_u *)(v22->f0x28_64 + (v1 << 2));
    if (((v23 >> 17) & 0x3ff) != v21 >> 22) {
        return v1;
    }
    v24 = v22->f0x30_32;
    if ((v23 & v24) != v24) {
        return v1;
    }
    v25 = (void *)v22->f0x0_64;
    if (v25 == NULL) {
        return v1;
    }
    v26 = *(uint8_t *)(v25 + (uint32_t)v1 * v22->f0x8_32 + 48);
    if (v26 != 3) {
        if (v26 != 2) {
            return v26;
        }
        v27 = (struct s_141a00280_35 *)sub_140d4def0(v21);
        if (v27 == NULL) {
            return (uint64_t)v27;
        }
    } else {
        v28 = (struct s_141a00280_35 *)sub_144f200a0(v21);
        v29 = (struct s_141a00280_35 *)sub_144e58980(v28->f0x9c_32);
        v27 = v29 == NULL ? v28 : v29;
    }
    v30 = v27->f0x9c_32;
    v1 = sub_144e67180(v30);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v31 = v27->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v31, v30, local_238) == 0) {
        v32 = 0;
    } else {
        v32 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v31 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_238 << 4));
    }
    v33 = (uint32_t)v5;
    *(uint128_t *)&local_268[32] = v32;
    sub_141a00ba0(local_168, local_168 + (v33 << 3), v33);
    v34 = ((float (*)(FD_ANYARGS))sub_14104dfc0)(a1,   &v1);
    if (*(uint32_u *)&local_188[28] == 0) {
        return v1;
    }
    v35 = f32_max_x86(as_f32((uint32_t)v34), a1->f0x6c_f32) + 2.0f;
    v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    *(uint64_u *)&local_208[80] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_208[88] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_208[64] = 0x3f0000003f000000;
    *(uint64_u *)&local_208[72] = 0x3f0000003f000000;
    *(uint128_t *)&local_208[96] = v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0);
    v37 = 0;
    for (;;) {
        v38 = *(uint32_u *)*(uint64_u *)(local_268 + (v37 << 3) + 256);
        if (v38 == 0x1ffff) {
            v39 = NULL;
        } else {
            v40 = *(ptr_u *)&g_14abbe8c8;
            v41 = v38 & 0x1ffff;
            v42 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2));
            if ((~v42 & v40->f0x30_32) != 0) {
                v39 = NULL;
            } else if ((v42 & 0x7fe0000) != (v38 & 0xfffe0000)) {
                v39 = NULL;
            } else {
                v39 = (void *)(v41 * v40->f0x8_32 + v40->f0x0_64);
            }
        }
        VCALL(v39, 138)(v39, &local_198, 0);
        v43 = *(uint128_t *)(v39 + 80);
        *(uint64_u *)local_208 = 0;
        *(uint64_u *)&local_208[8] = 0x1ffff;
        v44 = local_198;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v45 = v_shuffle32x4(v_fsub32x4(v44, v3), 0, 0, 1, 6, 3);
        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = rsqrtps(v48);
        v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45);
        if (*(uint64_u *)v36 == 0) {
            *(uint32_u *)&local_208[16] = 0;
        }
        sub_141a07230(local_238);
        v51 = v_fmul32x4(v50, v50);
        v52 = v_fmul32x4(v43, v43);
        v53 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
        v54 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))));
        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
        v56 = rsqrtps(v55);
        v57 = v_fmul32x4(v43, v53);
        v58 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v_shuffle32x4(v43, v43, 1, 2, 4, 7)))));
        v59 = (uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v60 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v_shuffle32x4(v59, v59, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v61 = v60 & *(uint128_u *)&local_208[80];
        v62 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v61);
        v63 = v_fmul32x4(v60, v60);
        v64 = v_fmuladd32x4(v_fmul32x4(v63, v63), v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v65 = rsqrtps(v62);
        v66 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v62);
        v67 = v_select32x4(v60, v_fmuladd32x4(v_fneg32x4(v64), v66, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v64, v66));
        v68 = v_select32x4(v_shuffle64x2(v58, v58, 1, 3), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)local_238 = v_fmuladd32x4(v50, *(uint128_t *)&local_208[96], v3);
        v69 = v68 ^ u128(0x8000000080000000, 0x8000000080000000);
        v70 = f32_max_x86(as_f32((uint32_t)v69), as_f32((uint32_t)v68));
        if (0.25f > v70) {
            v71 = v_fmul32x4(v53, *(uint128_u *)&local_268[32]);
            v72 = *(uint32_u *)&local_208[12];
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))) > 1.0f) {
                v73 = v72;
                v74 = 0;
            } else if (a1->f0x88_8 == 0) {
                v74 = 0;
                v73 = v72;
            } else {
                v74 = 0x3e32b8c2;
                v73 = v72 | 0x20000;
            }
        } else {
            v73 = *(uint32_u *)&local_208[12];
            v74 = 0;
        }
        v75 = v_select32x4(insert128(v69, (uint32_t)-(int32_t)!(v70 < as_f32((uint32_t)v74)), 0, 32), v68, v_select32x4(insert128(v68, (uint32_t)-(int32_t)!(as_f32((uint32_t)v68) < 0.0f), 0, 32), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v76 = as_f32((uint32_t)v_select32x4(insert128(v75, (uint32_t)-(int32_t)(as_f32((uint32_t)v75) < -0.7853982f), 0, 32), 0xbf490fdb, insert128(0x3f490fdb, as_u32(f32_min_x86(0.7853982f, as_f32((uint32_t)v75))), 0, 32)));
        v77 = (uint128_t)as_u32(v76 * 0.63661975f);
        v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
        v79 = v_ftosi_rtz32x4(v_fadd32x4(v78, (v78 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_208[64]));
        v80 = v_sitof32x4(v79);
        v81 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v80, v_fmuladd32x4(v80, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v76), (uint128_t)as_u32(v76), 0, 0, 0, 0)));
        v82 = v_fmul32x4(v81, v81);
        v83 = v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v84 = v_fmuladd32x4(v_fmul32x4(v82, v81), v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v81);
        v85 = v79 & u128(0x100000001, 0x100000001);
        v86 = v_select32x4(v_eq32x4(v85, 0), v84, v83);
        v87 = v_select32x4(v_sub32x4(0, v85), v84, v83);
        v88 = v_fmul32x4(v_select32x4(v_eq32x4(v79 & u128(0x200000002, 0x200000002), 0), v86, v86 ^ u128(0x8000000080000000, 0x8000000080000000)), v53);
        v89 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v79, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v87, v87 ^ u128(0x8000000080000000, 0x8000000080000000)), v53);
        v90 = v_shuffle32x4(v89, v89, 1, 0, 7, 7);
        v91 = v_fadd32x4(v88, v90);
        *(uint128_t *)&local_238[32] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v90, v88), v91, 0, 4, 1, 5), v_shuffle32x4(v53, v91, 2, 1, 5, 7), 2, 1, 4, 6);
        *(uint32_u *)&local_208[12] = v73 | 0x80000;
        sub_141a072d0(a1, local_238);
        v92 = *(ptr_u *)local_208;
        if (v92 != NULL) {
            sub_1450cb0e0(v92, local_208);
        }
        v1 = *(uint32_u *)&local_188[28];
        v37 = v37 + 1;
        if (v37 >= v1) break;
    }
    return v1;
}

int8_t sub_141a00b50(struct s_141a00b50_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x1cd4_32;
    if (v1 == 0) {
        v2 = 0;
    } else if ((a1->f0x1d1c_32 & a2) != 0) {
        v2 = 1;
    } else {
        v3 = 0;
        v4 = (void *)a1 + 7564;
        for (;;) {
            if ((uint64_t)v1 - 1 == v3) {
                v3 = v1;
                break;
            }
            v3 = v3 + 1;
            if ((*(uint32_u *)v4 & a2) != 0) break;
            v4 = v4 + 112;
        }
        v2 = v3 < v1;
    }
    return v2;
}

void sub_141a00ba0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v44, v49, v58, v81, v87, v88, v90, v91, v92;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v45, *v53, *v56, *v60, *v65, *v74, *v75, *v76, *v77,
        *v82, *v86, *v89, *v93, *v94, *v98, *v99;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_141a00ba0_43 *v7;
    float v11, v22, v31, v32, v34, v43, v47, v52, v55, v62, v64, v69, v70, v72, v79, v80, v84, v85, v96;
    struct s_141a00ba0_46 *v13;
    struct s_141a00ba0_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v46, *v48, *v61, *v63, *v78, *v83,
        *v95, *v97;
    struct s_141a00ba0_49 *v25;
    struct s_141a00ba0_33 *v50;
    struct s_141a00ba0_34 *v51, *v54;
    struct s_141a00ba0_35 *v57;
    struct s_141a00ba0_36 *v59;
    struct s_141a00ba0_37 *v66;
    struct s_141a00ba0_38 *v67;
    struct s_141a00ba0_39 *v68;
    struct s_141a00ba0_40 *v71;
    struct s_141a00ba0_41 *v73;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            if (*(float_u *)(*(uint64_u *)(v10 + 16) + 100) > *(float_u *)(*(uint64_u *)(v10 + 8) + 100)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = v7->f0x64_f32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = *(ptr_u *)(a1 + (v12 << 3));
                            if (!(v13->f0x64_f32 > v11)) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v14 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = a1 + (v20 << 4);
                            if (*(float_u *)(*(uint64_u *)(v21 + 16) + 100) > *(float_u *)(*(uint64_u *)(v21 + 8) + 100)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(a1 + (v18 << 3)) = *(uint64_u *)(a1 + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b109;
                    v22 = v14->f0x64_f32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = *(ptr_u *)(a1 + (v24 << 3));
                        if (!(v25->f0x64_f32 > v22)) break;
                        *(ptr_u *)(a1 + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b109:
                    *(ptr_u *)(a1 + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = a2 - 8;
            v27 = a1 + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = *(ptr_u *)v27;
                v30 = *(ptr_u *)a1;
                v31 = v29->f0x64_f32;
                if (!(v31 > v30->f0x64_f32)) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = *(ptr_u *)v27;
                    v32 = v29->f0x64_f32;
                }
                v33 = *(ptr_u *)v26;
                v34 = v33->f0x64_f32;
                if (!(v34 > v32)) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = *(ptr_u *)a1;
                    if (!(v34 > v36->f0x64_f32)) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = *(ptr_u *)a1;
                v39 = v37 & 0xfffffffffffffff8;
                v40 = a1 + v39;
                v41 = *(ptr_u *)v40;
                v42 = v37 >> 3;
                v43 = v41->f0x64_f32;
                if (v43 > v38->f0x64_f32) {
                    *(ptr_u *)v40 = v38;
                    *(ptr_u *)a1 = v41;
                    v41 = *(ptr_u *)v40;
                    v43 = v41->f0x64_f32;
                }
                v44 = v42 << 4;
                v45 = a1 + v44;
                v46 = *(ptr_u *)v45;
                v47 = v46->f0x64_f32;
                if (v47 > v43) {
                    *(ptr_u *)v45 = v41;
                    *(ptr_u *)v40 = v46;
                    v48 = *(ptr_u *)a1;
                    if (v47 > v48->f0x64_f32) {
                        *(ptr_u *)v40 = v48;
                        *(ptr_u *)a1 = v46;
                    }
                }
                v49 = -v42;
                v50 = *(ptr_u *)(v27 - v39);
                v51 = *(ptr_u *)v27;
                v52 = v51->f0x64_f32;
                if (v52 > v50->f0x64_f32) {
                    *(ptr_u *)v27 = v50;
                    *(ptr_u *)(v27 + (v49 << 3)) = v51;
                    v51 = *(ptr_u *)v27;
                    v52 = v51->f0x64_f32;
                }
                v53 = v27 + v39;
                v54 = *(ptr_u *)v53;
                v55 = v54->f0x64_f32;
                if (v55 > v52) {
                    *(ptr_u *)v53 = v51;
                    *(ptr_u *)v27 = v54;
                    v56 = v27 + (v49 << 3);
                    v57 = *(ptr_u *)v56;
                    if (v55 > v57->f0x64_f32) {
                        *(ptr_u *)v27 = v57;
                        *(ptr_u *)v56 = v54;
                    }
                }
                v58 = -(v42 << 1);
                v59 = *(ptr_u *)(v26 - v44);
                v60 = v26 + (v49 << 3);
                v61 = *(ptr_u *)v60;
                v62 = v61->f0x64_f32;
                if (v62 > v59->f0x64_f32) {
                    *(ptr_u *)v60 = v59;
                    *(ptr_u *)(v26 + (v58 << 3)) = v61;
                    v61 = *(ptr_u *)v60;
                    v62 = v61->f0x64_f32;
                }
                v63 = *(ptr_u *)v26;
                v64 = v63->f0x64_f32;
                if (v64 > v62) {
                    *(ptr_u *)v26 = v61;
                    *(ptr_u *)v60 = v63;
                    v65 = v26 + (v58 << 3);
                    v66 = *(ptr_u *)v65;
                    if (v64 > v66->f0x64_f32) {
                        *(ptr_u *)v60 = v66;
                        *(ptr_u *)v65 = v63;
                    }
                }
                v67 = *(ptr_u *)v27;
                v68 = *(ptr_u *)v40;
                v69 = v67->f0x64_f32;
                if (!(v69 > v68->f0x64_f32)) {
                    v70 = v69;
                } else {
                    *(ptr_u *)v27 = v68;
                    *(ptr_u *)v40 = v67;
                    v67 = *(ptr_u *)v27;
                    v70 = v67->f0x64_f32;
                }
                v71 = *(ptr_u *)v60;
                v72 = v71->f0x64_f32;
                if (!(v72 > v70)) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v60 = v67;
                    *(ptr_u *)v27 = v71;
                    v73 = *(ptr_u *)v40;
                    if (!(v72 > v73->f0x64_f32)) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v73;
                        *(ptr_u *)v40 = v71;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v74 = v35 - 8;
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v74 + 100), *(float_u *)(*(uint64_u *)v35 + 100))) break;
                v35 = v74;
            }
            v75 = v27 + 8;
            while ((uint64_t)v75 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v75 + 100), *(float_u *)(*(uint64_u *)v35 + 100))) break;
                v75 = v75 + 8;
            }
            v76 = v75;
            v77 = v35;
            for (;;) {
                if ((uint64_t)v75 < (uint64_t)a2) {
                    v78 = *(ptr_u *)v75;
                    v79 = *(float_u *)(*(uint64_u *)v35 + 100);
                    v80 = v78->f0x64_f32;
                    if (!(v79 > v80)) {
                        if (v80 > v79) goto L_b42;
                        if (v75 != v76) {
                            v81 = *(uint64_u *)v76;
                            *(ptr_u *)v76 = v78;
                            *(uint64_u *)v75 = v81;
                        }
                        v76 = v76 + 8;
                    }
                    v75 = v75 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v77 <= (uint64_t)a1) {
                    v82 = v77;
                } else {
                    do {
                        v82 = v77 - 8;
                        v83 = *(ptr_u *)v82;
                        v84 = *(float_u *)(*(uint64_u *)v35 + 100);
                        v85 = v83->f0x64_f32;
                        if (!(v85 > v84)) {
                            if (v84 > v85) {
                                v82 = v77;
                                goto L_b52;
                            }
                            v86 = v35 - 8;
                            if (v77 == v35) {
                                v35 = v86;
                            } else {
                                v87 = *(uint64_u *)v86;
                                *(ptr_u *)v86 = v83;
                                *(uint64_u *)v82 = v87;
                                v35 = v86;
                            }
                        }
                        v77 = v82;
                    } while ((uint64_t)v77 > (uint64_t)a1);
                }
            L_b52:
                if (v75 == a2 && v82 == a1) break;
                if (v82 == a1) {
                    v88 = *(uint64_u *)v35;
                    if (v76 != v75) {
                        *(uint64_u *)v35 = *(uint64_u *)v76;
                        *(uint64_u *)v76 = v88;
                        v88 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v75;
                    *(uint64_u *)v75 = v88;
                    v75 = v75 + 8;
                    v35 = v35 + 8;
                    v76 = v76 + 8;
                    v77 = v82;
                } else {
                    v77 = v82 - 8;
                    if (v75 == a2) {
                        v89 = v35 - 8;
                        v90 = *(uint64_u *)v89;
                        if (v82 != v35) {
                            v91 = *(uint64_u *)v77;
                            *(uint64_u *)v77 = v90;
                            *(uint64_u *)v89 = v91;
                            v90 = v91;
                        }
                        v76 = v76 - 8;
                        *(uint64_u *)v89 = *(uint64_u *)v76;
                        *(uint64_u *)v76 = v90;
                        v35 = v89;
                    } else {
                        v92 = *(uint64_u *)v75;
                        *(uint64_u *)v75 = *(uint64_u *)v77;
                        *(uint64_u *)v77 = v92;
                        v75 = v75 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v76)) {
                sub_141a00ba0(v76, a2, a3);
                v2 = v35;
                a2 = v35;
                v76 = a1;
            } else {
                sub_141a00ba0(a1, v35, a3);
                v2 = a2;
                a1 = v76;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v76;
    }
    if (a1 == a2) {
        return;
    }
    v93 = a1 + 8;
    if (v93 == a2) {
        return;
    }
    v94 = a1;
    do {
        v95 = *(ptr_u *)(v94 + 8);
        v96 = v95->f0x64_f32;
        if (!(v96 > *(float_u *)(*(uint64_u *)a1 + 100))) {
            v97 = *(ptr_u *)(v93 - 8);
            v98 = v93;
            while (v96 > v97->f0x64_f32) {
                *(ptr_u *)v98 = v97;
                v97 = *(ptr_u *)(v98 - 16);
                v98 = v98 - 8;
            }
        } else {
            sub_140301860(a1, v93, v94 + 16);
            v98 = a1;
        }
        *(ptr_u *)v98 = v95;
        v99 = v93 + 8;
        v94 = v93;
        v93 = v99;
    } while (v93 != a2);
    return;
}
