#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e261d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14007a980.h"
#include "unsorted/1404dd870.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14546b690.h"
#include "unsorted/145503b80.h"

void sub_141e261d0(struct s_141e261d0_0 *a1, uint32_t a2, struct s_141e261d0_2 *a3, struct s_141e261d0_3 *a4)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31;
    uint8_t v4;
    void *v6, *v9;
    uint128_t v10, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77;
    uint64_t v19, v20, v32, v33;
    uint32_t local_d4;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;

    sub_140004b40(&g_149df78b0);
    v1 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    for (;;) {
        v5 = a1->f0x13070_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x13078_64;
            v7 = v5 - 1;
            v8 = (v3 >> 7) & v7;
            for (;;) {
                v9 = v6 + (uint64_t)v8 * 1296;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    local_d0 = (uint64_t)v9 + 16;
                    v12 = (uint16_t)v11;
                    for (;;) {
                        local_d4 = v12;
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(local_d0 + v13 * 80) == a2) {
                            v14 = v5 << 4;
                            v15 = v13 | (v8 << 4);
                            if (v15 == v14) {
                                v16 = v14;
                            } else {
                                v17 = v15;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v17 >> 4) * 1296 + (v17 & 0xf)))) {
                                        v16 = v17;
                                        goto L_b26;
                                    }
                                    v18 = v17 + 1;
                                    v17 = v18;
                                } while (v14 != v17);
                                v16 = v14;
                            }
                        L_b26:
                            v19 = v16 >> 4;
                            v20 = v16 & 0xf;
                            goto break_b10;
                        }
                        v21 = local_d4;
                        v22 = (v21 - 1) & v21;
                        if (v22 == 0) break;
                        v12 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v23 != 0) break;
                v8 = (v8 + 1) & v7;
            }
            v24 = a1->f0x13074_32;
            if (v24 == v5 * 1392 / 100) {
                v25 = v24;
                goto continue_b17;
            }
            v26 = ctz32(v23);
            *(uint8_t *)(v9 + v26) = v4;
            a1->f0x13074_32 = a1->f0x13074_32 + 1;
            v27 = (v8 << 4) | v26;
            v6 = (void *)a1->f0x13078_64;
            v28 = a1->f0x13070_32 << 4;
            if (v27 == v28) {
                v29 = v27;
            } else {
                v29 = v27;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v29 >> 4) * 1296 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            v31 = v29 & 0xf;
            v19 = v29 >> 4;
            v32 = v31 * 80 + (v19 * 1296 + (uint64_t)v6);
            *(uint32_u *)(v32 + 16) = a2;
            *(uint128_u *)(v32 + 32) = 0;
            *(uint64_u *)(v32 + 48) = 0;
            v20 = v31;
            break;
        }
        v25 = 0;
    continue_b17:
        sub_141e267f0((void *)a1 + 0x13070, v25 << 1);
    }
