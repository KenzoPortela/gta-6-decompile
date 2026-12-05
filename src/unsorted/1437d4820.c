#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437d4820.h"
#include "unsorted/140001000.h"
#include "unsorted/14007a980.h"
#include "unsorted/140643e70.h"
#include "unsorted/14131c000.h"
#include "unsorted/142059720.h"
#include "unsorted/1437cfbc0.h"
#include "unsorted/144d9a260.h"

void sub_1437d4820(struct s_1437d4820_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2, *v8, *v9, *v15, *v22, *v24, *v30, *v31, *v33, *v37, *v38, *v40, *v42;
    uint32_t v3, v5, v6, v7, v10, v13, v14, v17, v18, v19, v20, v25, v26, v27, v32, v34, v39, v41, v44,
        v45, v46, v47, v48, v49;
    struct s_1437d4820_32 *v4;
    uint128_t v11, v12, v16, v43;
    uint64_t v21;
    struct s_1437d4820_33 *v23, *v28, *v35;
    struct s_1437d4820_34 *v29, *v36;
    uint8_t local_60[8];

    sub_140644b10(local_60, 2);
    v1 = (void *)a1 + ((uint64_t)a4 << 4);
    v2 = v1 + 272;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = (struct s_1437d4820_32 *)a5;
        v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = v1 + 280;
        v9 = *(ptr_u *)v8;
        v10 = v7 >> 7;
        v11 = (uint8_t)v7 & 0x7f;
        v12 = v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v13 = v10;
        for (;;) {
            v14 = v13 & (v3 - 1);
            v15 = v9 + (uint64_t)v14 * 400;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v12));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(v15 + 16 + (uint64_t)v19 * 24) != a2) goto continue_1437d48ee;
                    v20 = (v14 << 4) | v19;
                    if (v20 == -1) goto break_b51;
                    v21 = (uint64_t)v9 + (uint64_t)(v20 >> 4) * 400 + (uint64_t)(v19 & 0xf) * 24;
                    v22 = (void *)(v21 + 32);
                    v23 = *(ptr_u *)v22;
                    if (v4->f0x0_32 == 0) {
                        if (v4->f0x4_32 == 0 && v4->f0x8_32 == 0 && v4->f0xc_32 == 0) {
                            v24 = (void *)(v21 + 28);
                            v25 = *(uint32_u *)v24;
                            if (v25 == 0) {
                                v26 = v3;
                                goto L_b41;
                            }
                            v27 = v25;
                            v28 = v23;
                            do {
                                v29 = (struct s_1437d4820_34 *)v23->f0x10_64;
                                if (v29 != NULL) {
                                    if (v29->f0x4_32 != a3) {
                                        v23 = (void *)v23 + 24;
                                        continue;
                                    }
                                    sub_14131d9d0(v29);
                                    sub_144d9c130(v29);
                                    v27 = *(uint32_u *)v24;
                                }
                                v23->f0x10_64 = 0;
                                v30 = (void *)v23 + 24;
                                v28 = *(ptr_u *)v22;
                                v31 = (void *)v28 + (uint64_t)v27 * 24;
                                if (v30 != v31) {
                                    do {
                                        *(uint128_u *)(v30 - 24) = *(uint128_u *)v30;
                                        *(uint64_u *)(v30 - 8) = *(uint64_u *)(v30 + 16);
                                        v30 = v30 + 24;
                                    } while (v30 != v31);
                                    v27 = *(uint32_u *)v24;
                                    v28 = *(ptr_u *)v22;
                                }
                                v32 = v27 - 1;
                                *(uint32_u *)v24 = v32;
                                v27 = v32;
                            } while ((uint64_t)v23 != (uint64_t)v28 + (uint64_t)v27 * 24);
                            goto L_b27;
                        }
                    }
                    v33 = (void *)(v21 + 28);
                    v34 = *(uint32_u *)v33;
                    if (v34 == 0) {
                        v26 = v3;
                    } else {
                        v27 = v34;
                        v35 = v23;
                        do {
                            if (v23->f0x0_32 != v4->f0x0_32 || v23->f0x4_32 != v4->f0x4_32 || v23->f0x8_32 != v4->f0x8_32 || v23->f0xc_32 != v4->f0xc_32) {
                                v23 = (void *)v23 + 24;
                            } else {
                                v36 = (struct s_1437d4820_34 *)v23->f0x10_64;
                                if (v36 != NULL) {
                                    sub_14131d9d0(v36);
                                    sub_144d9c130(v36);
                                    v27 = *(uint32_u *)v33;
                                }
                                v23->f0x10_64 = 0;
                                v37 = (void *)v23 + 24;
                                v35 = *(ptr_u *)v22;
                                v38 = (void *)v35 + (uint64_t)v27 * 24;
                                if (v37 != v38) {
                                    do {
                                        *(uint128_u *)(v37 - 24) = *(uint128_u *)v37;
                                        *(uint64_u *)(v37 - 8) = *(uint64_u *)(v37 + 16);
                                        v37 = v37 + 24;
                                    } while (v37 != v38);
                                    v27 = *(uint32_u *)v33;
                                    v35 = *(ptr_u *)v22;
                                }
                                v39 = v27 - 1;
                                *(uint32_u *)v33 = v39;
                                v27 = v39;
                            }
                        } while ((uint64_t)v23 != (uint64_t)v35 + (uint64_t)v27 * 24);
                    L_b27:
                        if (v27 != 0) goto break_b51;
                        v26 = *(uint32_u *)v2;
                    }
                L_b41:
                    if (v26 == 0) goto break_b51;
                    v40 = *(ptr_u *)v8;
                    for (;;) {
                        v41 = v10 & (v26 - 1);
                        v42 = v40 + (uint64_t)v41 * 400;
                        v43 = *(uint128_t *)v42;
                        v44 = movemask8x16(v_eq8x16(v43, v12));
                        if (v44 != 0) {
                            v45 = (uint16_t)v44;
                            do {
                                v46 = ctz32(v45);
                                if (*(uint32_u *)(v42 + 16 + (uint64_t)v46 * 24) != a2) goto continue_1437d4b11;
                                v47 = v46 | (v41 << 4);
                                if (v47 == -1) goto break_b51;
                                sub_142059720(v2, v47);
                                goto break_b51;
                            continue_1437d4b11:
                                v48 = (v45 - 1) & v45;
                                v45 = v48;
                            } while (v45 != 0);
                        }
                        if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) goto break_b51;
                        v10 = v41 + 1;
                    }
                continue_1437d48ee:
                    v49 = (v18 - 1) & v18;
                    v18 = v49;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
    }
break_b51:
    if (a1->f0x134_32 == 0 && a1->f0x124_32 == 0 && a1->f0x114_32 == 0) {
        sub_1437d2f70(a1);
    }
    sub_140644920(local_60);
    return;
}
