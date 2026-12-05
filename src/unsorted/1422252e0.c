#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422252e0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/144d9a260.h"

uint64_t sub_1422252e0(struct s_1422252e0_0 *a1, uint32_t a2, void *a3)
{
    v256_t v1;
    uint8_t v2;
    void *v3, *v5, *v10, *v24, *v40, *v43, *v45, *v46, *v51, *v55;
    uint32_t v4, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v25, v26, v27,
        v31, v41, v48, v49, v53;
    uint128_t v11, v52;
    uint64_t v18, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v42, v44, v47, v50, v54;

    v1 = *(v256_u *)a3;
    v2 = (uint8_t)a2 & 0x7f;
    v3 = (void *)a1 + 272;
    for (;;) {
        v4 = a1->f0xf0_32;
        v5 = (void *)a1->f0x100_64;
        if (v4 == 0) {
            v6 = 0;
            v7 = 0;
        } else {
            v8 = a2 >> 7;
            for (;;) {
                v9 = v8 & (v4 - 1);
                v10 = v5 + (uint64_t)v9 * 656;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 40) != a2) goto continue_1422253ab;
                        v15 = v9 << 4;
                        v16 = v4 << 4;
                        v17 = v14 | v15;
                        if (v17 == v16) {
                            return v15;
                        }
                        v18 = v17;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)((uint32_t)v18 >> 4) * 656 + ((uint32_t)v18 & 0xf)))) {
                                return 0;
                            }
                            if (v16 - 1 != (uint32_t)v18) {
                                v18 = (uint32_t)(v18 + 1);
                            } else {
                                break;
                            }
                        }
                        return 0;
                    continue_1422253ab:
                        v19 = (v13 - 1) & v13;
                        v13 = v19;
                    } while (v13 != 0);
                }
                v20 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v20 != 0) break;
                v8 = v9 + 1;
            }
            v21 = a1->f0xf4_32;
            if (v21 != v4 * 1392 / 100) {
                v22 = ctz32(v20);
                v23 = (v9 << 4) | v22;
                *(uint8_t *)(v10 + v22) = v2;
                a1->f0xf4_32 = a1->f0xf4_32 + 1;
                v24 = (void *)a1->f0x100_64;
                v25 = a1->f0xf0_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 656 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                v28 = v26 & 0xf;
                v29 = (uint64_t)v24 + (uint64_t)(v26 >> 4) * 656 + v28 * 40;
                *(uint32_u *)(v29 + 16) = a2;
                *(v256_u *)(v29 + 24) = v1;
                v30 = v28 * 5;
                break;
            }
            v6 = v21;
            v7 = v4;
        }
        v31 = v6 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = (v36 >> 16) | v36;
        v38 = v37 + 1;
        v39 = v38 >> 4;
        if (v37 < 31) {
            v40 = v3;
            v41 = 1;
        } else {
            v40 = (void *)sub_144d9c140(16, v39 * 656);
            v41 = (uint32_t)(v38 >> 4);
        }
        a1->f0x100_64 = (uint64_t)v40;
        a1->f0xf0_32 = v41;
        v42 = 0;
        do {
            *(uint64_u *)(v40 + v42) = 0x8080808080808080;
            *(uint64_u *)(v40 + v42 + 8) = 0x8080808080808080;
            v42 = v42 + 656;
        } while (v39 * 656 != v42);
        if (v7 != 0) {
            v43 = v5;
            do {
                v44 = 0;
                do {
                    v45 = v43 + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b21;
                    v46 = (void *)a1->f0x100_64;
                    v47 = (uint64_t)v43 + 16 + v44 * 40;
                    v48 = *(uint32_u *)v47;
                    v49 = a1->f0xf0_32 - 1;
                    v50 = (v48 >> 7) & v49;
                    for (;;) {
                        v51 = v46 + v50 * 656;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 != 0) break;
                        v50 = ((uint32_t)v50 + 1) & v49;
                    }
                    v54 = ctz32(v53);
                    *(uint8_t *)(v51 + v54) = (uint8_t)v48 & 0x7f;
                    v55 = v51 + v54 * 40;
                    *(uint64_u *)(v55 + 48) = *(uint64_u *)(v47 + 32);
                    *(v256_u *)(v55 + 16) = *(v256_u *)v47;
                    *(uint8_t *)v45 = 128;
                continue_b21:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v43 = v43 + 656;
            } while ((uint64_t)v43 != (uint64_t)v7 * 656 + (uint64_t)v5);
        }
        if (((v5 == NULL) | (v3 == v5)) == 0) {
            sub_144d9c130(v5);
        }
    }
    return v30;
}
