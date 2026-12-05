#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bddd90.h"
#include "unsorted/140014c60.h"
#include "unsorted/140ea5ec0.h"
#include "unsorted/1416f4860.h"
#include "unsorted/141e44fb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

uint64_t sub_145bddd90(struct s_145bddd90_0 *a1, void *a2)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_145bddde0(a1, a2);
    if (a1->f0x10_8 == 1) {
        v2 = a1->f0xc_32;
        v3 = v2 & 0xf;
        v4 = (uint64_t)(v2 >> 4) * 400 + a1->f0x0_64 + v3 * 24;
        *(uint8_t *)(v4 + 16) = *(uint8_t *)a2;
        *(uint128_u *)(v4 + 24) = 0;
        v1 = v3 * 3;
    }
    return v1;
}

int32_t sub_145bddde0(struct s_145bddde0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28;
    uint8_t v3, v9;
    void *v8, *v11, *v26;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_14a922da8;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint8_t *)a2;
            v4 = v1 - 1;
            v5 = (uint32_t)v3 * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_14a922db0;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint8_t *)(v11 + (uint64_t)v15 * 24 + 16) == v3) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (v17 != v16) {
                                v18 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                        v19 = v18;
                                        goto L_b19;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b19:
                            a1->f0x8_32 = v16;
                            a1->f0xc_32 = v19;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v8;
                            return v19;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = *(uint32_u *)&g_14a922dac;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(v11 + v24) = v9;
                *(uint32_u *)&g_14a922dac = *(uint32_u *)&g_14a922dac + 1;
                v25 = (v10 << 4) | v24;
                v26 = *(ptr_u *)&g_14a922db0;
                v27 = *(uint32_u *)&g_14a922da8 << 4;
                if (v25 == v27) {
                    v19 = v25;
                } else {
                    v19 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) break;
                        v28 = v19 + 1;
                        if (v27 == v28) {
                            v19 = v27;
                            break;
                        }
                        v19 = v28;
                    }
                }
                a1->f0x0_64 = (uint64_t)v26;
                a1->f0x8_32 = v27;
                a1->f0xc_32 = v19;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_145bddf80(v2 << 1);
    }
    return v19;
}

void sub_145bddf80(uint32_t a1)
{
    void *v1, *v7, *v9, *v15, *v17, *v21, *v22, *v23, *v24;
    uint32_t v2, v3, v11, v12, v13, v14, v19;
    uint64_t v4, v5, v6, v8, v10, v16, v20, v25;
    uint128_t v18;

    v1 = *(ptr_u *)&g_14a922db0;
    v2 = *(uint32_u *)&g_14a922da8;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14a922db0 = v5;
    *(uint32_u *)&g_14a922da8 = v3;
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
    for (;;) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b15;
            v10 = (uint64_t)v7 + 16 + v8 * 24;
            v11 = *(uint32_u *)&g_14a922da8 - 1;
            v12 = (uint32_t)*(uint8_t *)v10 * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = (v13 >> 16) ^ v13;
            v15 = *(ptr_u *)&g_14a922db0;
            v16 = (v14 >> 7) & v11;
            for (;;) {
                v17 = v15 + v16 * 400;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 != 0) break;
                v16 = ((uint32_t)v16 + 1) & v11;
            }
            v20 = ctz32(v19);
            *(uint8_t *)(v17 + v20) = (uint8_t)v14 & 0x7f;
            v21 = v17 + v20 * 24;
            v22 = v21 + 24;
            v23 = (void *)(v10 + 8);
            *(uint8_t *)(v21 + 16) = *(uint8_t *)v10;
            *(uint128_u *)v22 = 0;
            sub_140ea5ec0(v22, v23);
            *(uint8_t *)v9 = 128;
            *(uint32_u *)(v10 + 12) = 0;
            v24 = (void *)(v10 + 16);
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)v23 = 0;
            *(uint64_u *)v24 = 0;
        continue_b15:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 400;
        if ((uint64_t)v7 == (uint64_t)v2 * 400 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
