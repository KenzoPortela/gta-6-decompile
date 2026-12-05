#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dd15e0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140040120.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140073030.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144f52410.h"
#include "unsorted/1452af620.h"
#include "unsorted/1454e39d0.h"

void sub_141dd15e0(struct s_141dd15e0_0 *a1)
{
    uint32_t v1, v27, v31, v35, v36, v38, v39, v40, v41, v42, v44, v45, v47, v48, v51, v52, v53, v54,
        v55, v56, v57, v59, v60, v61;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v26, *v29, *v34, *v46, *v49, *v58;
    uint64_t v3, v21, v24, v25, v30;
    uint16_t v20, v22;
    struct s_141dd15e0_32 *v23;
    struct s_141dd15e0_33 *v28;
    int32_t v32;
    struct s_141dd15e0_34 *v33;
    struct s_141dd15e0_35 *v37;
    uint8_t v43;
    uint128_t v50;
    uint8_t local_74[28];

    v1 = *(uint32_u *)&g_14a1efc28;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a1efc30;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 80;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) != v3);
    }
    *(uint32_u *)&g_14a1efc2c = 0;
    v20 = a1->f0x8_16;
    if (v20 == 0) {
        return;
    }
    *(ptr_u *)&local_74[12] = a1;
    v21 = 0;
    v22 = v20;
    do {
        v23 = (struct s_141dd15e0_32 *)(a1->f0x0_64 + v21 * 24);
        if (v23->f0xc_32 == 0) goto continue_b65;
        *(uint64_u *)&local_74[4] = v21;
        *(ptr_u *)&local_74[20] = v23;
        v24 = 0;
        do {
            v25 = v23->f0x10_64 + v24 * 88;
            v26 = (void *)(v25 + 12);
            v27 = *(uint32_u *)v26;
            if (v27 != 0) {
                v28 = *(ptr_u *)&g_14a9ec8e0;
                v29 = *(ptr_u *)(v25 + 16);
                v30 = 0;
                v31 = v27;
                do {
                    v32 = (uint32_t)sub_1452afef0(v28, 2, *(uint32_u *)(v29 + v30 * 56));
                    if (v32 < 0) goto continue_b47;
                    v33 = *(ptr_u *)(v28->f0x90_64 + ((uint64_t)(uint32_t)v32 << 3));
                    if (v33->f0x18_16 == 0) goto continue_b47;
                    v34 = (void *)v33->f0x10_64;
                    v35 = 0;
                    do {
                        sub_144f52410(v34, local_74, v35);
                        v36 = *(uint32_u *)local_74;
                        if ((~v36 & 0x3fffff) == 0) goto continue_141dd17b3;
                        v37 = (struct s_141dd15e0_35 *)sub_144e929d0(v36);
                        if (v37 != NULL && v37->f0x1dc_32 - 7 >= 2) {
                            v21 = *(uint64_u *)&local_74[4];
                            goto L_b57;
                        }
                    continue_141dd17b3:
                        v38 = v35 + 1;
                        v35 = v38;
                    } while (v35 < v33->f0x18_16);
                    v31 = *(uint32_u *)v26;
                continue_b47:
                    v30 = v30 + 1;
                } while (v30 < v31);
            }
            v21 = *(uint64_u *)&local_74[4];
            v39 = (uint32_t)sub_1452afeb0((uint16_t)v21, (uint32_t)v24);
            v40 = ((v39 >> 16) ^ v39) * 0x85ebca6b;
            v41 = ((v40 >> 13) ^ v40) * 0xc2b2ae35;
            v42 = (v41 >> 16) ^ v41;
            v43 = (uint8_t)v42 & 0x7f;
            for (;;) {
                v44 = *(uint32_u *)&g_14a1efc28;
                if (v44 == 0) {
                    v45 = 0;
                } else {
                    v46 = *(ptr_u *)&g_14a1efc30;
                    v47 = v44 - 1;
                    v48 = v47 & (v42 >> 7);
                    for (;;) {
                        v49 = v46 + (uint64_t)v48 * 80;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16((uint128_t)v43, (uint128_t)v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v51 != 0) {
                            v52 = (uint16_t)v51;
                            for (;;) {
                                if (*(uint32_u *)(v49 + ((uint64_t)ctz32(v52) << 2) + 16) == v39) goto L_b57;
                                v53 = (v52 - 1) & v52;
                                if (v53 == 0) break;
                                v52 = v53;
                            }
                        }
                        v54 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v54 == 0) goto continue_141dd1931;
                        v55 = *(uint32_u *)&g_14a1efc2c;
                        if (v55 == v44 * 1392 / 100) {
                            v45 = v55;
                            break;
                        }
                        v56 = ctz32(v54);
                        *(uint8_t *)(v49 + v56) = v43;
                        *(uint32_u *)&g_14a1efc2c = *(uint32_u *)&g_14a1efc2c + 1;
                        v57 = (v48 << 4) | v56;
                        v58 = *(ptr_u *)&g_14a1efc30;
                        v59 = *(uint32_u *)&g_14a1efc28 << 4;
                        if (v57 == v59) {
                            v60 = v57;
                        } else {
                            v60 = v57;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v58 + (uint64_t)(v60 >> 4) * 80 + (v60 & 0xf)))) break;
                                v61 = v60 + 1;
                                if (v59 == v61) {
                                    v60 = v59;
                                    break;
                                }
                                v60 = v61;
                            }
                        }
                        *(uint32_u *)(v58 + (uint64_t)(v60 >> 4) * 80 + ((uint64_t)(v60 & 0xf) << 2) + 16) = v39;
                        goto L_b57;
                    continue_141dd1931:
                        v48 = (v48 + 1) & v47;
                    }
                }
                sub_1454e39d0(&g_14a1efc28, v45 << 1);
            }
        L_b57:
            v23 = *(ptr_u *)&local_74[20];
            v24 = v24 + 1;
        } while (v24 < v23->f0xc_32);
        a1 = *(ptr_u *)&local_74[12];
        v22 = a1->f0x8_16;
    continue_b65:
        v21 = v21 + 1;
    } while (v21 < v22);
    return;
}
