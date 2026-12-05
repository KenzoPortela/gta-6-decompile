#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ddf6c0.h"
#include "unsorted/140049600.h"
#include "unsorted/1407cbaa0.h"
#include "unsorted/144fe37f0.h"

uint64_t sub_141ddf6c0(struct s_141ddf6c0_0 *a1, uint32_t a2)
{
    struct s_141ddf6c0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v18;
    void *v7, *v11;
    uint128_t v8, v12;
    uint8_t v17;

    v1 = (struct s_141ddf6c0_32 *)sub_144fe37f0(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_146c4fec0 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)v1->f0x38_64;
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
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_141ddf762;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return (uint64_t)v1;
                }
                v1 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                if (v1 == NULL) {
                    return (uint64_t)v1;
                }
                *(uint128_u *)((void *)a1 + 52) = *(uint128_u *)((void *)v1 + 8);
                a1->f0x44_64 = *(uint64_u *)((void *)v1 + 24);
                a1->f0x4c_32 = *(uint32_u *)((void *)v1 + 32);
                v17 = *(uint8_t *)((void *)v1 + 36);
                a1->f0x54_8 = v17;
                return ((uint64_t)v1 & 0xffffffffffffff00) | v17;
            continue_141ddf762:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return (uint64_t)v1;
}
