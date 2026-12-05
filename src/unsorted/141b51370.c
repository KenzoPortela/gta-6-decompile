#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b51370.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1406f68f0.h"

void *sub_141b51370(uint64_t a1)
{
    struct s_141b51370_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14;
    void *v3, *v7;
    uint128_t v4, v8;
    uint64_t v13;

    v1 = *(ptr_u *)&g_14a4b9c50;
    v2 = v1->f0x2d0_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x2d8_64;
    v4 = (uint8_t)(a1 >> 8) & 0x7f;
    v5 = (uint32_t)(a1 >> 8) >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 24) != (uint32_t)(a1 >> 8)) goto continue_141b513e9;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return NULL;
                }
                v13 = (uint64_t)v3 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24;
                if ((uint8_t)a1 >= *(uint32_u *)(v13 + 28)) {
                    return NULL;
                }
                return (void *)((uint64_t)(uint8_t)a1 * 448 + *(uint64_u *)(v13 + 32));
            continue_141b513e9:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}
