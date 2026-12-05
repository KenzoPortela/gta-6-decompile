#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f74710.h"
#include "unsorted/1401808c0.h"
#include "unsorted/141027e20.h"

int32_t sub_142f74710(uint32_t a1, uint32_t a2)
{
    struct s_142f74710_32 *v1;
    uint16_t v2;
    struct s_142f74710_33 *v3, *v5;
    uint64_t v4, v6, v13;
    void *v7, *v11, *v12, *v18;
    uint32_t v8, v9, v10, v14, v16, v17, v20, v21, v22, v23, v24;
    uint128_t v15, v19;

    v1 = *(ptr_u *)&g_1492dfb80;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0x58_16;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = (struct s_142f74710_33 *)v1->f0x50_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_142f74710_33 *)(v8 < a1 ? (uint64_t)v7 + 24 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 24 || v5->f0x0_32 != a1) {
        return 0xffffffff;
    }
    v9 = v5->f0xc_32;
    if (v9 == 0) {
        return 0xffffffff;
    }
    v10 = v1->f0x20_32;
    if (v10 == 0) {
        return 0xffffffff;
    }
    v11 = (void *)v5->f0x10_64;
    v12 = (void *)v1->f0x28_64;
    v13 = 0;
    do {
        v14 = *(uint32_u *)(v11 + (v13 << 2));
        v15 = (uint8_t)v14 & 0x7f;
        v16 = v14 >> 7;
        for (;;) {
            v17 = v16 & (v10 - 1);
            v18 = v12 + (uint64_t)v17 * 912;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v20 != 0) {
                v21 = (uint16_t)v20;
                do {
                    v22 = ctz32(v21);
                    if (*(uint32_u *)(v18 + 16 + (uint64_t)v22 * 56) != v14) goto continue_142f747f5;
                    v23 = (v17 << 4) | v22;
                    if (v23 == -1 || *(uint32_u *)(v12 + (uint64_t)(v23 >> 4) * 912 + (uint64_t)(v22 & 0xf) * 56 + 44) != a2) goto break_142f74831;
                    return v14;
                continue_142f747f5:
                    v24 = (v21 - 1) & v21;
                    v21 = v24;
                } while (v21 != 0);
            }
            if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
            v16 = v17 + 1;
        }
    break_142f74831:
        v13 = v13 + 1;
    } while (v13 != v9);
    return 0xffffffff;
}
