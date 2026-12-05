#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dc7840.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140253860.h"

void *sub_141dc7840(uint32_t a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v11, v15;
    void *v4, *v12;
    struct s_141dc7840_32 *v10;
    uint64_t v13;
    struct s_141dc7840_33 *v14;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint8_t)a3 & 0x7f;
    v2 = a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = a2 + (uint64_t)v3 * 272;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint32_u *)(v4 + 16 + (v8 << 4)) != a3) goto continue_141dc7899;
                v9 = (v3 << 4) | v8;
                if (v9 == -1) {
                    return NULL;
                }
                v10 = *(ptr_u *)(a2 + (uint64_t)(v9 >> 4) * 272 + ((v8 & 0xf) << 4) + 24);
                if (v10 == NULL) {
                    return NULL;
                }
                v11 = v10->f0x4_32;
                if (v11 == 0) {
                    return NULL;
                }
                v12 = (void *)v10->f0x8_64;
                v13 = 0;
                do {
                    v14 = *(ptr_u *)(v12 + v13);
                    if (v14 != NULL && v14->f0x118_64 == a4) {
                        return (void *)v14;
                    }
                    v13 = v13 + 8;
                } while ((uint64_t)v11 << 3 != v13);
                return NULL;
            continue_141dc7899:
                v15 = (v7 - 1) & v7;
                v7 = v15;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) {
            return NULL;
        }
        v2 = v3 + 1;
    }
}
