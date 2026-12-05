#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454ad0a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005a50.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140432390.h"
#include "unsorted/1430e44d0.h"
#include "unsorted/1430e64f0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/1456fa590.h"

void sub_1454ad0a0(void)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9, v32, v34, v35;
    struct s_1454ad0a0_32 *v2;
    uint64_t v5, v11;
    void *v10, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27, *v36, *v37;
    int32_t v28, v30;
    int64_t v29;
    struct s_1454ad0a0_33 *v31;
    struct s_1454ad0a0_34 *v33;
    uint128_t local_28;

    v1 = *(uint32_u *)&g_147f0ab74;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = ((uint64_t)v3 << 2) + (uint64_t)g_147f0ab78;
            v6 = *(uint32_u *)v5;
            if (v6 != 0x1ffff) {
                v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
                if ((~v7 & v2->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v6 & 0xfffe0000) && v2->f0x0_64 != 0) {
                    v3 = v3 + 1;
                    continue;
                }
            }
            v8 = v4 - 1;
            if (v8 != v3) {
                *(uint32_u *)v5 = *(uint32_u *)(g_147f0ab78 + ((uint64_t)v8 << 2));
            }
            *(uint32_u *)&g_147f0ab74 = v8;
            v4 = v8;
        } while (v3 < v4);
    }
    v9 = *(uint32_u *)&g_147f0ac40;
    if (v9 == 0) {
        *(uint32_u *)&g_147f0ac44 = 0;
        sub_1456fa590(50);
    } else {
        v10 = *(ptr_u *)&g_147f0ac48;
        v11 = 0;
        do {
            v12 = v10 + v11;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v12 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v12 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v12 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v12 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v12 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v12 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v12 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v12 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v12 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v12 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v12 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v12 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v12 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v12 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v12 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v11 = v11 + 528;
        } while ((uint64_t)v9 * 528 != v11);
        *(uint32_u *)&g_147f0ac44 = 0;
        if (v9 * 1392 < 5000) {
            sub_1456fa590(50);
        }
    }
    v28 = *(uint32_u *)&g_147f0ac58;
    if (v28 < 1) {
        return;
    }
    v29 = 0;
    v30 = v28;
    do {
        v31 = *(ptr_u *)(*(uint64_u *)&g_147f0ac50 + (v29 << 3));
        if (v31 == NULL) goto continue_b47;
        do {
            v32 = v31->f0x0_32;
            if (v32 == 0x1ffff) goto continue_b54;
            v33 = *(ptr_u *)&g_14abbe8c8;
            v34 = v32 & 0x1ffff;
            v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
            if ((~v35 & v33->f0x30_32) != 0 || (v35 & 0x7fe0000) != (v32 & 0xfffe0000)) goto continue_b54;
            v36 = (void *)v33->f0x0_64;
            if (v36 != NULL) {
                v37 = v36 + v34 * v33->f0x8_32;
                local_28 = *(uint128_t *)((void *)v31 + 16);
                sub_1454ad3b0((void *)v31 + 32, v37, &local_28);
            }
        continue_b54:
            v31 = (struct s_1454ad0a0_33 *)v31->f0x30_64;
        } while (v31 != NULL);
        v30 = *(uint32_u *)&g_147f0ac58;
    continue_b47:
        v29 = v29 + 1;
    } while (v29 < v30);
    return;
}

void sub_1454ad3b0(struct s_1454ad3b0_0 *a1, struct s_1454ad3b0_1 *a2, struct s_1454ad3b0_2 *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v13, v15, v16, v17, v33, v39, v41, v42, v43, v44, v46, v48, v49,
        v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v70, v72;
    void *v2, *v10, *v35, *v47, *v50, *v69;
    struct s_1454ad3b0_32 *v8;
    uint64_t v9, v14, v22, v23, v26, v34, v57, v68;
    float v11, v27, v29;
    uint128_t v12, v18, v19, v20, v21, v24, v25, v28, v30, v31, v32, v36, v37, v51;
    bool v38;
    struct s_1454ad3b0_33 *v40;
    uint8_t v45;
    struct s_1454ad3b0_34 *v71;
    uint32_t local_ec;

    *(uint128_t *)a1 = *(uint128_t *)a3;
    v1 = *(uint32_u *)&g_147f0ac40;
    v2 = *(ptr_u *)&g_147f0ac48;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v6 = v3;
                goto L_b10;
            }
            v4 = v5;
        }
    }
    if (v4 == v3) {
        v6 = v3;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) {
                v6 = v4;
                goto L_b10;
            }
            v7 = v4 + 1;
            v4 = v7;
        } while (v3 != v4);
        v6 = v3;
    }
