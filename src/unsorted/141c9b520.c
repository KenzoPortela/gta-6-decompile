#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c9b520.h"
#include "unsorted/140004b40.h"
#include "unsorted/14016d020.h"
#include "unsorted/144d9dab0.h"

void sub_141c9b520(struct s_141c9b520_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v27, v28,
        v31, v43, v44, v51;
    void *v2, *v8, *v25, *v35, *v38, *v39, *v46, *v47, *v48;
    uint128_t v5, v9, v26, v42;
    uint64_t v20, v23, v24, v30, v32, v34, v36, v37, v40, v41, v45, v49, v50, v52, v53, v54, v55, v56;
    struct s_141c9b520_32 *v29;
    uint8_t v33;
    uint64_t local_50;
    uint32_t local_44;

    sub_140004b40(a1);
    v1 = a1->f0x20_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v2 = (void *)a1->f0x28_64;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = (uint32_t)a2 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = v2 + (uint64_t)v7 * 1808;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v8 + 16 + (uint64_t)v12 * 112) != a2) goto continue_141c9b59a;
                    v13 = v12 | (v7 << 4);
                    if (v13 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b11;
                    }
                    v14 = v1 << 4;
                    if (v13 == v14) {
                        v4 = v13;
                        v3 = v13;
                        goto L_b11;
                    }
                    v4 = v13;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf)))) {
                            v3 = v14;
                            goto L_b11;
                        }
                        v15 = v4 + 1;
                        if (v14 == v15) {
                            v3 = v14;
                            v4 = v3;
                            goto L_b11;
                        }
                        v4 = v15;
                    }
                continue_141c9b59a:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b11:
    if ((v4 & 0xf) * 112 + (uint64_t)(v4 >> 4) * 1808 == (uint64_t)(v1 & 0xfffffff) * 1808) {
        sub_144d9dab0(a1); return;
    }
    if (v4 == v3) {
        local_50 = (uint64_t)a1;
        v17 = v3 >> 4;
        v18 = v17;
        v19 = v3 & 0xf;
        v20 = v1;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf)))) goto continue_141c9b61d;
            v21 = v4;
            local_50 = (uint64_t)a1;
            v17 = v21 >> 4;
            v18 = v17;
            v19 = v21 & 0xf;
            v20 = v1;
            goto L_b22;
        continue_141c9b61d:
            v22 = v4 + 1;
            v4 = v22;
        } while (v3 != v4);
        local_50 = (uint64_t)a1;
        v17 = v3 >> 4;
        v18 = v17;
        v19 = v3 & 0xf;
        v20 = v1;
    }
    for (;;) {
    L_b22:
        v23 = v17;
        v24 = v23 * 1808;
        v25 = v2 + v24;
        v26 = *(uint128_t *)v25;
        v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
        v28 = v27 == 0 ? 16 : ctz32(v27);
        if (v17 != v18) {
            if (v28 == 0) break;
            v29 = v25 + 16;
            v30 = 0;
            while ((v31 = (v29->f0x0_32 >> 7) & (uint32_t)(v20 - 1), v18 - v31 + (v18 < v31 ? (uint32_t)v20 : 0) > (v17 < v31 ? (uint32_t)v20 : 0) + (v17 - v31))) {
                v30 = v30 + 1;
                if (v28 == v30) {
                    v32 = v28;
                    v19 = v19;
                    goto L_b43;
                }
                v29 = (void *)v29 + 112;
            }
            v33 = *(uint8_t *)(v25 + v30);
            v34 = v19;
            v35 = v2 + (uint64_t)v18 * 1808;
            *(uint8_t *)(v35 + v34) = v33;
            v36 = v29->f0x0_64;
            v37 = v34 * 112 + (uint64_t)v35;
            v38 = (void *)(v37 + 16);
            *(uint64_u *)v38 = v36;
            if (v29 != v38) {
                v39 = (void *)(v37 + 120);
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    ((fn_t)v40)((v37 + 39) & 0xfffffffffffffff0, v36, v33, v28);
                }
                v41 = v29->f0x60_64;
                if (v41 != 0) {
                    ((fn_t)v41)((v37 + 39) & 0xfffffffffffffff0, ((uint64_t)v29 + 23) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v37 + 104) = v29->f0x58_64;
                *(uint64_u *)(v37 + 112) = v41;
                *(uint64_u *)v39 = v29->f0x68_64;
            }
            v2 = (void *)a1->f0x28_64;
            v25 = v2 + v24;
            v42 = *(uint128_t *)v25;
            v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
            v32 = v43 == 0 ? 16 : ctz32(v43);
        } else {
            v32 = v28;
            v30 = v19;
        }
        v44 = v32 - 1;
        if (v44 != (uint32_t)v30) {
            local_44 = v44;
            v45 = (uint32_t)v30;
            *(uint8_t *)(v25 + v45) = *(uint8_t *)(v25 + v44);
            v46 = v25 + v45 * 112;
            v47 = v25 + (uint64_t)v44 * 112;
            *(uint64_u *)(v46 + 16) = *(uint64_u *)(v47 + 16);
            v48 = v46 + 120;
            v49 = *(uint64_u *)v48;
            if (v49 != 0) {
                ((fn_t)v49)(((uint64_t)v46 + 39) & 0xfffffffffffffff0, v45);
            }
            v50 = *(uint64_u *)(v47 + 112);
            if (v50 != 0) {
                ((fn_t)v50)(((uint64_t)v46 + 39) & 0xfffffffffffffff0, ((uint64_t)v47 + 39) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v46 + 104) = *(uint64_u *)(v47 + 104);
            *(uint64_u *)(v46 + 112) = v50;
            *(uint64_u *)v48 = *(uint64_u *)(v47 + 120);
            v2 = (void *)a1->f0x28_64;
            v18 = v23;
            v19 = v44;
        } else {
            v18 = v23;
            v19 = v30;
        }
    L_b43:
        if ((uint32_t)v32 != 16) break;
        v51 = a1->f0x20_32;
        v17 = (v17 + 1) & (v51 - 1);
        v20 = v51;
    }
    v52 = (uint64_t)v18 * 1808 + (uint64_t)v2;
    v53 = v19;
    v54 = v53 * 112;
    *(uint8_t *)(v53 + v52) = 128;
    v55 = v54 + v52;
    v56 = *(uint64_u *)(v55 + 120);
    if (v56 != 0) {
        ((fn_t)v56)((v55 + 39) & 0xfffffffffffffff0, v54);
    }
    a1->f0x24_32 = a1->f0x24_32 - 1;
    sub_144d9dab0(a1); return;
}
