#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141af1900.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140391380.h"
#include "unsorted/1412fe910.h"
#include "unsorted/144d9dab0.h"

void sub_141af1900(uint32_t a1, struct class_14646d8b0 *a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13;
    void *v2, *v6;
    uint128_t v3, v7;
    struct s_140392060_0 *v12;

    sub_140004b40(&g_147895a78);
    v1 = *(uint32_u *)&g_147895a10;
    if (v1 == 0) {
        sub_144d9dab0(&g_147895a78); return;
    }
    v2 = *(ptr_u *)&g_147895a18;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (v10 << 4)) != a1) goto continue_141af197d;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(&g_147895a78); return;
                }
                v12 = *(ptr_u *)(v2 + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24);
                if (v12 == NULL) {
                    sub_144d9dab0(&g_147895a78); return;
                }
                sub_140392060(v12, a2);
                sub_144d9dab0(&g_147895a78); return;
            continue_141af197d:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(&g_147895a78); return;
}
