#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14189e190.h"
#include "unsorted/1406983f0.h"

void *sub_14189e190(struct s_14189e190_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v18, v19, v20;
    void *v2, *v9, *v17;
    uint128_t v6, v10;
    uint64_t v15;
    bool v16;

    for (;;) {
        v1 = a1->f0x138_32;
        if (v1 == 0) {
            return NULL;
        }
        v2 = (void *)a1->f0x140_64;
        v3 = (((uint32_t)a2 >> 16) ^ (uint32_t)a2) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v2 + (uint64_t)v8 * 1424;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 88) != (uint32_t)a2) goto continue_14189e273;
                    v14 = (v8 << 4) | v13;
                    v15 = (uint64_t)(v13 & 0xf) * 88 + ((uint64_t)v2 + (uint64_t)(v14 >> 4) * 1424);
                    v16 = v14 == -1;
                    if (v16) {
                        return NULL;
                    }
                    v17 = (void *)((v16 ? 0 : v15 + 16) + 8);
                    v18 = *(uint32_u *)v17;
                    if (v18 != 0) {
                        v19 = *(uint32_u *)(v15 + 28);
                        if (v19 != 0) goto continue_14189e295;
                    }
                    return v17;
                continue_14189e273:
                    v20 = (v12 - 1) & v12;
                    v12 = v20;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        return NULL;
    continue_14189e295:
        a1 = (struct s_14189e190_0 *)sub_140698620(v18);
        if (a1 == NULL) break;
        a2 = v19;
    }
    return v17;
}
