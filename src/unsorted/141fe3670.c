#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe3670.h"
#include "unsorted/140049600.h"
#include "unsorted/140051d40.h"
#include "unsorted/14084e5a0.h"
#include "unsorted/144fe37f0.h"

void *sub_141fe3670(struct s_141fe3670_0 *a1, int32_t a2)
{
    struct s_141fe3670_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v18;
    void *v3, *v11;
    uint128_t v8, v12;
    struct s_141fe3670_34 *v17;

    if (a2 < 0) {
        return NULL;
    }
    if (a1->f0x30_8 != 2) {
        return NULL;
    }
    v1 = (struct s_141fe3670_32 *)sub_144fe37f0(a1->f0x9c_32);
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x38_64;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c45718 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = v3 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v4) goto continue_141fe3721;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return NULL;
                }
                v17 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v3 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                if (v17 == NULL || v17->f0x1c0_16 <= a2) {
                    return NULL;
                }
                return (void *)(((uint64_t)(uint32_t)a2 << 8) + v17->f0x1b8_64);
            continue_141fe3721:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            return NULL;
        }
        v9 = v10 + 1;
    }
}
