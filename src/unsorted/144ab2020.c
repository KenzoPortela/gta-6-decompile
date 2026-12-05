#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab2020.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/141338700.h"
#include "unsorted/141fc5960.h"
#include "unsorted/145258940.h"

int8_t sub_144ab2020(uint32_t a1)
{
    struct s_144ab2020_32 *v1;
    uint32_t v2, v3, v5, v9, v10, v13, v14, v15, v16, v18;
    void *v4, *v7, *v11;
    uint64_t v6;
    uint128_t v8, v12;
    struct s_141fc5960_0 *v17;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14a922ec8;
    v2 = a1 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || ((v3 ^ (a1 << 24)) & 0x7f000000) != 0) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    local_28 = *(uint128_u *)(v4 + v2 * v1->f0x8_32 + 8);
    sub_145258940(&local_28, &local_48);
    v5 = *(uint32_u *)&g_14a922c08;
    if (v5 == 0) {
        return 0;
    }
    v6 = local_48;
    v7 = *(ptr_u *)&g_14a922c10;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = (uint32_t)v6 >> 7;
    for (;;) {
        v10 = v9 & (v5 - 1);
        v11 = v7 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v11 + 16 + (v15 << 4)) != v6) goto continue_144ab20e6;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                v17 = *(ptr_u *)(v7 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                if (v17 == NULL) {
                    return 0;
                }
                local_40 = 0;
                local_48 = 0;
                local_38 = 0;
                sub_141fc5960(v17, 2, &local_48, local_30, &local_38, &local_40);
                if ((local_38 | local_48) != 0) {
                    return 1;
                }
                return local_40 != 0;
            continue_144ab20e6:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}
