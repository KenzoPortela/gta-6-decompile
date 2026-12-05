#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14205feb0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140e43150.h"
#include "unsorted/1410f3750.h"
#include "unsorted/144e4c850.h"
#include "unsorted/145289d30.h"

int8_t sub_14205feb0(struct s_14205feb0_0 *a1)
{
    struct s_14205feb0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v19, v21;
    void *v7, *v11;
    uint128_t v8, v12;
    uint64_t v17;
    struct s_14205feb0_34 *v18;
    uint8_t v20;

    v1 = (struct s_14205feb0_32 *)sub_145289d30((uint32_t)(int16_t)a1->f0x3c8_16);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_146c42960 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)v1->f0x28_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = v7 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_14205ff5a;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                v17 = v1->f0x18_64;
                v18 = *(ptr_u *)(v17 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                if (v18 == NULL) {
                    return 0;
                }
                if (a1->f0xf8_64 != 0) {
                    v19 = a1->f0x58_32;
                    v20 = a1->f0x84_8;
                    v17 = sub_144e4c850(v19, v20);
                    if (v17 != 0) {
                        v17 = sub_140e43150(v19, v20, v18->f0x50_32);
                        if ((uint32_t)v17 == -1) {
                            return 0;
                        }
                        return 1;
                    }
                }
                if ((int8_t)a1->f0x418_8 < 0) {
                    return 1;
                }
                return 0;
            continue_14205ff5a:
                v21 = (v14 - 1) & v14;
                v14 = v21;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}
