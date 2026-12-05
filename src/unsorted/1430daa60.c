#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430daa60.h"
#include "unsorted/140018d40.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1430dab60.h"

void sub_1430daa60(uint64_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1430daa60_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v4, v8;
    uint8_t local_38[17];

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
                if (*(uint32_u *)(v7 + 16 + (v11 << 4)) != a2) goto continue_1430daad0;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                *(uint64_u *)local_38 = a1;
                *(uint32_u *)&local_38[8] = a3;
                *(uint32_u *)&local_38[12] = a2;
                *(uint8_t *)&local_38[16] = a4;
                sub_14024c4a0(v3 + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 20, sub_1430dab60, local_38, 0, 0, 0);
                return;
            continue_1430daad0:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
