#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bf3e10.h"
#include "unsorted/1401611e0.h"

uint64_t sub_143bf3e10(uint32_t a1)
{
    uint32_t v1, v6, v8, v9, v12, v13, v14, v15, v16;
    void *v2, *v4, *v7, *v10;
    uint128_t v3, v11;
    struct s_143bf3e10_32 *v5;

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
        if (v5 == NULL) goto L_143bf3ec7;
        v6 = v5->f0x1e8_32;
        if (v6 == 0) goto L_143bf3ec7;
        v7 = (void *)v5->f0x1f0_64;
        v8 = a1 >> 7;
        for (;;) {
            v9 = v8 & (v6 - 1);
            v10 = v7 + (uint64_t)v9 * 336;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 20) != a1) goto continue_143bf3ea1;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto L_143bf3ec7;
                    return (uint64_t)v7 + (uint64_t)(v15 >> 4) * 336 + (uint64_t)(v14 & 0xf) * 20 + 20;
                continue_143bf3ea1:
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    L_143bf3ec7:
        v4 = v4 + 8;
    } while ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    return 0;
}

uint64_t sub_143bf3f00(uint64_t a1)
{
    uint32_t v1, v6, v8, v9, v12, v13, v14, v15, v16;
    void *v2, *v4, *v7, *v10;
    uint128_t v3, v11;
    struct s_143bf3f00_32 *v5;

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
        if (v5 == NULL) goto L_143bf3fbe;
        v6 = v5->f0x1f8_32;
        if (v6 == 0) goto L_143bf3fbe;
        v7 = (void *)v5->f0x200_64;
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
                    if (*(uint64_u *)(v10 + 16 + (v14 << 4)) != a1) goto continue_143bf3f98;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto L_143bf3fbe;
                    return sub_143bf3e10(*(uint32_u *)(v7 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24));
                continue_143bf3f98:
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    L_143bf3fbe:
        v4 = v4 + 8;
    } while ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    return 0;
}
