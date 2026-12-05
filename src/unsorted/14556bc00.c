#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556bc00.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14044df00.h"
#include "unsorted/144d9a260.h"

void sub_14556bc00(struct s_14556bc00_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v5, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29, v31, v46, v47, v48, v49, v50, v54, v55;
    uint8_t v4;
    void *v6, *v11, *v26, *v41, *v43, *v44, *v52;
    uint128_t v12, v53;
    uint64_t v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v45, v51;

    v1 = (((uint32_t)a3 >> 16) ^ (uint32_t)a3) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    for (;;) {
        v5 = a1->f0xb0_32;
        v6 = (void *)a1->f0xb8_64;
        if (v5 == 0) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = v5 - 1;
            v10 = v9 & (v3 >> 7);
            for (;;) {
                v11 = v6 + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + 16 + (v15 << 4)) != (uint32_t)a3) goto continue_14556be12;
                        v16 = v5 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                            *(ptr_u *)(v6 + (uint64_t)(v18 >> 4) * 272 + ((v18 & 0xf) << 4) + 24) = a2;
                            return;
                        }
                        v19 = v17;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                v18 = v19;
                                *(ptr_u *)(v6 + (uint64_t)(v18 >> 4) * 272 + ((v18 & 0xf) << 4) + 24) = a2;
                                return;
                            }
                            v20 = v19 + 1;
                            v19 = v20;
                        } while (v16 != v19);
                        v18 = v16;
                        *(ptr_u *)(v6 + (uint64_t)(v18 >> 4) * 272 + ((v18 & 0xf) << 4) + 24) = a2;
                        return;
                    continue_14556be12:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v9;
            }
            v23 = a1->f0xb4_32;
            if (v23 != v5 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(v11 + v24) = v4;
                a1->f0xb4_32 = a1->f0xb4_32 + 1;
                v25 = (v10 << 4) | v24;
                v26 = (void *)a1->f0xb8_64;
                v27 = a1->f0xb0_32 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                v30 = ((v28 & 0xf) << 4) + ((uint64_t)v26 + (uint64_t)(v28 >> 4) * 272);
                *(uint32_u *)(v30 + 16) = a3;
                *(ptr_u *)(v30 + 24) = a2;
                break;
            }
            v7 = v23;
            v8 = v5;
        }
        v31 = v7 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 272;
        v39 = sub_144d9c140(16, v38);
        a1->f0xb8_64 = v39;
        a1->f0xb0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 272;
        } while (v38 != v40);
        a3 = (uint32_t)a3;
        if (v8 != 0) {
            v41 = v6;
            for (;;) {
                v42 = 0;
                do {
                    v43 = v41 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b33;
                    v44 = (void *)a1->f0xb8_64;
                    v45 = (uint64_t)v41 + 16 + (v42 << 4);
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0xb0_32 - 1;
                    v48 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
                    v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
                    v50 = (v49 >> 16) ^ v49;
                    v51 = (v50 >> 7) & v47;
                    for (;;) {
                        v52 = v44 + v51 * 272;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v47;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(v52 + v55) = (uint8_t)v50 & 0x7f;
                    *(uint128_u *)(v52 + (v55 << 4) + 16) = *(uint128_u *)v45;
                    *(uint8_t *)v43 = 128;
                continue_b33:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = v41 + 272;
                if ((uint64_t)v41 == (uint64_t)v8 * 272 + (uint64_t)v6) break;
            }
        }
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
    }
    return;
}
