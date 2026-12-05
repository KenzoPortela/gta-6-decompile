#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412fe910.h"
#include "unsorted/140004b40.h"
#include "unsorted/140014c20.h"
#include "unsorted/1412fea00.h"
#include "unsorted/144d9dab0.h"

int32_t sub_1412fe910(struct s_1412fe910_0 *a1)
{
    if ((uint8_t)sub_1412fe940(a1->f0x8_32) == 0) {
        return 0;
    }
    return sub_1412fea00(a1->f0x8_32);
}

int32_t sub_1412fe940(uint32_t a1)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12;
    void *v3, *v7;
    uint128_t v4, v8;

    sub_140004b40(&g_147895a78);
    v1 = *(uint32_u *)&g_147895a10;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_147895a78);
        return v2;
    }
    v3 = *(ptr_u *)&g_147895a18;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (v11 << 4)) == a1) {
                    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)((v11 | (v6 << 4)) != -1);
                    sub_144d9dab0(&g_147895a78);
                    return v2;
                }
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    v2 = 0;
    sub_144d9dab0(&g_147895a78);
    return v2;
}
