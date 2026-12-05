#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145238060.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1409536b0.h"
#include "unsorted/144d9dab0.h"

void sub_145238060(struct s_145238060_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v6, v7, v10, v11, v14, v16, v17, v18, v21, v23, v24, v27, v28, v29, v30, v31, v32, v33,
        v37, v38, v44, v49, v50, v52, v53;
    uint64_t v3, v5, v19, v34, v40, v41, v42, v43, v45, v46, v47, v51;
    void *v4, *v12, *v15, *v20, *v22, *v25, *v35, *v39;
    uint128_t v8, v9, v13, v26, v36, v48;

    v1 = a1->f0x127_8;
    if ((v1 & 0x10) == 0) {
        return;
    }
    a1->f0x127_8 = v1 & 0xef;
    sub_140004b40(&g_14876fe40);
    v2 = *(uint32_u *)&g_14876fe30;
    if (v2 == 0) {
        sub_144d9dab0(&g_14876fe40); return;
    }
    v3 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
    v4 = *(ptr_u *)&g_14876fe38;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & (v2 - 1);
        v12 = v4 + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint64_u *)(v15 + (v17 << 4)) != (uint64_t)a1) goto continue_145238286;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    sub_144d9dab0(&g_14876fe40); return;
                }
                v19 = v18 >> 4;
                v20 = *(ptr_u *)(v4 + v19 * 272 + ((v17 & 0xf) << 4) + 24);
                VCALL(v20, 0)(v20, 1, v19, v15);
                v21 = *(uint32_u *)&g_14876fe30;
                if (v21 == 0) {
                    sub_144d9dab0(&g_14876fe40); return;
                }
                v22 = *(ptr_u *)&g_14876fe38;
                v23 = v21 - 1;
                for (;;) {
                    v24 = v7 & v23;
                    v25 = v22 + (uint64_t)v24 * 272;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, v9));
                    if (v27 != 0) {
                        v28 = (uint16_t)v27;
                        do {
                            v29 = ctz32(v28);
                            if (*(uint64_u *)(v25 + 16 + (v29 << 4)) != (uint64_t)a1) goto continue_1452382ad;
                            v30 = (v24 << 4) | v29;
                            if (v30 == -1) {
                                sub_144d9dab0(&g_14876fe40); return;
                            }
                            v31 = v30 >> 4;
                            v32 = v31;
                            v33 = v29 & 0xf;
                            for (;;) {
                                v34 = v31;
                                v35 = v22 + v34 * 272;
                                v36 = *(uint128_t *)v35;
                                v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                                v38 = v37 == 0 ? 16 : ctz32(v37);
                                if (v31 != v32) {
                                    if (v38 == 0) break;
                                    v39 = v35 + 16;
                                    v40 = 0;
                                    while ((v41 = *(uint64_u *)v39, v42 = ((v41 >> 33) ^ v41) * 0xff51afd7ed558ccd, v43 = ((v42 >> 33) ^ v42) * 0xc4ceb9fe1a85ec53, v44 = (((uint32_t)(v43 >> 33) ^ (uint32_t)v43) >> 7) & v23, (v32 < v44 ? v21 : 0) + (v32 - v44) > (v31 < v44 ? v21 : 0) + (v31 - v44))) {
                                        v40 = v40 + 1;
                                        if (v38 == v40) {
                                            v45 = v38;
                                            goto L_b19;
                                        }
                                        v39 = v39 + 16;
                                    }
                                    v46 = v33;
                                    v47 = (uint64_t)v32 * 272 + (uint64_t)v22;
                                    *(uint8_t *)(v46 + v47) = *(uint8_t *)(v35 + v40);
                                    *(uint128_u *)((v46 << 4) + v47 + 16) = *(uint128_u *)v39;
                                    v48 = *(uint128_t *)v35;
                                    v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                                    v45 = v49 != 0 ? ctz32(v49) : 16;
                                } else {
                                    v45 = v38;
                                    v40 = v33;
                                }
                                v50 = v45 - 1;
                                if (v50 == (uint32_t)v40) {
                                    v32 = v34;
                                    v33 = v40;
                                } else {
                                    v51 = (uint32_t)v40;
                                    *(uint8_t *)(v35 + v51) = *(uint8_t *)(v35 + v50);
                                    *(uint128_u *)(v35 + (v51 << 4) + 16) = *(uint128_u *)(v35 + ((uint64_t)v50 << 4) + 16);
                                    v32 = v34;
                                    v33 = v50;
                                }
                            L_b19:
                                if ((uint32_t)v45 != 16) break;
                                v31 = (v31 + 1) & v23;
                            }
                            *(uint8_t *)(v22 + (uint64_t)v32 * 272 + v33) = 128;
                            *(uint32_u *)&g_14876fe34 = *(uint32_u *)&g_14876fe34 - 1;
                            sub_144d9dab0(&g_14876fe40); return;
                        continue_1452382ad:
                            v52 = (v28 - 1) & v28;
                            v28 = v52;
                        } while (v28 != 0);
                    }
                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                        sub_144d9dab0(&g_14876fe40); return;
                    }
                    v7 = v24 + 1;
                }
            continue_145238286:
                v53 = (v16 - 1) & v16;
                v16 = v53;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    sub_144d9dab0(&g_14876fe40); return;
}
