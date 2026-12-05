#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c9eb00.h"
#include "unsorted/140066af0.h"
#include "unsorted/144c23a60.h"

void sub_144c9eb00(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v14, v20, v21;
    void *v2, *v7, *v17, *v18, *v23, *v24;
    uint64_t v5, v6, v13, v15, v16, v22;
    uint128_t v8, v19;
    struct s_144c9eb00_32 *v12;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_14ab44140;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 208;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_14ab44130;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = (v12->f0x0_32 >> 7) & (v11 + 0x1ffffff), (v3 < v14 ? v11 : 0) + (v3 - v14) > (v1 < v14 ? v11 : 0) + (v1 - v14))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v15 = v10;
                    goto L_b12;
                }
                v12 = (void *)v12 + 12;
            }
            v16 = v4;
            v17 = v2 + (uint64_t)v3 * 208;
            *(uint8_t *)(v17 + v16) = *(uint8_t *)(v7 + v13);
            v18 = v17 + v16 * 12;
            *(uint32_u *)(v18 + 24) = v12->f0x8_32;
            *(uint64_u *)(v18 + 16) = v12->f0x0_64;
            v2 = *(ptr_u *)&g_14ab44140;
            v7 = v2 + v6;
            v19 = *(uint128_t *)v7;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            v15 = v20 == 0 ? 16 : ctz32(v20);
        } else {
            v15 = v10;
            v13 = v4;
        }
        v21 = v15 - 1;
        if (v21 != (uint32_t)v13) {
            v22 = (uint32_t)v13;
            *(uint8_t *)(v7 + v22) = *(uint8_t *)(v7 + v21);
            v23 = v7 + (uint64_t)v21 * 12;
            v24 = v7 + v22 * 12;
            *(uint32_u *)(v24 + 24) = *(uint32_u *)(v23 + 24);
            *(uint64_u *)(v24 + 16) = *(uint64_u *)(v23 + 16);
            v2 = *(ptr_u *)&g_14ab44140;
            v3 = v5;
            v4 = v21;
        } else {
            v3 = v5;
            v4 = v13;
        }
    L_b12:
        if ((uint32_t)v15 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_14ab44130 - 1);
    }
    *(uint8_t *)(v2 + (uint64_t)v3 * 208 + v4) = 128;
    *(uint32_u *)&g_14ab44134 = *(uint32_u *)&g_14ab44134 - 1;
    return;
}
