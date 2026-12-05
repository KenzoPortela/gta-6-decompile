#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ac2060.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1409487d0.h"
#include "unsorted/141ac2010.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_141ac2060(struct s_141ac2060_0 *a1, struct s_141ac2060_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v27, v28,
        v29, v30, v32, v33, v34;
    void *v3, *v11, *v31;
    uint8_t v8;
    uint64_t v9, v10, v16;
    uint128_t v12, v25, v26;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = v1 - 1;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v7;
            if ((uint16_t)v2 != 0xffff) {
                for (;;) {
                    v10 = (uint32_t)v9;
                    v11 = v3 + v10 * 144;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = (uint16_t)v13;
                        for (;;) {
                            v15 = ctz32(v14);
                            v16 = (uint64_t)v11 + ((uint64_t)v15 << 3) + 16;
                            if (*(uint16_u *)v16 != 0xffff && *(uint32_u *)v16 == v2) {
                                v17 = v1 << 4;
                                v18 = ((uint32_t)v9 << 4) | v15;
                                if (v18 != v17) {
                                    v19 = v18;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v19 >> 4) * 144 + (v19 & 0xf)))) {
                                            v20 = v19;
                                            goto L_b25;
                                        }
                                        v21 = v19 + 1;
                                        v19 = v21;
                                    } while (v17 != v19);
                                    v20 = v17;
                                } else {
                                    v20 = v17;
                                }
                            L_b25:
                                a2->f0x8_32 = v17;
                                a2->f0xc_32 = v20;
                                a2->f0x10_8 = 0;
                                a2->f0x0_64 = (uint64_t)v3;
                                return;
                            }
                            v22 = (v14 - 1) & v14;
                            if (v22 == 0) break;
                            v14 = v22;
                        }
                    }
                    v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                    if (v23 != 0) {
                        v24 = v23;
                        break;
                    }
                    v9 = ((uint32_t)v9 + 1) & v7;
                }
            } else {
                v25 = *(uint128_t *)(v3 + v9 * 144);
                v24 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                v10 = v9;
                while (v24 == 0) {
                    v9 = ((uint32_t)v9 + 1) & v7;
                    v26 = *(uint128_t *)(v3 + v9 * 144);
                    v24 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                    v10 = v9;
                }
            }
            v27 = a1->f0x4_32;
            if (v27 == v1 * 1392 / 100) {
                v28 = v27;
                goto continue_b2;
            }
            v29 = ctz32(v24);
            *(uint8_t *)(v3 + v10 * 144 + v29) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v30 = ((uint32_t)v9 << 4) | v29;
            v31 = (void *)a1->f0x8_64;
            v32 = a1->f0x0_32 << 4;
            if (v30 == v32) {
                v33 = v30;
            } else {
                v33 = v30;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v33 >> 4) * 144 + (v33 & 0xf)))) break;
                    v34 = v33 + 1;
                    if (v32 == v34) {
                        v33 = v32;
                        break;
                    }
                    v33 = v34;
                }
            }
            a2->f0x0_64 = (uint64_t)v31;
            a2->f0x8_32 = v32;
            a2->f0xc_32 = v33;
            a2->f0x10_8 = 1;
            break;
        }
        v28 = 0;
    continue_b2:
        sub_141ac2280(a1, v28 << 1);
    }
    return;
}

void sub_141ac2280(struct s_141ac2280_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v16, *v18;
    uint32_t v2, v3, v11, v12, v13, v14, v15, v20;
    uint64_t v4, v5, v6, v8, v10, v17, v21;
    uint128_t v19;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 144;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = (uint64_t)v7 + (v8 << 3) + 16;
            v11 = *(uint32_u *)v10;
            v12 = a1->f0x0_32 - 1;
            v13 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (void *)a1->f0x8_64;
            v17 = (v15 >> 7) & v12;
            for (;;) {
                v18 = v16 + v17 * 144;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(v18 + v21) = (uint8_t)v15 & 0x7f;
            *(uint64_u *)(v18 + (v21 << 3) + 16) = *(uint64_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 144;
        if ((uint64_t)v7 == (uint64_t)v2 * 144 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
