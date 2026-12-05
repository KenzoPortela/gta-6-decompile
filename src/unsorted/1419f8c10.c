#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419f8c10.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/1406a7a50.h"
#include "unsorted/1410e7090.h"
#include "unsorted/144ed8b80.h"
#include "unsorted/145804d80.h"
#include "unsorted/145804e40.h"

void sub_1419f8c10(uint16_t a1, uint16_t a2, void *a3)
{
    sub_1419f8c40(a3, a1, a2); return;
}

struct s_1419f8c20_0 *sub_1419f8c20(struct s_1419f8c20_0 *a1)
{
    sub_1419f8ca0(a1->f0x0_16, a1->f0x2_16);
    return a1;
}

void sub_1419f8c40(void *a1, uint16_t a2, uint16_t a3)
{
    struct s_1419f8c40_32 *v1;
    uint16_t v2, v3;

    v1 = (struct s_1419f8c40_32 *)sub_1419f8ce0(a2, a3);
    if (v1 != NULL) {
        v2 = v1->f0x4_16;
        if (v2 < v1->f0x2_16 && v1->f0x6_16 == a3) {
            v3 = *(uint16_u *)(g_149df7b18 + ((uint64_t)(uint16_t)(v2 + v1->f0x0_16) << 2));
            *(uint16_u *)a1 = v3;
            return;
        }
    }
    v3 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
    *(uint16_u *)a1 = v3;
    return;
}

void sub_1419f8ca0(uint64_t a1, uint16_t a2)
{
    struct s_1419f8ca0_32 *v1;
    uint16_t v2;

    v1 = (struct s_1419f8ca0_32 *)sub_1419f8ce0(a1, a2);
    if (v1 != NULL) {
        v2 = v1->f0x4_16 + 1;
        v1->f0x4_16 = v2;
        if (v2 >= v1->f0x2_16) {
            sub_1419f8e60((uint32_t)a1, a2); return;
        }
    }
    return;
}

void *sub_1419f8ce0(uint16_t a1, uint16_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v11, v12, v15, v16, v17, v18, v21, v22, v23, v24, v27, v28;
    void *v7, *v13, *v19;
    uint128_t v9, v10, v14, v20;
    bool v25;
    uint64_t v26;

    v1 = *(uint32_u *)&g_149df7b08;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((uint32_t)a1 << 16) | a2;
    v4 = (a1 ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = *(ptr_u *)&g_149df7b10;
    v8 = v6 >> 7;
    v9 = (uint8_t)v6 & 0x7f;
    v10 = v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v11 = v8;
    for (;;) {
        v12 = v11 & v2;
        v13 = v7 + (uint64_t)v12 * 208;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v10));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + 16 + (uint64_t)v17 * 12) != v3) goto continue_1419f8e18;
                if ((v17 | (v12 << 4)) == -1) {
                    return NULL;
                }
                for (;;) {
                    v18 = v8 & v2;
                    v19 = v7 + (uint64_t)v18 * 208;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v10));
                    if (v21 != 0) {
                        v22 = (uint16_t)v21;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(v19 + 16 + (uint64_t)v23 * 12) == v3) {
                                v24 = v23 | (v18 << 4);
                                v25 = v24 == -1;
                                v26 = v25 ? 0 : (v25 ? 0 : (uint64_t)v7 + (uint64_t)(v24 >> 4) * 208 + (uint64_t)(v24 & 0xf) * 12 + 16) + 4;
                                return (void *)(*(uint16_u *)(v26 + 6) != a2 ? 0 : v26);
                            }
                            v27 = (v22 - 1) & v22;
                            v22 = v27;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                        v24 = 0xffffffff;
                        break;
                    }
                    v8 = v18 + 1;
                }
                v25 = v24 == -1;
                v26 = v25 ? 0 : (v25 ? 0 : (uint64_t)v7 + (uint64_t)(v24 >> 4) * 208 + (uint64_t)(v24 & 0xf) * 12 + 16) + 4;
                return (void *)(*(uint16_u *)(v26 + 6) != a2 ? 0 : v26);
            continue_1419f8e18:
                v28 = (v16 - 1) & v16;
                v16 = v28;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return NULL;
}

