#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14315ce50.h"
#include "unsorted/140014c20.h"
#include "unsorted/140064f50.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14197a730.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144eda870.h"

int32_t sub_14315ce50(struct s_14315ce50_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_14315ce50_32 *v2;
    uint32_t v3, v4, v7, v8, v11, v12, v13, v14, v15;
    void *v5, *v9;
    uint128_t v6, v10;
    struct s_14315ce50_33 *v16;
    uint64_t local_28;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    v1 = a2;
    sub_144eda870(&local_28, a1->f0x8_32, 1);
    v2 = (struct s_14315ce50_32 *)local_28;
    if (v2 == NULL) {
        return 0;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    if ((v2->f0x49_8 & 0x18) != 0) {
        v3 = 0;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
        return v3;
    }
    if ((int32_t)v2->f0x43c_32 < 3 || v2->f0x8_64 == 0) {
        v4 = v2->f0x998_32;
        if (v4 == 0) {
            v3 = 0;
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
            return v3;
        }
        v5 = (void *)v2->f0x9a0_64;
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
                    if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 344) != a2) goto continue_14315cf5a;
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) {
                        v3 = 0;
                        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
                        return v3;
                    }
                    v3 = (v1 & 0xffffffffffffff00) | *(uint8_t *)(v5 + (uint64_t)(v14 >> 4) * 5520 + (uint64_t)(v13 & 0xf) * 344 + 30);
                    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
                    return v3;
                continue_14315cf5a:
                    v15 = (v12 - 1) & v12;
                    v12 = v15;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    } else {
        sub_140240750(v2, &local_28, a2, 1, 1);
        v16 = (struct s_14315ce50_33 *)local_28;
        if (v16 != NULL) {
            v3 = (v1 & 0xffffffffffffff00) | (uint8_t)((v16->f0x6c_32 & 0xc182000) != 0);
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
            return v3;
        }
    }
    v3 = 0;
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    return v3;
}
