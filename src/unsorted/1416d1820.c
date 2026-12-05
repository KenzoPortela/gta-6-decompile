#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416d1820.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1416d1ab0.h"

void sub_1416d1820(void *a1, struct s_1416d1850_1 *a2, uint32_t a3, uint32_t a4)
{
    sub_1416d1850(a1 + 9264, a2, *(uint64_u *)a1, a3, a4);
    return;
}

void sub_1416d1850(struct s_1416d1850_0 *a1, struct s_1416d1850_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    sub_1416d18d0(a2, a3, a4, a5);
    sub_1416d1890(a1, a2);
    a2->f0xc_32 = a1->f0x10_32;
    return;
}

void sub_1416d1890(struct s_1416d1920_0 *a1, struct s_1416d1890_1 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        sub_1416d1920(a1, v1);
    }
    v2 = a2->f0x8_32;
    if (v2 == 0) {
        return;
    }
    sub_1416d1920(a1, v2); return;
}

struct s_1416d18d0_0 *sub_1416d18d0(struct s_1416d18d0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1416d18d0_32 *v1;
    uint32_t v2;

    a1->f0x0_32 = 0x1ffff;
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    a1->f0x4_32 = a3;
    a1->f0x8_32 = a4;
    a1->f0xc_32 = 0;
    return a1;
}

void sub_1416d1920(struct s_1416d1920_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v21;
    void *v2, *v10;
    uint128_t v7, v11;
    uint64_t v19, v20, v22;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = a2;
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = v1 << 4;
    } else {
        v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v2 = (void *)a1->f0x8_64;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = v2 + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                for (;;) {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) == a2) {
                        v15 = v14 | (v9 << 4);
                        if (v15 == -1) {
                            v3 = v1 << 4;
                            goto L_b5;
                        }
                        v16 = v1 << 4;
                        if (v15 == v16) {
                            v3 = v15;
                            goto L_b5;
                        }
                        v3 = v15;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) goto L_b5;
                            v17 = v3 + 1;
                            if (v16 == v17) {
                                v3 = v16;
                                goto L_b5;
                            }
                            v3 = v17;
                        }
                    }
                    v18 = (v13 - 1) & v13;
                    if (v18 == 0) break;
                    v13 = v18;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v3 = v1 << 4;
    }
L_b5:
    v19 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (v19 != (uint64_t)(v1 << 4) * 9) {
        v20 = (uint64_t)v2 + (v19 + 16) + 4;
        *(uint16_u *)v20 = *(uint16_u *)v20 + 1;
    } else {
        sub_1416d1ab0(a1, local_28, &local_2c);
        if (*(uint8_t *)&local_28[16] == 1) {
            v21 = *(uint32_u *)&local_28[12];
            v22 = (uint64_t)(v21 >> 4) * 144 + *(uint64_u *)local_28 + ((uint64_t)(v21 & 0xf) << 3);
            *(uint32_u *)(v22 + 16) = a2;
            *(uint16_u *)(v22 + 20) = 1;
        }
    }
    return;
}
