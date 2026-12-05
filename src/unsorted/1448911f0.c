#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448911f0.h"
#include "unsorted/144d9a260.h"

void *sub_1448911f0(struct s_1448911f0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v29, v44, v45, v49, v54, v56;
    void *v3, *v8, *v39, *v41, *v42, *v47, *v51, *v52, *v53, *v55, *v57, *v58, *v61;
    uint128_t v9, v48;
    uint64_t v16, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v43, v46, v50, v59, v60;

    v1 = (uint8_t)a2 & 0x7f;
    for (;;) {
        v2 = a1->f0x520_32;
        v3 = (void *)a1->f0x528_64;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = a2 >> 7;
            for (;;) {
                v7 = v6 & (v2 - 1);
                v8 = v3 + (uint64_t)v7 * 400;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 24) != a2) goto continue_1448912ad;
                        v13 = v2 << 4;
                        v14 = v12 | (v7 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                            v16 = v15 >> 4;
                            return v3 + v16 * 400 + (uint64_t)(v15 & 0xf) * 24 + 24;
                        }
                        v17 = v14;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) {
                                v15 = v17;
                                v16 = v15 >> 4;
                                return v3 + v16 * 400 + (uint64_t)(v15 & 0xf) * 24 + 24;
                            }
                            v18 = v17 + 1;
                            v17 = v18;
                        } while (v13 != v17);
                        v15 = v13;
                        v16 = v15 >> 4;
                        return v3 + v16 * 400 + (uint64_t)(v15 & 0xf) * 24 + 24;
                    continue_1448912ad:
                        v19 = (v11 - 1) & v11;
                        v11 = v19;
                    } while (v11 != 0);
                }
                v20 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v20 != 0) break;
                v6 = v7 + 1;
            }
            v21 = a1->f0x524_32;
            if (v21 != v2 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(v8 + v22) = v1;
                a1->f0x524_32 = a1->f0x524_32 + 1;
                v3 = (void *)a1->f0x528_64;
                v23 = (v7 << 4) | v22;
                v24 = a1->f0x520_32 << 4;
                if (v23 == v24) {
                    v25 = v23;
                } else {
                    v25 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v25 >> 4) * 400 + (v25 & 0xf)))) break;
                        v26 = v25 + 1;
                        if (v24 == v26) {
                            v25 = v24;
                            break;
                        }
                        v25 = v26;
                    }
                }
                v27 = v25 & 0xf;
                v16 = v25 >> 4;
                v28 = v16 * 400 + (uint64_t)v3 + v27 * 24;
                *(uint32_u *)(v28 + 16) = a2;
                *(uint128_u *)(v28 + 24) = 0;
                break;
            }
            v4 = v21;
            v5 = v2;
        }
        v29 = v4 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 400;
        v37 = sub_144d9c140(16, v36);
        a1->f0x528_64 = v37;
        a1->f0x520_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 400;
        } while (v36 != v38);
        if (v5 != 0) {
            v39 = v3;
            do {
                v40 = 0;
                do {
                    v41 = v39 + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b25;
                    v42 = (void *)a1->f0x528_64;
                    v43 = (uint64_t)v39 + 16 + v40 * 24;
                    v44 = *(uint32_u *)v43;
                    v45 = a1->f0x520_32 - 1;
                    v46 = (v44 >> 7) & v45;
                    for (;;) {
                        v47 = v42 + v46 * 400;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                        if (v49 != 0) break;
                        v46 = ((uint32_t)v46 + 1) & v45;
                    }
                    v50 = ctz32(v49);
                    *(uint8_t *)(v47 + v50) = (uint8_t)v44 & 0x7f;
                    v51 = v47 + v50 * 24;
                    *(uint32_u *)(v51 + 16) = *(uint32_u *)v43;
                    v52 = v51 + 24;
                    *(uint128_u *)v52 = 0;
                    v53 = (void *)(v43 + 12);
                    v54 = *(uint32_u *)v53;
                    v55 = (void *)(v43 + 8);
                    v56 = *(uint32_u *)v55;
                    if (((v56 != 0) | (v54 == 0)) != 1) {
                        v57 = (void *)sub_144d9c140(4, ((uint64_t)v54 << 2) + ((uint64_t)v54 << 4));
                        v58 = v51 + 32;
                        *(ptr_u *)v58 = v57;
                        if (v57 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v52 = v54;
                        v59 = *(uint32_u *)v53;
                        memcpy(v57, *(uint64_u *)(v43 + 16), (v59 << 2) + (v59 << 4));
                        v60 = *(uint64_u *)v58;
                        *(uint64_u *)v52 = *(uint64_u *)v55;
                        *(uint64_u *)v55 = 0;
                        if (v60 != 0) {
                            sub_144d9c130(v60);
                        }
                    } else {
                        *(uint32_u *)v52 = v56;
                        *(uint32_u *)(v51 + 28) = v54;
                        *(uint32_u *)v53 = 0;
                    }
                    v61 = v51 + 32;
                    *(uint64_u *)v61 = 0;
                    *(uint64_u *)v61 = *(uint64_u *)(v43 + 16);
                    *(uint8_t *)v41 = 128;
                    *(uint128_u *)v55 = 0;
                continue_b25:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = v39 + 400;
            } while ((uint64_t)v39 != (uint64_t)v5 * 400 + (uint64_t)v3);
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    return v3 + v16 * 400 + v27 * 24 + 24;
}
