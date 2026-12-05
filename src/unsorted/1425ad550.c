#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425ad550.h"
#include "unsorted/140ae9680.h"
#include "unsorted/141bcd5a0.h"
#include "unsorted/141f8bad0.h"
#include "unsorted/141fbb710.h"
#include "unsorted/1425a2010.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145867c50.h"

struct s_1425ad550_0 *sub_1425ad550(struct s_1425ad550_0 *a1, struct s_1425ad550_1 *a2, uint32_t a3)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14615ece0;
    *(uint128_u *)a1 = 0;
    *(v256_u *)((void *)a1 + 16) = v1;
    a1->f0x30_64 = 0x3f800000;
    a1->f0x38_32 = 0xffffffff;
    a1->f0x3c_32 = a3;
    a1->f0x40_8 = 0;
    sub_1425ad5a0(a1, a2->f0x0_64, a2->f0x8_16);
    return a1;
}

void sub_1425ad5a0(struct s_145867c60_0 *a1, struct s_145867d70_1 *a2, uint16_t a3)
{
    uint64_t v1;

    if (a3 != 0) {
        v1 = (uint32_t)a3 << 6;
        do {
            sub_145867c50(a1, a2);
            a2 = (void *)a2 + 64;
            v1 = v1 - 64;
        } while (v1 != 0);
    }
    return;
}

void sub_1425ad5e0(struct s_1425ad5e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a2;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = sub_144d9c140(8, (v2 << 3) + (v2 << 4));
    a1->f0x8_64 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void *sub_1425ad640(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v15;
    uint128_t v4, v8;
    void *v7;
    bool v13;
    struct s_1425ad550_0 *v14;

    if (a1 == 0) {
        return NULL;
    }
    v1 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = a2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 24) != a3) goto continue_1425ad6c7;
                v12 = (v6 << 4) | v11;
                v13 = v12 == -1;
                if (v13) {
                    return NULL;
                }
                v14 = (struct s_1425ad550_0 *)sub_1425a2010();
                if (v14 == NULL) {
                    return NULL;
                }
                sub_1425ad550(v14, (v13 ? 0 : (uint64_t)a2 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24 + 16) + 8, a3);
                sub_141bcd5a0(v14);
                return (void *)v14;
            continue_1425ad6c7:
                v15 = (v10 - 1) & v10;
                v10 = v15;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return NULL;
}
