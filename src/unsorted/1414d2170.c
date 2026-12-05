#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414d2170.h"

int32_t sub_1414d2170(uint32_t a1, void *a2, struct s_1414d2170_2 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18;
    void *v5, *v11;
    uint128_t v8, v12;

    v1 = a5;
    if (*(uint32_u *)(a2 + 4) > a1) {
        v2 = *(uint32_u *)(a2 + ((uint64_t)a1 << 2) + 8);
        if (v2 != 0 && ((v2 != 3) | v1) != 0) {
            return v2;
        }
    }
    if (a3 == NULL) {
        return sub_1414d2270(a1, a4);
    }
    v3 = a3->f0x180_32;
    if (v3 == 0) {
        return sub_1414d2270(a1, a4);
    }
    v4 = a1 * 0x85ebca6b;
    v5 = (void *)a3->f0x188_64;
    v6 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & (v3 - 1);
        v11 = v5 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != a1) goto continue_1414d2228;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return sub_1414d2270(a1, a4);
                }
                v17 = *(uint32_u *)(v5 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20);
                if (v17 == 0) {
                    return sub_1414d2270(a1, a4);
                }
                if (v1 != 0) {
                    return v17;
                }
                if (*(uint32_u *)(a2 + ((uint64_t)a1 << 2) + 8) == 3) {
                    return sub_1414d2270(a1, a4);
                }
                return v17;
            continue_1414d2228:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return sub_1414d2270(a1, a4);
}

int32_t sub_1414d2270(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v27,
        v28, v29;
    void *v5, *v9, *v25;
    uint128_t v6, v10, v22, v26;
    uint64_t v13;

    if (a2 == 0) {
        v1 = *(uint32_u *)&g_149e43e58;
        if (v1 == 0) {
            return 3;
        }
        v2 = a1 * 0x85ebca6b;
        v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
        v4 = (v3 >> 16) ^ v3;
        v5 = *(ptr_u *)&g_149e43e60;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = v4 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v5 + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + (v13 << 3) + 16) != a1) goto continue_1414d23ad;
                    v14 = v8;
                    v15 = 3;
                    v16 = (v14 << 4) | (uint32_t)v13;
                    if (v16 == -1) {
                        return v15;
                    }
                    return *(uint32_u *)(v5 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)((uint32_t)v13 & 0xf) << 3) + 20);
                continue_1414d23ad:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v15 = 3;
                break;
            }
            v7 = v8 + 1;
        }
    } else {
        v18 = *(uint32_u *)&g_149e43e68;
        if (v18 == 0) {
            return 1;
        }
        v19 = a1 * 0x85ebca6b;
        v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
        v21 = (v20 >> 16) ^ v20;
        v5 = *(ptr_u *)&g_149e43e70;
        v22 = (uint8_t)v21 & 0x7f;
        v23 = v21 >> 7;
        for (;;) {
            v24 = v23 & (v18 - 1);
            v25 = v5 + (uint64_t)v24 * 144;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v27 != 0) {
                v28 = (uint16_t)v27;
                do {
                    v13 = ctz32(v28);
                    if (*(uint32_u *)(v25 + (v13 << 3) + 16) != a1) goto continue_1414d23ca;
                    v14 = v24;
                    v15 = 1;
                    v16 = (v14 << 4) | (uint32_t)v13;
                    if (v16 == -1) {
                        return v15;
                    }
                    return *(uint32_u *)(v5 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)((uint32_t)v13 & 0xf) << 3) + 20);
                continue_1414d23ca:
                    v29 = (v28 - 1) & v28;
                    v28 = v29;
                } while (v28 != 0);
            }
            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                v15 = 1;
                break;
            }
            v23 = v24 + 1;
        }
    }
    return v15;
}
