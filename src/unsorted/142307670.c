#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142307670.h"
#include "unsorted/14059cbb0.h"
#include "unsorted/145763630.h"

void sub_142307670(struct s_142307670_0 *a1, uint8_t a2)
{
    struct s_142307670_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17;
    void *v4, *v11;
    uint128_t v8, v12;

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_142307670_32 *)a1->f0x0_64;
    v2 = v1->f0x778_32;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x8_32;
    v4 = (void *)v1->f0x780_64;
    v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = v4 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 24) != v3) goto continue_14230770c;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                sub_142307760(*(uint64_u *)(v4 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24 + 24), a1->f0x10_64); return;
            continue_14230770c:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_142307760(void *a1, struct s_145763630_1 *a2)
{
    sub_145763630(a1 + 520, a2); return;
}
