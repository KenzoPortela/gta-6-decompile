#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc4d80.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/14061bdb0.h"
#include "unsorted/145258940.h"

void sub_141fc4d80(void *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v14;
    uint64_t v2;
    void *v3, *v7, *v13;
    uint128_t v4, v8;
    uint64_t local_30;
    uint128_t local_28;

    if (a3 != 3) {
        *(uint128_t *)a1 = 0;
        return;
    }
    local_28 = *(uint128_t *)a2;
    sub_145258940(&local_28, &local_30);
    v1 = *(uint32_u *)&g_14a922d08;
    if (v1 == 0) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v2 = local_30;
    v3 = *(ptr_u *)&g_14a922d10;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = (uint32_t)v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            for (;;) {
                v11 = ctz32(v10);
                if (*(uint64_u *)(v7 + 16 + (v11 << 4)) == v2) {
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) {
                        *(uint128_t *)a1 = 0;
                        return;
                    }
                    v13 = *(ptr_u *)(v3 + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
                    if (v13 == NULL) {
                        *(uint128_t *)a1 = 0;
                        return;
                    }
                    sub_14061bdb0(v13, a1); return;
                }
                v14 = (v10 - 1) & v10;
                if (v14 == 0) break;
                v10 = v14;
            }
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    *(uint128_t *)a1 = 0;
    return;
}
