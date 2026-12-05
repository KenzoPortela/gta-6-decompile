#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435e71f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140e5f1b0.h"
#include "unsorted/1455db8cc.h"

void sub_1435e71f0(struct s_1435e7250_0 *a1, struct s_1435e7250_1 *a2, uint32_t a3)
{
    uint64_t v1;

    if (a3 == 2) {
        v1 = 0;
    } else {
        if (a3 == 1) {
            v1 = 0;
            sub_1435e7250(a1, a2, v1, 0); return;
        }
        if (a3 != 0) {
            return;
        }
        sub_1435e7250(a1, a2, 1, 0);
        v1 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    }
    sub_1435e7250(a1, a2, v1, 1); return;
}

void sub_1435e7250(struct s_1435e7250_0 *a1, struct s_1435e7250_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v23;
    uint8_t v2, v20;
    void *v8, *v12, *v18, *v19, *v21, *v22;
    uint128_t v9, v13;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (uint32_t)1 << (a4 & 0x1f);
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (a3 == 0) {
            if (v2 != 0) {
                a2->f0x30_32 = a2->f0x30_32 | v1;
            } else {
                sub_1455db994();
                a2->f0x30_32 = a2->f0x30_32 | v1;
            }
        } else if (v2 != 0) {
            a2->f0x30_32 = a2->f0x30_32 & ~v1;
        } else {
            sub_1455db994();
            a2->f0x30_32 = a2->f0x30_32 & ~v1;
        }
    } else {
        v1 = (uint32_t)1 << (a4 & 0x1f);
        if (a3 != 0) {
            a2->f0x30_32 = a2->f0x30_32 & ~v1;
        } else {
            a2->f0x30_32 = a2->f0x30_32 | v1;
        }
    }
    if ((a2->f0xd_8 & 1) == 0) {
        return;
    }
    v3 = a1->f0xb500_32;
    if (v3 == 0) {
        return;
    }
    v4 = a2->f0x14_32;
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)a1->f0xb510_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & (v3 - 1);
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_1435e7366;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = *(ptr_u *)(*(uint64_u *)a1->f0xb4f0_64 + 8);
                if (v18 == NULL) {
                    return;
                }
                v19 = v18 + (uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) * 60;
                v20 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                if (a3 == 0) {
                    if (v20 == 0) {
                        sub_1455db994();
                    }
                    v21 = v19 + 48;
                    *(uint32_u *)v21 = *(uint32_u *)v21 | v1;
                    return;
                }
                if (v20 == 0) {
                    sub_1455db994();
                }
                v22 = v19 + 48;
                *(uint32_u *)v22 = *(uint32_u *)v22 & ~v1;
                return;
            continue_1435e7366:
                v23 = (v15 - 1) & v15;
                v15 = v23;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}
