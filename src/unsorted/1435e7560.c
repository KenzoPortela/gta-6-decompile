#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435e7560.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14045ca60.h"
#include "unsorted/140465670.h"
#include "unsorted/140b88d90.h"
#include "unsorted/141d85b70.h"

uint64_t sub_1435e7560(struct s_1435e7560_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v10, v11, v14, v15, v16, v18, v19, v21, v23, v25;
    bool v3, v22, v27, v31;
    void *v5, *v12;
    uint128_t v9, v13;
    uint64_t v17, v20;
    int64_t v24, v26, v28, v29, v30;
    uint64_t local_40;

    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x0_32;
            v3 = v1 == v2;
            a1->f0x0_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0xc20_32;
            if (v4 == 0) {
                return sub_140465670(a1);
            }
            if ((uint16_t)a2 == 0xffff) {
                return sub_140465670(a1);
            }
            v5 = (void *)a1->f0xc28_64;
            v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & (v4 - 1);
                v12 = v5 + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        v17 = (uint64_t)v12 + 16 + (v16 << 4);
                        if (*(uint16_u *)v17 == 0xffff || *(uint32_u *)v17 != a2) goto continue_1435e76db;
                        v18 = v16 | (v11 << 4);
                        if (v18 == -1) {
                            return sub_140465670(a1);
                        }
                        sub_1435e7750((void *)a1 + 3104, v18);
                        return sub_140465670(a1);
                    continue_1435e76db:
                        v19 = (v15 - 1) & v15;
                        v15 = v19;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
            return sub_140465670(a1);
        }
        v20 = v1;
        v21 = a1->f0x0_32;
        v22 = v1 == v21;
        a1->f0x0_32 = v22 ? v1 + 0x10000 : v21;
        if (v1 != v21) {
            v1 = v22 ? v20 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        v24 = a1->f0x10_64;
        v25 = v23;
        while (v25 != 0) {
            if (v24 < 4294967296) {
                pause();
                v24 = a1->f0x10_64;
            } else {
                v26 = a1->f0x10_64;
                v27 = v24 == v26;
                a1->f0x10_64 = v27 ? v24 + -4294967296 : v26;
                v28 = v27 ? v24 : v26;
                if (v24 == v28) goto L_b16;
                v24 = v28;
            }
            v25 = v25 - 1;
        }
        v29 = a1->f0x10_64;
        do {
            local_40 = v29;
            for (; v29 <= 4294967295; v29 = local_40) {
                if ((uint8_t)sub_140006180((void *)a1 + 16, 1, &local_40) != 0) goto L_b16;
            }
            v30 = a1->f0x10_64;
            v31 = v29 == v30;
            a1->f0x10_64 = v31 ? v29 + -4294967296 : v30;
            v29 = v31 ? v29 : v30;
        } while (local_40 != (uint64_t)v29);
    L_b16:
        v1 = v20;
    }
}

void sub_1435e7720(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    void *v2;

    v1 = sub_140b88eb0(a1, a2, a3);
    if (v1 != 0) {
        v2 = (void *)(v1 + ((uint64_t)(a4 >> 5) << 2));
        *(uint32_u *)v2 = *(uint32_u *)v2 & rol32(0xfffffffe, (uint8_t)a4 & 0x1f);
    }
    return;
}

void sub_1435e7750(struct s_1435e7750_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v17, v23, v24;
    uint64_t v4, v6, v13, v18, v19, v21, v25;
    void *v5, *v7, *v20, *v26, *v27;
    uint128_t v8, v22;
    struct s_1435e7750_32 *v12;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 272;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = v12->f0x0_32, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), (v2 < v17 ? v11 : 0) + (v2 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
                v12 = (void *)v12 + 16;
            }
            v19 = v3;
            v20 = v5 + (uint64_t)v2 * 272;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = (v19 << 4) + (uint64_t)v20;
            *(uint32_u *)(v21 + 16) = v12->f0x0_32;
            *(uint32_u *)(v21 + 28) = v12->f0xc_32;
            *(uint64_u *)(v21 + 20) = v12->f0x4_64;
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v18 = v23 == 0 ? 16 : ctz32(v23);
        } else {
            v18 = v10;
            v13 = v3;
        }
        v24 = v18 - 1;
        if (v24 == (uint32_t)v13) {
            v2 = v4;
            v3 = v13;
        } else {
            v25 = (uint32_t)v13;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            v26 = v7 + ((uint64_t)v24 << 4);
            v27 = v7 + (v25 << 4);
            *(uint32_u *)(v27 + 16) = *(uint32_u *)(v26 + 16);
            *(uint64_u *)(v27 + 20) = *(uint64_u *)(v26 + 20);
            *(uint32_u *)(v27 + 28) = *(uint32_u *)(v26 + 28);
            v2 = v4;
            v3 = v24;
        }
    L_b5:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 272 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
