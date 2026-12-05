#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a1d810.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140007b80.h"
#include "unsorted/140117a50.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140aede00.h"
#include "unsorted/1417f8520.h"
#include "unsorted/144d9dab0.h"

void sub_142a1d810(struct s_142a1d810_0 *a1, uint32_t a2, uint32_t a3, struct s_142a1d810_3 *a4)
{
    struct s_142a1d810_32 *v1;
    uint32_t v2, v4, v9, v11, v12, v15, v16, v17, v19, v21, v24, v25, v28, v29, v30, v31, v33, v36, v37,
        v40, v41, v42, v43, v45, v52, v53, v54;
    int32_t v3;
    void *v5, *v13, *v22, *v26, *v34, *v38, *v46;
    uint64_t v6, v7, v8, v18, v32, v44, v47, v48, v49, v50, v51;
    uint128_t v10, v14, v23, v27, v35, v39;
    struct s_142a1d810_33 *v20;

    sub_140004b40(&g_149df78b0);
    if (a4->f0x8_64 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v1 = (struct s_142a1d810_32 *)sub_1417f8520();
    if (v1 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    sub_140004b40(&g_149df78b0);
    v2 = a1->f0x130f0_32;
    if (v2 == 0) {
        sub_144d9dab0(&g_149df78b0);
        sub_144d9dab0(&g_149df78b0); return;
    }
    v3 = v1->f0x4_32;
    v4 = v1->f0x0_32;
    v5 = (void *)a1->f0x130f8_64;
    v6 = (int64_t)v3 << 32;
    v7 = ((v6 >> 33) ^ (v6 + v4)) * 0xff51afd7ed558ccd;
    v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
    v9 = (v8 >> 33) ^ v8;
    v10 = (uint8_t)v9 & 0x7f;
    v11 = v9 >> 7;
    for (;;) {
        v12 = v11 & (v2 - 1);
        v13 = v5 + (uint64_t)v12 * 656;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                v18 = (uint64_t)v13 + 16 + (uint64_t)v17 * 40;
                if (*(uint32_u *)v18 != v4 || *(uint32_u *)(v18 + 4) != (uint32_t)v3) goto continue_142a1d910;
                v19 = (v12 << 4) | v17;
                sub_144d9dab0(&g_149df78b0);
                if (v19 == -1) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v20 = *(ptr_u *)(v5 + (uint64_t)(v19 >> 4) * 656 + (uint64_t)(v17 & 0xf) * 40 + 24);
                if (v20 == NULL) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v21 = v20->f0x50_32;
                if (v21 == 0) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v22 = (void *)v20->f0x58_64;
                v23 = (uint8_t)a3 & 0x7f;
                v24 = a3 >> 7;
                for (;;) {
                    v25 = v24 & (v21 - 1);
                    v26 = v22 + (uint64_t)v25 * 784;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v28 != 0) {
                        v29 = (uint16_t)v28;
                        do {
                            v30 = ctz32(v29);
                            if (*(uint32_u *)(v26 + 16 + v30 * 48) != a3) goto continue_142a1d9d0;
                            v31 = (v25 << 4) | v30;
                            if (v31 == -1) {
                                sub_144d9dab0(&g_149df78b0); return;
                            }
                            v32 = (v30 & 0xf) * 48 + ((uint64_t)v22 + (uint64_t)(v31 >> 4) * 784);
                            v33 = *(uint32_u *)(v32 + 24);
                            if (v33 == 0) {
                                sub_144d9dab0(&g_149df78b0); return;
                            }
                            v34 = *(ptr_u *)(v32 + 32);
                            v35 = (uint8_t)a2 & 0x7f;
                            v36 = a2 >> 7;
                            for (;;) {
                                v37 = v36 & (v33 - 1);
                                v38 = v34 + (uint64_t)v37 * 528;
                                v39 = *(uint128_t *)v38;
                                v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v40 != 0) {
                                    v41 = (uint16_t)v40;
                                    do {
                                        v42 = ctz32(v41);
                                        if (*(uint32_u *)(v38 + 16 + (v42 << 5)) != a2) goto continue_142a1da7a;
                                        v43 = (v37 << 4) | v42;
                                        if (v43 == -1) {
                                            sub_144d9dab0(&g_149df78b0); return;
                                        }
                                        v44 = ((v42 & 0xf) << 5) + ((uint64_t)v34 + (uint64_t)(v43 >> 4) * 528);
                                        v45 = *(uint32_u *)(v44 + 36);
                                        if (v45 == 0) {
                                            sub_144d9dab0(&g_149df78b0); return;
                                        }
                                        v46 = *(ptr_u *)(v44 + 40);
                                        v47 = 0;
                                        for (;;) {
                                            v48 = *(uint32_u *)(v46 + v47);
                                            v49 = a4->f0x0_64;
                                            v50 = a4->f0x8_64;
                                            if (v49 == 0) {
                                                v51 = ((fn_t)v50)(v48);
                                            } else {
                                                v51 = ((fn_t)v50)(v49, v48);
                                            }
                                            if ((uint8_t)v51 == 0 || ((uint64_t)v45 << 2) - 4 == v47) {
                                                sub_144d9dab0(&g_149df78b0); return;
                                            }
                                            v47 = v47 + 4;
                                        }
                                    continue_142a1da7a:
                                        v52 = (v41 - 1) & v41;
                                        v41 = v52;
                                    } while (v41 != 0);
                                }
                                if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) {
                                    sub_144d9dab0(&g_149df78b0); return;
                                }
                                v36 = v37 + 1;
                            }
                        continue_142a1d9d0:
                            v53 = (v29 - 1) & v29;
                            v29 = v53;
                        } while (v29 != 0);
                    }
                    if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
                        sub_144d9dab0(&g_149df78b0); return;
                    }
                    v24 = v25 + 1;
                }
            continue_142a1d910:
                v54 = (v16 - 1) & v16;
                v16 = v54;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    sub_144d9dab0(&g_149df78b0);
    sub_144d9dab0(&g_149df78b0); return;
}
