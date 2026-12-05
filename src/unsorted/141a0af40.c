#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a0af40.h"
#include "unsorted/140001000.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140550d70.h"
#include "unsorted/141680e70.h"
#include "unsorted/145ebfb60.h"

void sub_141a0af40(uint32_t a1, struct s_141a0af40_1 *a2)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15, v18, v19, v20, v22, v23;
    void *v2, *v9, *v21;
    uint128_t v6, v10;
    struct s_141a0b0b0_0 *v16;
    struct s_141a0af40_32 *v17;

    v1 = *(uint32_u *)&g_14ab76ce0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab76ce8;
        v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v2 + (uint64_t)v8 * 80;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                for (;;) {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + ((uint64_t)v13 << 2) + 16) == a1) {
                        v14 = v13 | (v8 << 4);
                        if (v14 == -1) goto break_b1;
                        sub_145ebfb60(&g_14ab76ce0, v14);
                        goto break_b1;
                    }
                    v15 = (v12 - 1) & v12;
                    if (v15 == 0) break;
                    v12 = v15;
                }
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b1:
    if (a2 != NULL) {
        v16 = (struct s_141a0b0b0_0 *)sub_141680e70(a2->f0x9c_32);
        if (v16 != NULL) {
            sub_141a0b0b0(v16, a1); return;
        }
    } else {
        v17 = *(ptr_u *)&g_1499ab1d0;
        v18 = v17->f0xc_32;
        if (v18 == 0) {
            return;
        }
        v19 = 0;
        v20 = v18;
        do {
            v21 = (void *)v17->f0x0_64;
            v22 = v19 & 0x1ffff;
            if (((v21 == NULL) | ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2)) & v17->f0x30_32) != 0)) == 0) {
                sub_141a0b0b0(v21 + v22 * v17->f0x8_32, a1);
                v20 = v17->f0xc_32;
            }
            v23 = v19 + 1;
            v19 = v23;
        } while (v19 < v20);
    }
    return;
}

void sub_141a0b0b0(struct s_141a0b0b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15;
    void *v5, *v9;
    uint128_t v6, v10;

    v1 = a1->f0x240_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (void *)a1->f0x248_64;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 80;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + ((uint64_t)v13 << 2) + 16) == a2) {
                    v14 = v13 | (v8 << 4);
                    if (v14 == -1) {
                        return;
                    }
                    sub_145ebfb60((void *)a1 + 576, v14); return;
                }
                v15 = (v12 - 1) & v12;
                if (v15 == 0) break;
                v12 = v15;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