break_b10:
    v33 = ((uint32_t)(v20 * 5) << 4) + (v19 * 1296 + (uint64_t)v6);
    *(uint32_u *)(v33 + 32) = a3->f0x0_32;
    *(uint32_u *)(v33 + 36) = a3->f0x4_32;
    *(uint32_u *)(v33 + 40) = a3->f0x8_32;
    *(uint32_u *)(v33 + 44) = a3->f0xc_32;
    sub_14546b690(v33 + 48, a4);
    local_c8 = *(uint128_t *)((void *)a4 + 112);
    sub_144dc3790(&local_c8, &local_b8);
    *(uint128_t *)(v33 + 64) = local_b8;
    v34 = *(uint128_t *)&a4->f0x40_32;
    v35 = *(uint128_t *)((void *)a4 + 80);
    v36 = *(uint128_t *)((void *)a4 + 96);
    v37 = a4->f0x68_32;
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = v_shuffle32x4(v36, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 6), v_shuffle32x4(v39, v39, 1, 2, 4, 5));
    v41 = v_fadd32x4(v40, v_shuffle32x4(v39, v39, 0, 1, 6, 4));
    v42 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v39, v40), v41, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v43 = rsqrtps(v42);
    v44 = v_shuffle32x4(v_shuffle32x4(v35, v36, 4, 5, 2, 3), v34, 2, 0, 5, 4);
    v45 = v_shuffle32x4(v_shuffle32x4(v34, v35, 4, 5, 2, 3), v36, 0, 5, 2, 3);
    v46 = v_shuffle32x4(v45, v45, 1, 2, 4, 4);
    v47 = v_fadd32x4(v44, v46);
    v48 = v_fsub32x4(v44, v46);
    v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v50 = v_shuffle32x4(v47, v48, 4, 1, 2, 3);
    v51 = v_shuffle32x4(v47, v48, 0, 5, 2, 3);
    v52 = (uint32_t)v49;
    v53 = a4->f0x40_32;
    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
    v55 = a4->f0x54_32;
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = (uint32_t)v_fcmp_olt32x4(0, v41);
    v58 = v_fmul32x4(v_select32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v49, v49, 3, 3, 7, 7), v_shuffle32x4(v48, v42, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v54, v38) & v_fcmp_olt32x4(v56, v38), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v47, v48, 1, 0, 6, 6), v42, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v54, v56), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v51, v51, 1, 2), v42, 0, 5, 2, 3), v_shuffle32x4(v49, v49, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v50, v50, 0, 2, 5, 4), v42, 4, 1, 2, 3))))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
    v59 = v_fmul32x4(v58, v58);
    v60 = v_shuffle32x4(v58, v58, 3, 3, 7, 7);
    v61 = v_fmuladd32x4(v58, v60, v_fmul32x4(v_shuffle32x4(v58, v58, 1, 0, 4, 4), v_shuffle32x4(v58, v58, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v62 = (uint32_t)v58;
    v63 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v61, v61)));
    v64 = rsqrtps(v63);
    v65 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v61, v61, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v66 = v_shuffle32x4(0, v65, 4, 1, 2, 3);
    v67 = v_select32x4(v66, v60, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v59, v_shuffle32x4(v59, v59, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v63), 0, 5, 2, 3));
    v68 = v_select32x4(v66, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v61);
    v69 = rcpps(v67);
    v70 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
    v71 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69), v68);
    v72 = rcpps(v71);
    v73 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v74 = v_select32x4(v73, v_fmuladd32x4(v_fmuladd32x4(v71, v72, u128(0xbf800000bf800000, 0xbf800000bf800000)), v72, v_fneg32x4(v72)), v71);
    v75 = v_fmul32x4(v74, v74);
    v76 = v_fmul32x4(v75, v75);
    v77 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v76, v76), v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v75, v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v73 & ((v71 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v74)));
    *(uint128_t *)(v33 + 80) = v_fmul32x4(v_select32x4(v65, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v67, v70), v_select32x4(v_fcmp_olt32x4(0, v68), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v67, v70), v_fadd32x4(v77, v_select32x4(v_fcmp_olt32x4(v68, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v77)));
    sub_144d9dab0(&g_149df78b0); return;
}

void sub_141e267f0(struct s_141e267f0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v18, *v25, *v26, *v28;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v20, v22, v23, v24;
    uint64_t v4, v5, v6, v8, v11, v17;
    uint128_t v19, v21;
    struct s_1450caf90_0 *v27;
    struct s_1450cb0e0_0 *v29;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 1296;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1296;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b14;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v7 + 16 + v8 * 80;
            v12 = *(uint32_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (v16 >> 7) & v13;
            v18 = v10 + v17 * 1296;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v13;
                    v18 = v10 + v17 * 1296;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v18 + v24) = (uint8_t)v16 & 0x7f;
            v25 = v18 + v24 * 80;
            *(uint32_u *)(v25 + 16) = *(uint32_u *)v11;
            *(uint128_t *)(v25 + 32) = *(uint128_t *)(v11 + 16);
            v26 = (void *)(v11 + 32);
            v27 = *(ptr_u *)v26;
            v28 = v25 + 48;
            *(ptr_u *)v28 = v27;
            if (v27 != NULL) {
                sub_1450caf90(v27, v28);
            }
            *(v256_u *)(v25 + 64) = *(v256_u *)(v11 + 48);
            *(uint8_t *)v9 = 128;
            v29 = *(ptr_u *)v26;
            if (v29 != NULL) {
                sub_1450cb0e0(v29, v26);
            }
            *(uint64_u *)v26 = 0;
        continue_b14:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 1296;
    } while ((uint64_t)v7 != (uint64_t)v2 * 1296 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
