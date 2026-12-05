#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445526a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/14018ab90.h"
#include "unsorted/14049de50.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/1452cbb00.h"

void sub_1445526a0(struct s_1445526a0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v15, v17, v18, v19, v20, v21, v23, v24, v27, v28, v29, v30, v31, v32, v33,
        v37, v38, v39;
    uint64_t v2, v8, v12, v34, v35;
    struct s_1445526a0_32 *v3;
    void *v7, *v9, *v10, *v16, *v25, *v36;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_1445526a0_33 *v14;
    uint128_t v22, v26;
    uint128_t local_38;

    v1 = a1->f0x40_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = v7 + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x44_32;
    if ((v11 & 6) != 0) {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    } else {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) != 0) {
        v14 = (struct s_1445526a0_33 *)sub_144dd9c70(v13, 0xd30a036b);
    } else {
        v14 = (struct s_1445526a0_33 *)sub_1452cd000(v13, 0xd30a036b);
    }
    if (v14 == NULL) {
        return;
    }
    v15 = v14->f0x68_32;
    if (v15 == 0) {
        v16 = (void *)v14->f0x70_64;
        v17 = v15 << 4;
    } else {
        v18 = a1->f0x0_32;
        v19 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
        v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
        v21 = (v20 >> 16) ^ v20;
        v16 = (void *)v14->f0x70_64;
        v22 = (uint8_t)v21 & 0x7f;
        v23 = v21 >> 7;
        for (;;) {
            v24 = v23 & (v15 - 1);
            v25 = v16 + (uint64_t)v24 * 8208;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v27 != 0) {
                v28 = (uint16_t)v27;
                do {
                    v29 = ctz32(v28);
                    if (*(uint32_u *)(v25 + 16 + (v29 << 9)) != v18) goto continue_14455280f;
                    v30 = v29 | (v24 << 4);
                    if (v30 == -1) {
                        v17 = v15 << 4;
                        goto L_b30;
                    }
                    v31 = v15 << 4;
                    if (v30 == v31) {
                        v17 = v30;
                        goto L_b30;
                    }
                    v17 = v30;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v17 >> 4) * 8208 + (v17 & 0xf)))) goto L_b30;
                        v32 = v17 + 1;
                        if (v31 == v32) {
                            v17 = v31;
                            goto L_b30;
                        }
                        v17 = v32;
                    }
                continue_14455280f:
                    v33 = (v28 - 1) & v28;
                    v28 = v33;
                } while (v28 != 0);
            }
            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
            v23 = v24 + 1;
        }
        v17 = v15 << 4;
    }
L_b30:
    v34 = (uint64_t)(v17 >> 4) * 8208 + ((v17 & 0xf) << 9);
    if (v34 != (uint64_t)(v15 & 0xfffffff) * 8208) {
        v35 = a1->f0x8_64;
        v36 = v16 + (v34 + 16) + 16;
        if ((uint8_t)sub_1419c94b0(v36, v35) == 0) {
            v37 = a1->f0x30_32;
            v38 = a1->f0x34_32;
            local_38 = *(uint128_t *)((void *)a1 + 32);
            sub_144552960(v14, v36, a1->f0x10_32, v35, &local_38, v37, a1, v38);
        } else {
            v39 = a1->f0x30_32;
            local_38 = *(uint128_t *)((void *)a1 + 32);
            sub_144552a90(v36, v35, &local_38, v39);
        }
    }
    return;
}

void sub_144552960(struct s_144552960_0 *a1, struct s_144552960_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    void *v1, *v3, *v6, *v7, *v8, *v9, *v10, *v12;
    uint32_t v2, v4, v5;
    uint8_t v11;
    struct s_1452cda60_0 *v13;
    struct s_1452cda60_1 *v14;

    v1 = (void *)a5;
    v2 = a6;
    v3 = (void *)a7;
    v4 = a8;
    v5 = a2->f0x4_32;
    if (v5 != a2->f0x0_32) {
        a2->f0x4_32 = v5 + 1;
        v6 = (void *)a2 + (uint64_t)v5 * 80;
        v7 = v6 + 16;
        *(uint32_u *)(v6 + 40) = 0;
        v8 = v6 + 44;
        *(uint16_u *)v8 = *(uint16_u *)v8 | 0x7ff;
        v9 = v6 + 46;
        v10 = v6 + 54;
        v11 = (*(uint8_t *)v10 & 0xe0) | 0xf;
        *(uint8_t *)v9 = (*(uint8_t *)v9 & 0xe0) | 0xf;
        *(uint32_u *)(v6 + 48) = 0;
        v12 = v6 + 52;
        *(uint16_u *)v12 = *(uint16_u *)v12 | 0x7ff;
        *(uint8_t *)v10 = v11;
        sub_1419c9400(v7);
        *(uint8_t *)(v6 + 92) = 0;
        *(uint64_u *)(v6 + 32) = a4;
        *(uint32_u *)(v6 + 56) = *(uint32_u *)v3;
        *(uint32_u *)(v6 + 68) = v2;
        *(uint32_u *)(v6 + 88) = a3;
        *(uint32_u *)(v6 + 60) = 1;
        *(uint128_t *)v7 = *(uint128_t *)v1;
        *(uint32_u *)(v6 + 84) = v4;
        *(uint32_u *)(v6 + 80) = *(uint32_u *)&g_14aa31a7c;
        a1->f0x138_32 = a1->f0x138_32 + 1;
        v13 = (struct s_1452cda60_0 *)a1->f0x48_64;
        v14 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
        sub_1452cda60(v13, v14, 1, 1); return;
    }
    return;
}

void sub_144552a90(struct s_144552a90_0 *a1, uint64_t a2, void *a3, float a4)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (uint64_t)a1 + 80 + v2;
        if (*(uint64_u *)(v3 - 48) == a2) {
            *(float_u *)(v3 - 12) = a4;
            *(uint128_t *)(v3 - 64) = *(uint128_t *)a3;
            *(uint32_u *)v3 = *(uint32_u *)&g_14aa31a7c;
        }
        v2 = v2 + 80;
    } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) != v2);
    return;
}
