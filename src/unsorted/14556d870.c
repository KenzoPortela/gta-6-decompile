#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556d870.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/144d9a260.h"

void sub_14556d870(struct s_14556d870_0 *a1, struct s_14556d870_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v32, v47, v48, v49, v50, v51, v55, v57, v58, v59;
    void *v2, *v12, *v27, *v42, *v44, *v45, *v53, *v62;
    uint8_t v9;
    uint128_t v13, v54, v56;
    uint64_t v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v46, v52;
    v256_t v60, v61;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & (v1 - 1);
                v12 = v2 + (uint64_t)v11 * 1552;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + 16 + v16 * 96) != v5) goto continue_14556d967;
                        v17 = v1 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v20 >> 4) * 1552 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b10;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b10:
                        a2->f0x8_32 = v17;
                        a2->f0xc_32 = v19;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14556d967:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v10 = v11 + 1;
            }
            v24 = a1->f0x4_32;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v12 + v25) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v27 = (void *)a1->f0x8_64;
                v28 = a1->f0x0_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 1552 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v29;
                a2->f0x10_8 = 1;
                v31 = (v29 & 0xf) * 96 + ((uint64_t)(v29 >> 4) * 1552 + (uint64_t)v27);
                *(uint32_u *)(v31 + 16) = *(uint32_u *)a3;
                *(uint64_u *)(v31 + 32) = 0x7fc000007fc00000;
                *(uint64_u *)((void *)(v31 + 32) + 8) = 0x7fc000007fc00000;
                *(uint64_u *)(v31 + 48) = 0;
                *(uint64_u *)((void *)(v31 + 48) + 8) = 0x3f80000000000000;
                *(uint128_t *)(v31 + 64) = 0;
                *(uint128_u *)(v31 + 76) = 0;
                *(uint64_u *)(v31 + 92) = 17;
                break;
            }
            v3 = v24;
            v4 = v1;
        }
        v32 = v3 << 1;
        v33 = mulhi_u64((uint64_t)(v32 > 16 ? v32 : 16) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 1552;
        v40 = sub_144d9c140(16, v39);
        a1->f0x8_64 = v40;
        a1->f0x0_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)((void *)(v40 + v41) + 8) = 0x8080808080808080;
            v41 = v41 + 1552;
        } while (v39 != v41);
        if (v4 != 0) {
            v42 = v2;
            for (;;) {
                v43 = 0;
                do {
                    v44 = v42 + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b31;
                    v45 = (void *)a1->f0x8_64;
                    v46 = (uint64_t)v42 + 16 + v43 * 96;
                    v47 = *(uint32_u *)v46;
                    v48 = ((v47 >> 16) ^ v47) * 0x85ebca6b;
                    v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
                    v50 = a1->f0x0_32 - 1;
                    v51 = (v49 >> 16) ^ v49;
                    v52 = (v51 >> 7) & v50;
                    v53 = v45 + v52 * 1552;
                    v54 = *(uint128_t *)v53;
                    v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                    if (v55 == 0) {
                        for (;;) {
                            v52 = ((uint32_t)v52 + 1) & v50;
                            v53 = v45 + v52 * 1552;
                            v56 = *(uint128_t *)v53;
                            v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                            if (v57 != 0) {
                                v58 = v57;
                                break;
                            }
                        }
                    } else {
                        v58 = v55;
                    }
                    v59 = ctz32(v58);
                    *(uint8_t *)(v53 + v59) = (uint8_t)v51 & 0x7f;
                    v60 = *(v256_u *)v46;
                    v61 = *(v256_u *)(v46 + 32);
                    v62 = v53 + v59 * 96;
                    *(v256_u *)(v62 + 80) = *(v256_u *)(v46 + 64);
                    *(v256_u *)(v62 + 48) = v61;
                    *(v256_u *)(v62 + 16) = v60;
                    *(uint8_t *)v44 = 128;
                continue_b31:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = v42 + 1552;
                if ((uint64_t)v42 == (uint64_t)v4 * 1552 + (uint64_t)v2) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}
