#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14314e210.h"
#include "unsorted/140006180.h"
#include "unsorted/140ac4660.h"
#include "unsorted/1412bb860.h"
#include "unsorted/14314e410.h"

int32_t sub_14314e210(struct s_14314e210_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1, v5, v30;
    uint32_t v2, v3, v6, v8, v10, v17, v18, v21, v22, v25, v26, v27, v28, v29, v32;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    void *v19, *v23;
    uint128_t v20, v24;
    v256_t v31;
    uint8_t local_51;
    uint8_t local_50[16];

    v1 = a1->f0x0_64;
    local_51 = 0;
    if (v1 == 0) {
        *(ptr_u *)&local_50[8] = a3;
        v2 = *(uint32_u *)&g_14ab7f660;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = *(uint32_u *)&g_14ab7f660;
                v4 = v2 == v3;
                *(uint32_u *)&g_14ab7f660 = v4 ? v2 + 1 : v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = *(uint32_u *)&g_14ab7f660;
                v7 = v2 == v6;
                *(uint32_u *)&g_14ab7f660 = v7 ? v2 + 256 : v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)*(uint64_u *)&g_14ab7f668 >> 7) & 0xffffff;
                v9 = *(uint64_u *)&g_14ab7f668;
                v10 = v8;
                while (v10 != 0) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = *(uint64_u *)&g_14ab7f668;
                    } else {
                        v11 = *(uint64_u *)&g_14ab7f668;
                        v12 = v9 == v11;
                        *(uint64_u *)&g_14ab7f668 = v12 ? v9 + -4294967296 : v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    v10 = v10 - 1;
                }
                v14 = *(uint64_u *)&g_14ab7f668;
                do {
                    *(uint64_u *)local_50 = v14;
                    for (; v14 <= 4294967295; v14 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180(&g_14ab7f668, 1, local_50) != 0) goto L_b17;
                    }
                    v15 = *(uint64_u *)&g_14ab7f668;
                    v16 = v14 == v15;
                    *(uint64_u *)&g_14ab7f668 = v16 ? v14 + -4294967296 : v15;
                    v14 = v16 ? v14 : v15;
                } while (*(uint64_u *)local_50 != (uint64_t)v14);
            L_b17:
                v2 = v5;
            }
        }
        a3 = *(ptr_u *)&local_50[8];
        local_51 = 1;
    }
    v17 = a1->f0x18_32;
    if (v17 == 0) {
        v18 = 0;
        sub_14314e410(&local_51);
        return v18;
    }
    v19 = (void *)a1->f0x20_64;
    v20 = (uint8_t)a2 & 0x7f;
    v21 = a2 >> 7;
    for (;;) {
        v22 = v21 & (v17 - 1);
        v23 = v19 + (uint64_t)v22 * 1552;
        v24 = *(uint128_t *)v23;
        v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v25 != 0) {
            v26 = (uint16_t)v25;
            do {
                v27 = ctz32(v26);
                if (*(uint32_u *)(v23 + 16 + v27 * 96) != a2) goto continue_14314e390;
                v28 = (v22 << 4) | v27;
                if (v28 == -1) {
                    v18 = 0;
                    sub_14314e410(&local_51);
                    return v18;
                }
                v29 = v27 & 0xf;
                v30 = v29 * 96 + ((uint64_t)v19 + (uint64_t)(v28 >> 4) * 1552);
                v31 = *(v256_u *)(v30 + 32);
                *(v256_u *)(a3 + 32) = *(v256_u *)(v30 + 64);
                *(v256_u *)a3 = v31;
                *(uint8_t *)a4 = *(uint8_t *)(v30 + 97);
                v18 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
                sub_14314e410(&local_51);
                return v18;
            continue_14314e390:
                v32 = (v26 - 1) & v26;
                v26 = v32;
            } while (v26 != 0);
        }
        if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
        v21 = v22 + 1;
    }
    v18 = 0;
    sub_14314e410(&local_51);
    return v18;
}
