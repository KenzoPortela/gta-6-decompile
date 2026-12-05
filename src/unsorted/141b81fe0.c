#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b81fe0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140cacd20.h"
#include "unsorted/141b820e0.h"

void *sub_141b81fe0(struct s_141b81fe0_0 *a1, uint32_t a2)
{
    struct s_141b81fe0_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14;
    void *v3, *v7, *v13;
    uint128_t v4, v8;
    uint32_t local_14;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14ab73ae8;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (v11 << 4)) != a2) goto continue_141b82050;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return NULL;
                }
                if (a1 == NULL) {
                    local_14 = 0;
                } else {
                    sub_141b820e0(a1->f0x58_64, a1->f0x60_16, &local_14, 0);
                }
                v13 = (void *)sub_1403854c0((v12 != -1 ? ((v11 & 0xf) << 4) + ((uint64_t)v3 + (uint64_t)(v12 >> 4) * 272) + 16 : 0) + 4, &local_14);
                return v13;
            continue_141b82050:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return NULL;
}
