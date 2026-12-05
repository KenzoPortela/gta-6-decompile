#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451cdab0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/14030b630.h"
#include "unsorted/144e7e1b0.h"

int32_t sub_1451cdab0(struct s_1451cdab0_0 *a1, uint64_t a2, void *a3, void *a4, uint32_t a5)
{
    int32_t v1;
    int64_t v2, v4;
    void *v3;
    struct s_1451cdc50_1 *v5;
    uint8_t v6;
    struct s_1451cdbe0_2 *v7;
    uint32_t v8;
    uint32_t local_5c;
    uint8_t local_58[24];

    *(uint32_u *)a4 = 0xffffffff;
    *(uint32_u *)a3 = 0xffffffff;
    if (a2 != 0) {
        v1 = a5;
        sub_1400554e0(local_58, a1->f0xac_32);
        local_5c = 0;
        *(ptr_u *)&local_58[16] = a3;
        *(ptr_u *)&local_58[8] = a4;
        if (v1 < 0) {
            v2 = a1->f0x60_16;
            v3 = (void *)a1->f0x58_64;
        } else {
            v2 = a1->f0x60_16;
            v3 = (void *)a1->f0x58_64;
            v4 = v2;
            v5 = v3 + v2 * 248 - 248;
            while (v4 >= 1) {
                v4 = v4 - 1;
                if ((uint8_t)sub_1451cdc50(a2, v5, (uint32_t)v1, &local_5c) != 0) goto L_b10;
                v5 = (void *)v5 - 248;
            }
        }
        v6 = a1->f0xd6_8;
        v4 = v2;
        v7 = v3 + v2 * 248 - 248;
        for (;;) {
            if (v4 < 1) {
                v8 = 0;
                sub_144e7e320(*(uint32_u *)local_58, *(uint8_t *)&local_58[4]);
                return v8;
            }
            v4 = v4 - 1;
            if ((uint8_t)sub_1451cdbe0(v6, a2, v7, &local_5c) == 0) {
                v7 = (void *)v7 - 248;
            } else {
                break;
            }
        }
    L_b10:
        *(uint32_u *)*(uint64_u *)&local_58[8] = local_5c;
        *(uint32_u *)*(uint64_u *)&local_58[16] = v4;
        v8 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        sub_144e7e320(*(uint32_u *)local_58, *(uint8_t *)&local_58[4]);
        return v8;
    }
    return 0;
}

int8_t sub_1451cdbe0(uint8_t a1, uint64_t a2, struct s_1451cdbe0_2 *a3, void *a4)
{
    uint32_t v1;
    bool v2;

    v1 = (uint32_t)sub_1451cdc20(a1, a2, a3);
    v2 = v1 != -1;
    if (v2) {
        *(uint32_u *)a4 = *(uint32_u *)(a3->f0x30_64 + (uint64_t)v1 * 12 + 8);
    }
    return v2;
}

int32_t sub_1451cdc20(uint8_t a1, uint64_t a2, struct s_1451cdc20_2 *a3)
{
    uint64_t v1;

    if (a3->f0xf1_8 != 1) {
        v1 = 0xffffffff;
    } else {
        v1 = sub_1451cdc90(a1, a2, a3->f0x30_64, a3->f0x60_64, a3->f0x20_32);
    }
    return v1;
}

int32_t sub_1451cdc50(uint64_t a1, struct s_1451cdc50_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1;

    if (a2->f0xf1_8 != 1) {
        v1 = 0;
    } else {
        v1 = sub_1451cdd00(a1, a2->f0x48_32, a2->f0x50_64, a3, a4);
    }
    return v1;
}

int32_t sub_1451cdc90(uint8_t a1, uint64_t a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v7;
    int32_t v2, v8, v10, v11;
    uint64_t v3, v5, v6, v9;
    void *v4;

    v1 = a5;
    if (v1 == 0) {
        return 0xffffffff;
    }
    if ((a1 & 1) == 0) {
        v2 = v1;
        v3 = 0;
    } else {
        v4 = a4 + ((uint64_t)(uint8_t)a2 << 3);
        v2 = *(uint32_u *)(v4 + 4);
        v3 = *(uint32_u *)v4;
    }
    if (v2 < 1) {
        return 0xffffffff;
    }
    v5 = 0;
    v6 = (uint32_t)(v2 - 1);
    for (;;) {
        v7 = (uint32_t)(v5 + v6) >> 1;
        v8 = v7 + v3;
        v9 = *(uint64_u *)(a3 + (int64_t)v8 * 12);
        if (v9 >= a2) {
            if (v9 <= a2) {
                return v8;
            }
            v10 = v7 - 1;
            if ((int32_t)v5 > v10) break;
            v6 = (uint32_t)v10;
        } else {
            v11 = v7 + 1;
            if (v11 > (int32_t)v6) break;
            v5 = (uint32_t)v11;
        }
    }
    return 0xffffffff;
}

int8_t sub_1451cdd00(uint64_t a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v8, *v15, *v20;
    uint32_t v2, v3, v4, v6, v7, v10, v11, v12, v13, v19, v22, v23;
    uint128_t v5, v9;
    uint64_t v14, v17, v18, v21;
    int32_t v16;

    v1 = (void *)a5;
    if (a2 == 0) {
        return 0;
    }
    v2 = a4 * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & (a2 - 1);
        v8 = a3 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (v12 << 4)) != a4) goto continue_1451cdd7d;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                v14 = ((v12 & 0xf) << 4) + ((uint64_t)a3 + (uint64_t)(v13 >> 4) * 272);
                v15 = *(ptr_u *)(v14 + 20);
                v16 = *(uint32_u *)(v14 + 28);
                if (((v16 < 1) | (v15 == NULL)) != 0) {
                    return 0;
                }
                v17 = (uint32_t)(v16 - 1);
                v18 = 0;
                do {
                    v19 = (uint32_t)(v17 + v18) >> 1;
                    v20 = v15 + (uint64_t)v19 * 12;
                    v21 = *(uint64_u *)v20;
                    if (v21 >= a1) {
                        if (v21 <= a1) {
                            v22 = *(uint32_u *)(v20 + 8);
                            *(uint32_u *)v1 = v22;
                            return 1;
                        }
                        v17 = v19 - 1;
                    } else {
                        v18 = v19 + 1;
                    }
                } while ((int32_t)v18 <= (int32_t)v17);
                return 0;
            continue_1451cdd7d:
                v23 = (v11 - 1) & v11;
                v11 = v23;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}
