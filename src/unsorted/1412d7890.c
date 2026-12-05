#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412d7890.h"
#include "unsorted/140014c60.h"
#include "unsorted/1456c8410.h"

uint64_t sub_1412d7890(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v4, v7, v8, v11, v12, v13, v14, v16, v20, v22, v23, v26, v27, v28, v29, v30, v31;
    uint64_t v2, v3, v15, v18, v19;
    void *v5, *v9, *v17, *v24;
    uint128_t v6, v10, v21, v25;
    uint64_t local_40;
    uint8_t local_38[16];

    v1 = *(uint32_u *)&g_1487a01d8;
    local_40 = a1;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = *(ptr_u *)&g_1487a01e0;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v9 + 16 + (uint64_t)v13 * 24) != a1) goto continue_1412d7a3f;
                if ((v13 | (v8 << 4)) == -1) {
                    return 0;
                }
                sub_1412d7a90(local_38, &local_40);
                v14 = *(uint32_u *)&local_38[12];
                v15 = (uint64_t)(v14 >> 4) * 400 + *(uint64_u *)local_38 + (uint64_t)(v14 & 0xf) * 24;
                v16 = *(uint32_u *)(v15 + 24);
                if (v16 == 0) {
                    return 0;
                }
                v17 = *(ptr_u *)(v15 + 32);
                v18 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
                v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
                v20 = (v19 >> 33) ^ v19;
                v21 = (uint8_t)v20 & 0x7f;
                v22 = v20 >> 7;
                for (;;) {
                    v23 = v22 & (v16 - 1);
                    v24 = v17 + (uint64_t)v23 * 272;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v26 != 0) {
                        v27 = (uint16_t)v26;
                        do {
                            v28 = ctz32(v27);
                            if (*(uint64_u *)(v24 + 16 + (v28 << 4)) != a2) goto continue_1412d7a64;
                            v29 = (v23 << 4) | v28;
                            if (v29 == -1) {
                                return 0;
                            }
                            return *(uint64_u *)(v17 + (uint64_t)(v29 >> 4) * 272 + ((v28 & 0xf) << 4) + 24);
                        continue_1412d7a64:
                            v30 = (v27 - 1) & v27;
                            v27 = v30;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                        return 0;
                    }
                    v22 = v23 + 1;
                }
            continue_1412d7a3f:
                v31 = (v12 - 1) & v12;
                v12 = v31;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}

uint64_t sub_1412d7a90(struct s_1412d7a90_0 *a1, void *a2)
{
    uint32_t v1, v2, v7, v9, v10, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29;
    uint64_t v3, v4, v6, v18, v30, v31;
    void *v5, *v11;
    uint8_t v8;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_1487a01d8;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint64_u *)a2;
            v4 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v5 = *(ptr_u *)&g_1487a01e0;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = v7 >> 7;
            for (;;) {
                v10 = v9 & (v1 - 1);
                v11 = v5 + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(v11 + 16 + (uint64_t)v15 * 24) == v3) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (v17 == v16) {
                                v18 = v16;
                            } else {
                                v19 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) {
                                        v18 = v19;
                                        goto L_b18;
                                    }
                                    v20 = v19 + 1;
                                    v19 = v20;
                                } while (v16 != v19);
                                v18 = v16;
                            }
                        L_b18:
                            a1->f0x8_32 = v16;
                            a1->f0xc_32 = v18;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v5;
                            return v18;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v9 = v10 + 1;
            }
            v23 = *(uint32_u *)&g_1487a01dc;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                v25 = v1 << 4;
                *(uint8_t *)(v11 + v24) = v8;
                *(uint32_u *)&g_1487a01dc = v23 + 1;
                v26 = (v10 << 4) | v24;
                if (v26 == v25) {
                    v27 = v25;
                } else {
                    v28 = v26;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) {
                            v27 = v28;
                            goto L_b10;
                        }
                        v29 = v28 + 1;
                        v28 = v29;
                    } while (v25 != v28);
                    v27 = v25;
                }
            L_b10:
                a1->f0x0_64 = (uint64_t)v5;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                v30 = v27 & 0xf;
                v31 = (uint64_t)(v27 >> 4) * 400 + (uint64_t)v5 + v30 * 24;
                *(uint64_u *)(v31 + 16) = *(uint64_u *)a2;
                *(uint128_u *)(v31 + 24) = 0;
                v18 = v30 * 3;
                break;
            }
            v2 = v23;
        }
        sub_1456c8410(v2 << 1);
    }
    return v18;
}
