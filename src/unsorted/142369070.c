#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142369070.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401272f0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/144ef6310.h"
#include "unsorted/144fce000.h"

int8_t sub_142369070(uint32_t a1)
{
    struct s_142369070_32 *v1;
    void *v2, *v4, *v12;
    uint32_t v3, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v19;
    uint128_t v9, v13;
    uint64_t v18;

    v1 = (struct s_142369070_32 *)sub_144ef6310(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_144fce000(v1->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint32_t)VCALL(v2, 1)(v2)   != 2) {
        return 0;
    }
    v3 = *(uint32_u *)&g_147f035b8;
    if (v3 == 0) {
        return 0;
    }
    v4 = *(ptr_u *)&g_147f035c0;
    v5 = 0;
    do {
        if (!((*(uint32_u *)(v2 + ((uint64_t)(v5 >> 5) << 2) + 264) >> (v5 & 0x1f)) & 1)) goto L_b16;
        v6 = v5 * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v3 - 1);
            v12 = v4 + (uint64_t)v11 * 1360;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + 16 + (uint64_t)v16 * 84) != v5) goto continue_142369149;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) goto L_b16;
                    v18 = (uint64_t)(v16 & 0xf) * 84 + ((uint64_t)(v17 >> 4) * 1360 + (uint64_t)v4);
                    if (*(uint32_u *)(v18 + 76) != 1 || (*(uint8_t *)(v18 + 64) & 8) == 0) goto L_b16;
                    return 1;
                continue_142369149:
                    v19 = (v15 - 1) & v15;
                    v15 = v19;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    L_b16:
        v5 = v5 + 1;
    } while (v5 != 126);
    return 0;
}
