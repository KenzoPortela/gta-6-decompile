#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14231e5a0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140866260.h"
#include "unsorted/140c2e1d0.h"

void sub_14231e5a0(void *a1, uint32_t a2)
{
    struct s_14231e5a0_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v27, v28, v29,
        v30, v33, v34, v40, v41, v44, v45, v50, v51, v56, v57;
    void *v3, *v9, *v23, *v25, *v31, *v37, *v38, *v42, *v47, *v48, *v52;
    uint128_t v6, v10, v26, v43;
    uint64_t v22, v24, v32, v35, v36, v46, v53, v54;
    struct s_14231e5a0_33 *v39;
    struct s_14231e5a0_34 *v49;
    struct s_14231e5a0_35 *v55;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0xa0_32;
    if (v2 == 0) {
        v3 = (void *)v1->f0xa8_64;
        v4 = v2 << 4;
        v5 = v4;
    } else {
        v3 = (void *)v1->f0xa8_64;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & (v2 - 1);
            v9 = v3 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) != a2) goto continue_14231e625;
                    v14 = v13 | (v8 << 4);
                    if (v14 == -1) {
                        v4 = v2 << 4;
                        v5 = v4;
                        goto L_b11;
                    }
                    v15 = v2 << 4;
                    if (v14 == v15) {
                        v5 = v14;
                        v4 = v14;
                        goto L_b11;
                    }
                    v5 = v14;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) {
                            v4 = v15;
                            goto L_b11;
                        }
                        v16 = v5 + 1;
                        if (v15 == v16) {
                            v4 = v15;
                            v5 = v4;
                            goto L_b11;
                        }
                        v5 = v16;
                    }
                continue_14231e625:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v4 = v2 << 4;
        v5 = v4;
    }
L_b11:
    sub_140c2e1d0(v3 + (uint64_t)(v5 >> 4) * 400 + (uint64_t)(v5 & 0xf) * 24 + 24);
    while (v4 != v5) {
        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) {
            v4 = v5;
            goto L_b17;
        }
        v18 = v5 + 1;
        v5 = v18;
    }
L_b17:
    v19 = v4 >> 4;
    v20 = v19;
    v21 = v4 & 0xf;
    for (;;) {
        v22 = v19;
        v23 = (void *)v1->f0xa8_64;
        v24 = v22 * 400;
        v25 = v23 + v24;
        v26 = *(uint128_t *)v25;
        v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
        v28 = v27 == 0 ? 16 : ctz32(v27);
        if (v19 != v20) {
            if (v28 == 0) break;
            v29 = v1->f0xa0_32;
            v30 = v29 + 0x1ffffff;
            v31 = v25 + 16;
            v32 = 0;
            for (;;) {
                v33 = (*(uint32_u *)v31 >> 7) & v30;
                v34 = (v19 < v33 ? v29 : 0) + (v19 - v33);
                if (v20 - v33 + (v20 < v33 ? v29 : 0) <= v34) break;
                v32 = v32 + 1;
                if (v28 == v32) {
                    v35 = v28;
                    goto L_b37;
                }
                v31 = v31 + 24;
            }
            v36 = v21;
            v37 = v23 + (uint64_t)v20 * 400;
            *(uint8_t *)(v37 + v36) = *(uint8_t *)(v25 + v32);
            v38 = v37 + v36 * 24;
            *(uint32_u *)(v38 + 16) = *(uint32_u *)v31;
            v39 = *(ptr_u *)(v38 + 32);
            if (v39 != NULL) {
                v40 = v39->f0x8_32;
                v39->f0x8_32 = v40 - 1;
                if (v40 == 1) {
                    VCALL(v39, 1)(v39, v30, v28, v34);
                    v41 = v39->f0xc_32;
                    v39->f0xc_32 = v41 - 1;
                    if (v41 == 1) {
                        VCALL(v39, 2)(v39);
                    }
                }
            }
            v42 = v31 + 8;
            *(uint128_u *)(v38 + 24) = *(uint128_u *)v42;
            *(uint128_u *)v42 = 0;
            v25 = (void *)(v1->f0xa8_64 + v24);
            v43 = *(uint128_t *)v25;
            v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
            v35 = v44 == 0 ? 16 : ctz32(v44);
        } else {
            v35 = v28;
            v32 = v21;
        }
        v45 = v35 - 1;
        if (v45 != (uint32_t)v32) {
            v46 = (uint32_t)v32;
            *(uint8_t *)(v25 + v46) = *(uint8_t *)(v25 + v45);
            v47 = v25 + (uint64_t)v45 * 24;
            v48 = v25 + v46 * 24;
            *(uint32_u *)(v48 + 16) = *(uint32_u *)(v47 + 16);
            v49 = *(ptr_u *)(v48 + 32);
            if (v49 != NULL) {
                v50 = v49->f0x8_32;
                v49->f0x8_32 = v50 - 1;
                if (v50 == 1) {
                    VCALL(v49, 1)(v49, v46);
                    v51 = v49->f0xc_32;
                    v49->f0xc_32 = v51 - 1;
                    if (v51 == 1) {
                        VCALL(v49, 2)(v49);
                    }
                }
            }
            v52 = v47 + 24;
            *(uint128_u *)(v48 + 24) = *(uint128_u *)v52;
            *(uint128_u *)v52 = 0;
            v20 = v22;
            v21 = v45;
        } else {
            v20 = v22;
            v21 = v32;
        }
    L_b37:
        if ((uint32_t)v35 != 16) {
            v23 = (void *)v1->f0xa8_64;
            break;
        }
        v19 = (v19 + 1) & (v1->f0xa0_32 - 1);
    }
    v53 = v21;
    v54 = (uint64_t)v20 * 400 + (uint64_t)v23;
    *(uint8_t *)(v53 + v54) = 128;
    v55 = *(ptr_u *)(v54 + v53 * 24 + 32);
    if (v55 != NULL) {
        v56 = v55->f0x8_32;
        v55->f0x8_32 = v56 - 1;
        if (v56 == 1) {
            VCALL(v55, 1)(v55);
            v57 = v55->f0xc_32;
            v55->f0xc_32 = v57 - 1;
            if (v57 == 1) {
                VCALL(v55, 2)(v55);
            }
        }
    }
    v1->f0xa4_32 = v1->f0xa4_32 - 1;
    return;
}
