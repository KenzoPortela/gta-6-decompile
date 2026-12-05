#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b010a0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140067900.h"
#include "unsorted/1415f4540.h"

uint64_t sub_142b010a0(struct s_142b010a0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4, *v7;
    uint64_t v3, v6;
    int64_t v5;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return sub_1415f4540(*(uint32_u *)((void *)a1 + 40 + 32));
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v6 = v3 >> 1;
        v7 = v4 + ((v6 + (v3 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v7 >= a2) {
            v3 = v6;
        } else {
            v3 = ~v6 + v5;
            v4 = v7 + 48;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 3) << 4) && *(uint32_u *)v4 == a2) {
        return sub_1415f4540(*(uint32_u *)(v4 + 8 + 32));
    }
    return sub_1415f4540(*(uint32_u *)((void *)a1 + 40 + 32));
}

int8_t sub_142b01110(struct s_142b010a0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142b01110_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v17;
    void *v3, *v10, *v16;
    uint128_t v7, v11;

    v1 = (struct s_142b01110_32 *)sub_142b010a0(a1, a3);
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = v3 + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != a2) goto continue_142b0119a;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return 0;
                }
                v16 = v3 + (uint64_t)(v15 >> 4) * 144;
                return *(uint8_t *)(v16 + ((uint64_t)(v14 & 0xf) << 3) + 20);
            continue_142b0119a:
                v17 = (v13 - 1) & v13;
                v13 = v17;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}
