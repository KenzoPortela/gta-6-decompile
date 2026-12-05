#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142221d20.h"
#include "unsorted/140001000.h"
#include "unsorted/141ca01b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_142221d20(uint32_t a1, struct class_1461cf6b0 *a2)
{
    uint32_t v1, v2, v3, v8, v9, v10, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v52, v53, v54, v55, v56, v57, v60, v61;
    uint8_t v4;
    void *v5, *v11, *v46, *v48, *v50, *v58;
    uint64_t v6, v19, v38, v39, v40, v41, v42, v43, v44, v45, v47, v49, v51;
    bool v7;
    uint128_t v12, v59;

    if (*(int32_u *)&g_1474464a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474464a0);
        if (*(uint32_u *)&g_1474464a0 == -1) {
            *(uint128_u *)&g_147446490 = 0;
            atexit(sub_1422220f0);
            sub_1455db934(&g_1474464a0);
        }
    }
    v1 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = *(ptr_u *)&g_147446498;
    v6 = *(uint32_u *)&g_147446490;
    for (;;) {
        v7 = (uint32_t)v6 == 0;
        if (v7) {
            v8 = 0;
        } else {
            v9 = v3 >> 7;
            for (;;) {
                v10 = v9 & (uint32_t)(v6 - 1);
                v11 = v5 + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + 16 + (v15 << 4)) != a1) goto continue_142221e11;
                        v16 = (uint32_t)v6 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                            v19 = v18 >> 4;
                            v20 = v18 & 0xf;
                            *(ptr_u *)(v5 + v19 * 272 + (v20 << 4) + 24) = a2;
                            return;
                        }
                        v21 = v17;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) {
                                v18 = v21;
                                v19 = v18 >> 4;
                                v20 = v18 & 0xf;
                                *(ptr_u *)(v5 + v19 * 272 + (v20 << 4) + 24) = a2;
                                return;
                            }
                            v22 = v21 + 1;
                            v21 = v22;
                        } while (v16 != v21);
                        v18 = v16;
                        v19 = v18 >> 4;
                        v20 = v18 & 0xf;
                        *(ptr_u *)(v5 + v19 * 272 + (v20 << 4) + 24) = a2;
                        return;
                    continue_142221e11:
                        v23 = (v14 - 1) & v14;
                        v14 = v23;
                    } while (v14 != 0);
                }
                v24 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v24 != 0) break;
                v9 = v10 + 1;
            }
            v25 = *(uint32_u *)&g_147446494;
            if (v25 != (uint32_t)v6 * 1392 / 100) {
                v26 = ctz32(v24);
                v27 = (uint32_t)v6 << 4;
                v28 = (v10 << 4) | v26;
                *(uint8_t *)(v11 + v26) = v4;
                *(uint32_u *)&g_147446494 = v25 + 1;
                if (v28 == v27) {
                    v29 = v27;
                    v30 = v29 & 0xf;
                    v19 = v29 >> 4;
                    *(uint32_u *)(v5 + v19 * 272 + (v30 << 4) + 16) = a1;
                    v20 = v30;
                    break;
                }
                v31 = v28;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v31 >> 4) * 272 + (v31 & 0xf)))) goto continue_14222207d;
                    v32 = v31;
                    v33 = v32 & 0xf;
                    v19 = v32 >> 4;
                    *(uint32_u *)(v5 + v19 * 272 + (v33 << 4) + 16) = a1;
                    v20 = v33;
                    *(ptr_u *)(v5 + v19 * 272 + (v20 << 4) + 24) = a2;
                    return;
                continue_14222207d:
                    v34 = v31 + 1;
                    v31 = v34;
                } while (v27 != v31);
                v35 = v27;
                v36 = v35 & 0xf;
                v19 = v35 >> 4;
                *(uint32_u *)(v5 + v19 * 272 + (v36 << 4) + 16) = a1;
                v20 = v36;
                break;
            }
            v8 = v25;
        }
        v37 = v8 << 1;
        v38 = mulhi_u64((uint64_t)(v37 < 17 ? 16 : v37) * 100 + 86, 0x2f149902f149903) - 1;
        v39 = (v38 >> 1) | v38;
        v40 = (v39 >> 2) | v39;
        v41 = (v40 >> 4) | v40;
        v42 = (v41 >> 8) | v41;
        v43 = ((v42 >> 16) | v42) + 1;
        v44 = v43 >> 4;
        v45 = v44 * 272;
        v46 = (void *)sub_144d9c140(16, v45);
        *(ptr_u *)&g_147446498 = v46;
        *(uint32_u *)&g_147446490 = (uint32_t)(v43 >> 4);
        v47 = 0;
        do {
            *(uint64_u *)(v46 + v47) = 0x8080808080808080;
            *(uint64_u *)(v46 + v47 + 8) = 0x8080808080808080;
            v47 = v47 + 272;
        } while (v45 != v47);
        if (!v7) {
            v48 = v5;
            do {
                v49 = 0;
                do {
                    v50 = v48 + v49;
                    if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b21;
                    v51 = (uint64_t)v48 + 16 + (v49 << 4);
                    v52 = *(uint32_u *)v51;
                    v53 = ((v52 >> 16) ^ v52) * 0x85ebca6b;
                    v54 = ((v53 >> 13) ^ v53) * 0xc2b2ae35;
                    v55 = (v54 >> 16) ^ v54;
                    v56 = v55 >> 7;
                    for (;;) {
                        v57 = v56 & (uint32_t)(v44 - 1);
                        v58 = v46 + (uint64_t)v57 * 272;
                        v59 = *(uint128_t *)v58;
                        v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                        if (v60 != 0) break;
                        v56 = v57 + 1;
                    }
                    v61 = ctz32(v60);
                    *(uint8_t *)(v58 + v61) = (uint8_t)v55 & 0x7f;
                    *(uint128_u *)(v58 + (v61 << 4) + 16) = *(uint128_u *)v51;
                    *(uint8_t *)v50 = 128;
                continue_b21:
                    v49 = v49 + 1;
                } while (v49 != 16);
                v48 = v48 + 272;
            } while ((uint64_t)v48 != (uint64_t)(uint32_t)v6 * 272 + (uint64_t)v5);
        }
        if (v5 == NULL) {
            v5 = v46;
            v6 = (uint32_t)(v43 >> 4);
        } else {
            sub_144d9c130(v5);
            v5 = *(ptr_u *)&g_147446498;
            v6 = *(uint32_u *)&g_147446490;
        }
    }
    *(ptr_u *)(v5 + v19 * 272 + (v20 << 4) + 24) = a2;
    return;
}

void sub_1422220f0(void)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_147446498;
    v2 = *(uint32_u *)&g_147446490;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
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
            v3 = v3 + 272;
        } while ((uint64_t)v2 * 272 != v3);
    }
    *(uint32_u *)&g_147446494 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147446490 = 0;
    *(uint64_u *)&g_147446498 = 0;
    return;
}
