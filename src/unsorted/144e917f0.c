#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e917f0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400586d0.h"
#include "unsorted/144d9a260.h"

void sub_144e917f0(struct s_144e917f0_0 *a1, struct s_144e917f0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29, v30, v44, v46, v47, v48, v49, v50, v53, v56, v57;
    void *v2, *v11, *v26, *v40, *v42, *v45, *v51;
    uint8_t v9;
    uint128_t v12, v52, v55;
    uint64_t v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v43, v54, v58;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
        } else {
            v4 = *(uint32_u *)a3;
            v5 = v1 - 1;
            v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = (v8 >> 7) & v5;
            for (;;) {
                v11 = v2 + (uint64_t)v10 * 80;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + ((uint64_t)v15 << 2) + 16) != v4) goto continue_144e9190c;
                        v16 = v1 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v19 >> 4) * 80 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_144e9190c:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v5;
            }
            v23 = v1 * 1392 / 100;
            if (a1->f0x4_32 != v23) {
                v24 = ctz32(v22);
                *(uint8_t *)(v11 + v24) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v10 << 4) | v24;
                v26 = (void *)a1->f0x8_64;
                v27 = a1->f0x0_32 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 80 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                a2->f0x0_64 = (uint64_t)v26;
                a2->f0x8_32 = v27;
                a2->f0xc_32 = v28;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v23;
        }
        v30 = v3 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 & 0xfffffffffffffff0) * 5;
        v38 = sub_144d9c140(16, v37);
        a1->f0x8_64 = v38;
        a1->f0x0_32 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)((void *)(v38 + v39) + 8) = 0x8080808080808080;
            v39 = v39 + 80;
        } while (v37 != v39);
        if (v1 != 0) {
            v40 = v2;
            for (;;) {
                v41 = 0;
                do {
                    v42 = v40 + v41;
                    if (sub_overflow_s8(0, *(uint8_t *)v42)) goto continue_b30;
                    v43 = (uint64_t)v40 + (v41 << 2) + 16;
                    v44 = *(uint32_u *)v43;
                    v45 = (void *)a1->f0x8_64;
                    v46 = a1->f0x0_32 - 1;
                    v47 = ((v44 >> 16) ^ v44) * 0x85ebca6b;
                    v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
                    v49 = (v48 >> 16) ^ v48;
                    v50 = (v49 >> 7) & v46;
                    v51 = v45 + v50 * 80;
                    v52 = *(uint128_t *)v51;
                    v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                    if (v53 == 0) {
                        v54 = v50;
                        for (;;) {
                            v54 = ((uint32_t)v54 + 1) & v46;
                            v51 = v45 + v54 * 80;
                            v55 = *(uint128_t *)v51;
                            v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                            if (v56 != 0) {
                                v57 = v56;
                                break;
                            }
                        }
                    } else {
                        v57 = v53;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(v51 + v58) = (uint8_t)v49 & 0x7f;
                    *(uint32_u *)(v51 + (v58 << 2) + 16) = *(uint32_u *)v43;
                    *(uint8_t *)v42 = 128;
                continue_b30:
                    v41 = v41 + 1;
                } while (v41 != 16);
                v40 = v40 + 80;
                if ((uint64_t)v40 == (uint64_t)v1 * 80 + (uint64_t)v2) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}
