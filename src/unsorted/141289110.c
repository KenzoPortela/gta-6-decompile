#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141289110.h"
#include "unsorted/140018d40.h"
#include "unsorted/14037ffb0.h"

void *sub_141289110(uint32_t a1, uint32_t a2)
{
    struct s_141289110_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14;
    void *v3, *v7, *v13;
    uint128_t v4, v8;
    uint32_t local_14;

    local_14 = a2;
    if (((a2 == 0) | (a1 == 0)) != 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14ab73ae8;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (v11 << 4)) != a1) goto continue_14128919a;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return NULL;
                }
                v13 = (void *)sub_1403854c0(v3 + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 20, &local_14);
                return v13;
            continue_14128919a:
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
