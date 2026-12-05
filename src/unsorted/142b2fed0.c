#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b2fed0.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/141ab7b30.h"
#include "unsorted/141faa1d0.h"
#include "unsorted/1454bfc10.h"

void sub_142b2fed0(uint64_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v14;
    void *v2, *v6, *v12;
    uint128_t v3, v7;
    uint8_t local_30[17];
    uint64_t local_18;

    v1 = *(uint32_u *)&g_14a922c08;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a922c10;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = (uint32_t)a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint64_u *)(v6 + 16 + (v10 << 4)) != a1) goto continue_142b2ff3f;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = *(ptr_u *)(v2 + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24);
                if (v12 == NULL) {
                    return;
                }
                if (*(uint8_t *)(v12 + 32) != 1) {
                    return;
                }
                if ((*(uint8_t *)(v12 + 36) & 1) != 0) {
                    if ((uint8_t)sub_1454bfc10(a1) == 0) {
                        return;
                    }
                }
                local_18 = a1;
                sub_141faa1d0(&g_14a922e20, local_30, &local_18);
                if (*(uint8_t *)&local_30[16] != 1) {
                    return;
                }
                v13 = *(uint32_u *)&local_30[12];
                *(uint64_u *)((uint64_t)(v13 >> 4) * 144 + *(uint64_u *)local_30 + ((uint64_t)(v13 & 0xf) << 3) + 16) = a1;
                return;
            continue_142b2ff3f:
                v14 = (v9 - 1) & v9;
                v9 = v14;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}
