#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad6270.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1403415d0.h"
#include "unsorted/140b1a020.h"
#include "unsorted/140d31c90.h"
#include "unsorted/14162b900.h"
#include "unsorted/141fc2ca0.h"
#include "unsorted/141fc3090.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145525590.h"
#include "unsorted/145ceb960.h"

void sub_142ad6270(void *a1, void *a2, void *a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint32_t a9, uint32_t a10)
{
    uint8_t v1, v2, v3, v6, v12, v30;
    uint32_t v4, v5, v7, v8, v9, v11, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v34, v35, v38,
        v39, v40, v41, v42, v43, v45, v46, v47, v49, v50, v52;
    void *v10, *v14, *v27, *v28, *v31, *v33, *v44, *v51, *v55;
    uint128_t v15;
    uint64_t v25, v32, v36, v37, v48, v53, v54;
    struct s_142ad6270_32 *v26;
    uint16_t v29;
    uint8_t local_68;
    uint8_t local_67;
    uint8_t local_66;
    uint8_t local_65;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = a8;
    v4 = a9;
    v5 = a10;
    v6 = a7;
    local_66 = v6;
    local_67 = v2;
    local_65 = v1;
    local_58 = (uint64_t)a2;
    local_5c = v5;
    local_60 = v4;
    local_68 = v3;
    for (;;) {
        v7 = *(uint32_u *)&g_14ab7eae8;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v9 = *(uint32_u *)a2;
            v10 = *(ptr_u *)&g_14ab7eaf0;
            v11 = v7 - 1;
            v12 = (uint8_t)v9 & 0x7f;
            v13 = (v9 >> 7) & v11;
            for (;;) {
                v14 = v10 + (uint64_t)v13 * 400;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v14 + 16 + (uint64_t)v18 * 24) != v9) goto continue_142ad633d;
                        v19 = v7 << 4;
                        v20 = v18 | (v13 << 4);
                        if (v20 == v19) {
                            v21 = v19;
                        } else {
                            v22 = v20;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf)))) {
                                    v21 = v22;
                                    goto L_b19;
                                }
                                v23 = v22 + 1;
                                v22 = v23;
                            } while (v19 != v22);
                            v21 = v19;
                        }
                    L_b19:
                        v24 = *(uint32_u *)a1;
                        v25 = (uint64_t)v10 + (uint64_t)(v21 >> 4) * 400 + (uint64_t)(v21 & 0xf) * 24;
                        v26 = (struct s_142ad6270_32 *)(v25 + 24);
                        v27 = (void *)(v25 + 32);
                        v28 = (void *)v26->f0x0_64;
                        v29 = *(uint16_u *)v27;
                        if (v29 == 0) {
                            v30 = 1;
                        } else {
                            v31 = v28;
                            v32 = 0;
                            v30 = 1;
                            do {
                                v32 = *(uint32_u *)v31 == v24 ? (uint64_t)v31 : v32;
                                v33 = v31 + 28;
                                v30 = v30 & (*(int32_u *)(v31 + 20) <= (int32_t)a4);
                                v31 = v33;
                            } while ((uint64_t)v31 != (uint64_t)v29 * 9 + (uint64_t)v29 * 18 + (uint64_t)v28 + v29);
                            if (v32 != 0) {
                                *(uint32_u *)(v32 + 8) = *(uint32_u *)a3;
                                *(uint32_u *)(v32 + 20) = a4;
                                *(uint32_u *)(v32 + 12) = v4;
                                *(uint32_u *)(v32 + 16) = v5;
                                v34 = v5;
                                v35 = v4;
                                goto L_b33;
                            }
                        }
                        v36 = v29;
                        v37 = v29;
                        v38 = v24;
                        goto break_b26;
                    continue_142ad633d:
                        v39 = (v17 - 1) & v17;
                        v17 = v39;
                    } while (v17 != 0);
                }
                v40 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v40 != 0) break;
                v13 = (v13 + 1) & v11;
            }
            v41 = *(uint32_u *)&g_14ab7eaec;
            if (v41 != v7 * 1392 / 100) {
                v42 = ctz32(v40);
                *(uint8_t *)(v14 + v42) = v12;
                *(uint32_u *)&g_14ab7eaec = *(uint32_u *)&g_14ab7eaec + 1;
                v43 = (v13 << 4) | v42;
                v44 = *(ptr_u *)&g_14ab7eaf0;
                v45 = *(uint32_u *)&g_14ab7eae8 << 4;
                if (v43 == v45) {
                    v46 = v43;
                } else {
                    v46 = v43;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v44 + (uint64_t)(v46 >> 4) * 400 + (v46 & 0xf)))) break;
                        v47 = v46 + 1;
                        if (v45 == v47) {
                            v46 = v45;
                            break;
                        }
                        v46 = v47;
                    }
                }
                v48 = (uint64_t)v44 + (uint64_t)(v46 >> 4) * 400 + (uint64_t)(v46 & 0xf) * 24;
                v26 = (struct s_142ad6270_32 *)(v48 + 24);
                *(uint32_u *)(v48 + 16) = *(uint32_u *)a2;
                v27 = (void *)(v48 + 32);
                v26->f0x0_64 = 0;
                *(uint32_u *)v27 = 0;
                v36 = 0;
                v37 = 0;
                v28 = NULL;
                v38 = *(uint32_u *)a1;
                v30 = 1;
                break;
            }
            v8 = v41;
        }
        sub_141fc3090(v8 << 1);
        a4 = (uint32_t)a4;
    }
