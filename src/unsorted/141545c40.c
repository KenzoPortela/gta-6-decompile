#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141545c40.h"
#include "unsorted/140794d70.h"
#include "unsorted/140ce4b20.h"
#include "unsorted/14152de20.h"
#include "unsorted/144da2350.h"

void *sub_141545c40(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v18;
    void *v5, *v9;
    uint128_t v6, v10;
    bool v15;
    uint64_t v16;
    struct s_141545c40_32 *v17;

    if ((uint16_t)a1 == 0xffff) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a1e78c0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_14a1e78c8;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (v13 << 4)) != a1) goto continue_141545d31;
                v14 = (v8 << 4) | v13;
                v15 = v14 == -1;
                if (v15) {
                    return NULL;
                }
                v16 = (v15 ? 0 : ((v13 & 0xf) << 4) + ((uint64_t)v5 + (uint64_t)(v14 >> 4) * 272) + 16) + 8;
                v17 = *(ptr_u *)v16;
                if ((*(uint8_t *)sub_144da2350((void *)v17 + 3172) & 1) == 0 || v17->f0xbe0_16 == 0xffff) {
                    return NULL;
                }
                return *(ptr_u *)v16;
            continue_141545d31:
                v18 = (v12 - 1) & v12;
                v12 = v18;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return NULL;
}
