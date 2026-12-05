#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d57de0.h"
#include "unsorted/140114a80.h"
#include "unsorted/141828350.h"

void *sub_141d57de0(uint32_t a1, uint32_t a2)
{
    struct s_141d57de0_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v4, v8;

    v1 = (struct s_141d57de0_32 *)sub_141828350(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x1e0_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x1e8_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 6928;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 432) != a2) goto continue_141d57e5e;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return NULL;
                }
                return (void *)((v12 != -1 ? (uint64_t)(v11 & 0xf) * 432 + ((uint64_t)v3 + (uint64_t)(v12 >> 4) * 6928) + 16 : 0) + 4);
            continue_141d57e5e:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return NULL;
}