void sub_1419f8e60(uint64_t a1, uint16_t a2)
{
    struct s_1419f8e60_32 *v1;
    uint32_t v2, v19, v21, v22, v23, v29;
    uint16_t v3, v4, v6, v8, v28;
    uint64_t v5, v7, v9, v10, v12, v13, v14, v15, v16, v17, v24, v25, v26, v27;
    void *v11, *v18, *v20;

    v1 = (struct s_1419f8e60_32 *)sub_1419f8ce0(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = a2 | ((uint32_t)a1 << 16);
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x2_16;
    v4 = v1->f0x0_16;
    v5 = sub_145804d80(v2);
    if ((uint32_t)v5 != -1) {
        sub_145804e40((uint32_t)v5);
    }
    v6 = *(uint16_u *)&g_149df8b18;
    if (v4 >= v6) {
        v7 = v6;
    } else {
        v8 = v4 + v3;
        if (v8 > 1023) {
            v9 = v6;
            v10 = v4;
            v11 = (void *)&g_149df7b18 + ((uint64_t)v4 << 2);
            memset(v11, 0, (v9 - v10) << 2);
            v7 = *(uint16_u *)&g_149df8b18;
        } else {
            v12 = (uint64_t)v4 << 2;
            v13 = 0;
            v14 = 0;
            for (;;) {
                v15 = v13 << 2;
                *(uint32_u *)((void *)&g_149df7b18 + v12 + v15) = *(uint32_u *)((void *)&g_149df7b18 + ((uint64_t)v8 << 2) + v15);
                v7 = *(uint16_u *)&g_149df8b18;
                if (v4 + v13 + 1 >= v7) break;
                v16 = v13 + 1;
                v14 = v14 + 4;
                if (((uint32_t)((uint64_t)v8 + 1 + v13) & 0xfc00) != 0) {
                    v17 = v16 + v4;
                    v18 = (void *)g_149df7b08 + v12 + v14 + 16;
                    memset(v18, 0, (v7 - v17) << 2);
                    v7 = *(uint16_u *)&g_149df8b18;
                    break;
                }
                v13 = v16;
            }
        }
    }
    *(uint16_u *)&g_149df8b18 = (uint32_t)v7 - v3;
    *(uint16_u *)&g_149df8b1a = *(uint16_u *)&g_149df8b1a - 1;
    v19 = *(uint32_u *)g_149df7b08;
    v20 = *(ptr_u *)&g_149df7b10;
    v21 = v19 << 4;
    if (v21 == 0) {
        v22 = 0;
    } else {
        v22 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 208 + (v22 & 0xf)))) break;
            v23 = v22 + 1;
            if (v21 == v23) {
                v22 = v21;
                break;
            }
            v22 = v23;
        }
    }
    v24 = (uint64_t)(v19 & 0xfffffff) * 208;
    v25 = (uint64_t)(v22 >> 4) * 208 + (v22 & 0xf) * 12;
    if (v25 == v24) {
        return;
    }
    v26 = v25 + 16;
    for (;;) {
        v27 = (uint64_t)v20 + v26 + 4;
        v28 = *(uint16_u *)v27;
        if (v28 >= v4) {
            *(uint16_u *)v27 = v28 - v3;
        }
        if (v22 != v21) {
            v29 = v22 + 1;
            for (;;) {
                if (v29 >= v21) {
                    if (v29 == v21) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v29 >> 4) * 208 + (v29 & 0xf)))) goto L_b23;
                v29 = v29 + 1;
            }
            v29 = v21;
        } else {
            v29 = v21;
        }
    L_b23:
        v26 = (uint64_t)(v29 >> 4) * 208 + (v29 & 0xf) * 12 + 16;
        if (v26 == v24 + 16) break;
        v22 = v29;
    }
    return;
}
