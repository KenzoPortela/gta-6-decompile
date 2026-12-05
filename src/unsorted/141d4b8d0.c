#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d4b8d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/140014c60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_141d4b8d0(struct s_141d4b8d0_0 *a1, struct s_141d4b8d0_1 *a2, struct s_141d4b8d0_2 *a3)
{
    uint32_t v1, v2, v3, v5, v7, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28;
    void *v4, *v8, *v25;
    uint8_t v6;
    uint128_t v9;
    uint64_t v13;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = a3->f0x4_32;
            v3 = a3->f0x0_32;
            v4 = (void *)a1->f0x8_64;
            v5 = v1 - 1;
            v6 = (uint8_t)v2 & 0x7f;
            v7 = (v2 >> 7) & v5;
            for (;;) {
                v8 = v4 + (uint64_t)v7 * 1296;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        v13 = (uint64_t)v8 + 16 + v12 * 80;
                        if (*(uint32_u *)v13 != v3 || *(uint32_u *)(v13 + 4) != v2) goto continue_141d4b95b;
                        v14 = v1 << 4;
                        v15 = v12 | (v7 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v17 >> 4) * 1296 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b18;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b18:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v4;
                        return;
                    continue_141d4b95b:
                        v19 = (v11 - 1) & v11;
                        v11 = v19;
                    } while (v11 != 0);
                }
                v20 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v20 != 0) break;
                v7 = (v7 + 1) & v5;
            }
            v21 = a1->f0x4_32;
            if (v21 == v1 * 1392 / 100) {
                v22 = v21;
                goto continue_b22;
            }
            v23 = ctz32(v20);
            *(uint8_t *)(v8 + v23) = v6;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v24 = (v7 << 4) | v23;
            v25 = (void *)a1->f0x8_64;
            v26 = a1->f0x0_32 << 4;
            if (v24 == v26) {
                v27 = v24;
            } else {
                v27 = v24;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 1296 + (v27 & 0xf)))) break;
                    v28 = v27 + 1;
                    if (v26 == v28) {
                        v27 = v26;
                        break;
                    }
                    v27 = v28;
                }
            }
            a2->f0x0_64 = (uint64_t)v25;
            a2->f0x8_32 = v26;
            a2->f0xc_32 = v27;
            a2->f0x10_8 = 1;
            break;
        }
        v22 = 0;
    continue_b22:
        sub_141d4ba90(a1, v22 << 1);
    }
    return;
}

void sub_141d4ba90(struct s_141d4ba90_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v15, *v24;
    uint32_t v2, v3, v12, v13, v17, v19, v20, v21;
    uint64_t v4, v5, v6, v8, v11, v14;
    uint128_t v16, v18;
    v256_t v22, v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 1296;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1296;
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
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b12;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v7 + 16 + v8 * 80;
            v12 = *(uint32_u *)(v11 + 4);
            v13 = a1->f0x0_32 - 1;
            v14 = (v12 >> 7) & v13;
            v15 = v10 + v14 * 1296;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
            if (v17 == 0) {
                for (;;) {
                    v14 = ((uint32_t)v14 + 1) & v13;
                    v15 = v10 + v14 * 1296;
                    v18 = *(uint128_t *)v15;
                    v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                    if (v19 != 0) {
                        v20 = v19;
                        break;
                    }
                }
            } else {
                v20 = v17;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(v15 + v21) = (uint8_t)v12 & 0x7f;
            v22 = *(v256_u *)v11;
            v23 = *(v256_u *)(v11 + 32);
            v24 = v15 + v21 * 80;
            *(v256_u *)(v24 + 64) = *(v256_u *)(v11 + 48);
            *(v256_u *)(v24 + 48) = v23;
            *(v256_u *)(v24 + 16) = v22;
            *(uint8_t *)v9 = 128;
        continue_b12:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 1296;
        if ((uint64_t)v7 == (uint64_t)v2 * 1296 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
