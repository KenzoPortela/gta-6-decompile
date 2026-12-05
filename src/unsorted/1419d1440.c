#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419d1440.h"
#include "unsorted/140014c20.h"
#include "unsorted/140064f50.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/143149710.h"
#include "unsorted/144eda870.h"
#include "unsorted/145227760.h"
#include "unsorted/14524c030.h"
#include "unsorted/14524c040.h"
#include "unsorted/14524c060.h"
#include "unsorted/1452ec1a0.h"

void sub_1419d1440(struct s_1419d1440_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1419d1440_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v17, v19, v20;
    void *v3, *v7, *v15;
    uint128_t v4, v8;
    uint64_t v13, v14, v16;
    struct s_1419d1440_33 *v18;
    uint32_t local_44;
    uint8_t local_40[17];

    local_44 = a2;
    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(local_40, a1->f0x8_32, 1);
    v1 = *(ptr_u *)local_40;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if ((int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        v2 = v1->f0x998_32;
        if (v2 == 0) {
            sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
        }
        v3 = (void *)v1->f0x9a0_64;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & (v2 - 1);
            v7 = v3 + (uint64_t)v6 * 5520;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 344) != a2) goto continue_1419d1593;
                    if ((v11 | (v6 << 4)) == -1) {
                        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
                    }
                    sub_143149710((void *)v1 + 2456, local_40, &local_44);
                    v12 = *(uint32_u *)&local_40[12];
                    if (*(uint8_t *)&local_40[16] == 0) {
                        v13 = v12 >> 4;
                        v14 = v12 & 0xf;
                        v15 = *(ptr_u *)local_40;
                    } else {
                        v14 = v12 & 0xf;
                        v15 = *(ptr_u *)local_40;
                        v13 = v12 >> 4;
                        v16 = v14 * 344 + (v13 * 5520 + (uint64_t)v15);
                        *(uint32_u *)(v16 + 16) = a2;
                        *(uint64_u *)(v16 + 24) = 0x10000000002;
                        *(uint32_u *)(v16 + 32) = 0;
                        *(uint128_u *)(v16 + 120) = 0;
                        *(uint64_u *)(v16 + 136) = 0;
                        *(uint128_u *)(v16 + 224) = 0;
                        *(uint64_u *)(v16 + 240) = 0;
                        *(uint128_u *)(v16 + 328) = 0;
                        *(uint64_u *)(v16 + 344) = 0;
                        *(uint32_u *)(v16 + 352) = 0x1ffff;
                    }
                    *(uint8_t *)(v15 + v13 * 5520 + v14 * 344 + 30) = a3;
                    sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
                continue_1419d1593:
                    v17 = (v10 - 1) & v10;
                    v10 = v17;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    } else {
        sub_1402499a0(v1, local_40, a2, 1, 0);
        v18 = *(ptr_u *)local_40;
        if (v18 == NULL) {
            sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
        }
        v19 = v18->f0x6c_32;
        if (a3 == 0) {
            v20 = v19 & 0xffffdfff;
        } else {
            v20 = v19 | 0x2000;
        }
        v18->f0x6c_32 = v20;
    }
    sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
}
