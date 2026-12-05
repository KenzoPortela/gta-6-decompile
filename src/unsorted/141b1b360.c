#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b1b360.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_141b1b360(struct s_141b1b360_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24,
        v26, v27, v28, v30, v45, v46, v50;
    void *v2, *v9, *v25, *v40, *v42, *v43, *v48, *v52;
    uint8_t v7;
    uint128_t v10, v49;
    struct s_141b1b360_32 *v19;
    struct s_141b1b360_33 *v29;
    uint64_t v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v44, v47, v51;
    uint64_t local_70;
    uint8_t local_68[16];

    *(uint64_u *)&local_68[8] = a3;
    local_70 = a2;
    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)*(uint64_u *)&local_68[8];
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 208;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 12) != v6) goto continue_141b1b40d;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 208 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b31;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b31:
                        v19 = (struct s_141b1b360_32 *)local_70;
                        v19->f0x8_32 = v14;
                        v19->f0xc_32 = v16;
                        v19->f0x10_8 = 0;
                        v19->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_141b1b40d:
                        v20 = (v12 - 1) & v12;
                        v12 = v20;
                    } while (v12 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v9 + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v25 = (void *)a1->f0x8_64;
                v26 = a1->f0x0_32 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 208 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                v29 = (struct s_141b1b360_33 *)local_70;
                v29->f0x0_64 = (uint64_t)v25;
                v29->f0x8_32 = v26;
                v29->f0xc_32 = v27;
                v29->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v30 = v3 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 >> 4) * 208;
        sub_144fc9930(local_68, 0);
        v38 = sub_144d9c140(16, v37);
        sub_144fd9d80(*(uint64_u *)local_68);
        a1->f0x8_64 = v38;
        a1->f0x0_32 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)((void *)(v38 + v39) + 8) = 0x8080808080808080;
            v39 = v39 + 208;
        } while (v37 != v39);
        if (v4 != 0) {
            v40 = v2;
            do {
                v41 = 0;
                do {
                    v42 = v40 + v41;
                    if (sub_overflow_s8(0, *(uint8_t *)v42)) goto continue_b20;
                    v43 = (void *)a1->f0x8_64;
                    v44 = (uint64_t)v40 + 16 + v41 * 12;
                    v45 = *(uint32_u *)v44;
                    v46 = a1->f0x0_32 - 1;
                    v47 = (v45 >> 7) & v46;
                    for (;;) {
                        v48 = v43 + v47 * 208;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v50 != 0) break;
                        v47 = ((uint32_t)v47 + 1) & v46;
                    }
                    v51 = ctz32(v50);
                    *(uint8_t *)(v48 + v51) = (uint8_t)v45 & 0x7f;
                    v52 = v48 + v51 * 12;
                    *(uint32_u *)(v52 + 24) = *(uint32_u *)(v44 + 8);
                    *(uint64_u *)(v52 + 16) = *(uint64_u *)v44;
                    *(uint8_t *)v42 = 128;
                continue_b20:
                    v41 = v41 + 1;
                } while (v41 != 16);
                v40 = v40 + 208;
            } while ((uint64_t)v40 != (uint64_t)v4 * 208 + (uint64_t)v2);
        }
        sub_144fc9930(local_68, 0);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        sub_144fd9d80(*(uint64_u *)local_68);
    }
    return;
}
