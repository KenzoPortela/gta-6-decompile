#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453e5d50.h"
#include "unsorted/140066af0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"

void *sub_1453e5d50(struct s_144db7a60_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v4, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18;
    struct s_1453e5d50_34 *v2;
    void *v3, *v5, *v12;
    uint128_t v9, v13;

    v1 = *(uint32_u *)(sub_144db7a60(a1) + 156);
    v2 = *(ptr_u *)(sub_144d9f7c0(v1) + 7856);
    if (v2 == NULL) {
        *(uint32_u *)a3 = 0x3e000000;
        v3 = NULL;
    } else {
        *(uint32_u *)a3 = v2->f0x44c_32;
        v4 = v2->f0x4f0_32;
        if (v4 == 0) {
            return *(ptr_u *)8;
        }
        v5 = (void *)v2->f0x4f8_64;
        v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v4 - 1);
            v12 = v5 + (uint64_t)v11 * 400;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + 16 + (uint64_t)v16 * 24) != a2) goto continue_1453e5e45;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) {
                        return *(ptr_u *)8;
                    }
                    return *(ptr_u *)(v5 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24 + 24);
                continue_1453e5e45:
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
        v3 = *(ptr_u *)8;
    }
    return v3;
}
