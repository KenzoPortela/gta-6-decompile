#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14548f220.h"
#include "unsorted/140031d50.h"
#include "unsorted/143465f00.h"

int8_t sub_14548f220(struct s_14548f220_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12;
    void *v3, *v7;
    uint128_t v4, v8;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x60_64;
    }
    v2 = *(uint32_u *)&g_1492deea0;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_1492deea8;
    v4 = (uint8_t)v1 & 0x7f;
    v5 = (uint32_t)v1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 3344;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(v7 + 16 + (uint64_t)v11 * 208) == v1) {
                    return (v11 | (v6 << 4)) != -1;
                }
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}
