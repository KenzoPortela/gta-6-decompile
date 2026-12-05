#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a82670.h"
#include "unsorted/140cb2360.h"

void sub_142a82670(struct s_142a82670_0 *a1)
{
    uint32_t v1, v2, v21, v23, v24, v25, v28, v30, v31, v32, v33, v38, v39, v42, v43, v44, v45, v51, v52,
        v56, v57, v58, v59, v60;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v36, *v48, *v49, *v54, *v55;
    uint64_t v4, v26, v27, v29, v34, v35, v41, v46, v47, v53, v61;
    uint128_t v37, v50;
    struct s_142a82670_32 *v40;

    v1 = a1->f0x1e0_32;
    if (v1 == 0) {
        v2 = a1->f0x1c0_32;
        if (v2 == 0) {
            a1->f0x1c4_32 = 0;
            return;
        }
        v3 = (void *)a1->f0x1c8_64;
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 336;
        } while ((uint64_t)v2 * 336 != v4);
        a1->f0x1c4_32 = 0;
    } else {
        v21 = a1->f0x1c0_32;
        v22 = (void *)a1->f0x1c8_64;
        v23 = v21 << 4;
        if (v23 == 0) {
            v24 = 0;
        } else {
            v24 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 336 + (v24 & 0xf)))) break;
                v25 = v24 + 1;
                if (v23 == v25) {
                    v24 = v23;
                    break;
                }
                v24 = v25;
            }
        }
        v26 = (uint64_t)(v24 >> 4) * 336 + (v24 & 0xf) * 20;
        if (v26 == (uint64_t)(v21 & 0xfffffff) * 336) {
            return;
        }
        v27 = v26 + 16 + (uint64_t)v22;
        v28 = v23;
        v29 = v21;
        do {
            if (*(uint32_u *)v27 >= v1) {
                if (v24 != v28) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 336 + (v24 & 0xf)))) break;
                        v30 = v24 + 1;
                        if (v28 == v30) {
                            v24 = v28;
                            break;
                        }
                        v24 = v30;
                    }
                }
                v31 = v24 >> 4;
                v32 = v31;
                v33 = v24 & 0xf;
                for (;;) {
                    v34 = v31;
                    v35 = v34 * 336;
                    v36 = v22 + v35;
                    v37 = *(uint128_t *)v36;
                    v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                    v39 = v38 == 0 ? 16 : ctz32(v38);
                    if (v31 != v32) {
                        if (v39 == 0) break;
                        v40 = v36 + 16;
                        v41 = 0;
                        while ((v42 = v40->f0x0_32, v43 = ((v42 >> 16) ^ v42) * 0x85ebca6b, v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35, v45 = ((v44 >> 7) ^ (v44 >> 23)) & (uint32_t)(v29 - 1), (v32 < v45 ? (uint32_t)v29 : 0) + (v32 - v45) > (v31 < v45 ? (uint32_t)v29 : 0) + (v31 - v45))) {
                            v41 = v41 + 1;
                            if (v39 == v41) {
                                v46 = v39;
                                goto L_b69;
                            }
                            v40 = (void *)v40 + 20;
                        }
                        v47 = v33;
                        v48 = v22 + (uint64_t)v32 * 336;
                        *(uint8_t *)(v48 + v47) = *(uint8_t *)(v36 + v41);
                        v49 = v48 + v47 * 20;
                        *(uint32_u *)(v49 + 16) = v40->f0x0_32;
                        *(uint64_u *)(v49 + 20) = v40->f0x4_64;
                        *(uint16_u *)(v49 + 32) = v40->f0x10_16;
                        *(uint32_u *)(v49 + 28) = v40->f0xc_32;
                        v22 = (void *)a1->f0x1c8_64;
                        v36 = v22 + v35;
                        v50 = *(uint128_t *)v36;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        v46 = v51 == 0 ? 16 : ctz32(v51);
                    } else {
                        v46 = v39;
                        v41 = v33;
                    }
                    v52 = v46 - 1;
                    if (v52 != (uint32_t)v41) {
                        v53 = (uint32_t)v41;
                        *(uint8_t *)(v36 + v53) = *(uint8_t *)(v36 + v52);
                        v54 = v36 + (uint64_t)v52 * 20;
                        v55 = v36 + v53 * 20;
                        *(uint32_u *)(v55 + 16) = *(uint32_u *)(v54 + 16);
                        *(uint64_u *)(v55 + 20) = *(uint64_u *)(v54 + 20);
                        *(uint16_u *)(v55 + 32) = *(uint16_u *)(v54 + 32);
                        *(uint32_u *)(v55 + 28) = *(uint32_u *)(v54 + 28);
                        v22 = (void *)a1->f0x1c8_64;
                        v32 = v34;
                        v33 = v52;
                    } else {
                        v32 = v34;
                        v33 = v41;
                    }
                L_b69:
                    if ((uint32_t)v46 != 16) break;
                    v56 = a1->f0x1c0_32;
                    v31 = (v31 + 1) & (v56 - 1);
                    v29 = v56;
                }
                *(uint8_t *)(v22 + (uint64_t)v32 * 336 + v33) = 128;
                a1->f0x1c4_32 = a1->f0x1c4_32 - 1;
                v57 = a1->f0x1c0_32;
                v22 = (void *)a1->f0x1c8_64;
                v58 = v57 << 4;
                if (v24 != v58) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 336 + (v24 & 0xf)))) {
                            v29 = v57;
                            v28 = v58;
                            break;
                        }
                        v59 = v24 + 1;
                        if (v58 == v59) {
                            v28 = v58;
                            v29 = v57;
                            v24 = v28;
                            break;
                        }
                        v24 = v59;
                    }
                } else {
                    v29 = v57;
                    v28 = v24;
                }
            } else if (v24 != v28) {
                for (;;) {
                    v60 = v24 + 1;
                    if (v60 >= v28) {
                        if (v60 == v28) break;
                        v24 = v60;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v60 >> 4) * 336 + (v60 & 0xf)))) {
                            v24 = v60;
                            goto continue_b77;
                        }
                        v24 = v60;
                    }
                }
                v24 = v28;
            } else {
                v28 = v24;
            }
        continue_b77:
            v61 = (v24 & 0xf) * 20 + (uint64_t)(v24 >> 4) * 336;
            v27 = (uint64_t)v22 + v61 + 16;
        } while (v61 != (uint64_t)((uint32_t)v29 & 0xfffffff) * 336);
    }
    return;
}
