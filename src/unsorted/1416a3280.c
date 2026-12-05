#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a3280.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140054d50.h"
#include "unsorted/14011cb40.h"
#include "unsorted/14020a340.h"
#include "unsorted/1407dd600.h"
#include "unsorted/1416a37a0.h"
#include "unsorted/144e7c540.h"

int32_t sub_1416a3280(struct s_1416a3280_0 *a1, struct s_1416a3280_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v11, v12, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27,
        v33, v34, v37, v38, v39, v40, v46, v47, v51, v52, v53;
    void *v7, *v13, *v19, *v31, *v43, *v44, *v49, *v50;
    uint128_t v9, v10, v14, v20, v32, v45;
    uint64_t v28, v29, v30, v35, v41, v42, v48;
    struct s_1416a3280_32 *v36;

    v1 = a1->f0x998_32;
    if (v1 != 0) {
        v2 = a2->f0x8_32;
        v3 = v1 - 1;
        v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (void *)a1->f0x9a0_64;
        v8 = v6 >> 7;
        v9 = (uint8_t)v6 & 0x7f;
        v10 = v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v11 = v8;
        for (;;) {
            v12 = v11 & v3;
            v13 = v7 + (uint64_t)v12 * 400;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v10));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v13 + 16 + (uint64_t)v17 * 24) != v2) goto continue_1416a342f;
                    if ((v17 | (v12 << 4)) == -1) goto break_b1;
                    for (;;) {
                        v18 = v8 & v3;
                        v19 = v7 + (uint64_t)v18 * 400;
                        v20 = *(uint128_t *)v19;
                        v21 = movemask8x16(v_eq8x16(v20, v10));
                        if (v21 != 0) {
                            v22 = (uint16_t)v21;
                            do {
                                v23 = ctz32(v22);
                                if (*(uint32_u *)(v19 + 16 + (uint64_t)v23 * 24) != v2) goto continue_1416a3453;
                                v24 = (v18 << 4) | v23;
                                if (v24 == -1) goto break_b1;
                                v25 = v24 >> 4;
                                v26 = v25;
                                v27 = v23 & 0xf;
                                v28 = v1;
                                for (;;) {
                                    v29 = v25;
                                    v30 = v29 * 400;
                                    v31 = v7 + v30;
                                    v32 = *(uint128_t *)v31;
                                    v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                                    v34 = v33 == 0 ? 16 : ctz32(v33);
                                    if (v25 != v26) {
                                        if (v34 == 0) break;
                                        v35 = 0;
                                        v36 = v31 + 16;
                                        while ((v37 = v36->f0x0_32, v38 = ((v37 >> 16) ^ v37) * 0x85ebca6b, v39 = ((v38 >> 13) ^ v38) * 0xc2b2ae35, v40 = ((v39 >> 7) ^ (v39 >> 23)) & (uint32_t)(v28 - 1), (v26 < v40 ? (uint32_t)v28 : 0) + (v26 - v40) > (v25 < v40 ? (uint32_t)v28 : 0) + (v25 - v40))) {
                                            v35 = v35 + 1;
                                            if (v34 == v35) {
                                                v41 = v34;
                                                goto L_b16;
                                            }
                                            v36 = (void *)v36 + 24;
                                        }
                                        v42 = v27;
                                        v43 = v7 + (uint64_t)v26 * 400;
                                        *(uint8_t *)(v43 + v42) = *(uint8_t *)(v31 + v35);
                                        v44 = v43 + v42 * 24;
                                        *(uint64_u *)(v44 + 32) = v36->f0x10_64;
                                        *(uint128_u *)(v44 + 16) = *(uint128_u *)v36;
                                        v7 = (void *)a1->f0x9a0_64;
                                        v31 = v7 + v30;
                                        v45 = *(uint128_t *)v31;
                                        v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                                        v41 = v46 != 0 ? ctz32(v46) : 16;
                                    } else {
                                        v41 = v34;
                                        v35 = v27;
                                    }
                                    v47 = v41 - 1;
                                    if (v47 != (uint32_t)v35) {
                                        v48 = (uint32_t)v35;
                                        *(uint8_t *)(v31 + v48) = *(uint8_t *)(v31 + v47);
                                        v49 = v31 + (uint64_t)v47 * 24;
                                        v50 = v31 + v48 * 24;
                                        *(uint64_u *)(v50 + 32) = *(uint64_u *)(v49 + 32);
                                        *(uint128_u *)(v50 + 16) = *(uint128_u *)(v49 + 16);
                                        v7 = (void *)a1->f0x9a0_64;
                                        v26 = v29;
                                        v27 = v47;
                                    } else {
                                        v26 = v29;
                                        v27 = v35;
                                    }
                                L_b16:
                                    if ((uint32_t)v41 != 16) break;
                                    v51 = a1->f0x998_32;
                                    v25 = (v25 + 1) & (v51 - 1);
                                    v28 = v51;
                                }
                                *(uint8_t *)(v7 + (uint64_t)v26 * 400 + v27) = 128;
                                a1->f0x99c_32 = a1->f0x99c_32 - 1;
                                goto break_b1;
                            continue_1416a3453:
                                v52 = (v22 - 1) & v22;
                                v22 = v52;
                            } while (v22 != 0);
                        }
                        if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) goto break_b1;
                        v8 = v18 + 1;
                    }
                continue_1416a342f:
                    v53 = (v16 - 1) & v16;
                    v16 = v53;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b1:
    a1->f0x9c0_32 = a2->f0x10_32;
    *(uint128_u *)((void *)a1 + 2480) = *(uint128_u *)a2;
    a1->f0x9c0_8 = 1;
    return sub_1416a35c0(a1);
}

int32_t sub_1416a35c0(struct s_1416a35c0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v12, v13, v15;
    void *v2;
    uint64_t v6, v7, v8, v14;
    uint8_t v9, v11;

    v1 = a1->f0x998_32;
    v2 = (void *)a1->f0x9a0_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v7 + 16;
        v9 = 0;
        do {
            if (v4 == v3) {
                v10 = v3;
                goto continue_b17;
            }
            v10 = v4 + 1;
            for (;;) {
                if (v10 >= v3) {
                    if (v10 == v3) {
                        v10 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 400 + (v10 & 0xf)))) break;
                v10 = v10 + 1;
            }
        continue_b17:
            v11 = v9 | (uint8_t)((uint32_t)1 << (*(uint8_t *)(v2 + v8 + 4) & 0x1f));
            v8 = (uint64_t)(v10 >> 4) * 400 + (v10 & 0xf) * 24 + 16;
            v4 = v10;
            v9 = v11;
        } while (v8 != v6 + 16);
        v12 = (uint32_t)v11 & 6;
        if (((v12 == 6) | (uint8_t)(((uint32_t)v11 & 8) >> 3)) == 0) {
            v13 = (uint32_t)v11 & 4;
            if (v12 == 0) {
                v14 = v13;
                goto L_b6;
            }
            v15 = 2 - (uint32_t)(v13 == 0);
        } else {
            v15 = 3;
        }
        a1->f0x9a8_32 = v15;
        v14 = sub_1416a37a0(a1);
        if ((uint8_t)v14 == 0) {
            return sub_1416a3780(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1696), a1);
        }
        return v14;
    }
    v14 = v3;
L_b6:
    a1->f0x9a8_32 = 0;
    if (a1->f0x9b4_32 == 0 || a1->f0x9c0_8 != 1) {
        return v14;
    }
    return sub_1416a3780(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1696), a1);
}

int32_t sub_1416a3780(struct s_140054d50_0 *a1, void *a2)
{
    struct s_1416a3780_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab230;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}
