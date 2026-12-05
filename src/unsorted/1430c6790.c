#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430c6790.h"
#include "unsorted/140018d40.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140810f10.h"
#include "unsorted/141a1f610.h"
#include "unsorted/141e4a140.h"

void sub_1430c6790(struct s_141e4a140_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1430c6790_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v4, v8;
    uint32_t local_1c;

    local_1c = a3;
    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab73ae8;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return;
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
                if (*(uint32_u *)(v7 + 16 + (v11 << 4)) != a2) goto continue_1430c680c;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                sub_141e4a140(a1, sub_1403854c0(v3 + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 20, &local_1c), a3, a2, 0, 1);
                return;
            continue_1430c680c:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
