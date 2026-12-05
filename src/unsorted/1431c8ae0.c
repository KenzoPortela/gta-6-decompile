#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c8ae0.h"

void *sub_1431c8ae0(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v13;
    bool v2;
    uint128_t v4, v8;
    void *v7;
    uint64_t v12;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return (void *)(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 5) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 528) + 16) + 8);
    }
    v3 = (uint32_t)(a3 >> 32) ^ (uint32_t)a3;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = a2 + (uint64_t)v6 * 528;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                v12 = (uint64_t)v7 + 16 + (v11 << 5);
                if (*(uint32_u *)v12 == (uint32_t)a3 && *(uint32_u *)(v12 + 4) == (uint32_t)(a3 >> 32)) {
                    v1 = v11 | (v6 << 4);
                    v2 = v1 == -1;
                    return (void *)(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 5) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 528) + 16) + 8);
                }
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    v2 = v1 == -1;
    return (void *)(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 5) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 528) + 16) + 8);
}
