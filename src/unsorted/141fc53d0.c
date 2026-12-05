#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc53d0.h"
#include "unsorted/140005d90.h"
#include "unsorted/1406ecc50.h"
#include "unsorted/144f924c0.h"

void *sub_141fc53d0(void *a1, void *a2, void *a3)
{
    struct s_141fc53d0_32 *v1;
    struct s_141fc53d0_33 *v2;
    uint32_t v3, v4, v6, v8, v9, v12, v13, v14, v15, v19;
    void *v5, *v10, *v17, *v18;
    uint128_t v7, v11;
    bool v16;
    uint128_t local_38;

    v1 = (struct s_141fc53d0_32 *)sub_1406ecc50(*(uint32_u *)a1);
    if (v1 == NULL) {
        return NULL;
    }
    if ((v1->f0x61_8 & 2) == 0) {
        return NULL;
    }
    v2 = (struct s_141fc53d0_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 105);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x8_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(uint32_u *)a1;
    v5 = (void *)v2->f0x10_64;
    v6 = v3 - 1;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = v4 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = v5 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + (v14 << 4)) != v4) goto continue_141fc5485;
                v15 = (v9 << 4) | v14;
                v16 = v15 == -1;
                if (v16) {
                    return NULL;
                }
                v17 = (void *)v1->f0x18_64;
                if (v17 == NULL) {
                    local_38 = 0;
                } else {
                    VCALL(v17, 4)(v17, &local_38, v6, v4);
                }
                *(uint128_t *)a2 = local_38;
                v18 = (void *)v1->f0x18_64;
                if (v18 != NULL) {
                    if ((uint8_t)VCALL(v18, 0)(v18, 0xc31e8875)   != 0) {
                        *(uint128_t *)a3 = *(uint128_t *)(v18 + 32);
                    }
                }
                return *(ptr_u *)((v16 ? 0 : ((v14 & 0xf) << 4) + ((uint64_t)v5 + (uint64_t)(v15 >> 4) * 272) + 16) + 8);
            continue_141fc5485:
                v19 = (v13 - 1) & v13;
                v13 = v19;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            return NULL;
        }
        v8 = v9 + 1;
    }
}
