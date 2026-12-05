#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f903c0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14174afa0.h"
#include "unsorted/144d9a260.h"

void sub_141f903c0(struct s_141f903c0_0 *a1, struct s_141f903c0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v6, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30, v31, v46, v49, v54, v56, v57;
    void *v2, *v12, *v27, *v41, *v43, *v50, *v52;
    uint64_t v5, v7, v8, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v45, v47, v48, v51, v58;
    uint8_t v10;
    uint128_t v13, v53, v55;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint64_u *)a3;
            v6 = v1 - 1;
            v7 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v6;
            for (;;) {
                v12 = v2 + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v12 + ((uint64_t)v16 << 3) + 16) == v5) {
                            v17 = v1 << 4;
                            v18 = v16 | (v11 << 4);
                            if (v18 == v17) {
                                v19 = v17;
                            } else {
                                v20 = v18;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) {
                                        v19 = v20;
                                        goto L_b32;
                                    }
                                    v21 = v20 + 1;
                                    v20 = v21;
                                } while (v17 != v20);
                                v19 = v17;
                            }
                        L_b32:
                            a2->f0x8_32 = v17;
                            a2->f0xc_32 = v19;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v2;
                            return;
                        }
                        v22 = (v15 - 1) & v15;
                        if (v22 == 0) break;
                        v15 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v24 = a1->f0x4_32;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v12 + v25) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v27 = (void *)a1->f0x8_64;
                v28 = a1->f0x0_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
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
                break;
            }
            v3 = v24;
            v4 = v1;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 & 0xfffffffffffffff0) * 9;
        v39 = sub_144d9c140(16, v38);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 144;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = v2;
            for (;;) {
                v42 = 0;
                do {
                    v43 = v41 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b16;
                    v44 = (uint64_t)v41 + (v42 << 3) + 16;
                    v45 = *(uint64_u *)v44;
                    v46 = a1->f0x0_32 - 1;
                    v47 = ((v45 >> 33) ^ v45) * 0xff51afd7ed558ccd;
                    v48 = ((v47 >> 33) ^ v47) * 0xc4ceb9fe1a85ec53;
                    v49 = (v48 >> 33) ^ v48;
                    v50 = (void *)a1->f0x8_64;
                    v51 = (v49 >> 7) & v46;
                    v52 = v50 + v51 * 144;
                    v53 = *(uint128_t *)v52;
                    v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                    if (v54 == 0) {
                        for (;;) {
                            v51 = ((uint32_t)v51 + 1) & v46;
                            v52 = v50 + v51 * 144;
                            v55 = *(uint128_t *)v52;
                            v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                            if (v56 != 0) {
                                v57 = v56;
                                break;
                            }
                        }
                    } else {
                        v57 = v54;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(v52 + v58) = (uint8_t)v49 & 0x7f;
                    *(uint64_u *)(v52 + (v58 << 3) + 16) = *(uint64_u *)v44;
                    *(uint8_t *)v43 = 128;
                continue_b16:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = v41 + 144;
                if ((uint64_t)v41 == (uint64_t)v4 * 144 + (uint64_t)v2) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}
