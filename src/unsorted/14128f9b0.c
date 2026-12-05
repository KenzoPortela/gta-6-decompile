#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14128f9b0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007d30.h"
#include "unsorted/14074b810.h"
#include "unsorted/144da5ae0.h"

uint128_t sub_14128f9b0(void *a1, struct s_14128fa40_1 *a2, struct s_14128f9b0_2 *a3, void *a4)
{
    uint128_t v1, v2;
    uint128_t local_58;
    uint128_t local_48;

    sub_14128fa40(&local_48, a2, a3->f0x0_64, a3->f0x8_32, *(uint64_u *)a4);
    sub_14128fb50(&local_58, a2, a3->f0x0_64, a3->f0x8_32, *(uint64_u *)a4);
    sub_14128fc60(a1, a2, a3->f0x0_64, a3->f0x8_32, *(uint64_u *)a4);
    v1 = local_58;
    v2 = local_48;
    *(uint128_t *)(a1 + 16) = v1;
    *(uint128_t *)(a1 + 32) = v2;
    return v1;
}

void sub_14128fa40(void *a1, struct s_14128fa40_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    int32_t v1, v8;
    void *v2, *v3, *v4;
    uint64_t v5, v7, v16;
    uint128_t v6, v11, v12, v13, v14, v19;
    v256_t v9, v10, v17, v18;
    int16_t v15;
    uint64_t local_90;
    uint8_t local_88[48];

    if (a4 != 0) {
        v1 = a2->f0x1d8_32;
        v2 = (void *)a2->f0x0_64;
        v3 = (void *)a5;
        v4 = v2 + (uint64_t)(uint32_t)v1 * 48;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = v5 << 2;
            v8 = *(uint32_u *)(a3 + v7);
            if (v8 == -1) {
                v9 = *(v256_u *)v4;
                v10 = *(v256_u *)(v4 + 16);
                v11 = trunc128_256(v10);
                v12 = extract128_256(v10, 128);
                v13 = trunc128_256(v9);
                v14 = extract128_256(v9, 128);
            } else {
                v15 = *(uint16_u *)(v2 + (int64_t)v1 * 96 + ((int64_t)v8 << 1) + 48);
                if (v15 == -1) {
                    local_90 = (uint64_t)a1;
                    sub_144da5ae0(a2, local_88, (uint32_t)v8);
                    a1 = (void *)local_90;
                    goto continue_b6;
                }
                v16 = (uint64_t)v4 + 48 + (int64_t)v15 * 48;
                v17 = *(v256_u *)v16;
                v18 = *(v256_u *)(v16 + 16);
                v11 = trunc128_256(v18);
                v12 = extract128_256(v18, 128);
                v13 = trunc128_256(v17);
                v14 = extract128_256(v17, 128);
            }
            *(v256_u *)&local_88[16] = concat256_128(v12, v11);
            *(v256_u *)local_88 = concat256_128(v14, v13);
        continue_b6:
            v19 = *(uint32_u *)(v3 + v7);
            v5 = v5 + 1;
            v6 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)&local_88[32], v6);
            if (a4 == v5) {
                *(uint128_t *)a1 = v6;
                return;
            }
        }
    }
    v6 = 0;
    *(uint128_t *)a1 = v6;
    return;
}

void sub_14128fb50(void *a1, struct s_14128fb50_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    int32_t v1, v8;
    void *v2, *v3, *v4;
    uint64_t v5, v7, v16;
    uint128_t v6, v11, v12, v13, v14, v19;
    v256_t v9, v10, v17, v18;
    int16_t v15;
    uint64_t local_90;
    uint8_t local_88[48];

    if (a4 != 0) {
        v1 = a2->f0x1d8_32;
        v2 = (void *)a2->f0x0_64;
        v3 = (void *)a5;
        v4 = v2 + (uint64_t)(uint32_t)v1 * 48;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = v5 << 2;
            v8 = *(uint32_u *)(a3 + v7);
            if (v8 == -1) {
                v9 = *(v256_u *)v4;
                v10 = *(v256_u *)(v4 + 16);
                v11 = trunc128_256(v10);
                v12 = extract128_256(v10, 128);
                v13 = trunc128_256(v9);
                v14 = extract128_256(v9, 128);
            } else {
                v15 = *(uint16_u *)(v2 + (int64_t)v1 * 96 + ((int64_t)v8 << 1) + 48);
                if (v15 == -1) {
                    local_90 = (uint64_t)a1;
                    sub_144da5ae0(a2, local_88, (uint32_t)v8);
                    a1 = (void *)local_90;
                    goto continue_b6;
                }
                v16 = (uint64_t)v4 + 48 + (int64_t)v15 * 48;
                v17 = *(v256_u *)v16;
                v18 = *(v256_u *)(v16 + 16);
                v11 = trunc128_256(v18);
                v12 = extract128_256(v18, 128);
                v13 = trunc128_256(v17);
                v14 = extract128_256(v17, 128);
            }
            *(v256_u *)&local_88[16] = concat256_128(v12, v11);
            *(v256_u *)local_88 = concat256_128(v14, v13);
        continue_b6:
            v19 = *(uint32_u *)(v3 + v7);
            v5 = v5 + 1;
            v6 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)&local_88[16], v6);
            if (a4 == v5) {
                *(uint128_t *)a1 = v6;
                return;
            }
        }
    }
    v6 = 0;
    *(uint128_t *)a1 = v6;
    return;
}

