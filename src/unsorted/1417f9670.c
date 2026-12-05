#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417f9670.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140cb5b20.h"
#include "unsorted/143347050.h"
#include "unsorted/144f97130.h"
#include "unsorted/1457b8010.h"

void sub_1417f9670(struct class_146308290 *a1)
{
    struct s_1417f96d0_0 *v1;

    v1 = (struct s_1417f96d0_0 *)sub_1417f9690();
    sub_1417f96d0(v1, a1->f0x348_32); return;
}

void *sub_1417f9690(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_14856e340;
    if (v1 == NULL) {
        v1 = (void *)sub_144f97130(32);
        if (v1 != NULL) {
            sub_1457b8010(v1);
        }
        *(ptr_u *)&g_14856e340 = v1;
    }
    return v1;
}

void sub_1417f96d0(struct s_1417f96d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15;
    void *v5, *v9;
    uint128_t v6, v10;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (void *)a1->f0x18_64;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 144;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != a2) goto continue_1417f9752;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                sub_143347050(a1, a2, *(uint32_u *)(v5 + (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 20)); return;
            continue_1417f9752:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
