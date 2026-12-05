#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458da880.h"
#include "unsorted/140049600.h"
#include "unsorted/1401272f0.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/145547480.h"

void sub_1458da880(void *a1, int32_t a2)
{
    uint32_t v1, v6, v10, v13, v14;
    uint64_t v2, v3, v4, v5, v8, v11, v12;
    int32_t v7, v9;

    v1 = (uint32_t)sub_145547480((uint32_t)a2);
    if (v1 != -1) {
        v2 = (uint64_t)(v1 >> 4) * 1360 + *(uint64_u *)&g_147f035c0;
        v3 = sub_144fd53c0();
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(v1 & 0xf) * 84 + v2;
        v6 = *(uint32_u *)(v5 + 32);
        v7 = *(uint32_u *)(v5 + 36) - v6;
        v8 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v8;
        *(uint32_u *)(a1 + ((int64_t)a2 << 2) + 0xaf00) = v6 + (uint32_t)v3 + f32_to_i32_trunc((float)v7 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v8 & 0x7fff));
        v9 = *(uint32_u *)(v5 + 96);
        if (v9 != 0) {
            v10 = (uint32_t)sub_1458da9c0((uint32_t)v9);
            if (v10 != -1) {
                v11 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
                v12 = (uint64_t)(v10 >> 4) * 208 + *(uint64_u *)&g_147f035d0 + (uint64_t)(v10 & 0xf) * 12;
                v13 = *(uint32_u *)(v12 + 20);
                v14 = *(uint32_u *)(v12 + 24);
                *(uint64_u *)&g_146df5b88 = v11;
                *(uint32_u *)(a1 + ((int64_t)v9 << 2) + 0xb0f8) = (uint32_t)v3 + v13 + f32_to_i32_trunc((float)(int32_t)(v14 - v13) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v11 & 0x7fff));
            }
        }
    }
    return;
}

int32_t sub_1458da9c0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15;
    void *v5, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_147f035c8;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_147f035d0;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 208;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 12) == a1) {
                    return v13 | (v8 << 4);
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    return v15;
}
