#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a993c0.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/142abf290.h"

int8_t sub_144a993c0(uint32_t a1, void *a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13;
    void *v2, *v6;
    uint128_t v3, v7;

    v1 = *(uint32_u *)&g_14a922ed0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a922ed8;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 144;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + ((uint64_t)v10 << 3) + 16) != a1) goto continue_144a99424;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = *(uint32_u *)(v2 + (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 20);
                *(uint32_u *)a2 = v12;
                return 1;
            continue_144a99424:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}
