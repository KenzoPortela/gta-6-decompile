#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453ceaa0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1407b0760.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1453ceaa0(uint32_t a1, uint128_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v19;
    void *v2, *v6, *v14;
    uint128_t v3, v7;
    bool v12;
    uint64_t v13;
    int32_t v15, v17;
    int64_t v16;
    struct s_1407ab840_0 *v18;

    sub_140004b40(&g_14764b4a0);
    v1 = *(uint32_u *)&g_14764b4c0;
    if (v1 == 0) {
        return sub_144d9dab0(&g_14764b4a0);
    }
    v2 = *(ptr_u *)&g_14764b4c8;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 1296;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + v10 * 80) != a1) goto continue_1453ceb22;
                v11 = (v5 << 4) | v10;
                v12 = v11 == -1;
                v13 = v12 ? 0 : (v10 & 0xf) * 80 + ((uint64_t)v2 + (uint64_t)(v11 >> 4) * 1296) + 16;
                if (v12) {
                    return sub_144d9dab0(&g_14764b4a0);
                }
                v14 = (void *)(v13 + 72);
                v15 = *(uint32_u *)v14;
                if (v15 < 1) {
                    return sub_144d9dab0(&g_14764b4a0);
                }
                v16 = 0;
                v17 = v15;
                for (;;) {
                    v18 = *(ptr_u *)((v12 ? 0 : v13 + 8) + (v16 << 3));
                    if (v18 != NULL) {
                        sub_1407ab840(v18, a2);
                        v17 = *(uint32_u *)v14;
                    }
                    v16 = v16 + 1;
                    if (v16 >= v17) {
                        return sub_144d9dab0(&g_14764b4a0);
                    }
                }
            continue_1453ceb22:
                v19 = (v9 - 1) & v9;
                v9 = v19;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return sub_144d9dab0(&g_14764b4a0);
}
