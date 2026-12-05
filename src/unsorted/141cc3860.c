#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cc3860.h"
#include "unsorted/144d9a260.h"

void sub_141cc3860(struct s_141cc3860_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v6, v7, v10, v11, v12, v13, v14, v18, v19, v20, v23, v25, v26, v27, v29, v30, v31,
        v32, v33, v34, v36, v37, v38, v40, v55, v56, v60, v61;
    uint8_t v3;
    uint128_t v4, v9, v22, v59;
    void *v5, *v8, *v16, *v21, *v35, *v50, *v52, *v53, *v58;
    uint64_t v15, v24, v28, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v54, v57;
    bool v17;

    v1 = a1->f0x8_32;
    v2 = a2 >> 7;
    v3 = (uint8_t)a2 & 0x7f;
    if (v1 == 0) {
        v4 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v5 = (void *)a1->f0x10_64;
        v4 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v6 = v2;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = v5 + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v4));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + (v12 << 4)) != a2) goto continue_141cc38ec;
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) goto break_b9;
                    if (*(uint64_u *)(v5 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24) == 0) goto break_b9;
                    return;
                continue_141cc38ec:
                    v14 = (v11 - 1) & v11;
                    v11 = v14;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b9:
    v15 = v1;
    for (;;) {
        v16 = (void *)a1->f0x10_64;
        v17 = (uint32_t)v15 == 0;
        if (v17) {
            v18 = 0;
        } else {
            v19 = v2;
            for (;;) {
                v20 = v19 & (uint32_t)(v15 - 1);
                v21 = v16 + (uint64_t)v20 * 272;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, v4));
                if (v23 != 0) {
                    v24 = (uint16_t)v23;
                    do {
                        v25 = ctz32((uint32_t)v24);
                        if (*(uint32_u *)(v21 + 16 + (v25 << 4)) != a2) goto continue_141cc3978;
                        v26 = (uint32_t)v15 << 4;
                        v27 = v25 | (v20 << 4);
                        if (v27 == v26) {
                            VCALL(a1, 1)(a1, a2, a3, v24); return;
                        }
                        v28 = v27;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)((uint32_t)v28 >> 4) * 272 + ((uint32_t)v28 & 0xf)))) {
                                VCALL(a1, 1)(a1, a2, a3, v24); return;
                            }
                            if (v26 - 1 != (uint32_t)v28) {
                                v28 = (uint32_t)(v28 + 1);
                            } else {
                                break;
                            }
                        }
                        VCALL(a1, 1)(a1, a2, a3, v24); return;
                    continue_141cc3978:
                        v29 = ((uint32_t)v24 - 1) & (uint32_t)v24;
                        v24 = v29;
                    } while (v29 != 0);
                }
                v30 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v30 != 0) break;
                v19 = v20 + 1;
            }
            v31 = a1->f0xc_32;
            v32 = (uint32_t)v15 * 1392 / 100;
            if (v31 != v32) {
                v33 = ctz32(v30);
                v34 = (v20 << 4) | v33;
                *(uint8_t *)(v21 + v33) = v3;
                a1->f0xc_32 = a1->f0xc_32 + 1;
                v35 = (void *)a1->f0x10_64;
                v36 = a1->f0x8_32 << 4;
                if (v34 != v36) {
                    v37 = v34;
                    for (;;) {
                        v24 = v37 & 0xf;
                        if (!sub_overflow_s8(0, *(uint8_t *)(v35 + (uint64_t)(v37 >> 4) * 272 + v24))) break;
                        v38 = v37 + 1;
                        if (v36 == v38) {
                            v37 = v36;
                            break;
                        }
                        v37 = v38;
                    }
                } else {
                    v37 = v34;
                    v24 = v32;
                }
                v39 = ((v37 & 0xf) << 4) + ((uint64_t)v35 + (uint64_t)(v37 >> 4) * 272);
                *(uint32_u *)(v39 + 16) = a2;
                *(ptr_u *)(v39 + 24) = a3;
                break;
            }
            v18 = v31;
        }
        v40 = v18 << 1;
        v41 = mulhi_u64((uint64_t)(v40 < 17 ? 16 : v40) * 100 + 86, 0x2f149902f149903) - 1;
        v42 = (v41 >> 1) | v41;
        v43 = (v42 >> 2) | v42;
        v44 = (v43 >> 4) | v43;
        v45 = (v44 >> 8) | v44;
        v46 = ((v45 >> 16) | v45) + 1;
        v47 = (v46 >> 4) * 272;
        v48 = sub_144d9c140(16, v47);
        a1->f0x10_64 = v48;
        a1->f0x8_32 = (uint32_t)(v46 >> 4);
        v49 = 0;
        do {
            *(uint64_u *)(v48 + v49) = 0x8080808080808080;
            *(uint64_u *)((void *)(v48 + v49) + 8) = 0x8080808080808080;
            v49 = v49 + 272;
        } while (v47 != v49);
        if (!v17) {
            v50 = v16;
            do {
                v51 = 0;
                do {
                    v52 = v50 + v51;
                    if (sub_overflow_s8(0, *(uint8_t *)v52)) goto continue_b29;
                    v53 = (void *)a1->f0x10_64;
                    v54 = (uint64_t)v50 + 16 + (v51 << 4);
                    v55 = *(uint32_u *)v54;
                    v56 = a1->f0x8_32 - 1;
                    v57 = (v55 >> 7) & v56;
                    for (;;) {
                        v58 = v53 + v57 * 272;
                        v59 = *(uint128_t *)v58;
                        v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                        if (v60 != 0) break;
                        v57 = ((uint32_t)v57 + 1) & v56;
                    }
                    v61 = ctz32(v60);
                    *(uint8_t *)(v58 + v61) = (uint8_t)v55 & 0x7f;
                    *(uint128_u *)(v58 + (v61 << 4) + 16) = *(uint128_u *)v54;
                    *(uint8_t *)v52 = 128;
                continue_b29:
                    v51 = v51 + 1;
                } while (v51 != 16);
                v50 = v50 + 272;
            } while ((uint64_t)v50 != (uint64_t)(uint32_t)v15 * 272 + (uint64_t)v16);
        }
        if (v16 != NULL) {
            sub_144d9c130(v16);
        }
        v15 = a1->f0x8_32;
    }
    VCALL(a1, 1)(a1, a2, a3, v24); return;
}
