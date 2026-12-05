#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e831e0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140054df0.h"
#include "unsorted/14092c480.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145c5bf80.h"

void sub_141e831e0(struct s_141e831e0_0 *a1)
{
    struct s_141e831e0_33 *v1;
    uint64_t v2, v3, v4, v9, v20, v39, v40, v51, v52;
    uint32_t v5, v6, v7, v12, v13, v16, v17, v18, v19, v25, v27, v28, v31, v32, v33, v34, v35, v36, v37,
        v38, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    uint8_t v8;
    uint128_t v10, v15, v30;
    void *v11, *v14, *v21, *v22, *v23, *v24, *v26, *v29;

    sub_140004b40(&g_14a9582f8);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    v3 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = *(uint32_u *)&g_14a958338;
    v6 = (v4 >> 33) ^ v4;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    if (v5 == 0) {
        v9 = v5;
        v10 = v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v11 = *(ptr_u *)&g_14a958340;
        v10 = v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v12 = v7;
        for (;;) {
            v13 = v12 & (v5 - 1);
            v14 = v11 + (uint64_t)v13 * 912;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v10));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint64_u *)(v14 + 16 + (uint64_t)v18 * 56) != v2) goto continue_141e833a3;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) {
                        v9 = v5;
                        goto break_b14;
                    }
                    v20 = (uint64_t)(v18 & 0xf) * 56 + ((uint64_t)v11 + (uint64_t)(v19 >> 4) * 912);
                    *(uint128_u *)(v20 + 36) = 0;
                    v21 = (void *)(v20 + 24);
                    *(uint128_u *)v21 = 0;
                    v22 = (void *)(v20 + 60);
                    *(uint32_u *)v22 = 0;
                    v23 = (void *)(v20 + 64);
                    *(uint8_t *)v23 = 0;
                    v24 = (void *)(v20 + 52);
                    *(uint64_u *)v24 = 0x41200000;
                    *(uint128_u *)v21 = *(uint128_u *)a1;
                    *(uint64_u *)(v20 + 40) = a1->f0x10_64;
                    *(uint64_u *)v24 = a1->f0x1c_64;
                    *(uint32_u *)v22 = a1->f0x24_32;
                    *(uint8_t *)v23 = a1->f0x28_8;
                    sub_144d9dab0(&g_14a9582f8); return;
                continue_141e833a3:
                    v25 = (v17 - 1) & v17;
                    v17 = v25;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v9 = v5;
                break;
            }
            v12 = v13 + 1;
        }
    }
    for (;;) {
    break_b14:
        if ((uint32_t)v9 != 0) {
            v26 = *(ptr_u *)&g_14a958340;
            v27 = v9 - 1;
            v28 = v7 & v27;
            for (;;) {
                v29 = v26 + (uint64_t)v28 * 912;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, v10));
                if (v31 != 0) {
                    v32 = (uint16_t)v31;
                    for (;;) {
                        v33 = ctz32(v32);
                        if (*(uint64_u *)(v29 + (uint64_t)v33 * 56 + 16) == v2) {
                            v34 = (uint32_t)v9 << 4;
                            v35 = v33 | (v28 << 4);
                            if (v35 == v34) {
                                v36 = v34;
                            } else {
                                v37 = v35;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v37 >> 4) * 912 + (v37 & 0xf)))) {
                                        v36 = v37;
                                        goto L_b40;
                                    }
                                    v38 = v37 + 1;
                                    v37 = v38;
                                } while (v34 != v37);
                                v36 = v34;
                            }
                        L_b40:
                            v39 = v36 >> 4;
                            v40 = v36 & 0xf;
                            goto break_b24;
                        }
                        v41 = (v32 - 1) & v32;
                        if (v41 == 0) break;
                        v32 = v41;
                    }
                }
                v42 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                if (v42 != 0) break;
                v28 = (v28 + 1) & v27;
            }
            v43 = *(uint32_u *)&g_14a95833c;
            if (v43 == (uint32_t)v9 * 1392 / 100) {
                v44 = v43;
                goto continue_b26;
            }
            v45 = ctz32(v42);
            v46 = (uint32_t)v9 << 4;
            v47 = (v28 << 4) | v45;
            *(uint8_t *)(v29 + v45) = v8;
            *(uint32_u *)&g_14a95833c = v43 + 1;
            if (v47 == v46) {
                v48 = v46;
            } else {
                v49 = v47;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v49 >> 4) * 912 + (v49 & 0xf)))) {
                        v48 = v49;
                        goto L_b23;
                    }
                    v50 = v49 + 1;
                    v49 = v50;
                } while (v46 != v49);
                v48 = v46;
            }
        L_b23:
            v40 = v48 & 0xf;
            v39 = v48 >> 4;
            v51 = v40 * 56 + (v39 * 912 + (uint64_t)v26);
            *(uint64_u *)(v51 + 16) = v2;
            *(uint128_u *)(v51 + 24) = 0;
            *(uint128_u *)(v51 + 36) = 0;
            *(uint32_u *)(v51 + 60) = 0;
            *(uint8_t *)(v51 + 64) = 0;
            *(uint64_u *)(v51 + 52) = 0x41200000;
            break;
        }
        v44 = 0;
    continue_b26:
        sub_145c5bf80(v44 << 1);
        v9 = *(uint32_u *)&g_14a958338;
    }
break_b24:
    v52 = v40 * 56 + ((uint64_t)v26 + v39 * 912);
    *(uint128_u *)(v52 + 24) = *(uint128_u *)a1;
    *(uint64_u *)(v52 + 40) = a1->f0x10_64;
    *(uint64_u *)(v52 + 52) = a1->f0x1c_64;
    *(uint32_u *)(v52 + 60) = a1->f0x24_32;
    *(uint8_t *)(v52 + 64) = a1->f0x28_8;
    sub_144d9dab0(&g_14a9582f8); return;
}
