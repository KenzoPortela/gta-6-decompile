#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14257fe90.h"

uint64_t sub_14257fe90(uint32_t a1, void *a2, uint64_t a3)
{
    return sub_14257fea0(a3, a1, a2);
}

uint64_t sub_14257fea0(uint64_t a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12;
    bool v3;
    uint128_t v4, v8;
    void *v7;

    if (a1 == 0) {
        v1 = 0;
    } else {
        if (a2 == 0) {
            v2 = 0xffffffff;
            v3 = v2 == -1;
            return v3 ? 0 : (v3 ? 0 : (uint64_t)a3 + (uint64_t)(v2 >> 4) * 656 + (uint64_t)(v2 & 0xf) * 40 + 16) + 8;
        }
        v4 = (uint8_t)a1 & 0x7f;
        v5 = (uint32_t)a1 >> 7;
        for (;;) {
            v6 = v5 & (a2 - 1);
            v7 = a3 + (uint64_t)v6 * 656;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint64_u *)(v7 + 16 + (uint64_t)v11 * 40) == a1) {
                        v2 = v11 | (v6 << 4);
                        v3 = v2 == -1;
                        return v3 ? 0 : (v3 ? 0 : (uint64_t)a3 + (uint64_t)(v2 >> 4) * 656 + (uint64_t)(v2 & 0xf) * 40 + 16) + 8;
                    }
                    v12 = (v10 - 1) & v10;
                    v10 = v12;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v5 = v6 + 1;
        }
        v3 = v2 == -1;
        v1 = v3 ? 0 : (v3 ? 0 : (uint64_t)a3 + (uint64_t)(v2 >> 4) * 656 + (uint64_t)(v2 & 0xf) * 40 + 16) + 8;
    }
    return v1;
}
