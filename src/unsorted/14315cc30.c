#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14315cc30.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/14197a730.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144eda870.h"

void *sub_14315cc30(struct s_14315cc30_0 *a1, uint32_t a2)
{
    struct s_14315cc30_32 *v1;
    void *v2, *v5, *v9, *v20;
    struct s_14315cc30_33 *v3;
    uint32_t v4, v7, v8, v11, v12, v13, v14, v15, v18, v19, v21;
    uint128_t v6, v10;
    uint64_t v16;
    struct s_14315cc30_34 *v17;
    uint64_t local_30;

    if (a1->f0x8_32 == 0) {
        return NULL;
    }
    sub_144eda870(&local_30, a1->f0x8_32, 1);
    v1 = (struct s_14315cc30_32 *)local_30;
    if (v1 == NULL) {
        return NULL;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = NULL;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    if ((int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        v2 = NULL;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    sub_140240750(v1, &local_30, a2, 1, 0);
    v3 = (struct s_14315cc30_33 *)local_30;
    if (v3 == NULL) {
        v2 = NULL;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    if ((uint32_t)VCALL(v3, 6)(v3)   != 3) {
        v2 = NULL;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    v3->f0x100_8 = 1;
    v4 = v1->f0x998_32;
    if (v4 != 0) {
        v5 = (void *)v1->f0x9a0_64;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & (v4 - 1);
            v9 = v5 + (uint64_t)v8 * 5520;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 344) != a2) goto continue_14315cd4d;
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) goto break_b25;
                    v15 = *(uint32_u *)(v5 + (uint64_t)(v14 >> 4) * 5520 + (uint64_t)(v13 & 0xf) * 344 + 352);
                    v16 = (uint64_t)v15 & 0x1ffff;
                    if (v16 == 0x1ffff) goto break_b25;
                    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
                    if (v17 == NULL) goto break_b25;
                    v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                    if (((v18 >> 17) & 0x3ff) != v15 >> 22 || (v19 = v17->f0x30_32, (v18 & v19) != v19)) goto break_b25;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 == NULL) goto break_b25;
                    v2 = v20 + (uint32_t)v16 * v17->f0x8_32;
                    if (*(uint8_t *)(v2 + 48) != 2) goto break_b25;
                    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
                    return v2;
                continue_14315cd4d:
                    v21 = (v12 - 1) & v12;
                    v12 = v21;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b25:
    v2 = (void *)sub_1404e2c40(v3->f0x110_32);
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return v2;
}
