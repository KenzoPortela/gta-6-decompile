#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a21780.h"
#include "unsorted/14001cc30.h"
#include "unsorted/141a21870.h"

int32_t sub_141a21780(struct s_141a21780_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v15;
    void *v3, *v7;
    uint128_t v4, v8;
    uint64_t v13, v14;
    uint32_t local_24;

    VCALL(a2, 15)(a2, &local_24);
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = local_24;
    v3 = (void *)a1->f0x18_64;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 24) != v2) goto continue_141a21805;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = (uint64_t)v3 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24;
                v14 = sub_141a21870(*(uint32_u *)(v13 + 28), *(uint64_u *)(v13 + 32), a2, a3);
                return v14;
            continue_141a21805:
                v15 = (v10 - 1) & v10;
                v10 = v15;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v14 = 0;
            break;
        }
        v5 = v6 + 1;
    }
    return v14;
}
