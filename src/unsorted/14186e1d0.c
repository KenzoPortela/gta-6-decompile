#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14186e1d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1401db7a0.h"
#include "unsorted/141149570.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

uint64_t sub_14186e1d0(struct s_14186e1d0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_14186e230(a1, a2);
    if (a1->f0x10_8 == 1) {
        v2 = a1->f0xc_32;
        v3 = v2 & 0xf;
        v4 = (uint64_t)(v2 >> 4) * 400 + a1->f0x0_64 + v3 * 24;
        *(uint64_u *)(v4 + 16) = *(uint64_u *)a2;
        *(uint128_u *)(v4 + 24) = *(uint128_u *)a3;
        *(uint128_u *)a3 = 0;
        v1 = v3 * 3;
    }
    return v1;
}

uint64_t sub_14186e230(struct s_14186e230_0 *a1, void *a2)
{
    uint32_t v1, v3, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29;
    uint64_t v2, v4, v6;
    void *v5, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = *(uint32_u *)&g_148d452a8;
        if (v1 != 0) {
            v2 = *(uint64_u *)a2;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = *(ptr_u *)&g_148d452b0;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v3;
            for (;;) {
                v10 = v5 + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v10 + 16 + (uint64_t)v14 * 24) == v2) {
                            v15 = v1 << 4;
                            v16 = v14 | (v9 << 4);
                            if (v16 != v15) {
                                v17 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) {
                                        v18 = v17;
                                        goto L_b21;
                                    }
                                    v19 = v17 + 1;
                                    v17 = v19;
                                } while (v15 != v17);
                                v18 = v15;
                            } else {
                                v18 = v15;
                            }
                        L_b21:
                            a1->f0x8_32 = v15;
                            a1->f0xc_32 = v18;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v5;
                            return (uint64_t)v5;
                        }
                        v20 = (v13 - 1) & v13;
                        if (v20 == 0) break;
                        v13 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = *(uint32_u *)&g_148d452ac;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b16;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v8;
            *(uint32_u *)&g_148d452ac = *(uint32_u *)&g_148d452ac + 1;
            v25 = (v9 << 4) | v24;
            v26 = *(ptr_u *)&g_148d452b0;
            v27 = *(uint32_u *)&g_148d452a8 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a1->f0x0_64 = (uint64_t)v26;
            a1->f0x8_32 = v27;
            a1->f0xc_32 = v28;
            a1->f0x10_8 = 1;
            v5 = (void *)(uint64_t)v27;
            break;
        }
        v23 = 0;
    continue_b16:
        sub_14186e5b0(v23 << 1);
    }
    return (uint64_t)v5;
}

void sub_14186e430(void *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = *(uint32_u *)&g_148d4528c;
    if (v1 == *(uint32_u *)&g_148d45288) {
        sub_14186e4c0(&g_148d45288, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_148d4528c;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_148d45290;
    *(uint32_u *)&g_148d4528c = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v4 = v3 + (uint64_t)(uint32_t)v2 * 152;
    *(uint128_u *)v4 = *(uint128_u *)a1;
    *(uint128_u *)a1 = 0;
    memcpy(v4 + 16, a1 + 16, 136); return;
}

void sub_14186e4c0(struct s_14186e4c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v8, v12;
    uint32_t v2, v10, v11;
    void *v3, *v6, *v7;
    struct s_14186e4c0_32 *v9;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 152);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 152;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                *(uint128_u *)v6 = *(uint128_u *)v7;
                *(uint128_u *)v7 = 0;
                memcpy(v6 + 16, v7 + 16, 136);
            }
            v5 = v5 + 152;
        } while (v4 != v5);
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v3 + v8 + 8);
            if (v9 == NULL) goto continue_b7;
            v10 = v9->f0x8_32;
            v9->f0x8_32 = v10 - 1;
            if (v10 != 1) goto continue_b7;
            VCALL(v9, 1)(v9);
            v11 = v9->f0xc_32;
            v9->f0xc_32 = v11 - 1;
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        continue_b7:
            v8 = v8 + 152;
        } while (v4 != v8);
    }
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_14186e5b0(uint32_t a1)
{
    void *v1, *v7, *v9, *v16, *v18, *v25, *v26;
    uint32_t v2, v3, v12, v15, v20, v22, v23;
    uint64_t v4, v5, v6, v8, v10, v11, v13, v14, v17, v24;
    uint128_t v19, v21;

    v1 = *(ptr_u *)&g_148d452b0;
    v2 = *(uint32_u *)&g_148d452a8;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_148d452b0 = v5;
    *(uint32_u *)&g_148d452a8 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b10;
            v10 = (uint64_t)v7 + 16 + v8 * 24;
            v11 = *(uint64_u *)v10;
            v12 = *(uint32_u *)&g_148d452a8 - 1;
            v13 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
            v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v15 = (v14 >> 33) ^ v14;
            v16 = *(ptr_u *)&g_148d452b0;
            v17 = (v15 >> 7) & v12;
            v18 = v16 + v17 * 400;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v12;
                    v18 = v16 + v17 * 400;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v18 + v24) = (uint8_t)v15 & 0x7f;
            v25 = v18 + v24 * 24;
            *(uint64_u *)(v25 + 16) = *(uint64_u *)v10;
            v26 = (void *)(v10 + 8);
            *(uint128_u *)(v25 + 24) = *(uint128_u *)v26;
            *(uint128_u *)v26 = 0;
            *(uint8_t *)v9 = 128;
        continue_b10:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 400;
    } while ((uint64_t)v7 != (uint64_t)v2 * 400 + (uint64_t)v1);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
