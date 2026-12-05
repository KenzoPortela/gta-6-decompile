#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459d4aa0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140341710.h"
#include "unsorted/141426cf0.h"

void sub_1459d4aa0(struct s_1459d4aa0_0 *a1, struct s_1459d4aa0_1 *a2)
{
    struct s_1459d4aa0_32 *v1;
    uint32_t v2, v3;

    if (a2->f0x14_32 == 0 && a2->f0x4_32 == 0) {
        sub_1459d4af0();
    }
    v1 = (struct s_1459d4aa0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 2)(v1); return;
            }
        }
    }
    return;
}

void sub_1459d4af0(void)
{
    uint64_t v1;

    v1 = sub_1459d4b20(0);
    if ((uint32_t)v1 == -1) {
        return;
    }
    sub_1459d4be0((uint32_t)v1); return;
}

int32_t sub_1459d4b20(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15;
    void *v5, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_147bd5690;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_147bd5698;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 80;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + ((uint64_t)v13 << 2) + 16) == a1) {
                    return v13 | (v8 << 4);
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    return v15;
}

void sub_1459d4be0(uint32_t a1)
{
    void *v1, *v7;
    uint32_t v2, v3, v4, v5, v9, v10, v13, v14, v15, v16, v21, v22;
    uint64_t v6, v11, v12, v17, v18, v19, v23;
    uint128_t v8, v20;

    v1 = *(ptr_u *)&g_147bd5698;
    v2 = *(uint32_u *)&g_147bd5690;
    v3 = a1 >> 4;
    v4 = v3;
    v5 = a1 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = v1 + v6 * 80;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v3 != v4) {
            if (v10 == 0) break;
            v11 = 0;
            for (;;) {
                v12 = (uint64_t)v7 + (v11 << 2) + 16;
                v13 = *(uint32_u *)v12;
                v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
                v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
                v16 = ((v15 >> 7) ^ (v15 >> 23)) & (v2 - 1);
                if (v4 - v16 + (v4 < v16 ? v2 : 0) <= v3 - v16 + (v3 < v16 ? v2 : 0)) break;
                v11 = v11 + 1;
                if (v10 == v11) {
                    v17 = v10;
                    goto L_b5;
                }
            }
            v18 = v5;
            v19 = (uint64_t)v4 * 80 + (uint64_t)v1;
            *(uint8_t *)(v18 + v19) = *(uint8_t *)(v7 + v11);
            *(uint32_u *)(v19 + (v18 << 2) + 16) = *(uint32_u *)v12;
            v20 = *(uint128_t *)v7;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            v17 = v21 != 0 ? ctz32(v21) : 16;
        } else {
            v17 = v10;
            v11 = v5;
        }
        v22 = v17 - 1;
        if (v22 != (uint32_t)v11) {
            v23 = (uint32_t)v11;
            *(uint8_t *)(v7 + v23) = *(uint8_t *)(v7 + v22);
            *(uint32_u *)(v7 + (v23 << 2) + 16) = *(uint32_u *)(v7 + ((uint64_t)v22 << 2) + 16);
            v4 = v6;
            v5 = v22;
        } else {
            v4 = v6;
            v5 = v11;
        }
    L_b5:
        if ((uint32_t)v17 != 16) break;
        v3 = (v3 + 1) & (v2 - 1);
    }
    *(uint8_t *)(v1 + (uint64_t)v4 * 80 + v5) = 128;
    *(uint32_u *)&g_147bd5694 = *(uint32_u *)&g_147bd5694 - 1;
    return;
}