L_b10:
    v8 = (struct s_1454ad3b0_32 *)(uint64_t)((v6 & 0xf) << 5);
    v9 = (uint64_t)(v6 >> 4) * 528 + (uint64_t)v8;
    if (v9 != (uint64_t)(v1 & 0xfffffff) * 528) {
        v10 = v2 + (v9 + 16);
        v11 = 0.0f;
        v12 = 0;
        do {
            v13 = *(uint32_u *)v10;
            if (v13 == 0x1ffff) {
                v14 = v13;
            } else {
                v8 = *(ptr_u *)&g_14abbe8c8;
                v15 = v13 & 0x1ffff;
                v16 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v8->f0x30_32) != 0) {
                    v14 = v13;
                } else {
                    v17 = v13 & 0xfffe0000;
                    if ((v16 & 0x7fe0000) != v17) {
                        v14 = v17;
                    } else {
                        v14 = v8->f0x0_64;
                        if (v14 != 0) {
                            v14 = v14 + v15 * v8->f0x8_32;
                            if (v14 == (uint64_t)a2) goto L_b21;
                        }
                    }
                }
            }
            v18 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(v10 + 16));
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if (225.0f >= as_f32((uint32_t)v21)) {
                v22 = *(uint64_u *)&g_146df5b88;
                v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
                *(uint64_u *)&g_146df5b88 = v23;
                v18 = *(uint128_t *)(g_1463cc570 + ((int64_t)(int32_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v23 & 0x7fff) * 0.000579834f) << 4));
                v24 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v21 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            }
            v26 = *(uint64_u *)(a2->f0x0_64 + 528);
            if (v26 != (uint64_t)class_1462e68f0__vf66) {
                v27 = as_f32((uint32_t)((fn_t)v26)(a2, v8, v14));
            } else {
                ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)a2,   &v28);
                v27 = as_f32((uint32_t)v28);
            }
            v29 = 4.0f * v27;
            if (v29 * v29 > as_f32((uint32_t)v21)) {
                v30 = rsqrtps(v21);
                v31 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v21, v_fmul32x4(v30, v30)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30);
                v32 = (uint128_t)as_u32(3.0f * as_f32((uint32_t)VCALL(a2, 66)(a2, v31)));
                v11 = 1.0f + v11;
                v12 = v_fmuladd32x4(v_fmul32x4(v18, v31), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v12);
            }
        L_b21:
            if (v6 == v3) {
                v33 = v3;
                goto continue_b26;
            }
            v33 = v6 + 1;
            for (;;) {
                if (v33 >= v3) {
                    if (v33 == v3) {
                        v33 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v33 >> 4) * 528 + (v33 & 0xf)))) break;
                v33 = v33 + 1;
            }
        continue_b26:
            v34 = (v33 & 0xf) << 5;
            v8 = (struct s_1454ad3b0_32 *)((uint64_t)(*(uint32_u *)&g_147f0ac40 & 0xfffffff) * 528 + *(uint64_u *)&g_147f0ac48);
            v35 = v2 + (uint64_t)(v33 >> 4) * 528 + v34;
            v10 = v35 + 16;
            v6 = v33;
        } while (v35 != v8);
        if (v11 > 0.0f) {
            v36 = (uint128_t)as_u32(1.0f / v11);
            v37 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v12, *(uint128_u *)a1);
            *(uint128_t *)a1 = v37;
            local_ec = v37;
            if ((uint16_t)_fdtest(&local_ec, v8, v34, v35)   == 2) {
                local_ec = a1->f0x4_32;
                if ((uint16_t)_fdtest(&local_ec)   == 2) {
                    local_ec = a1->f0x8_32;
                    if ((uint16_t)_fdtest(&local_ec)   == 2) {
                        *(uint128_t *)a1 = *(uint128_t *)a3;
                    }
                }
            }
        }
    }
    if (*(uint32_u *)&g_147f0ac40 * 1392 / 100 == *(uint32_u *)&g_147f0ac44) {
        return;
    }
    local_ec = a3->f0x0_32;
    if ((uint16_t)_fdtest(&local_ec)   == 2) {
        return;
    }
    local_ec = a3->f0x4_32;
    if ((uint16_t)_fdtest(&local_ec)   == 2) {
        return;
    }
    local_ec = a3->f0x8_32;
    if ((uint16_t)_fdtest(&local_ec)   == 2) {
        return;
    }
    v38 = a2 == NULL;
    if (v38) {
        v39 = 0x1ffff;
    } else {
        v40 = *(ptr_u *)&g_14abbe8c8;
        v41 = (uint32_t)(((uint64_t)a2 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
        v39 = (*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) & 0xfffe0000) | v41;
    }
    v42 = ((v39 >> 16) ^ v39) * 0x85ebca6b;
    v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
    v44 = (v43 >> 16) ^ v43;
    v45 = (uint8_t)v44 & 0x7f;
    for (;;) {
        v46 = *(uint32_u *)&g_147f0ac40;
        if (v46 != 0) {
            v47 = *(ptr_u *)&g_147f0ac48;
            v48 = v46 - 1;
            v49 = (v44 >> 7) & v48;
            for (;;) {
                v50 = v47 + (uint64_t)v49 * 528;
                v51 = *(uint128_t *)v50;
                v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16((uint128_t)v45, (uint128_t)v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v52 != 0) {
                    v53 = (uint16_t)v52;
                    for (;;) {
                        v54 = ctz32(v53);
                        if (*(uint32_u *)(v50 + (v54 << 5) + 16) == v39) {
                            v55 = v46 << 4;
                            v56 = v54 | (v49 << 4);
                            if (v56 == v55) {
                                return;
                            }
                            v57 = v56;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)((uint32_t)v57 >> 4) * 528 + ((uint32_t)v57 & 0xf)))) {
                                    return;
                                }
                                if (v55 - 1 != (uint32_t)v57) {
                                    v57 = (uint32_t)(v57 + 1);
                                } else {
                                    break;
                                }
                            }
                            return;
                        }
                        v58 = (v53 - 1) & v53;
                        if (v58 == 0) break;
                        v53 = v58;
                    }
                }
                v59 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                if (v59 != 0) break;
                v49 = (v49 + 1) & v48;
            }
            v60 = *(uint32_u *)&g_147f0ac44;
            if (v60 == v46 * 1392 / 100) {
                v61 = v60;
                goto continue_b59;
            }
            v62 = ctz32(v59);
            v63 = v46 << 4;
            v64 = (v49 << 4) | v62;
            *(uint8_t *)(v50 + v62) = v45;
            *(uint32_u *)&g_147f0ac44 = v60 + 1;
            if (v64 == v63) {
                v65 = v63;
            } else {
                v66 = v64;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v66 >> 4) * 528 + (v66 & 0xf)))) {
                        v65 = v66;
                        goto L_b46;
                    }
                    v67 = v66 + 1;
                    v66 = v67;
                } while (v63 != v66);
                v65 = v63;
            }
        L_b46:
            v68 = ((v65 & 0xf) << 5) + ((uint64_t)v47 + (uint64_t)(v65 >> 4) * 528);
            v69 = (void *)(v68 + 16);
            *(uint32_u *)v69 = 0x1ffff;
            if (v38) {
                v70 = 0x1ffff;
            } else {
                v71 = *(ptr_u *)&g_14abbe8c8;
                v72 = (uint32_t)(((uint64_t)a2 - v71->f0x0_64) / v71->f0x8_32) & 0x1ffff;
                v70 = (*(uint32_u *)(v71->f0x28_64 + ((uint64_t)v72 << 2)) & 0xfffe0000) | v72;
            }
            *(uint32_u *)v69 = v70;
            *(uint128_t *)(v68 + 32) = *(uint128_t *)a3;
            break;
        }
        v61 = 0;
    continue_b59:
        sub_1456fa590(v61 << 1);
    }
    return;
}
