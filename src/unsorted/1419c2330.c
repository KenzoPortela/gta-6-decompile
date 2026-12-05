#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419c2330.h"
#include "unsorted/140049600.h"
#include "unsorted/140077680.h"
#include "unsorted/140106fd0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14518c6d0.h"

int8_t sub_1419c2330(uint32_t a1)
{
    struct s_1419c2330_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v18;
    void *v3, *v11;
    uint128_t v8, v12;
    struct s_1419c2330_34 *v17;

    v1 = (struct s_1419c2330_32 *)sub_144fe37f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x38_64;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = v3 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v4) goto continue_1419c23d0;
                if ((v15 | (v10 << 4)) != -1) {
                    v16 = (uint32_t)sub_14519e820(v2, v3, v4);
                    v17 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v3 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                    return v17->f0x28_8 & 1;
                }
                return 0;
            continue_1419c23d0:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}
