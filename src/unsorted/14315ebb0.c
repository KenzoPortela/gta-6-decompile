#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14315ebb0.h"
#include "unsorted/140006180.h"
#include "unsorted/140014c20.h"
#include "unsorted/1401167c0.h"
#include "unsorted/140198500.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140ac4660.h"
#include "unsorted/140e28840.h"
#include "unsorted/1412bb860.h"
#include "unsorted/14314e410.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144eda870.h"

void sub_14315ebb0(struct s_14315ebb0_0 *a1, void *a2, uint32_t a3)
{
    struct s_14315ebb0_32 *v1;
    struct s_14315ebb0_33 *v2;
    void *v3, *v4;
    uint64_t local_30;

    if (a1->f0x8_32 == 0) {
        *(uint64_u *)a2 = 0;
        return;
    }
    sub_144eda870(&local_30, a1->f0x8_32, 1);
    v1 = (struct s_14315ebb0_32 *)local_30;
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0;
        return;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) == 0) {
        if ((int32_t)v1->f0x43c_32 >= 3 && v1->f0x8_64 != 0) {
            sub_140240750(v1, &local_30, a3, 1, 0);
            v2 = (struct s_14315ebb0_33 *)local_30;
            if (v2 != NULL) {
                if ((uint32_t)VCALL(v2, 6)(v2)   == 16) {
                    v2->f0x100_8 = 1;
                    *(uint64_u *)a2 = v2->f0x108_64;
                    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
                }
            }
        }
        if ((v1->f0xb28_8 & 2) != 0) {
            v3 = (void *)v1 + 2848;
            for (;;) {
                v4 = *(ptr_u *)v3;
                if ((uint32_t)VCALL(v4, 1)(v4)   != 1) {
                    v3 = v4 + 8;
                } else {
                    break;
                }
            }
            *(uint64_u *)a2 = 0;
            if ((uint8_t)sub_14315ed00(v4 + 16, a3, a2, &local_30) != 0) {
                sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
            }
        }
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    *(uint64_u *)a2 = 0;
    return;
}

int32_t sub_14315ed00(struct s_14315ed00_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1, v5, v30;
    uint32_t v2, v3, v6, v8, v10, v17, v18, v21, v22, v25, v26, v27, v28, v31;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    void *v19, *v23, *v29;
    uint128_t v20, v24;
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
    v17 = a1->f0x8_32;
    if (v17 == 0) {
        v18 = 0;
        sub_14314e410(&local_51);
        return v18;
    }
    v19 = (void *)a1->f0x10_64;
    v20 = (uint8_t)a2 & 0x7f;
    v21 = a2 >> 7;
    for (;;) {
        v22 = v21 & (v17 - 1);
        v23 = v19 + (uint64_t)v22 * 528;
        v24 = *(uint128_t *)v23;
        v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v25 != 0) {
            v26 = (uint16_t)v25;
            do {
                v27 = ctz32(v26);
                if (*(uint32_u *)(v23 + 16 + (v27 << 5)) != a2) goto continue_14315ee79;
                v28 = (v22 << 4) | v27;
                if (v28 == -1) {
                    v18 = 0;
                    sub_14314e410(&local_51);
                    return v18;
                }
                v29 = v19 + (uint64_t)(v28 >> 4) * 528;
                v30 = ((v27 & 0xf) << 5) + (uint64_t)v29;
                sub_140198500(*(uint64_u *)(v30 + 32), a3);
                *(uint8_t *)a4 = *(uint8_t *)(v30 + 44);
                v18 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
                sub_14314e410(&local_51);
                return v18;
            continue_14315ee79:
                v31 = (v26 - 1) & v26;
                v26 = v31;
            } while (v26 != 0);
        }
        if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
        v21 = v22 + 1;
    }
    v18 = 0;
    sub_14314e410(&local_51);
    return v18;
}
