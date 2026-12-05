#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413ac080.h"
#include "unsorted/140014c20.h"
#include "unsorted/14041fe20.h"
#include "unsorted/1404246d0.h"
#include "unsorted/140428560.h"
#include "unsorted/1406e9390.h"
#include "unsorted/140dfc790.h"
#include "unsorted/1411a4660.h"
#include "unsorted/14138ccc0.h"
#include "unsorted/1413b86f0.h"
#include "unsorted/144d9a260.h"

void sub_1413ac080(struct s_1413ac080_0 *a1)
{
    uint16_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6;

    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = 0;
        do {
            sub_1413ac0e0(*(uint64_u *)(v2 + v3));
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    v4 = a1->f0x8_16;
    if (v4 != 0) {
        v5 = (void *)a1->f0x0_64;
        v6 = 0;
        do {
            sub_1413ac0e0(*(uint64_u *)(v5 + v6));
            v6 = v6 + 8;
        } while ((uint32_t)v4 << 3 != v6);
    }
    return;
}

void sub_1413ac0e0(struct s_1413ac0e0_0 *a1)
{
    uint32_t v1, v2;
    struct s_1413ac180_0 *v3;
    uint16_t v4;
    void *v5, *v6;
    struct class_14640af60 *v7;
    struct s_1413ac180_0 *v8;

    v1 = a1->f0x140_32;
    v2 = a1->f0x144_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = (struct s_1413ac180_0 *)sub_1411a4660(*(uint64_u *)&g_149dc5d28, v1, v2);
        if (v3 != NULL) {
            sub_1413ac180(v3);
        }
    }
    v4 = a1->f0x40_16;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a1->f0x38_64;
    v6 = v5;
    v7 = *(ptr_u *)&g_149dc5d28;
    do {
        v8 = (struct s_1413ac180_0 *)sub_1411a4660(v7, *(uint32_u *)v6, *(uint32_u *)(v6 + 4));
        if (v8 != NULL) {
            sub_1413ac180(v8);
            v7 = *(ptr_u *)&g_149dc5d28;
        }
        v6 = v6 + 8;
    } while ((uint64_t)v6 != (uint64_t)v5 + ((uint64_t)v4 << 3));
    return;
}

void sub_1413ac180(struct s_1413ac180_0 *a1)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v14, v17, v19, v21, v22;
    void *v3, *v7, *v16, *v23;
    uint128_t v4, v8;
    uint16_t v13;
    uint64_t v15, v18, v20;
    uint8_t local_50[17];
    uint8_t local_38[6];

    v1 = a1->f0x8_32;
    v2 = *(uint32_u *)&g_14800a268;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14800a270;
        v4 = (uint8_t)v1 & 0x7f;
        v5 = v1 >> 7;
        for (;;) {
            v6 = v5 & (v2 - 1);
            v7 = v3 + (uint64_t)v6 * 144;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) == v1) {
                        if ((v11 | (v6 << 4)) != -1) goto L_b12;
                        goto break_b9;
                    }
                    v12 = (v10 - 1) & v10;
                    v10 = v12;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b9:
    v13 = *(uint16_u *)&g_14800a278;
    *(uint32_u *)local_38 = v1;
    *(uint16_u *)&local_38[4] = v13;
    sub_1413b86f0(&g_14800a268, local_50, local_38);
    if (*(uint8_t *)&local_50[16] == 1) {
        v14 = *(uint32_u *)&local_50[12];
        v15 = (uint64_t)(v14 >> 4) * 144 + *(uint64_u *)local_50 + ((uint64_t)(v14 & 0xf) << 3);
        *(uint32_u *)(v15 + 16) = v1;
        *(uint16_u *)(v15 + 20) = v13;
    }
    *(uint16_u *)&g_14800a278 = *(uint16_u *)&g_14800a278 + 1;
L_b12:
    v16 = *(ptr_u *)&g_14800a260;
    v17 = *(uint32_u *)&g_14800a25c;
    if (v17 != 0) {
        v18 = 0;
        do {
            if (*(uint64_u *)(v16 + v18) == (uint64_t)a1) {
                return;
            }
            v18 = v18 + 8;
        } while ((uint64_t)v17 << 3 != v18);
    }
    if (v17 != *(uint32_u *)&g_14800a258) {
        v19 = v17;
        v20 = v17;
    } else {
        v21 = (v17 > 1 ? v17 >> 1 : 1) + v17;
        v16 = (void *)sub_144d9c140(8, (uint64_t)v21 << 3);
        v22 = *(uint32_u *)&g_14800a25c;
        v23 = *(ptr_u *)&g_14800a260;
        if (v22 != 0) {
            memcpy(v16, v23, (uint64_t)v22 << 3);
        }
        if (v23 == NULL) {
            v19 = v22;
        } else {
            sub_144d9c130(v23);
            v19 = *(uint32_u *)&g_14800a25c;
        }
        *(ptr_u *)&g_14800a260 = v16;
        *(uint32_u *)&g_14800a258 = v21;
        v20 = v19;
    }
    *(uint32_u *)&g_14800a25c = v19 + 1;
    *(ptr_u *)(v16 + (v20 << 3)) = a1;
    if (v19 != 0xfffe) {
        return;
    }
    sub_1406e9ba0(); return;
}
