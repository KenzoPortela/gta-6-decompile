#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443768d0.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140014c60.h"
#include "unsorted/144d9a260.h"

void sub_1443768d0(struct s_1443768d0_0 *a1, struct s_1443768d0_1 *a2, void *a3)
{
    void *v1, *v3, *v10, *v25, *v38, *v41, *v43, *v44, *v49, *v53;
    uint32_t v2, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v28, v29, v39, v46, v47, v51;
    uint64_t v7, v30, v31, v32, v33, v34, v35, v36, v37, v40, v42, v45, v48, v52;
    uint8_t v8;
    uint128_t v11, v50;

    v1 = (void *)a1 + 32;
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x10_64;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = v2 - 1;
            v7 = *(uint64_u *)a3;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = ((uint32_t)v7 >> 7) & v6;
            for (;;) {
                v10 = v3 + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v10 + 16 + (uint64_t)v14 * 24) != v7) goto continue_14437697c;
                        v15 = v2 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b31;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b31:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_14437697c:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v6;
            }
            v22 = a1->f0x4_32;
            if (v22 != v2 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v10 + v23) = v8;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v9 << 4) | v23;
                v25 = (void *)a1->f0x10_64;
                v26 = a1->f0x0_32 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v4 = v22;
            v5 = v2;
        }
        v29 = v4 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = (v34 >> 16) | v34;
        v36 = v35 + 1;
        v37 = v36 >> 4;
        if (v35 < 31) {
            v38 = v1;
            v39 = 1;
        } else {
            v38 = (void *)sub_144d9c140(16, v37 * 400);
            v39 = (uint32_t)(v36 >> 4);
        }
        a1->f0x10_64 = (uint64_t)v38;
        a1->f0x0_32 = v39;
        v40 = 0;
        do {
            *(uint64_u *)(v38 + v40) = 0x8080808080808080;
            *(uint64_u *)(v38 + v40 + 8) = 0x8080808080808080;
            v40 = v40 + 400;
        } while (v37 * 400 != v40);
        if (v5 != 0) {
            v41 = v3;
            do {
                v42 = 0;
                do {
                    v43 = v41 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b21;
                    v44 = (void *)a1->f0x10_64;
                    v45 = (uint64_t)v41 + 16 + v42 * 24;
                    v46 = *(uint64_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = v44 + v48 * 400;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(v49 + v52) = (uint8_t)v46 & 0x7f;
                    v53 = v49 + v52 * 24;
                    *(uint64_u *)(v53 + 32) = *(uint64_u *)(v45 + 16);
                    *(uint128_u *)(v53 + 16) = *(uint128_u *)v45;
                    *(uint8_t *)v43 = 128;
                continue_b21:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = v41 + 400;
            } while ((uint64_t)v41 != (uint64_t)v5 * 400 + (uint64_t)v3);
        }
        if (((v3 == NULL) | (v1 == v3)) == 0) {
            sub_144d9c130(v3);
        }
    }
    return;
}
