#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e7e1b0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/141352310.h"
#include "unsorted/144dd3140.h"

int32_t sub_144e7e1b0(struct s_144e7e1b0_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    int32_t v1;
    int64_t v2;
    struct s_144e7e2e0_1 *v3;
    uint32_t v4;
    uint8_t v5;
    struct s_144e7e340_2 *v6;
    uint32_t local_4c;
    uint8_t local_48[5];

    *(uint32_u *)a4 = 0xffffffff;
    *(uint32_u *)a3 = 0xffffffff;
    if (a2 != 0) {
        v1 = a5;
        sub_1400554e0(local_48, a1->f0xac_32);
        local_4c = 0;
        if (v1 >= 0) {
            v2 = a1->f0x60_16;
            v3 = (struct s_144e7e2e0_1 *)(v2 * 248 + a1->f0x58_64 - 248);
            while (v2 >= 1) {
                v2 = v2 - 1;
                if ((uint8_t)sub_144e7e2e0(a2, v3, (uint32_t)v1, &local_4c) != 0) goto L_b10;
                v3 = (void *)v3 - 248;
            }
        }
        if (a6 != 0) {
            v4 = 0;
            sub_144e7e320(*(uint32_u *)local_48, *(uint8_t *)&local_48[4]);
            return v4;
        }
        v2 = a1->f0x60_16;
        v5 = a1->f0xd6_8;
        v6 = (struct s_144e7e340_2 *)(v2 * 248 + a1->f0x58_64 - 248);
        for (;;) {
            if (v2 < 1) {
                v4 = 0;
                sub_144e7e320(*(uint32_u *)local_48, *(uint8_t *)&local_48[4]);
                return v4;
            }
            v2 = v2 - 1;
            if ((uint8_t)sub_144e7e340(v5, a2, v6, &local_4c) == 0) {
                v6 = (void *)v6 - 248;
            } else {
                break;
            }
        }
    L_b10:
        *(uint32_u *)a4 = local_4c;
        *(uint32_u *)a3 = v2;
        v4 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        sub_144e7e320(*(uint32_u *)local_48, *(uint8_t *)&local_48[4]);
        return v4;
    }
    return 0;
}

int32_t sub_144e7e2e0(uint32_t a1, struct s_144e7e2e0_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1;

    if (a2->f0xf1_8 != 1) {
        v1 = 0;
    } else {
        v1 = sub_144e7e420(a1, a2->f0x38_32, a2->f0x40_64, a3, a4);
    }
    return v1;
}

void sub_144e7e320(int32_t a1, uint8_t a2)
{
    uint64_t v1;

    if ((a2 & 1) != 0) {
        v1 = ((int64_t)a1 << 2) + (uint64_t)g_14764e630;
        *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    }
    return;
}

int8_t sub_144e7e340(uint8_t a1, uint32_t a2, struct s_144e7e340_2 *a3, void *a4)
{
    uint32_t v1;
    bool v2;

    v1 = (uint32_t)sub_144e7e380(a1, a2, a3);
    v2 = v1 != -1;
    if (v2) {
        *(uint32_u *)a4 = *(uint32_u *)(a3->f0x28_64 + ((uint64_t)v1 << 3) + 4);
    }
    return v2;
}

int32_t sub_144e7e380(uint8_t a1, uint32_t a2, struct s_144e7e380_2 *a3)
{
    uint64_t v1;

    if (a3->f0xf1_8 != 1) {
        v1 = 0xffffffff;
    } else {
        v1 = sub_144e7e3b0(a1, a2, a3->f0x28_64, a3->f0x58_64, a3->f0x1c_32);
    }
    return v1;
}

int32_t sub_144e7e3b0(uint8_t a1, uint32_t a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v7, v9;
    int32_t v2, v8, v10, v11;
    uint64_t v3, v5, v6;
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
        v9 = *(uint32_u *)(a3 + ((int64_t)v8 << 3));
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

int8_t sub_144e7e420(uint32_t a1, uint32_t a2, void *a3, int32_t a4, uint64_t a5)
{
    void *v1, *v8, *v15, *v20;
    uint32_t v2, v3, v4, v6, v7, v10, v11, v12, v13, v19, v21, v23, v25;
    uint128_t v5, v9;
    uint64_t v14, v17, v18;
    int32_t v16, v22, v24;

    v1 = (void *)a5;
    if (((a2 == 0) | (a4 < 0)) != 0) {
        return 0;
    }
    v2 = a4 * -2048144789;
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
            for (;;) {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + (v12 << 4) + 16) == (uint32_t)a4) {
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) {
                        return 0;
                    }
                    v14 = ((v12 & 0xf) << 4) + ((uint64_t)a3 + (uint64_t)(v13 >> 4) * 272);
                    v15 = *(ptr_u *)(v14 + 20);
                    if (v15 == NULL) {
                        return 0;
                    }
                    v16 = *(uint32_u *)(v14 + 28);
                    if (v16 < 1) {
                        return 0;
                    }
                    v17 = (uint32_t)(v16 - 1);
                    v18 = 0;
                    for (;;) {
                        v19 = (uint32_t)(v17 + v18) >> 1;
                        v20 = v15 + ((uint64_t)v19 << 3);
                        v21 = *(uint32_u *)v20;
                        if (v21 < a1) {
                            v22 = v19 + 1;
                            if (v22 > (int32_t)v17) {
                                return 0;
                            }
                            v18 = (uint32_t)v22;
                        } else {
                            if (v21 <= a1) {
                                v23 = *(uint32_u *)(v20 + 4);
                                *(uint32_u *)v1 = v23;
                                return 1;
                            }
                            v24 = v19 - 1;
                            if ((int32_t)v18 > v24) {
                                return 0;
                            }
                            v17 = (uint32_t)v24;
                        }
                    }
                }
                v25 = (v11 - 1) & v11;
                if (v25 == 0) break;
                v11 = v25;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}
