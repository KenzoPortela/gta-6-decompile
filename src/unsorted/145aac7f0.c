#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aac7f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/14018ab90.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/141d1f4b0.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/1452cbb00.h"

void sub_145aac7f0(struct s_145aac7f0_0 *a1)
{
    uint32_t v1, v6, v7, v10, v13, v14, v15, v20;
    uint64_t v2, v3, v9, v12, v16, v21;
    void *v4, *v11, *v17, *v18, *v19, *v22, *v23, *v24, *v25, *v27;
    struct s_145aac7f0_32 *v5;
    struct s_145aac7f0_33 *v8;
    uint8_t v26;
    struct s_1452cda60_0 *v28;
    struct s_1452cda60_1 *v29;

    v1 = a1->f0x30_32;
    v2 = a1->f0x34_32;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (void *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = (struct s_145aac7f0_33 *)sub_145aaca20(v4, v2);
    if (v8 == NULL) {
        return;
    }
    v9 = a1->f0x0_64;
    if (v9 == 0) {
        return;
    }
    v10 = v8->f0x68_32;
    v11 = (void *)v8->f0x70_64;
    v12 = sub_145aaca80(v10, v11, a1->f0x8_32);
    v13 = v10 << 4;
    if ((uint32_t)v12 == -1) {
        v14 = v13;
    } else if ((uint32_t)v12 == v13) {
        v14 = v12;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)((uint32_t)v12 >> 4) * 8208 + ((uint32_t)v12 & 0xf)))) {
                v14 = v12;
                goto L_b10;
            }
            v15 = (uint32_t)v12 + 1;
            v12 = v15;
        } while (v13 != v15);
        v14 = v13;
    }
L_b10:
    v16 = ((v14 & 0xf) << 9) + (uint64_t)(v14 >> 4) * 8208;
    if (v16 == (uint64_t)(v10 & 0xfffffff) * 8208) {
        return;
    }
    v17 = v11 + v16;
    v18 = v17 + 36;
    v19 = v17 + 32;
    if (*(uint32_u *)v18 != *(uint32_u *)v19) {
        if ((uint8_t)sub_1419c94b0(v19, v9) == 0) {
            if ((uint8_t)sub_141d1f4b0(v9, 1) != 0) {
                v20 = *(uint32_u *)v18;
                *(uint32_u *)v18 = v20 + 1;
                v21 = (uint64_t)v17 + 16 + (uint64_t)v20 * 80;
                v22 = (void *)(v21 + 32);
                *(uint32_u *)(v21 + 56) = 0;
                v23 = (void *)(v21 + 60);
                *(uint16_u *)v23 = *(uint16_u *)v23 | 0x7ff;
                v24 = (void *)(v21 + 62);
                v25 = (void *)(v21 + 70);
                v26 = (*(uint8_t *)v25 & 0xe0) | 0xf;
                *(uint8_t *)v24 = (*(uint8_t *)v24 & 0xe0) | 0xf;
                *(uint32_u *)(v21 + 64) = 0;
                v27 = (void *)(v21 + 68);
                *(uint16_u *)v27 = *(uint16_u *)v27 | 0x7ff;
                *(uint8_t *)v25 = v26;
                sub_1419c9400(v22);
                *(uint8_t *)(v21 + 108) = 0;
                *(uint64_u *)(v21 + 48) = a1->f0x0_64;
                *(uint32_u *)(v21 + 72) = a1->f0x8_32;
                *(uint32_u *)(v21 + 76) = 2;
                *(uint128_t *)v22 = *(uint128_t *)((void *)a1 + 16);
                *(uint32_u *)(v21 + 84) = a1->f0x20_32;
                *(uint32_u *)(v21 + 96) = *(uint32_u *)&g_14aa31a7c;
                v8->f0x138_32 = v8->f0x138_32 + 1;
                v28 = (struct s_1452cda60_0 *)v8->f0x48_64;
                v29 = (struct s_1452cda60_1 *)sub_1452cda10(v8->f0x40_64);
                sub_1452cda60(v28, v29, 1, 1); return;
            }
        }
    }
    return;
}

uint64_t sub_145aaca20(void *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_1404cc440_0 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)a1;
    if (((uint8_t)a2 & 6) != 0) {
        v2 = VTCALL(v1, 44)(a1);
    } else {
        v2 = VTCALL(v1, 45)(a1, 1);
    }
    if (v2 != 0) {
        v3 = (struct s_1404cc440_0 *)VCALL(v2, 44)(v2);
        if (((uint8_t)a2 & 2) != 0) {
            return sub_144dd9c70(v3, 0xd30a036b);
        }
        return sub_1452cd000(v3, 0xd30a036b);
    }
    return 0;
}

int32_t sub_145aaca80(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;
    void *v7;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = a2 + (uint64_t)v6 * 8208;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (v11 << 9)) == a3) {
                    return v11 | (v6 << 4);
                }
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v13 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v13;
}
