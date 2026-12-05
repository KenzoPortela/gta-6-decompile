#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14574a790.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/143d1d7f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

uint64_t sub_14574a790(struct s_14574a7f0_0 *a1, struct s_14574a790_1 *a2, void *a3)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    void *v5;

    v1 = sub_14574a7f0(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v2 = a2->f0xc_32;
        v3 = v2 & 0xf;
        v4 = (uint64_t)(v2 >> 4) * 1168 + a2->f0x0_64 + v3 * 72;
        *(uint64_u *)(v4 + 16) = *(uint64_u *)a3;
        *(uint128_u *)(v4 + 24) = 0;
        *(uint64_u *)(v4 + 40) = 1;
        v5 = (void *)(v4 + 80);
        *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfe;
        v1 = v3 * 9;
    }
    return v1;
}

uint64_t sub_14574a7f0(struct s_14574a7f0_0 *a1, struct s_14574a7f0_1 *a2, void *a3)
{
    uint32_t v1, v2, v6, v7, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26,
        v27;
    uint64_t v3;
    void *v4, *v8, *v13, *v24;
    uint8_t v5;
    uint128_t v9;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint64_u *)a3;
            v4 = (void *)a1->f0x8_64;
            v5 = (uint8_t)(v3 >> 32) & 0x7f;
            v6 = v3 >> 39;
            for (;;) {
                v7 = v6 & (v1 - 1);
                v8 = v4 + (uint64_t)v7 * 1168;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    for (;;) {
                        v12 = ctz32(v11);
                        v13 = v8 + (uint64_t)v12 * 72;
                        if ((((uint64_t)*(uint32_u *)(v13 + 16) << 32) | *(uint32_u *)(v13 + 20)) == ror64(v3, 32)) {
                            v14 = v1 << 4;
                            v15 = v12 | (v7 << 4);
                            if (v15 != v14) {
                                v16 = v15;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v16 >> 4) * 1168 + (v16 & 0xf)))) {
                                        v17 = v16;
                                        goto L_b22;
                                    }
                                    v18 = v16 + 1;
                                    v16 = v18;
                                } while (v14 != v16);
                                v17 = v14;
                            } else {
                                v17 = v14;
                            }
                        L_b22:
                            a2->f0x8_32 = v14;
                            a2->f0xc_32 = v17;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v4;
                            return (uint64_t)v4;
                        }
                        v19 = (v11 - 1) & v11;
                        if (v19 == 0) break;
                        v11 = v19;
                    }
                }
                v20 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v20 != 0) break;
                v6 = v7 + 1;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(v8 + v22) = v5;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v7 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 1168 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                v4 = (void *)(uint64_t)v25;
                break;
            }
            v2 = v21;
        }
        sub_14574a9b0(a1, v2 << 1);
    }
    return (uint64_t)v4;
}

void sub_14574a9b0(struct s_14574a9b0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v15, *v19;
    uint32_t v2, v3, v13, v17;
    uint64_t v4, v5, v6, v8, v11, v12, v14, v18;
    uint128_t v16;
    v256_t v20;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 1168;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1168;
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
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v7 + 16 + v8 * 72;
            v12 = *(uint64_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = (uint32_t)(v12 >> 39) & v13;
            for (;;) {
                v15 = v10 + v14 * 1168;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v17 != 0) break;
                v14 = ((uint32_t)v14 + 1) & v13;
            }
            v18 = ctz32(v17);
            *(uint8_t *)(v15 + v18) = (uint8_t)(v12 >> 32) & 0x7f;
            v19 = v15 + v18 * 72;
            *(uint64_u *)(v19 + 80) = *(uint64_u *)(v11 + 64);
            v20 = *(v256_u *)v11;
            *(v256_u *)(v19 + 48) = *(v256_u *)(v11 + 32);
            *(v256_u *)(v19 + 16) = v20;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 1168;
        if ((uint64_t)v7 == (uint64_t)v2 * 1168 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
