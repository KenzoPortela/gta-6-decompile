#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c0eb00.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140982620.h"

uint64_t sub_142c0eb00(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v7, *v10;
    uint128_t v3, v11;
    struct s_142c0eb00_32 *v5;
    uint32_t v6, v8, v9, v12, v13, v14, v15, v16;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_149eddcb8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149eddcb0;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = v2;
    do {
        v5 = *(ptr_u *)v4;
        v6 = v5->f0x10_32;
        if (v6 == 0) goto L_142c0ebb1;
        v7 = (void *)v5->f0x18_64;
        v8 = a1 >> 7;
        for (;;) {
            v9 = v8 & (v6 - 1);
            v10 = v7 + (uint64_t)v9 * 1040;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + (v14 << 6)) != a1) goto continue_142c0eb8b;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto L_142c0ebb1;
                    return ((v14 & 0xf) << 6) + ((uint64_t)v7 + (uint64_t)(v15 >> 4) * 1040) + 24;
                continue_142c0eb8b:
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    L_142c0ebb1:
        v4 = v4 + 16;
    } while ((uint64_t)v4 != ((uint32_t)v1 << 4) + (uint64_t)v2);
    return 0;
}
