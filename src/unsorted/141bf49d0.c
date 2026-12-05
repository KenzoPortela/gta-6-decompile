#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bf49d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140423c20.h"

int32_t sub_141bf49d0(struct s_141bf49e0_0 *a1, uint32_t a2)
{
    return sub_141bf49e0(a1, a2, 0, 0);
}

int32_t sub_141bf49e0(struct s_141bf49e0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1, v29, v30;
    struct s_141bf49e0_32 *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v18, v20, v21, v24, v25, v26, v27, v31;
    struct s_141bf49e0_33 *v5;
    uint64_t v6, v14, v16, v17, v28;
    void *v15, *v22;
    uint128_t v19, v23;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = (uint32_t)v1 & 0x1f;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    if (v5 == NULL) {
        return 0;
    }
    v6 = (uint64_t)v3 << 2;
    v7 = *(uint32_u *)(v5->f0x28_64 + v6);
    v8 = *(uint32_u *)(v2->f0x28_64 + v6) << 5;
    if (((v7 >> 17) & 0x3ff) != v8 >> 22 || (v9 = v5->f0x30_32, (v7 & v9) != v9) || v5->f0x0_64 == 0) {
        return 0;
    }
    v10 = *(uint32_u *)&g_147661238;
    if (v10 == 0) {
        return 0;
    }
    v11 = (v4 << 17) | (v8 & 0xffc00000) | v3;
    v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
    v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
    v14 = (v13 >> 16) ^ v13;
    v15 = *(ptr_u *)&g_147661240;
    v16 = v14 * 0xff51afd7ed558ccd;
    v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
    v18 = (v17 >> 33) ^ v17;
    v19 = (uint8_t)v18 & 0x7f;
    v20 = v18 >> 7;
    for (;;) {
        v21 = v20 & (v10 - 1);
        v22 = v15 + (uint64_t)v21 * 272;
        v23 = *(uint128_t *)v22;
        v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v24 != 0) {
            v25 = (uint16_t)v24;
            for (;;) {
                v26 = ctz32(v25);
                if (*(uint64_u *)(v22 + 16 + (v26 << 4)) == v14) {
                    v27 = (v21 << 4) | v26;
                    v28 = ((v26 & 0xf) << 4) + ((uint64_t)v15 + (uint64_t)(v27 >> 4) * 272);
                    if (v27 == -1) {
                        return 0;
                    }
                    if (*(uint8_t *)(v28 + 28) != a2) {
                        return 0;
                    }
                    v29 = *(uint8_t *)(v28 + 29);
                    if (a3 == 0) {
                        return (uint32_t)((v29 & 0xfc) == 4);
                    }
                    v30 = (v29 >> 1) & 1;
                    if ((a4 & v30) != 1) {
                        return (uint32_t)v30;
                    }
                    return (uint32_t)(*(uint32_u *)((v27 != -1 ? v28 + 16 : 0) + 8) != 0);
                }
                v31 = (v25 - 1) & v25;
                if (v31 == 0) break;
                v25 = v31;
            }
        }
        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
        v20 = v21 + 1;
    }
    return 0;
}
