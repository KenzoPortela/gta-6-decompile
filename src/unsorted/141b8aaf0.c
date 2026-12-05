#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b8aaf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/144d9a260.h"

void sub_141b8aaf0(struct s_141b8aaf0_0 *a1, void *a2, struct s_141b8aaf0_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4, v5, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v32, v47, v48, v52;
    void *v3, *v10, *v42, *v44, *v45, *v50, *v53, *v55, *v56;
    uint64_t v6, v20, v21, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v46, v49, v54, v57;
    uint8_t v8;
    uint128_t v11, v51;
    uint8_t local_60[8];

    v1 = a5;
    if (a3 == NULL) {
        return;
    }
    a1->f0x34_32 = a3->f0x18_32;
    a1->f0x30_32 = v1;
    a1->f0x38_32 = *(uint32_u *)&g_14abbef40;
    for (;;) {
        v2 = a1->f0x20_32;
        v3 = (void *)a1->f0x28_64;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = *(uint64_u *)a2;
            v7 = v2 - 1;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = ((uint32_t)v6 >> 7) & v7;
            for (;;) {
                v10 = v3 + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        *(uint32_u *)local_60 = v13;
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v10 + 16 + (uint64_t)v14 * 24) == v6) {
                            v15 = v2 << 4;
                            v16 = v14 | (v9 << 4);
                            if (v16 == v15) {
                                v17 = v15;
                            } else {
                                v18 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                        v17 = v18;
                                        goto L_b41;
                                    }
                                    v19 = v18 + 1;
                                    v18 = v19;
                                } while (v15 != v18);
                                v17 = v15;
                            }
                        L_b41:
                            v20 = v17 >> 4;
                            v21 = v17 & 0xf;
                            goto break_b33;
                        }
                        v22 = *(uint32_u *)local_60;
                        v23 = (v22 - 1) & v22;
                        if (v23 == 0) break;
                        v13 = v23;
                    }
                }
                v24 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v24 != 0) break;
                v9 = (v9 + 1) & v7;
            }
            v25 = a1->f0x24_32;
            if (v25 != v2 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(v10 + v26) = v8;
                a1->f0x24_32 = a1->f0x24_32 + 1;
                v27 = (v9 << 4) | v26;
                v3 = (void *)a1->f0x28_64;
                v28 = a1->f0x20_32 << 4;
                if (v27 == v28) {
                    v29 = v27;
                } else {
                    v29 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                v21 = v29 & 0xf;
                v20 = v29 >> 4;
                v31 = v20 * 400 + (uint64_t)v3 + v21 * 24;
                *(uint64_u *)(v31 + 16) = *(uint64_u *)a2;
                *(uint128_u *)(v31 + 24) = 0;
                break;
            }
            v4 = v25;
            v5 = v2;
        }
        v32 = v4 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 400;
        v40 = sub_144d9c140(16, v39);
        a1->f0x28_64 = v40;
        a1->f0x20_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)((void *)(v40 + v41) + 8) = 0x8080808080808080;
            v41 = v41 + 400;
        } while (v39 != v41);
        if (v5 != 0) {
            v42 = v3;
            for (;;) {
                *(ptr_u *)local_60 = v42 + 16;
                v43 = 0;
                do {
                    v44 = v42 + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b24;
                    v45 = (void *)a1->f0x28_64;
                    v46 = v43 * 24;
                    v47 = *(uint64_u *)(*(uint64_u *)local_60 + v46);
                    v48 = a1->f0x20_32 - 1;
                    v49 = (v47 >> 7) & v48;
                    for (;;) {
                        v50 = v45 + v49 * 400;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 != 0) break;
                        v49 = ((uint32_t)v49 + 1) & v48;
                    }
                    v53 = *(ptr_u *)local_60;
                    v54 = ctz32(v52);
                    *(uint8_t *)(v50 + v54) = (uint8_t)v47 & 0x7f;
                    v55 = v53 + v46;
                    v56 = v50 + v54 * 24;
                    *(uint64_u *)(v56 + 32) = *(uint64_u *)(v55 + 16);
                    *(uint128_u *)(v56 + 16) = *(uint128_u *)v55;
                    *(uint8_t *)v44 = 128;
                continue_b24:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = v42 + 400;
                if ((uint64_t)v42 == (uint64_t)v5 * 400 + (uint64_t)v3) break;
            }
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
break_b33:
    v57 = v20 * 400 + (uint64_t)v3 + v21 * 24;
    *(ptr_u *)(v57 + 24) = a3;
    *(uint64_u *)(v57 + 32) = a4;
    return;
}
