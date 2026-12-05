#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444f3170.h"
#include "unsorted/140014c60.h"
#include "unsorted/1444bb430.h"
#include "unsorted/144d9a260.h"

uint64_t sub_1444f3170(struct s_1444f3170_0 *a1, void *a2)
{
    void *v1, *v12, *v40, *v42, *v44, *v52;
    uint64_t v2, v6, v7, v8, v19, v32, v33, v34, v35, v36, v37, v38, v39, v41, v43, v45, v46, v47, v48;
    bool v3;
    uint32_t v4, v5, v9, v11, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v49, v50, v51, v54, v55;
    uint8_t v10;
    uint128_t v13, v53;

    v1 = *(ptr_u *)&g_149e24910;
    v2 = *(uint32_u *)&g_149e24908;
    for (;;) {
        v3 = (uint32_t)v2 == 0;
        if (v3) {
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint64_u *)a2;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = v1 + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v12 + 16 + (v16 << 4)) != v6) goto continue_1444f3250;
                        v17 = (uint32_t)v2 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b30;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b30:
                        a1->f0x8_32 = v17;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v1;
                        return v19;
                    continue_1444f3250:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v24 = *(uint32_u *)&g_149e2490c;
            if (v24 != (uint32_t)v2 * 1392 / 100) {
                v25 = ctz32(v23);
                v26 = (uint32_t)v2 << 4;
                *(uint8_t *)(v12 + v25) = v10;
                *(uint32_u *)&g_149e2490c = v24 + 1;
                v27 = (v11 << 4) | v25;
                if (v27 == v26) {
                    v28 = v26;
                } else {
                    v29 = v27;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) {
                            v28 = v29;
                            goto L_b38;
                        }
                        v30 = v29 + 1;
                        v29 = v30;
                    } while (v26 != v29);
                    v28 = v26;
                }
            L_b38:
                a1->f0x0_64 = (uint64_t)v1;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v28;
                a1->f0x10_8 = 1;
                v19 = (uint64_t)a1;
                break;
            }
            v4 = v24;
        }
        v31 = v4 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = v37 >> 4;
        v39 = v38 * 272;
        v40 = (void *)sub_144d9c140(16, v39);
        *(ptr_u *)&g_149e24910 = v40;
        *(uint32_u *)&g_149e24908 = (uint32_t)(v37 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(v40 + v41 + 8) = 0x8080808080808080;
            v41 = v41 + 272;
        } while (v39 != v41);
        if (!v3) {
            v42 = v1;
            do {
                v43 = 0;
                do {
                    v44 = v42 + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b20;
                    v45 = (uint64_t)v42 + 16 + (v43 << 4);
                    v46 = *(uint64_u *)v45;
                    v47 = ((v46 >> 33) ^ v46) * 0xff51afd7ed558ccd;
                    v48 = ((v47 >> 33) ^ v47) * 0xc4ceb9fe1a85ec53;
                    v49 = (v48 >> 33) ^ v48;
                    v50 = v49 >> 7;
                    for (;;) {
                        v51 = v50 & (uint32_t)(v38 - 1);
                        v52 = v40 + (uint64_t)v51 * 272;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v50 = v51 + 1;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(v52 + v55) = (uint8_t)v49 & 0x7f;
                    *(uint128_u *)(v52 + (v55 << 4) + 16) = *(uint128_u *)v45;
                    *(uint8_t *)v44 = 128;
                continue_b20:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = v42 + 272;
            } while ((uint64_t)v42 != (uint64_t)(uint32_t)v2 * 272 + (uint64_t)v1);
        }
        if (v1 == NULL) {
            v1 = v40;
            v2 = (uint32_t)(v37 >> 4);
        } else {
            sub_144d9c130(v1);
            v1 = *(ptr_u *)&g_149e24910;
            v2 = *(uint32_u *)&g_149e24908;
        }
    }
    return v19;
}
