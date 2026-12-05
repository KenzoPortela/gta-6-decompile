#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14314cf30.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140057650.h"
#include "unsorted/1400c3e00.h"
#include "unsorted/14067ee50.h"
#include "unsorted/144d9f880.h"

void sub_14314cf30(struct s_14314cf30_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v14, v19;
    struct s_14314cf30_32 *v2;
    void *v4, *v7, *v15;
    uint128_t v8;
    struct s_14314cf30_33 *v13;
    uint64_t v16;
    struct s_14314cf30_34 *v17;
    struct s_144d9f880_0 *v18;

    if (a1 == NULL) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return;
    }
    v2 = (struct s_14314cf30_32 *)a1->f0x70_64;
    if (v2 == NULL) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return;
    }
    v3 = v2->f0x18_32;
    if (v3 == 0) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return;
    }
    v4 = (void *)v2->f0x20_64;
    v5 = 0x18960ab;
    for (;;) {
        v6 = v5 & (v3 - 1);
        v7 = v4 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, u128(0x2323232323232323, 0x2323232323232323)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (v11 << 4)) != 0xc4b055a3) goto continue_14314cfb3;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    v1 = 0;
                    *(uint32_u *)a2 = v1;
                    return;
                }
                v13 = *(ptr_u *)(v4 + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
                if (v13 == NULL) {
                    v1 = 0;
                    *(uint32_u *)a2 = v1;
                    return;
                }
                v14 = v13->f0x24_32;
                if (v14 == 0) {
                    v1 = 0;
                    *(uint32_u *)a2 = v1;
                    return;
                }
                v15 = (void *)v13->f0x28_64;
                v16 = 0;
                do {
                    v17 = *(ptr_u *)(v15 + v16);
                    if (v17 == NULL) goto continue_b16;
                    v18 = (struct s_144d9f880_0 *)VCALL(v17, 2)(v17);
                    if ((uint8_t)sub_144d9f880(v18, *(uint64_u *)&g_146de53c8) != 0) {
                        v1 = v17->f0x18_32;
                        *(uint32_u *)a2 = v1;
                        return;
                    }
                continue_b16:
                    v16 = v16 + 8;
                } while ((uint64_t)v14 << 3 != v16);
                v1 = 0;
                *(uint32_u *)a2 = v1;
                return;
            continue_14314cfb3:
                v19 = (v10 - 1) & v10;
                v10 = v19;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v1 = 0;
            break;
        }
        v5 = v6 + 1;
    }
    *(uint32_u *)a2 = v1;
    return;
}
