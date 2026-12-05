#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144891610.h"
#include "unsorted/140576380.h"
#include "unsorted/143c434d0.h"
#include "unsorted/1448911f0.h"
#include "unsorted/144d9a260.h"

void sub_144891610(struct s_144891610_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v14, v20, v21, v24, v34, v35, v40, v41, v48, v54;
    void *v2, *v6, *v18, *v27, *v28, *v29, *v30, *v31, *v33, *v36, *v43, *v44, *v45, *v47, *v51, *v52;
    uint128_t v3, v7, v19, v39;
    uint64_t v15, v16, v17, v23, v25, v26, v32, v37, v38, v42, v46, v49, v50, v53;
    struct s_144891610_32 *v22;
    uint64_t local_48;

    v1 = a1->f0x520_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x528_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 24) != a2) goto continue_144891689;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = v11 >> 4;
                local_48 = (uint64_t)a1;
                v13 = v12;
                v14 = v10 & 0xf;
                v15 = v1;
                for (;;) {
                    v16 = v12;
                    v17 = v16 * 400;
                    v18 = v2 + v17;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    v21 = v20 == 0 ? 16 : ctz32(v20);
                    if (v12 != v13) {
                        if (v21 == 0) break;
                        v22 = v18 + 16;
                        v23 = 0;
                        while ((v24 = (v22->f0x0_32 >> 7) & (uint32_t)(v15 + 0x1ffffff), v13 - v24 + (v13 < v24 ? (uint32_t)v15 : 0) > (v12 < v24 ? (uint32_t)v15 : 0) + (v12 - v24))) {
                            v23 = v23 + 1;
                            if (v21 == v23) {
                                v25 = v21;
                                goto L_b32;
                            }
                            v22 = (void *)v22 + 24;
                        }
                        v26 = v14;
                        v27 = v2 + (uint64_t)v13 * 400;
                        *(uint8_t *)(v27 + v26) = *(uint8_t *)(v18 + v23);
                        v28 = v27 + v26 * 24;
                        v29 = v28 + 16;
                        *(uint32_u *)v29 = v22->f0x0_32;
                        if (v22 != v29) {
                            v30 = v28 + 28;
                            *(uint32_u *)v30 = 0;
                            v31 = v28 + 32;
                            v32 = *(uint64_u *)v31;
                            if (v32 != 0) {
                                sub_144d9c130(v32);
                            }
                            *(uint64_u *)v31 = 0;
                            v33 = v28 + 24;
                            *(uint32_u *)v33 = 0;
                            v34 = v22->f0xc_32;
                            v35 = v22->f0x8_32;
                            if (((v35 != 0) | (v34 == 0)) != 1) {
                                v36 = (void *)sub_144d9c140(4, ((uint64_t)v34 << 2) + ((uint64_t)v34 << 4));
                                *(ptr_u *)v31 = v36;
                                if (v36 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v33 = v34;
                                v37 = v22->f0xc_32;
                                memcpy(v36, v22->f0x10_64, (v37 << 2) + (v37 << 4));
                                v38 = *(uint64_u *)v31;
                                *(uint64_u *)v33 = v22->f0x8_64;
                                v22->f0x8_64 = 0;
                                if (v38 != 0) {
                                    sub_144d9c130(v38);
                                }
                            } else {
                                *(uint32_u *)v33 = v35;
                                *(uint32_u *)v30 = v34;
                                v22->f0xc_32 = 0;
                            }
                            *(uint64_u *)v31 = 0;
                            *(uint64_u *)v31 = v22->f0x10_64;
                            v22->f0x10_64 = 0;
                            v22->f0x8_32 = 0;
                        }
                        v2 = (void *)a1->f0x528_64;
                        v18 = v2 + v17;
                        v39 = *(uint128_t *)v18;
                        v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                        v25 = v40 == 0 ? 16 : ctz32(v40);
                    } else {
                        v25 = v21;
                        v23 = v14;
                    }
                    v41 = v25 - 1;
                    if (v41 != (uint32_t)v23) {
                        v42 = (uint32_t)v23;
                        *(uint8_t *)(v18 + v42) = *(uint8_t *)(v18 + v41);
                        v43 = v18 + (uint64_t)v41 * 24;
                        v44 = v18 + v42 * 24;
                        *(uint32_u *)(v44 + 16) = *(uint32_u *)(v43 + 16);
                        *(uint32_u *)(v44 + 28) = 0;
                        v45 = v44 + 32;
                        v46 = *(uint64_u *)v45;
                        if (v46 != 0) {
                            sub_144d9c130(v46);
                        }
                        v47 = v44 + 24;
                        *(uint64_u *)v45 = 0;
                        *(uint32_u *)v47 = 0;
                        sub_143c434d0(v47, v43 + 24);
                        v2 = (void *)a1->f0x528_64;
                        v13 = v16;
                        v14 = v41;
                    } else {
                        v13 = v16;
                        v14 = v23;
                    }
                L_b32:
                    if ((uint32_t)v25 != 16) break;
                    v48 = a1->f0x520_32;
                    v12 = (v12 + 1) & (v48 - 1);
                    v15 = v48;
                }
                v49 = (uint64_t)v13 * 400 + (uint64_t)v2;
                v50 = v14;
                *(uint8_t *)(v50 + v49) = 128;
                v51 = (void *)(v49 + v50 * 24);
                *(uint32_u *)(v51 + 28) = 0;
                v52 = v51 + 32;
                v53 = *(uint64_u *)v52;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                *(uint32_u *)(v51 + 24) = 0;
                *(uint64_u *)v52 = 0;
                a1->f0x524_32 = a1->f0x524_32 - 1;
                return;
            continue_144891689:
                v54 = (v9 - 1) & v9;
                v9 = v54;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}
