#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452a1d80.h"
#include "unsorted/140004b40.h"
#include "unsorted/140090d20.h"
#include "unsorted/1400bcc40.h"
#include "unsorted/1400f4bb0.h"
#include "unsorted/1402a2c40.h"
#include "unsorted/144d9dab0.h"

void *sub_1452a1d80(struct s_1452a1d80_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v18;
    void *v7, *v11;
    uint128_t v8, v12;
    struct s_1400bcc40_0 *v17;

    sub_140004b40(&g_149276e60);
    v1 = a1->f0x0_32;
    v2 = v1 == 0x7fffffff ? v1 : a1->f0x4_16 | (v1 << 16);
    v3 = *(uint32_u *)&g_149276e80;
    if (v3 == 0) {
        sub_144d9dab0(&g_149276e60);
        return NULL;
    }
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = *(ptr_u *)&g_149276e88;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v3 - 1);
        v11 = v7 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + 16 + (v15 << 4)) != v2) goto continue_1452a1e83;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    sub_144d9dab0(&g_149276e60);
                    return NULL;
                }
                v17 = *(ptr_u *)(v7 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                if (v17 == NULL) {
                    sub_144d9dab0(&g_149276e60);
                    return NULL;
                }
                sub_1452a1eb0(v17);
                sub_144d9dab0(&g_149276e60);
                sub_1400bcc40(v17);
                return (void *)v17;
            continue_1452a1e83:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_144d9dab0(&g_149276e60);
    return NULL;
}

void *sub_1452a1eb0(struct s_1452a1eb0_0 *a1)
{
    struct s_1452a1eb0_16 *v1, *v4;
    void *v2;
    struct s_1452a1eb0_0 *v3;

    v1 = *(ptr_u *)&g_149276e90;
    if ((void *)v1 == a1) {
        return (void *)v1;
    }
    if (v1 == NULL) {
        *(ptr_u *)&g_149276e90 = a1;
        v2 = (void *)&g_149276e98;
    } else {
        v3 = (struct s_1452a1eb0_0 *)a1->f0xc8_64;
        if (*(uint64_u *)&g_149276e98 == (uint64_t)a1) {
            *(ptr_u *)&g_149276e98 = v3;
        }
        v4 = (struct s_1452a1eb0_16 *)a1->f0xd0_64;
        if (v3 != NULL) {
            v3->f0xd0_64 = (uint64_t)v4;
        }
        if (v4 != NULL) {
            v4->f0xc8_64 = (uint64_t)v3;
        }
        v1->f0xc8_64 = (uint64_t)a1;
        a1->f0xd0_64 = (uint64_t)v1;
        a1->f0xc8_64 = 0;
        v2 = (void *)&g_149276e90;
    }
    *(ptr_u *)v2 = a1;
    return v2;
}
