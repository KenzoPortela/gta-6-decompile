#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d57530.h"
#include "unsorted/141b6b810.h"
#include "unsorted/144d9a260.h"

int32_t sub_141d57530(uint32_t a1, void *a2, uint32_t a3)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v10, v13;
    void *v4;
    uint64_t v11, v12;
    uint8_t local_88[73];

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint8_t)a3 & 0x7f;
    v2 = a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = a2 + (uint64_t)v3 * 656;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint32_u *)(v4 + 16 + (uint64_t)v8 * 40) != a3) goto continue_141d57591;
                v9 = (v3 << 4) | v8;
                if (v9 == -1) {
                    return 0;
                }
                sub_141b6ba80(local_88);
                sub_141b6bb40(*(uint32_u *)(a2 + (uint64_t)(v9 >> 4) * 656 + (uint64_t)(v8 & 0xf) * 40 + 24), local_88);
                v10 = *(uint8_t *)&local_88[72];
                *(uint32_u *)&local_88[60] = 0;
                v11 = *(uint64_u *)&local_88[64];
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)&local_88[56] = 0;
                *(uint64_u *)&local_88[64] = 0;
                *(uint32_u *)&local_88[36] = 0;
                v12 = *(uint64_u *)&local_88[40];
                if (v12 == 0) {
                    return v10;
                }
                sub_144d9c130(v12);
                return v10;
            continue_141d57591:
                v13 = (v7 - 1) & v7;
                v7 = v13;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) break;
        v2 = v3 + 1;
    }
    return 0;
}