void sub_14128fc60(void *a1, struct s_14128fc60_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    int32_t v1, v11, v43;
    uint64_t v2, v13, v41, v42, v52;
    void *v3, *v4, *v40, *v44;
    v256_t v5, v6, v14, v15, v45, v46, v53, v54;
    uint128_t v7, v8, v9, v10, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v47, v48, v49, v50, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97;
    int16_t v12, v51;
    uint8_t local_138[64];
    uint128_t local_f8;

    if (a4 == 0) {
        *(uint64_u *)a1 = 0;
        *(uint64_u *)(a1 + 8) = 0x3f80000000000000;
    } else {
        v1 = *(uint32_u *)a3;
        *(ptr_u *)&local_138[56] = a1;
        if (v1 == -1) {
            v2 = a2->f0x1d8_32;
            v3 = (void *)a2->f0x0_64;
            v4 = v3 + v2 * 48;
            v5 = *(v256_u *)v4;
            v6 = *(v256_u *)(v4 + 16);
            v7 = trunc128_256(v6);
            v8 = extract128_256(v6, 128);
            v9 = trunc128_256(v5);
            v10 = extract128_256(v5, 128);
        } else {
            v11 = a2->f0x1d8_32;
            v3 = (void *)a2->f0x0_64;
            v12 = *(uint16_u *)(v3 + (int64_t)v11 * 96 + ((int64_t)v1 << 1) + 48);
            if (v12 == -1) {
                sub_144da5ae0(a2, local_138, (uint32_t)v1);
                v2 = v11;
                goto L_b5;
            }
            v13 = (int64_t)v12 * 48 + ((uint64_t)(uint32_t)v11 * 48 + (uint64_t)v3);
            v14 = *(v256_u *)(v13 + 48);
            v15 = *(v256_u *)(v13 + 64);
            v7 = trunc128_256(v15);
            v8 = extract128_256(v15, 128);
            v9 = trunc128_256(v14);
            v10 = extract128_256(v14, 128);
            v2 = v11;
        }
        *(v256_u *)&local_138[16] = concat256_128(v8, v7);
        *(v256_u *)local_138 = concat256_128(v10, v9);
    L_b5:
        v16 = *(uint32_u *)&local_138[12];
        v17 = *(uint32_u *)local_138;
        v18 = *(uint32_u *)&local_138[4];
        v19 = *(uint32_u *)&local_138[8];
        sub_14074b810(a2, &local_f8, (uint32_t)v1);
        v20 = local_f8;
        v21 = v_shuffle32x4(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v20, 0, 1, 2, 7);
        v22 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
        v23 = v_shuffle32x4(v22, v21, 0, 5, 2, 7);
        v24 = v_shuffle32x4(v22, v21, 4, 1, 2, 7);
        v25 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v24, v24, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle64x2(v21, v22, 1, 2), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 3, 2, 5, 4), v_fmul32x4(v21, v_shuffle32x4(v16, v16, 0, 0, 0, 0)))));
        v26 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v28 = v_fmul32x4(v26, v26);
        v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27);
        v30 = v_fmuladd32x4(v_fmul32x4(v28, v28), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v31 = rsqrtps(v29);
        v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v29);
        v33 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = *(uint32_u *)a5;
        v38 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v35) & v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36));
        v39 = v_fmul32x4(v_fmul32x4(v_select32x4(v26, v_fmuladd32x4(v_fneg32x4(v30), v32, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v30, v32)), v_shuffle32x4(v37, v37, 0, 0, 0, 0)), v_fadd32x4(v38, v38));
        if (a4 != 1) {
            v40 = v3 + (uint64_t)(uint32_t)v2 * 48;
            *(ptr_u *)&local_138[48] = v40;
            v41 = 1;
            do {
                v42 = v41 << 2;
                v43 = *(uint32_u *)(a3 + v42);
                if (v43 == -1) {
                    v44 = *(ptr_u *)&local_138[48];
                    v45 = *(v256_u *)v44;
                    v46 = *(v256_u *)(v44 + 16);
                    v47 = trunc128_256(v46);
                    v48 = extract128_256(v46, 128);
                    v49 = trunc128_256(v45);
                    v50 = extract128_256(v45, 128);
                } else {
                    v51 = *(uint16_u *)(v3 + (int64_t)(int32_t)(v2 << 1) * 48 + ((int64_t)v43 << 1) + 48);
                    if (v51 == -1) {
                        sub_144da5ae0(a2, local_138, (uint32_t)v43);
                        goto continue_14128ff91;
                    }
                    v52 = (uint64_t)v40 + 48 + (int64_t)v51 * 48;
                    v53 = *(v256_u *)v52;
                    v54 = *(v256_u *)(v52 + 16);
                    v47 = trunc128_256(v54);
                    v48 = extract128_256(v54, 128);
                    v49 = trunc128_256(v53);
                    v50 = extract128_256(v53, 128);
                }
                *(v256_u *)&local_138[16] = concat256_128(v48, v47);
                *(v256_u *)local_138 = concat256_128(v50, v49);
            continue_14128ff91:
                v55 = *(uint32_u *)&local_138[12];
                v56 = *(uint32_u *)local_138;
                v57 = *(uint32_u *)&local_138[4];
                v58 = *(uint32_u *)&local_138[8];
                sub_14074b810(a2, local_138, (uint32_t)v43);
                v59 = *(uint128_t *)local_138;
                v60 = v_shuffle32x4(v59 ^ u128(0x8000000080000000, 0x8000000080000000), v59, 0, 1, 2, 7);
                v61 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
                v62 = v_shuffle32x4(v61, v60, 0, 5, 2, 7);
                v63 = v_shuffle32x4(v61, v60, 4, 1, 2, 7);
                v64 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v63, v63, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle64x2(v60, v61, 1, 2), v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v62, v62, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v60))));
                v65 = v_fmul32x4(v25, v64);
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v67 = (v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)) & u128(0x8000000080000000, 0x8000000080000000)) ^ v64;
                v68 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v67, v67, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v69 = v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v70 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69);
                v71 = v_fmul32x4(v68, v68);
                v72 = v_fmuladd32x4(v_fmul32x4(v71, v71), v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v73 = rsqrtps(v70);
                v74 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v70);
                v75 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v78 = rsqrtps(v77);
                v79 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v77) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v67);
                v80 = *(uint32_u *)(a5 + v42);
                v41 = v41 + 1;
                v39 = v_fmuladd32x4(v_fmul32x4(v_select32x4(v68, v_fmuladd32x4(v_fneg32x4(v72), v74, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v72, v74)), v_fadd32x4(v79, v79)), v_shuffle32x4(v80, v80, 0, 0, 0, 0), v39);
            } while ((a4 > 2 ? a4 : 2) != v41);
        }
        v81 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = rsqrtps(v83);
        v85 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84);
        v86 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v85, v83);
        v87 = v_fmul32x4(v86, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v88 = (v87 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v89 = v_ftosi_rtz32x4(v_fadd32x4(v87, v88));
        v90 = v_sitof32x4(v89);
        v91 = v_fmuladd32x4(v90, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v90, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v86, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v92 = v_fmul32x4(v91, v91);
        v93 = v_fmuladd32x4(v92, v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v94 = v_fmuladd32x4(v_fmul32x4(v92, v91), v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v91);
        v95 = v89 & u128(0x100000001, 0x100000001);
        v96 = v_select32x4(v_eq32x4(v95, 0), v94, v93);
        v97 = v_select32x4(v_sub32x4(0, v95), v94, v93);
        *(uint128_t *)*(uint64_u *)&local_138[56] = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v89 & u128(0x200000002, 0x200000002), 0), v96, v96 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v83) & v_fmul32x4(v85, v39)), v_select32x4(v_eq32x4(v_sub32x4(v89, v_eq32x4(v88, v88)) & u128(0x200000002, 0x200000002), 0), v97, v97 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    }
    return;
}
