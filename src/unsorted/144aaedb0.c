#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aaedb0.h"
#include "unsorted/140003340.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/145258940.h"

void sub_144aaedb0(void *a1, void *a2)
{
    uint32_t v1, v2, v6, v7, v10, v11, v12, v13, v15;
    uint64_t v3;
    void *v4, *v8;
    uint128_t v5, v9;
    struct s_144aaedb0_32 *v14;
    uint64_t local_30;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_145258940(&local_28, &local_30);
    v1 = *(uint32_u *)&g_14a922c08;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = local_30;
    v4 = *(ptr_u *)&g_14a922c10;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = (uint32_t)v3 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = v4 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v8 + 16 + (v12 << 4)) != v3) goto continue_144aaee42;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v14 = *(ptr_u *)(v4 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                if (v14 == NULL) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v2 = v14->f0x10_32;
                *(uint32_u *)a1 = v2;
                return;
            continue_144aaee42:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v2 = 0;
            break;
        }
        v6 = v7 + 1;
    }
    *(uint32_u *)a1 = v2;
    return;
}