break_b26:
    v49 = *(uint32_u *)a2;
    v50 = *(uint32_u *)a3;
    if ((uint16_t)v36 != v26->f0xa_16) {
        v51 = v28;
    } else {
        local_50 = v50;
        local_4c = v49;
        local_48 = (uint64_t)v27;
        local_64 = a4;
        v52 = (uint32_t)(uint16_t)v36 + 16;
        v51 = (void *)sub_144d9c140(4, (uint16_t)v36 + (uint64_t)(v52 * 27) + 16);
        v53 = v37 * 9 + v37 * 18 + v37;
        memcpy(v51, v28, v53);
        v54 = v53 + (uint64_t)v51;
        if (v51 != NULL) {
            *(uint64_u *)v54 = 0;
            *(uint32_u *)(v54 + 8) = 0;
        }
        *(uint64_u *)(v54 + 28) = 0;
        *(uint32_u *)(v54 + 36) = 0;
        *(uint64_u *)(v54 + 56) = 0;
        *(uint32_u *)(v54 + 64) = 0;
        *(uint64_u *)(v54 + 84) = 0;
        *(uint32_u *)(v54 + 92) = 0;
        *(uint64_u *)(v54 + 112) = 0;
        *(uint32_u *)(v54 + 120) = 0;
        *(uint64_u *)(v54 + 140) = 0;
        *(uint32_u *)(v54 + 148) = 0;
        *(uint64_u *)(v54 + 168) = 0;
        *(uint32_u *)(v54 + 176) = 0;
        *(uint64_u *)(v54 + 196) = 0;
        *(uint32_u *)(v54 + 204) = 0;
        *(uint64_u *)(v54 + 224) = 0;
        *(uint32_u *)(v54 + 232) = 0;
        *(uint64_u *)(v54 + 252) = 0;
        *(uint32_u *)(v54 + 260) = 0;
        *(uint64_u *)(v54 + 280) = 0;
        *(uint32_u *)(v54 + 288) = 0;
        *(uint64_u *)(v54 + 308) = 0;
        *(uint32_u *)(v54 + 316) = 0;
        *(uint64_u *)(v54 + 336) = 0;
        *(uint32_u *)(v54 + 344) = 0;
        *(uint64_u *)(v54 + 364) = 0;
        *(uint32_u *)(v54 + 372) = 0;
        *(uint64_u *)(v54 + 392) = 0;
        *(uint32_u *)(v54 + 400) = 0;
        *(uint64_u *)(v54 + 420) = 0;
        *(uint32_u *)(v54 + 428) = 0;
        if (v28 != NULL) {
            sub_144d9c130(v28);
        }
        v26->f0xa_16 = v52;
        v26->f0x0_64 = (uint64_t)v51;
        v36 = *(uint16_u *)v27;
        v37 = v36;
        a4 = (uint32_t)a4;
    }
    *(uint16_u *)v27 = (uint32_t)v36 + 1;
    v55 = v51 + (v37 * 9 + v37 * 18 + v37);
    *(uint32_u *)v55 = v38;
    *(uint32_u *)(v55 + 4) = v49;
    *(uint32_u *)(v55 + 8) = v50;
    *(uint32_u *)(v55 + 12) = v4;
    *(uint32_u *)(v55 + 16) = v5;
    *(uint32_u *)(v55 + 20) = a4;
    *(uint8_t *)(v55 + 24) = v2;
    *(uint8_t *)(v55 + 25) = v6;
    v34 = v5;
    v35 = v4;
L_b33:
    if (v1 != 0 || v30 != 0) {
        sub_145525590(&g_14ab7eab0, *(uint32_u *)a2, v1, 0, v3);
    }
    if ((v34 & v35) == -1) {
        return;
    }
    sub_142ad6730(a2); return;
}

void sub_142ad6730(void *a1)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;

    v1 = *(ptr_u *)&g_14ab7eb80;
    v2 = *(uint32_u *)&g_14ab7eb7c;
    if (v2 != 0) {
        v3 = *(uint32_u *)a1;
        v4 = 0;
        do {
            if (*(uint32_u *)(v1 + v4) == v3) {
                return;
            }
            v4 = v4 + 4;
        } while ((uint64_t)v2 << 2 != v4);
    }
    if (v2 == *(uint32_u *)&g_14ab7eb78) {
        sub_145ceb960(&g_14ab7eb78, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v5 = *(uint32_u *)&g_14ab7eb7c;
        v1 = *(ptr_u *)&g_14ab7eb80;
    } else {
        v5 = v2;
    }
    *(uint32_u *)&g_14ab7eb7c = (uint32_t)v5 + 1;
    *(uint32_u *)(v1 + (v5 << 2)) = *(uint32_u *)a1;
    return;
}
