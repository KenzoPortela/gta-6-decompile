#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b1e570.h"
#include "unsorted/140014c60.h"
#include "unsorted/143b1ddc0.h"
#include "unsorted/144d9a260.h"

void sub_143b1e570(struct s_143b1e570_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v43, v44, v48, v53, v55;
    void *v2, *v9, *v24, *v38, *v40, *v41, *v46, *v50, *v51, *v52, *v54, *v56, *v57, *v59;
    uint8_t v7;
    uint128_t v10, v47;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v42, v45, v49, v58;

    for (;;) {
        v1 = *(uint32_u *)&g_1492e1dc8;
        v2 = *(ptr_u *)&g_1492e1dd0;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a2;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) != v6) goto continue_143b1e627;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b36;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b36:
                        a1->f0x8_32 = v14;
                        a1->f0xc_32 = v16;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_143b1e627:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v21 = *(uint32_u *)&g_1492e1dcc;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(v9 + v22) = v7;
                *(uint32_u *)&g_1492e1dcc = *(uint32_u *)&g_1492e1dcc + 1;
                v23 = (v8 << 4) | v22;
                v24 = *(ptr_u *)&g_1492e1dd0;
                v25 = *(uint32_u *)&g_1492e1dc8 << 4;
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
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 400;
        v36 = sub_144d9c140(16, v35);
        *(uint64_u *)&g_1492e1dd0 = v36;
        *(uint32_u *)&g_1492e1dc8 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)((void *)(v36 + v37) + 8) = 0x8080808080808080;
            v37 = v37 + 400;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = v38 + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b25;
                    v41 = *(ptr_u *)&g_1492e1dd0;
                    v42 = (uint64_t)v38 + 16 + v39 * 24;
                    v43 = *(uint32_u *)v42;
                    v44 = *(uint32_u *)&g_1492e1dc8 - 1;
                    v45 = (v43 >> 7) & v44;
                    for (;;) {
                        v46 = v41 + v45 * 400;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 != 0) break;
                        v45 = ((uint32_t)v45 + 1) & v44;
                    }
                    v49 = ctz32(v48);
                    *(uint8_t *)(v46 + v49) = (uint8_t)v43 & 0x7f;
                    v50 = v46 + v49 * 24;
                    *(uint32_u *)(v50 + 16) = *(uint32_u *)v42;
                    v51 = v50 + 24;
                    *(uint128_u *)v51 = 0;
                    v52 = (void *)(v42 + 12);
                    v53 = *(uint32_u *)v52;
                    v54 = (void *)(v42 + 8);
                    v55 = *(uint32_u *)v54;
                    if (((v55 != 0) | (v53 == 0)) != 1) {
                        v56 = (void *)sub_144d9c140(16, (uint64_t)v53 << 5);
                        v57 = v50 + 32;
                        *(ptr_u *)v57 = v56;
                        if (v56 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v51 = v53;
                        memcpy(v56, *(uint64_u *)(v42 + 16), (uint64_t)*(uint32_u *)v52 << 5);
                        v58 = *(uint64_u *)v57;
                        *(uint64_u *)v51 = *(uint64_u *)v54;
                        *(uint64_u *)v54 = 0;
                        if (v58 != 0) {
                            sub_144d9c130(v58);
                        }
                    } else {
                        *(uint32_u *)v51 = v55;
                        *(uint32_u *)(v50 + 28) = v53;
                        *(uint32_u *)v52 = 0;
                    }
                    v59 = v50 + 32;
                    *(uint64_u *)v59 = 0;
                    *(uint64_u *)v59 = *(uint64_u *)(v42 + 16);
                    *(uint8_t *)v40 = 128;
                    *(uint128_u *)v54 = 0;
                continue_b25:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = v38 + 400;
            } while ((uint64_t)v38 != (uint64_t)v4 * 400 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}
