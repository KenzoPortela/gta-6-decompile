#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436b88b0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140c81290.h"

int8_t sub_1436b88b0(uint64_t a1, void *a2)
{
    struct s_1436b88b0_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13, v14;
    void *v3, *v7;
    uint128_t v4, v8;

    v1 = *(ptr_u *)&g_1492e0490;
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(v7 + 16 + (v11 << 4)) != a1) goto continue_1436b891f;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = *(uint32_u *)(v3 + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
                *(uint32_u *)a2 = v13;
                return 1;
            continue_1436b891f:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}
