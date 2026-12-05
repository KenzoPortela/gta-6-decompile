#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e2e640.h"
#include "unsorted/140014c60.h"
#include "unsorted/141375c80.h"
#include "unsorted/141750c90.h"
#include "unsorted/142e0ad90.h"
#include "unsorted/144d9a260.h"

uint64_t sub_142e2e640(struct s_142e2e640_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27, v30, v45, v46, v50;
    void *v2, *v9, *v24, *v40, *v42, *v43, *v48, *v52, *v53, *v54;
    uint8_t v7;
    uint128_t v10, v49;
    uint64_t v16, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v44, v47, v51;

    for (;;) {
        v1 = *(uint32_u *)&g_14a4b9c58;
        v2 = *(ptr_u *)&g_14a4b9c60;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a2;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) != v5) goto continue_142e2e6e9;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a1->f0x8_32 = v14;
                        a1->f0xc_32 = v16;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return v16;
                    continue_142e2e6e9:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = *(uint32_u *)&g_14a4b9c5c;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(v9 + v22) = v7;
                *(uint32_u *)&g_14a4b9c5c = *(uint32_u *)&g_14a4b9c5c + 1;
                v23 = (v8 << 4) | v22;
                v24 = *(ptr_u *)&g_14a4b9c60;
                v25 = *(uint32_u *)&g_14a4b9c58 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a1->f0x0_64 = (uint64_t)v24;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v26;
                a1->f0x10_8 = 1;
                v28 = v26 & 0xf;
                v29 = (uint64_t)(v26 >> 4) * 400 + (uint64_t)v24 + v28 * 24;
                *(uint32_u *)(v29 + 16) = *(uint32_u *)a2;
                *(uint64_u *)(v29 + 24) = *(uint64_u *)a3;
                *(uint32_u *)(v29 + 32) = 1;
                v16 = v28 * 3;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v30 = v3 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 >> 4) * 400;
        v38 = sub_144d9c140(16, v37);
        *(uint64_u *)&g_14a4b9c60 = v38;
        *(uint32_u *)&g_14a4b9c58 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)((void *)(v38 + v39) + 8) = 0x8080808080808080;
            v39 = v39 + 400;
        } while (v37 != v39);
        if (v4 != 0) {
            v40 = v2;
            do {
                v41 = 0;
                do {
                    v42 = v40 + v41;
                    if (sub_overflow_s8(0, *(uint8_t *)v42)) goto continue_b20;
                    v43 = *(ptr_u *)&g_14a4b9c60;
                    v44 = (uint64_t)v40 + 16 + v41 * 24;
                    v45 = *(uint32_u *)v44;
                    v46 = *(uint32_u *)&g_14a4b9c58 - 1;
                    v47 = (v45 >> 7) & v46;
                    for (;;) {
                        v48 = v43 + v47 * 400;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v50 != 0) break;
                        v47 = ((uint32_t)v47 + 1) & v46;
                    }
                    v51 = ctz32(v50);
                    *(uint8_t *)(v48 + v51) = (uint8_t)v45 & 0x7f;
                    v52 = v48 + v51 * 24;
                    *(uint32_u *)(v52 + 16) = *(uint32_u *)v44;
                    v53 = v52 + 24;
                    *(uint64_u *)v53 = 0;
                    v54 = v52 + 32;
                    *(uint32_u *)v54 = 0;
                    *(uint64_u *)v53 = *(uint64_u *)(v44 + 8);
                    *(uint32_u *)v54 = *(uint32_u *)(v44 + 16);
                    *(uint8_t *)v42 = 128;
                continue_b20:
                    v41 = v41 + 1;
                } while (v41 != 16);
                v40 = v40 + 400;
            } while ((uint64_t)v40 != (uint64_t)v4 * 400 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return v16;
}
