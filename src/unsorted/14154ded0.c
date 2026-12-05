#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14154ded0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140c213d0.h"
#include "unsorted/140e8e790.h"
#include "unsorted/141549da0.h"
#include "unsorted/141665590.h"
#include "unsorted/144a5f790.h"
#include "unsorted/144d9dab0.h"

void sub_14154ded0(uint32_t a1)
{
    struct s_141665590_0 *v1;
    uint32_t v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16;
    void *v3, *v10;
    uint128_t v7, v11;

    sub_140004b40(&g_14a031590);
    v1 = (struct s_141665590_0 *)sub_141549da0(a1);
    if (v1 == NULL) {
        sub_144d9dab0(&g_14a031590); return;
    }
    sub_141665590(v1);
    v2 = *(uint32_u *)&g_14a02e358;
    if (v2 == 0) {
        sub_144d9dab0(&g_14a031590); return;
    }
    v3 = *(ptr_u *)&g_14a02e360;
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = v3 + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != a1) goto continue_14154df73;
                v15 = v14 | (v9 << 4);
                if (v15 == -1) {
                    sub_144d9dab0(&g_14a031590); return;
                }
                sub_144a5f7d0(v15);
                sub_144d9dab0(&g_14a031590); return;
            continue_14154df73:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_144d9dab0(&g_14a031590); return;
}
