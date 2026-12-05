#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bf2610.h"
#include "unsorted/1401611e0.h"
#include "unsorted/142ebd1a0.h"

void *sub_143bf2610(uint64_t a1)
{
    uint32_t v1, v6, v8, v9, v12, v13, v14, v15, v17;
    void *v2, *v4, *v7, *v10, *v16;
    uint128_t v3, v11;
    struct s_143bf2610_32 *v5;

    v1 = *(uint32_u *)&g_1492ab2d4;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1492ab2d8;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = v2;
    do {
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto L_143bf26e6;
        v6 = v5->f0x178_32;
        if (v6 == 0) goto L_143bf26e6;
        v7 = (void *)v5->f0x180_64;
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
                    if (*(uint64_u *)(v10 + 16 + (v14 << 4)) != a1) goto continue_143bf26a2;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto L_143bf26e6;
                    v16 = *(ptr_u *)(v7 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                    if (v16 == NULL) goto L_143bf26e6;
                    return v16;
                continue_143bf26a2:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    L_143bf26e6:
        v4 = v4 + 8;
    } while ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    return NULL;
}
