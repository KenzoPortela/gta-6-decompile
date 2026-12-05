#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416ec600.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140031d50.h"
#include "unsorted/1401611e0.h"
#include "unsorted/140879e70.h"
#include "unsorted/143bf3d20.h"
#include "unsorted/144e24ee0.h"

void sub_1416ec600(struct s_1416ec600_0 *a1, void *a2)
{
    struct s_140879e70_0 *v1;
    struct s_1416ec600_32 *v2;
    uint64_t v3, v10, v11, v12, v14;
    struct s_1416ec600_33 *v4;
    uint32_t v5, v7, v8, v9, v16;
    void *v6, *v13, *v15;
    uint8_t local_60[32];

    v1 = (struct s_140879e70_0 *)sub_144e258f0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1416ec600_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    v4 = (struct s_1416ec600_33 *)sub_1416ec790(v3);
    if (v4 == NULL) {
        return;
    }
    *(ptr_u *)local_60 = a1;
    *(ptr_u *)&local_60[8] = a1;
    *(uint32_u *)&local_60[28] = 0;
    *(uint64_u *)&local_60[16] = 0x100000000000000;
    *(uint8_t *)&local_60[24] = 1;
    v5 = v4->f0x0_32;
    v6 = (void *)v4->f0x8_64;
    v7 = v5 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)(v5 & 0xfffffff) * 272;
    v11 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4);
    if (v11 == v10) {
        return;
    }
    v12 = v11 + 16;
    do {
        v13 = v6 + v12;
        v14 = sub_140879e70(v1, *(uint32_u *)v13);
        if ((uint16_t)v14 != 0xffff && (*(uint32_u *)(a2 + ((uint64_t)((uint32_t)(int16_t)v14 >> 5) << 2)) >> ((uint32_t)v14 & 0x1f)) & 1) {
            v15 = *(ptr_u *)(v13 + 8);
            if (v15 != NULL) {
                VCALL(v15, 1)(v15, local_60);
            }
        }
        if (v8 == v7) {
            v16 = v7;
            goto continue_b19;
        }
        v16 = v8 + 1;
        for (;;) {
            if (v16 >= v7) {
                if (v16 == v7) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) goto continue_b19;
            v16 = v16 + 1;
        }
        v16 = v7;
    continue_b19:
        v12 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4) + 16;
        v8 = v16;
    } while (v12 != v10 + 16);
    return;
}

uint64_t sub_1416ec790(uint64_t a1)
{
    uint32_t v1, v6, v8, v9, v12, v13, v14, v15, v16;
    void *v2, *v4, *v7, *v10;
    uint128_t v3, v11;
    struct s_1416ec790_32 *v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1492ab2d4;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1492ab2d8;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = v2;
    do {
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto L_1416ec84e;
        v6 = v5->f0x1c8_32;
        if (v6 == 0) goto L_1416ec84e;
        v7 = (void *)v5->f0x1d0_64;
        v8 = (uint32_t)a1 >> 7;
        for (;;) {
            v9 = v8 & (v6 - 1);
            v10 = v7 + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v10 + 16 + (v14 << 4)) != a1) goto continue_1416ec828;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto L_1416ec84e;
                    return sub_143bf3d20(*(uint32_u *)(v7 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24));
                continue_1416ec828:
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    L_1416ec84e:
        v4 = v4 + 8;
    } while ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    return 0;
}
